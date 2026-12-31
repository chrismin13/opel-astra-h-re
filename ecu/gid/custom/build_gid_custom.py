#!/usr/bin/env python3
"""Build custom GID Delta 8.0.0 firmware (Sport menu + 5 Hz main page).

Base image: stock Astra-H GID Delta 8.0.0 (SPS blob 8102313, MD5 a9d5da42a4191d3cf3a89f1d7f4b133f).
Adds:
  1. Own sections in the Board Computer menu (sections.py, sections/); here Sport, a line of its own below Tyres:
     - Clicking toggles Sport request (always starts OFF; auto-clears on ignition off).
     - Repurposes unused LS-CAN TX slot 35 (0x276) -> 0x305 DLC 7, copying the live
       received 0x305 payload (preserving lights/locks/body bits) and OR-ing byte 4 bit 0x02
       every 300 ms while requested.
     - Displays live ECU confirmation from LS-CAN 0x145 byte 4 bit 0x01 (ECU: ACTIVE / Normal).
  2. Pages of our own (pages.py, pages/): the main page (page 0x5, 5 times a second) with speed, gear, consumption now and in the last
     30 minutes, average, range, coolant, calculated oil temperature, battery and a Sport sign; BC 1 and BC 2 with the consumption
     since their reset as a graph. Outside temperature, climate line, clock, tabs, popups and the reset stay stock.
     The assembler part here keeps the oil model and the battery voltage current.
  3. Recomputes both the application checksum (0x13FFFC) and the GM GBF header checksum (0x0000).

Usage:
    python3 -m ecu.gid.custom.build_gid_custom [out.gbf]
"""
import gzip
import os
import struct
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
if ROOT not in sys.path:
    sys.path.insert(0, ROOT)

from ecu.gid.custom.sections import build as build_sections
from tools.gid_fw import Image

# ---- Firmware version (repo/filename versioning only; never shown on the display) --------------
VERSION = 3
VERSION_STR = f"v{VERSION}"

# ---- Stock 8.0.0 addresses ------------------------------------------------------------------------
FN_FUBC_EXEC = 0x074C32
FN_ADC_BATT = 0x0235AA

# Live LS-CAN RX buffers in stock 8.0.0 RAM
RAM_LS_350 = 0x01045004  # b0.3=inv, b0.4=rev; b1.0-1:b2=OAT raw, b1.2=inv
RAM_LS_305 = 0x0104500C  # 7 bytes live 0x305
RAM_LS_145 = 0x0104503C  # b2.0=ECT inv, b3=ECT+40, b4.0=ECU Sport active
RAM_LS_108 = 0x01045058  # b0.0=eng present, b0.7=rpm inv, b1:b2=rpm*4, b0.3=spd inv, b4:b5=spd*128
RAM_TX_REQ_GW23 = 0x01045975  # 0x0104595E + 23 (slot 35)

# Free static RAM (verified 0x0107A000..0x0107FFFF completely unused in 8.0.0)
RAM_BASE = 0x0107F000
RAM_TX305_BUF = RAM_BASE + 0x00   # 8 bytes: TX buffer for slot 35 (0x305)
RAM_SPORT_REQ = RAM_BASE + 0x20   # u8: 0=off, 1=on
RAM_SPORT_TICK = RAM_BASE + 0x21  # u8: 300ms countdown (0..2)
RAM_OIL_TICK = RAM_BASE + 0x22    # u8: 1s countdown (0..9)
RAM_OIL_INIT = RAM_BASE + 0x23    # u8: 0=uninit, 1=init
RAM_OIL_Q8 = RAM_BASE + 0x24      # s32: calculated oil temp in C * 256
RAM_BATT_CV = RAM_BASE + 0x28     # u16: battery voltage in 0.01 V
RAM_RESCUE = RAM_BASE + 0xFF0     # u32 magic, u32 starts, u32 running time in 0.1 s; nothing clears it, so it lasts over a restart
RESCUE_MAGIC, RESCUE_STARTS, RESCUE_GOOD = 0x52455343, 5, 200     # after 5 starts that did not last 20 s: bootloader

APP_START = 0x8650                # where the stock program begins (jump at 0x8000)

# Free flash placement
CUSTOM_BASE = 0x00122CA0

# Register aliases
r0, r1, r2, sp, gp, tp = 0, 1, 2, 3, 4, 5
r6, r7, r8, r9, r10, r11, r12, r13, r14, r15 = range(6, 16)
r16, r17, r18, r19, r20, r21, r22, r23, r24, r25 = range(16, 26)
r26, r27, r28, r29, ep, lp = 26, 27, 28, 29, 30, 31


# ---- Minimal, exact V850E assembler (verified against tools/gid_fw.py & v850.c) -------------------
COND = {
    "v": 0, "l": 1, "c": 1, "e": 2, "z": 2, "nh": 3, "n": 4, "r": 5, "lt": 6, "le": 7,
    "nv": 8, "nl": 9, "nc": 9, "ne": 10, "nz": 10, "h": 11, "p": 12, "sa": 13, "ge": 14, "gt": 15,
}


class Asm:
    def __init__(self, base):
        self.base = base
        self.buf = bytearray()
        self.labels = {}
        self.fixups = []  # (off, kind, target)

    @property
    def pc(self):
        return self.base + len(self.buf)

    def label(self, name):
        assert name not in self.labels, f"duplicate label {name}"
        self.labels[name] = self.pc

    def align(self, n=2):
        while len(self.buf) % n:
            self.buf.append(0)

    def w16(self, v):
        self.buf += struct.pack("<H", v & 0xFFFF)

    def w32(self, v):
        self.buf += struct.pack("<I", v & 0xFFFFFFFF)

    def utf16(self, name, s):
        self.align(2)
        self.label(name)
        for ch in s:
            self.w16(ord(ch))
        self.w16(0)

    def _f1(self, op, r1_, r2_):
        self.w16((r2_ << 11) | (op << 5) | (r1_ & 31))

    def _f6(self, op, r1_, r2_, imm16):
        self.w16((r2_ << 11) | (op << 5) | (r1_ & 31))
        self.w16(imm16 & 0xFFFF)

    # Format I / II
    def nop(self): self.w16(0)
    def mov(self, src, dst): self._f1(0x00, src, dst)
    def movi(self, imm5, dst):
        assert -16 <= imm5 <= 15
        self._f1(0x10, imm5 & 31, dst)
    def add(self, src, dst): self._f1(0x0E, src, dst)
    def sub(self, src, dst): self._f1(0x0D, src, dst)
    def or_(self, src, dst): self._f1(0x08, src, dst)
    def xor(self, src, dst): self._f1(0x09, src, dst)
    def and_(self, src, dst): self._f1(0x0A, src, dst)
    def cmp(self, src, dst): self._f1(0x0F, src, dst)
    def cmpi(self, imm5, dst):
        assert -16 <= imm5 <= 15
        self._f1(0x13, imm5 & 31, dst)
    def addi5(self, imm5, dst):
        assert -16 <= imm5 <= 15
        self._f1(0x12, imm5 & 31, dst)
    def shr(self, imm5, dst): self._f1(0x14, imm5 & 31, dst)
    def sar(self, imm5, dst): self._f1(0x15, imm5 & 31, dst)
    def shl(self, imm5, dst): self._f1(0x16, imm5 & 31, dst)
    def zxb(self, reg): self._f1(0x04, reg, 0)
    def sxb(self, reg): self._f1(0x05, reg, 0)
    def zxh(self, reg): self._f1(0x06, reg, 0)
    def sxh(self, reg): self._f1(0x07, reg, 0)
    def jmp(self, reg): self._f1(0x03, reg, 0)

    # Format VI
    def addi(self, imm16, src, dst): self._f6(0x30, src, dst, imm16)
    def movea(self, imm16, src, dst): self._f6(0x31, src, dst, imm16)
    def movhi(self, imm16, src, dst): self._f6(0x32, src, dst, imm16)
    def ori(self, imm16, src, dst): self._f6(0x34, src, dst, imm16)
    def xori(self, imm16, src, dst): self._f6(0x35, src, dst, imm16)
    def andi(self, imm16, src, dst): self._f6(0x36, src, dst, imm16)
    def mulhi(self, imm16, src, dst): self._f6(0x37, src, dst, imm16)

    def mov32(self, val, dst):
        self.w16((0 << 11) | (0x31 << 5) | (dst & 31))
        if isinstance(val, str):
            self.fixups.append((len(self.buf), "abs32", val))
            self.w32(0)
        else:
            self.w32(val)

    # Loads / Stores
    def ld_b(self, disp, base, dst): self._f6(0x38, base, dst, disp)
    def ld_bu(self, disp, base, dst):
        d = disp & 0xFFFF
        op = 0x3C | (d & 1)
        self._f6(op, base, dst, (d & ~1) | 1)
    def ld_h(self, disp, base, dst):
        assert disp % 2 == 0
        self._f6(0x39, base, dst, disp & ~1)
    def ld_hu(self, disp, base, dst):
        assert disp % 2 == 0
        self._f6(0x3F, base, dst, (disp & ~1) | 1)
    def ld_w(self, disp, base, dst):
        assert disp % 2 == 0
        self._f6(0x39, base, dst, (disp & ~1) | 1)
    def st_b(self, reg, disp, base): self._f6(0x3A, base, reg, disp)
    def st_h(self, reg, disp, base):
        assert disp % 2 == 0
        self._f6(0x3B, base, reg, disp & ~1)
    def st_w(self, reg, disp, base):
        assert disp % 2 == 0
        self._f6(0x3B, base, reg, (disp & ~1) | 1)

    # Extended mul / div (format XI, op=0x3F)
    def mul(self, r1_, r2_, r3_):
        self._f6(0x3F, r1_, r2_, (r3_ << 11) | 0x220)
    def mulu(self, r1_, r2_, r3_):
        self._f6(0x3F, r1_, r2_, (r3_ << 11) | 0x222)
    def div(self, r1_, r2_, r3_):
        """r2 = r2 / r1 (signed), r3 = r2 % r1."""
        self._f6(0x3F, r1_, r2_, (r3_ << 11) | 0x2C0)
    def divu(self, r1_, r2_, r3_):
        """r2 = r2 / r1 (unsigned), r3 = r2 % r1."""
        self._f6(0x3F, r1_, r2_, (r3_ << 11) | 0x2C2)

    # Branches / calls
    def b(self, cc, target):
        self.fixups.append((len(self.buf), ("bcond", COND[cc]), target))
        self.w16(0)

    def jr(self, target):
        self.fixups.append((len(self.buf), "jr", target))
        self.w32(0)

    def jarl(self, target, link=lp):
        self.fixups.append((len(self.buf), ("jarl", link), target))
        self.w32(0)

    def link(self):
        for off, kind, target in self.fixups:
            addr = self.labels[target] if isinstance(target, str) else target
            pc = self.base + off
            if kind == "abs32":
                struct.pack_into("<I", self.buf, off, addr & 0xFFFFFFFF)
            elif kind == "jr":
                disp = addr - pc
                assert -0x200000 <= disp < 0x200000 and (disp & 1) == 0, f"jr range {disp:#x}"
                d = disp & 0x3FFFFE
                h1 = (0 << 11) | (0x3C << 5) | ((d >> 16) & 0x3F)
                h2 = d & 0xFFFF
                struct.pack_into("<HH", self.buf, off, h1, h2)
            elif isinstance(kind, tuple) and kind[0] == "jarl":
                link_reg = kind[1]
                disp = addr - pc
                assert -0x200000 <= disp < 0x200000 and (disp & 1) == 0, f"jarl range {disp:#x}"
                d = disp & 0x3FFFFE
                h1 = (link_reg << 11) | (0x3C << 5) | ((d >> 16) & 0x3F)
                h2 = d & 0xFFFF
                struct.pack_into("<HH", self.buf, off, h1, h2)
            elif isinstance(kind, tuple) and kind[0] == "bcond":
                cc = kind[1]
                disp = addr - pc
                assert -256 <= disp < 256 and (disp & 1) == 0, f"bcond range {disp} at {pc:#x} -> {target}"
                d = disp & 0x1FE
                h = (((d >> 4) & 0x1F) << 11) | (0xB << 7) | (((d >> 1) & 7) << 4) | cc
                struct.pack_into("<H", self.buf, off, h)
            else:
                raise ValueError(kind)
        return bytes(self.buf)


def encode_jarl(src_pc, dst_pc, link=lp):
    disp = dst_pc - src_pc
    assert -0x200000 <= disp < 0x200000 and (disp & 1) == 0
    d = disp & 0x3FFFFE
    h1 = (link << 11) | (0x3C << 5) | ((d >> 16) & 0x3F)
    h2 = d & 0xFFFF
    return struct.pack("<HH", h1, h2)


def gbf_header_checksum(payload):
    """GM GBF 2-byte header checksum: 16-bit sum of (-b & 0xFF) over payload."""
    return sum((-b) & 0xFF for b in payload) & 0xFFFF


def app_checksum(img_bytes, base, length, flash_top):
    """GID application checksum at 0x13FFFC: (-sum(0x8000..0x13FFFB, unused=0xFF)) & 0xFFFF."""
    entry = base + 0x1C
    code_end = entry + length
    gap = flash_top - code_end
    payload = img_bytes[0x1C : 0x1C + length]
    trailer_head = img_bytes[0x1C + length : 0x1C + length + 0x1C]
    total = sum(payload) + gap * 0xFF + sum(trailer_head)
    return (-total) & 0xFFFF


def build_code():
    """Assemble all custom V850 routines starting at CUSTOM_BASE."""
    a = Asm(CUSTOM_BASE)

    # =========================================================================
    # hook_fubc_execute(r6 = FuBC*): called every 100 ms by every_100ms() in pages/history.c
    # 1. Calls stock FuBC_execute(r6)
    # 2. Reads ADC battery voltage
    # 3. Sport 0x305 TX every 300 ms while requested & ignition on
    # 4. Z16XER calculated Oil temp model every 1.0 s
    # =========================================================================
    a.label("hook_fubc_execute")
    a.addi(-16, sp, sp)
    a.st_w(lp, 12, sp)
    a.st_w(r26, 8, sp)
    a.st_w(r27, 4, sp)
    a.jarl(FN_FUBC_EXEC)

    # Running for 20 s: this start was good, forget the ones that were not
    a.mov32(RAM_RESCUE, r10)
    a.ld_w(8, r10, r11)
    a.addi5(1, r11)
    a.st_w(r11, 8, r10)
    a.addi(-RESCUE_GOOD, r11, r0)
    a.b("ne", "hfe_young")
    a.st_w(r0, 0, r10)
    a.label("hfe_young")

    # Update battery voltage (0.01 V)
    a.mov32(RAM_BATT_CV, r6)
    a.jarl(FN_ADC_BATT)

    # Check ignition / engine data present (LS 108 b0.0)
    a.mov32(RAM_LS_108, r26)
    a.ld_bu(0, r26, r10)
    a.andi(1, r10, r10)
    a.mov32(RAM_SPORT_REQ, r27)
    a.cmp(r0, r10)
    a.b("ne", "hfe_ign_on")
    # Ignition off -> clear Sport request and oil init
    a.st_b(r0, 0, r27)
    a.st_b(r0, 3, r27)
    a.jr("hfe_done")

    a.label("hfe_ign_on")
    # ---- Sport TX (every 300 ms while RAM_SPORT_REQ != 0) ----
    a.ld_bu(0, r27, r11)
    a.cmp(r0, r11)
    a.b("e", "hfe_oil")
    a.ld_bu(1, r27, r12)      # tick 0..2
    a.cmp(r0, r12)
    a.b("e", "hfe_send_305")
    a.addi5(-1, r12)
    a.st_b(r12, 1, r27)
    a.b("r", "hfe_oil")

    a.label("hfe_send_305")
    a.movi(2, r12)            # next send in 3 ticks = 300 ms
    a.st_b(r12, 1, r27)
    # Guard: only transmit if live 0x305 has been received (b4 | b5 != 0)
    a.mov32(RAM_LS_305, r10)
    a.ld_bu(4, r10, r13)
    a.ld_bu(5, r10, r14)
    a.or_(r14, r13)
    a.cmp(r0, r13)
    a.b("e", "hfe_oil")
    # Copy 7 bytes from RAM_LS_305 -> RAM_TX305_BUF
    a.mov32(RAM_TX305_BUF, r11)
    for idx in range(7):
        a.ld_bu(idx, r10, r13)
        if idx == 4:
            a.ori(0x02, r13, r13)  # set Sport request bit
        a.st_b(r13, idx, r11)
    # Trigger LS-CAN TX slot 35 (gateway frame 23)
    a.mov32(RAM_TX_REQ_GW23, r10)
    a.ld_bu(0, r10, r13)
    a.ori(0x80, r13, r13)
    a.st_b(r13, 0, r10)

    # ---- Z16XER Calculated Oil Temperature (1 Hz = every 10 ticks) ----
    a.label("hfe_oil")
    a.ld_bu(2, r27, r12)      # RAM_OIL_TICK
    a.addi5(1, r12)
    a.cmpi(10, r12)
    a.b("lt", "hfe_oil_save_tick")
    a.mov(r0, r12)
    a.st_b(r12, 2, r27)

    # Read valid ECT (145 b2.0 == 0)
    a.mov32(RAM_LS_145, r10)
    a.ld_bu(2, r10, r11)
    a.andi(1, r11, r11)
    a.cmp(r0, r11)
    a.b("ne", "hfe_done")
    a.ld_bu(3, r10, r13)
    a.addi(-40, r13, r13)     # r13 = ect_c (signed)

    # Init oil_q8 on first valid ECT (SA58300A m_oil_init_temp approximation: min(ect, 45) if warm else ect)
    a.ld_bu(3, r27, r11)      # RAM_OIL_INIT
    a.cmp(r0, r11)
    a.b("ne", "hfe_oil_step")
    a.movi(1, r11)
    a.st_b(r11, 3, r27)
    a.mov(r13, r14)
    a.shl(8, r14)             # ect_c * 256
    a.st_w(r14, 4, r27)       # RAM_OIL_Q8 = RAM_SPORT_REQ + 4
    a.jr("hfe_done")

    a.label("hfe_oil_step")
    # r13 = ect_c, r14 = oil_q8, r15 = oil_c = oil_q8 >> 8
    a.ld_w(4, r27, r14)
    a.mov(r14, r15)
    a.sar(8, r15)

    # Read RPM = ((b1<<8)|b2) >> 2 (0 if invalid)
    a.ld_bu(0, r26, r10)
    a.andi(0x80, r10, r10)
    a.mov(r0, r16)            # r16 = rpm
    a.cmp(r0, r10)
    a.b("ne", "hfe_oil_spd")
    a.ld_bu(1, r26, r16)
    a.shl(8, r16)
    a.ld_bu(2, r26, r10)
    a.or_(r10, r16)
    a.shr(2, r16)

    # Read Speed = ((b4<<8)|b5) >> 7 (0 if invalid)
    a.label("hfe_oil_spd")
    a.ld_bu(0, r26, r10)
    a.andi(0x08, r10, r10)
    a.mov(r0, r17)            # r17 = speed_kmh
    a.cmp(r0, r10)
    a.b("ne", "hfe_oil_oat")
    a.ld_bu(4, r26, r17)
    a.shl(8, r17)
    a.ld_bu(5, r26, r10)
    a.or_(r10, r17)
    a.shr(7, r17)

    # Read OAT from LS 350 b1.0-1:b2 ((raw - 320) >> 3), fallback 15 C
    a.label("hfe_oil_oat")
    a.mov32(RAM_LS_350, r10)
    a.ld_bu(1, r10, r11)
    a.andi(4, r11, r12)
    a.movea(15, r0, r18)      # r18 = oat_c default 15
    a.cmp(r0, r12)
    a.b("ne", "hfe_oil_calc")
    a.andi(3, r11, r18)
    a.shl(8, r18)
    a.ld_bu(2, r10, r11)
    a.or_(r11, r18)
    a.addi(-320, r18, r18)
    a.sar(3, r18)

    # Thermal step (SA58300A Z16XER without oil-coolant heat exchanger, in 1/256 K/s):
    #   heat = (rpm >= 400) ? (10 + (rpm >> 7)) : 0           (~0.06 K/s @ idle, ~0.16 K/s @ 4000)
    #   exch = (ect_c - oil_c) * 2 / 3 -> ((ect_c - oil_c) * 2) >> 1? Even simpler: (ect_c - oil_c) * 3 >> 2
    #          (at -12 K diff: +9/256 = +0.035 K/s, matching SA58300A passive conduction!)
    #   cool = -((oil_c - oat_c) * (3 + (speed >> 4))) >> 4   (at d=70K, 0 km/h: -13/256=-0.051 K/s;
    #                                                          at d=70K, 100 km/h: -39/256=-0.15 K/s)
    a.label("hfe_oil_calc")
    a.mov(r0, r19)            # delta_q8 = 0
    a.movea(400, r0, r10)
    a.cmp(r10, r16)
    a.b("lt", "hfe_no_heat")
    a.mov(r16, r10)
    a.shr(7, r10)             # rpm / 128 (~6 @ 800, ~22 @ 2800, ~31 @ 4000)
    a.addi5(10, r10)
    a.add(r10, r19)
    a.label("hfe_no_heat")

    # Coolant block conduction: (ect_c - oil_c) * 3 >> 2 (arithmetic)
    a.mov(r13, r10)
    a.sub(r15, r10)           # ect_c - oil_c
    a.mulhi(3, r10, r10)
    a.sar(2, r10)
    a.add(r10, r19)

    # Ambient cooling if oil_c > oat_c
    a.mov(r15, r10)
    a.sub(r18, r10)           # oil_c - oat_c
    a.cmp(r0, r10)
    a.b("le", "hfe_no_cool")
    a.mov(r17, r11)
    a.shr(4, r11)             # speed / 16
    a.addi5(3, r11)
    a.mul(r11, r10, r12)      # r10 = (oil_c - oat_c) * (3 + speed/16)
    a.sar(4, r10)
    a.sub(r10, r19)
    a.label("hfe_no_cool")

    # Integrate & clamp [-40*256, 150*256]
    a.add(r19, r14)
    a.movea(-40 * 256, r0, r10)
    a.cmp(r10, r14)
    a.b("ge", "hfe_clamp_hi")
    a.mov(r10, r14)
    a.label("hfe_clamp_hi")
    a.mov32(150 * 256, r10)
    a.cmp(r10, r14)
    a.b("le", "hfe_store_oil")
    a.mov(r10, r14)
    a.label("hfe_store_oil")
    a.st_w(r14, 4, r27)
    a.b("r", "hfe_done")

    a.label("hfe_oil_save_tick")
    a.st_b(r12, 2, r27)

    a.label("hfe_done")
    a.ld_w(4, sp, r27)
    a.ld_w(8, sp, r26)
    a.ld_w(12, sp, lp)
    a.addi(16, sp, sp)
    a.jmp(lp)

    # =========================================================================
    # rescue: the very first instructions of the program (jump at 0x8000). The bootloader starts any program that carries its mark
    # and leaves no gap for a tester. So a program that crashes at once could never be replaced over CAN. Here every start is
    # counted; after the fifth in a row that did not live for 20 s we do what the $34 handler does: 0xA55A at 0x03FF8000 and let
    # the watchdog restart us. The bootloader then listens for 5 s. After that it starts us again, and the count begins anew.
    # =========================================================================
    a.label("rescue")
    a.mov32(RAM_RESCUE, r10)
    a.mov32(RESCUE_MAGIC, r12)
    a.ld_w(0, r10, r11)
    a.cmp(r12, r11)
    a.ld_w(4, r10, r11)
    a.b("e", "rescue_count")
    a.st_w(r12, 0, r10)
    a.movi(0, r11)
    a.label("rescue_count")
    a.addi5(1, r11)
    a.st_w(r11, 4, r10)
    a.st_w(r0, 8, r10)
    a.cmpi(RESCUE_STARTS, r11)
    a.b("h", "rescue_now")
    # Zero our custom RAM (.bss 0x0107C000..0x0107EFFF and CUSTOM_RAM 0x0107F000..0x0107F1FF; keep RAM_RESCUE at 0x0107FFF0)
    # before any OS task (CAN/BC/Settings) starts.
    a.mov32(0x0107C000, r10)
    a.mov32(0x0107F200, r11)
    a.label("rescue_clr")
    a.st_w(r0, 0, r10)
    a.addi5(4, r10)
    a.cmp(r11, r10)
    a.b("lt", "rescue_clr")
    a.jr(APP_START)
    a.label("rescue_now")
    a.st_w(r0, 0, r10)
    a.mov32(0x03FF8000, r10)
    a.mov32(0xA55A, r11)
    a.st_h(r11, 0, r10)
    # Drive P4.1 LOW (exact Delphi hard_reset 03f0b6.c): WDT is still off at 0x8000 before stock init runs.
    a.buf.extend(bytes.fromhex("c08f28f4c08f48f4c08f08f4"))
    a.label("rescue_wait")
    a.b("r", "rescue_wait")

    return a.link(), a.labels


def build_image(sections=("sport", "service"), pictures=None, extra=None, patches=()):
    """sections: names of sections/*.c, in the order of the menu (sections.py). For other programs in the same image (Doom):
    pictures for the sections, extra = (address, bytes) behind them, patches = [(address, stock bytes, new bytes)]."""
    im = Image("800")
    base = im.base
    entry = base + 0x1C
    old_len = im.length
    flash_top = im.flash_top

    code, labels = build_code()
    code += b"\xff" * (-len(code) % 16)
    sec, sec_patches, sec_labels = build_sections(list(sections), CUSTOM_BASE + len(code), labels["hook_fubc_execute"], pictures)
    code += sec
    labels.update(sec_labels)
    if extra:
        gap = extra[0] - CUSTOM_BASE - len(code)
        assert gap >= 0, "the sections reach into the extra code"
        code += b"\xff" * gap + extra[1]
    new_end = ((CUSTOM_BASE + len(code)) + 3) & ~3
    new_len = new_end - entry
    assert new_end <= flash_top, "custom code overflows flash"

    # Build extended flat GBF image: header (0x1C) + block1 (new_len) + block2 trailer (0x20)
    hdr = bytearray(im.d[:0x1C])
    blk1 = bytearray(im.d[0x1C : 0x1C + old_len])
    blk1 += b"\xff" * (CUSTOM_BASE - (entry + old_len))
    blk1 += code
    blk1 += b"\xff" * (new_end - (CUSTOM_BASE + len(code)))
    assert len(blk1) == new_len
    blk2 = bytearray(im.d[0x1C + old_len : 0x1C + old_len + 0x20])
    assert len(blk2) == 0x20
    struct.pack_into(">I", hdr, 16, new_len)

    d = bytearray(hdr + blk1 + blk2)
    off = lambda addr: addr - base

    def patch_bytes(addr, expected, new):
        cur = bytes(d[off(addr) : off(addr) + len(expected)])
        assert cur == expected, f"mismatch at {addr:#x}: got {cur.hex()}, expected {expected.hex()}"
        d[off(addr) : off(addr) + len(new)] = new

    # 1. Repurpose unused LS-CAN TX slot 35 (0x276, DLC 5) -> 0x305, DLC 7, RAM_TX305_BUF
    IDS, N = 0xC0AA8, 35
    DLC = IDS + 76
    PTR = (DLC + 37 + 3) & ~3
    patch_bytes(IDS + 2 * N, struct.pack("<H", 0x276 << 2), struct.pack("<H", 0x305 << 2))
    patch_bytes(DLC + N, bytes([5]), bytes([7]))
    patch_bytes(PTR + 4 * N, struct.pack("<I", 0x01044F78), struct.pack("<I", RAM_TX305_BUF))

    # 2. Speed up main page BC updates: FuBC_on_message tick divider 10 (1000 ms) -> 2 (200 ms = 5 Hz!)
    patch_bytes(0x0734A6, bytes.fromhex("0a82"), bytes.fromhex("0282"))

    # 3. Speed up CBcScreen_Periodic (texts of our sections): 500 ms -> 200 ms
    patch_bytes(0x07B470, bytes.fromhex("0c66f401"), struct.pack("<HH", 0x660C, 200))

    # 4. Own sections in the board computer menu, our pages, and what the caller adds
    for addr, old, new in (*sec_patches, *patches):
        patch_bytes(addr, old, new)

    # 5. The rescue step runs before everything else

    patch_bytes(0x8000, encode_jarl(0x8000, APP_START, r0), encode_jarl(0x8000, labels["rescue"], r0))

    # 6. Recompute application checksum (0x13FFFC: F0 0D <ck_be>)
    ack = app_checksum(d, base, new_len, flash_top)
    trailer_off = 0x1C + new_len
    assert d[trailer_off + 0x1C : trailer_off + 0x1E] == b"\xf0\x0d"
    struct.pack_into(">H", d, trailer_off + 0x1E, ack)

    # 7. Recompute GM GBF 2-byte header checksum (bytes 0..1)
    hck = gbf_header_checksum(d[0x1C:])
    struct.pack_into(">H", d, 0, hck)

    return bytes(d), labels, len(code), ack, hck


def main():
    d, labels, code_len, ack, hck = build_image()
    default_name = f"gid_delta_800_custom_{VERSION_STR}.gbf"
    out_path = sys.argv[1] if len(sys.argv) > 1 else os.path.join(os.path.dirname(__file__), default_name)
    with open(out_path, "wb") as f:
        f.write(d)
    from tools.gid_flash.gbf import to_delta
    with open(out_path.removesuffix(".gbf") + ".delta", "wb") as f:     # small, kept in git: the laptop needs no compiler
        f.write(to_delta(d))
    import hashlib
    sha = hashlib.sha256(d).hexdigest()[:12]
    print(f"Built {out_path} ({VERSION_STR}, sha256 {sha}): {len(d)} bytes (+{code_len} B custom V850 code at {CUSTOM_BASE:#x})")
    print(f"  app_checksum = 0x{ack:04x}, gbf_header_checksum = 0x{hck:04x}")
    for k in ("rescue", "hook_fubc_execute", "every_100ms", "main_page_update", "trip_page_ctor",
              "sections_menu_ctor", "sections_refresh", "settings_task", "rx_ls_160_hook", "autoclose_100ms"):
        print(f"  {k:<26s} = {labels[k]:#x}")


if __name__ == "__main__":
    main()

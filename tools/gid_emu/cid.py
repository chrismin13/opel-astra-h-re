"""The colour display (CID Delta) on the same emulator: 8 MB flash, 8 MB RAM and a graphics FPGA instead of the two LCD controllers.

  python3 -m tools.gid_emu.cid OUT.png [--ver cid800] [--ms 6000] [--glass 5.8|6.5] [--lights on|off]

In a script: Car(ver="cid800") from car.py, or CidBoard() here. Registers and behaviour of the FPGA: ecu/cid/re/notes/02_hardware.md.
"""
import argparse
import ctypes
import functools
import struct
import zlib
from pathlib import Path

from tools.gid_emu import board as B

RE = Path(__file__).resolve().parents[2] / "ecu/cid/re"
FPGA = 0x02000000
PAGE2 = 0x01780000                      # second frame buffer; the first one is at the start of RAM
STRIDE = 1024
IRQ_DMA = 52
LUT, STATUS, GLASS, SHOWN = 0x400, 0x00, 0x10, 0x14
VSYNC_MS = 1000 / 60                    # not measured
DEFAULTS = {"cid800": 0x123480, "cid801": 0x119E88}         # table of {default, partition mask}, one pair per EEPROM address


def eeprom(im, logical):
    """The car's GID EEPROM with the CID's own defaults where the two programs have different ones (light, heater, FPGA, part number)."""
    from tools.gid_fw import Image
    g, tg, tc = Image("800"), 0xF3790, table(im)
    out = bytearray(logical)
    for i in range(0x3A2):
        if im.u32(tc + 8 * i) != g.u32(tg + 8 * i):
            out[i] = im.u32(tc + 8 * i) & 0xFF
    return bytes(out)


def table(im):
    if im.ver not in DEFAULTS:
        from tools.gid_fw import Diff
        DEFAULTS[im.ver] = Diff("cid800", im.ver).fwd(DEFAULTS["cid800"])[0]
    return DEFAULTS[im.ver]


@functools.lru_cache
def names(ver):
    """{address in GID 8.0.0: (address in this version, size if the code is the same)}"""
    size, later, out = {}, {}, {}
    for r in rows("functions.tsv"):
        if r[4] in ("same", "const") and r[7] in ("same", "const"):
            size[r[0]] = int(r[2])
    if ver != "cid800":
        later = {r[3]: r[1] for r in rows("symbols/801.tsv") if r[4] != "near"}
    for r in rows("symbols/800.tsv"):
        a = r[1] if ver == "cid800" else later.get(r[1])
        if a and r[3] not in ("", "cid", "source"):
            out[int(r[3], 16)] = int(a, 16), size.get(r[1], 0)
    return out


def rows(name):
    return [x for x in (ln.rstrip("\n").split("\t") for ln in (RE / name).read_text().splitlines() if ln[0] != "#") if x[1] != "addr" and x[0] not in ("addr", "-")]


class CidBoard(B.Board):
    MEM = (0x800000, 0x800000)
    LOG = {"cid800": (0x2E21E, 0x1083D8C), "cid801": (0x2E230, 0x1083D8C)}

    def __init__(self, ver="cid800", eeprom=None, rtc_valid=True, adc=None, glass="5.8"):
        self.glass = 4 if glass == "5.8" else 0
        self.blits, self.swaps, self._at = 0, 0, {}
        self.dma_done = [0] * 4
        self.bitstream = bytearray()                          # what the boot code loads into the FPGA
        super().__init__(ver, eeprom, rtc_valid, adc)
        c = self.cpu
        c.device(FPGA, self.rd_fpga, self.wr_fpga)
        c.device(0xFFFFF000, self.rd_dma, self.wr_dma)
        c.w16(FPGA + STATUS, 4)
        self.ram = c.mem["ram"]
        self.ram_at = ctypes.addressof(self.ram)
        self.inputs[4, 3] = 1                                 # FPGA: ready for its configuration
        self.every(int(VSYNC_MS * B.IPMS), self.vsync)

    def load_flash(self):
        d = self.im.d
        self.cpu.write(self.im.base, d[:-0x20])
        self.cpu.write(0x77FFE0, d[-0x20:])                 # the trailer sits at the end of the program's flash area
        ctypes.memset(ctypes.addressof(self.cpu.mem["rom"]) + self.im.end - 0x20, 0xFF, 0x77FFE0 - self.im.end + 0x20)

    def reset(self):
        self.bitstream.clear()
        super().reset()

    # ---- DMA: only copies started by the program (the pictures go from flash to RAM at start-up) ----------------
    def rd_dma(self, a, n):
        o = a & 0xFF
        if 0xE0 <= o < 0xE8 and n == 1:
            ch = o - 0xE0 >> 1
            v = self.cpu.u8(a) & 0x7F | self.dma_done[ch] << 7
            self.dma_done[ch] = 0
            return v
        return None

    def wr_dma(self, a, n, v):
        o = a & 0xFF
        if 0xE0 <= o < 0xE8 and n == 1 and v & 3 == 3:
            ch = o - 0xE0 >> 1
            r = [self.cpu.u16(0xFFFFF080 + 8 * ch + i) for i in (0, 2, 4, 6)]
            size = 2 * (self.cpu.u16(0xFFFFF0C0 + 2 * ch) + 1)
            src, dst = r[0] | (r[1] & 0xFFF) << 16, r[2] | (r[3] & 0xFFF) << 16
            self.after(size // 2 * 2, self.dma_copy, ch, src, dst, size)     # about 13 ms for 128 KB; not measured
        return False

    def dma_copy(self, ch, src, dst, size):
        self.cpu.write(dst, self.cpu.read(src, size))
        self.cpu.w8(0xFFFFF0E0 + 2 * ch, 0)
        self.dma_done[ch] = 1
        self.cpu.irq(IRQ_DMA + ch)

    # ---- FPGA ------------------------------------------------------------------------------------------------------
    def vsync(self):
        self.cpu.w16(FPGA + STATUS, self.cpu.u16(FPGA + STATUS) | 4)

    def rd_fpga(self, a, n):
        o = a & 0xFF
        if o == GLASS:
            return self.glass
        if o == 0x60:
            return self.cpu.u16(FPGA + 0x60) & ~0x80          # the blitter is done at once
        return None

    def wr_fpga(self, a, n, v):
        o, c = a & 0xFF, self.cpu
        if o == 0 and n == 1:
            self.bitstream.append(v)
            return True
        if o == STATUS:                                       # writing 1 clears; the next picture start sets it again
            c.w16(FPGA, c.u16(FPGA) & ~v)
            return True
        if o == SHOWN:
            self.swaps += 1
        elif o == 0x60 and v & 0x80:
            c.w16(FPGA + 0x60, v)
            self.blit(v)
            return True
        return False

    def reg(self, o):
        return self.cpu.u16(FPGA + o)

    def blit(self, start):
        """Mode 2 copy, 4 copy without colour 0, A 1-bit picture in two colours, B the same without its background, C fill."""
        self.blits += 1
        r, ram, at = self.reg, self.ram, self.ram_at
        dst = (r(0x54) | r(0x56) << 16) & 0x7FFFFF
        src = (r(0x50) | r(0x52) << 16) & 0x7FFFFF
        w, h, ds, ss, mode = r(0x5C) + 1, r(0x5E) + 1, r(0x5A), r(0x58), r(0x66)
        if start & 3:                                         # used only by the start-up code: fills 16-bit words
            ctypes.memset(at + dst, r(0x68) & 0xFF, w * h)
            return
        if mode == 0xC:
            for y in range(h):
                ctypes.memset(at + dst + y * ds, r(0x68) & 0xFF, w)
        elif mode == 2:
            rows = [bytes(ram[src + y * ss:src + y * ss + w]) for y in range(h)]
            for y, b in enumerate(rows):
                ctypes.memmove(at + dst + y * ds, b, w)
        elif mode in (4, 0xA, 0xB):
            sh, fg, bg = 7 - r(0x64), r(0x68) & 0xFF, r(0x6A) & 0xFF
            for y in range(h):
                s, d = src + y * ss, dst + y * ds
                if mode == 4:
                    row = ram[s:s + w]
                    if 0 in row:
                        row = [p or q for p, q in zip(row, ram[d:d + w])]
                else:
                    nb = (sh + w + 7) // 8
                    v = int.from_bytes(bytes(ram[s:s + nb]), "big")
                    bits = [v >> 8 * nb - 1 - sh - x & 1 for x in range(w)]
                    row = [fg if t else bg for t in bits] if mode == 0xA else [fg if t else q for t, q in zip(bits, ram[d:d + w])]
                ctypes.memmove(at + d, bytes(row), w)
        else:
            raise NotImplementedError(f"blitter mode {mode:#x}")

    # ---- picture ----------------------------------------------------------------------------------------------------
    SIZE = (400, 234)

    def palette(self):
        """256 (r, g, b): two words per colour, green << 8 | blue and red."""
        m = struct.unpack("<512H", self.cpu.read(FPGA + LUT, 1024))
        return [(m[2 * i + 1] & 0xFF, m[2 * i] >> 8, m[2 * i] & 0xFF) for i in range(256)]

    def frame(self):
        """The picture that is shown, as rows of colour numbers."""
        w, h = self.SIZE
        base = self.reg(SHOWN) << 19 & 0x7FFFFF
        return [bytes(self.ram[base + y * STRIDE:base + y * STRIDE + w]) for y in range(h)]

    def picture(self, rows=None, scale=1):
        return png(rows or self.frame(), self.palette(), scale)

    def at(self, addr):
        """An address of the GID 8.0.0 in this program: from the symbol tables, inside a function by its distance from the start, else by comparing."""
        if addr not in self._at:
            m = names(self.ver)
            f = max((a for a in m if a <= addr), default=0) if addr < 0x1000000 else 0
            if addr in m:
                self._at[addr] = m[addr][0]
            elif f and m[f][1] and addr - f < m[f][1]:
                self._at[addr] = m[f][0] + addr - f
            else:
                self._at[addr] = super().at(addr)
        return self._at[addr]


def png(rows, pal, scale=1):
    raw = b"".join((b"\0" + (b"".join(bytes([p]) * scale for p in r) if scale > 1 else bytes(r))) * scale for r in rows)

    def chunk(t, d):
        return struct.pack(">I", len(d)) + t + d + struct.pack(">I", zlib.crc32(t + d))
    return (b"\x89PNG\r\n\x1a\n" + chunk(b"IHDR", struct.pack(">IIBBBBB", len(rows[0]) * scale, len(rows) * scale, 8, 3, 0, 0, 0))
            + chunk(b"PLTE", b"".join(bytes(c) for c in pal)) + chunk(b"IDAT", zlib.compress(raw, 9)) + chunk(b"IEND", b""))


def main():
    from tools.gid_emu.car import Car
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("out")
    ap.add_argument("--ver", default="cid800", choices=["cid800", "cid801"])
    ap.add_argument("--ms", type=float, default=6000)
    ap.add_argument("--glass", default="5.8", choices=["5.8", "6.5"])
    ap.add_argument("--lights", choices=["on", "off"], help="night or day colours; default: as recorded (off)")
    o = ap.parse_args()
    c = Car(ver=o.ver, glass=o.glass)
    if o.lights:
        c.lights(o.lights == "on")
    c.run(o.ms)
    c.png(o.out, 1)


if __name__ == "__main__":
    main()

"""This car's real bootloader, GM's or our own flash driver and the program, all running on the emulated GID.

The flash chip (Am29LV160DB) is modelled at the level of its commands, so erasing, writing and losing the supply in the middle
behave as in the car. RealLink takes the place of the OP-COM.

    b = board(load_stock_800()); link = RealLink(b, log)
    b.flash.cut = ("write", 5000)          # the supply goes away after 5000 written bytes: PowerCut
    b.power(link)                          # and comes back
"""
import ctypes
import random
from collections import deque

from tools.gid_emu import board as B
from tools.gid_emu.car import Car
from tools.gid_emu.replay import LOGICAL, eeprom_from_logical
from .gbf import ROOT

SIZE = 0x200000
SECTORS = [0, 0x4000, 0x6000, 0x8000, *range(0x10000, SIZE + 1, 0x10000)]
BOOT_DUMPS = "ecu/gid/backups/*_bootloader_0000_7fff.bin"


def bootloader():
    """The newest dump of this car's bootloader, or None."""
    from pathlib import Path
    found = sorted(Path(ROOT).glob(BOOT_DUMPS))
    return found[-1].read_bytes() if found else None


class PowerCut(Exception):
    pass


class Flash:
    def __init__(self, board):
        self.b, self.c = board, board.cpu
        self.cut = None                     # ("erase", sectors) or ("write", bytes): the supply goes away after that many
        self.dead = set()                   # sector starts that refuse to be erased, addresses that refuse to be written
        self.restart()
        self.clear()

    def clear(self):
        self.erased, self.written, self.below = [], 0, []

    def restart(self):
        self.step, self.bypass, self.ident, self.failed = 0, False, False, None

    def attach(self, on=True):
        if on:
            for p in range(0, SIZE, 256):
                self.c.device(p, self.read, self.write)
        self.catch(2 if on else 0)

    def catch(self, how):
        """What comes to us: 0 nothing, 1 reading and writing, 2 only writing. Plain reading is much faster without us."""
        ctypes.memset(self.c.iocb, how, SIZE >> 8)

    def read(self, a, n):
        if self.ident:
            return {0: 1, 2: 0x2249}.get(a & 0xFF, 0)
        if self.failed and self.failed[0] <= a < self.failed[1]:
            return self.failed[2] | 0x20
        return None

    def stop(self, kind, done):
        if self.cut and self.cut[0] == kind and done >= self.cut[1]:
            self.cut, self.b.dark, self.c.s.request = None, True, 7
            return True

    def erase(self, a):
        i = max(k for k, s in enumerate(SECTORS) if s <= a)
        lo, hi = SECTORS[i], SECTORS[i + 1]
        if lo < 0x8000:
            self.below.append(("erase", lo))
        rom = self.c.mem["rom"]
        if self.stop("erase", len(self.erased)):            # a sector left half erased holds anything
            half = random.Random(lo).randbytes(hi - lo)
            ctypes.memmove(ctypes.addressof(rom) + lo, half, hi - lo)
        elif lo in self.dead:
            self.failed = (lo, hi, 0)
            self.catch(1)
        else:
            ctypes.memset(ctypes.addressof(rom) + lo, 0xFF, hi - lo)
        self.erased.append(lo)

    def program(self, a, v):
        if a < 0x8000:
            self.below.append(("write", a))
        if self.stop("write", self.written):
            return
        if a in self.dead:
            self.failed = (a, a + 2, ~v & 0x80)
            self.catch(1)
            return
        rom = self.c.mem["rom"]
        rom[a] &= v & 255
        rom[a + 1] &= v >> 8
        self.written += 2

    def write(self, a, n, v):
        v &= 0xFFFF
        s, self.step = self.step, 0
        if s == 3:
            self.program(a, v)
        elif self.bypass:
            if s == 7:
                self.bypass = False
            else:
                self.step = {0xA0: 3, 0x90: 7}.get(v, 0)
        elif v == 0xF0:
            self.ident, self.failed = False, None
            self.catch(2)
        elif s in (0, 4) and v == 0xAA and a & 0xFFF == 0xAAA or s in (1, 5) and v == 0x55 and a & 0xFFF == 0x554:
            self.step = s + 1
        elif s == 2 and v == 0x20:
            self.bypass = True
        elif s == 2 and v == 0x90:
            self.ident = True
            self.catch(1)
        elif s == 2:
            self.step = {0xA0: 3, 0x80: 4}.get(v, 0)
        elif s == 6 and v == 0x30:
            self.erase(a)
        return True


class BootBoard(B.GlassBoard):
    WATCHDOG, MEM = 100, (SIZE, 0x80000)

    def __init__(self, image, eeprom=None, **k):
        self.image, self.dark = image, False
        super().__init__("800", eeprom=eeprom, **k)
        self.starts, self.in_boot, self.cpu.s.pc = [], True, 0
        self.cpu.write(0xFFFFF110, b"\x47\0" * 64)
        self.flash = Flash(self)
        self.flash.attach()
        self.hook(0x480, self.leave)                    # the bootloader's jump to the program
        self.every(B.IPMS, lambda: self.in_boot and self.cpu.irq(27))      # its 1 ms timer, which it polls

    def load_flash(self):
        self.cpu.write(0, content(self.image))

    def leave(self):
        self.in_boot = False
        self.starts.append(self.ms)
        self.flash.attach(False)
        self.cpu.s.pc = 0x8000
        self.cpu.s.count += 1

    def reset(self):
        super().reset()
        self.cpu.s.pc, self.in_boot = 0, True
        self.flash.restart()
        self.flash.attach()

    def power(self, link=None, ram=0xA5):
        """The supply was gone and is back: memory without supply holds rubbish."""
        for n in ("ram", "hi"):
            ctypes.memset(self.cpu.mem[n], ram, len(self.cpu.mem[n]))
        self.dark = False
        self.reset()
        if link:
            link.q.clear()

    def flash_content(self):
        return bytes(self.cpu.mem["rom"])


def content(image):
    """All 2 MB of the chip with this image in it."""
    m = bytearray(b"\xff" * SIZE)
    m[:0x8000] = bootloader()
    o = image.header_len
    for a, n in image.blocks:
        m[a:a + n] = image.raw[o:o + n]
        o += n
    return bytes(m)


def board(image, warm_up=6000):
    """GID in a quiet car with the ignition on, started through its bootloader."""
    ee = eeprom_from_logical(LOGICAL.read_bytes())
    b = Car(ls="ign", make=lambda ver, eeprom: BootBoard(image, eeprom=ee)).b
    if warm_up:
        b.run_ms(warm_up)
    return b


class RealLink:
    """The OP-COM's place. frame_ms: time one frame takes. drop(id, data): True loses a frame on the way to the GID;
    lose(id, data): True loses one on the way back."""

    def __init__(self, b, log, frame_ms=1.6):
        self.b, self.log, self.frame_ms = b, log, frame_ms
        self.q, self.byte_delay, self.ack_missing, self.sent = deque(), 0, 0, 0
        self.drop = self.lose = lambda cid, d: False
        self.noack = lambda cid, d: False
        b.on_can.append(self.heard)

    def heard(self, ch, cid, d):
        if ch == B.MS and cid in (0x646, 0x546, 0x647) and not self.lose(cid, d):
            self.q.append((cid, bytes(d)))
            self.log.frame(cid, d)

    def run(self, ms):
        why = self.b.run_ms(ms)
        if self.b.dark:
            raise PowerCut
        if why:
            raise RuntimeError(f"emulated GID stopped: {why} at {self.b.cpu.s.pc:#x}")

    def now(self):
        return self.b.ms / 1000

    def sleep(self, s):
        self.run(max(s * 1000, 0.05))

    def drain(self):
        self.q.clear()

    def close(self):
        pass

    def send(self, cid, data, cf=False):
        self.sent += 1
        self.log.frame(cid, data, "TX")
        if not self.drop(cid, data):
            self.b.send(B.MS, cid, data)
        self.run(self.frame_ms)
        return not self.noack(cid, data)

    def recv(self, timeout, accept_ids=None):
        end = self.now() + timeout
        while True:
            for i, (c, d) in enumerate(self.q):
                if accept_ids is None or c in accept_ids:
                    del self.q[i]
                    return c, d
            if self.now() >= end:
                return None
            self.run(1)

"""Doom (ecu/gid/doom) on the emulated GID board: alone, or with --menu in the board computer menu of our custom 8.0.0.

    python3 -m tools.gid_emu.doom shot OUT.png [--ms N] [--keys "500:START 700:A ..."]
    python3 -m tools.gid_emu.doom play          in the browser: tools/gid_emu/play.py with this firmware
    python3 -m tools.gid_emu.doom speed         frame rate with the clock estimate of v850.c
    python3 -m tools.gid_emu.doom record OUT.png [--start MS] [--ms N] [--keys ...]

--menu goes in front of the command:  python3 -m tools.gid_emu.doom --menu play
There the same keys work the stock menu (up/down = turn the knob, A = press it, START = SETTINGS), and BC is the BC button:
    python3 -m tools.gid_emu.doom --menu shot OUT.png --ms 17000 --keys "9000:BC 9500:UP 9800:A 10200:RIGHT 10500:A"

The picture is what the two display controllers hold, not the program's own frame buffer.
"""
import argparse
import ctypes as C
import re
import struct
import subprocess
import zlib
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

from tools.gid_emu.board import IPMS, GlassBoard, H, W, png

DIR = Path.home() / ".cache/ehuconnect/doom"
NM = Path.home() / ".cache/ehuconnect/v850-elf/bin/v850-elf-nm"
KEYS = ["A", "B", "L", "R", "UP", "DOWN", "LEFT", "RIGHT", "START", "SELECT"]
BC = 10                                     # --menu: one more key after these
PAD_ID = 0x7D0


class DoomBoard(GlassBoard):
    MEM = (0x200000, 0x80000)
    NAME = "doomgid"

    def __init__(self, image=None, timing=0, **board):
        """timing: CPU clock in kHz for the clock estimate (v850.c); 0 = 10,000 instructions per millisecond."""
        self.MEM = (*self.MEM, timing)
        self.image = (image or DIR / f"{self.NAME}.bin").read_bytes()
        out = subprocess.run([NM, DIR / f"{self.NAME}.elf"], check=True, capture_output=True, text=True).stdout
        self.sym = {m[2]: int(m[1], 16) for m in re.finditer(r"^(\w+) \w _(\S+)$", out, re.M)}
        super().__init__(**board)
        self.keys = 0

    def load_flash(self):
        self.cpu.write(0x8000, self.image)

    def var(self, name, size=4):
        return int.from_bytes(self.cpu.read(self.sym[name], size), "little")

    @property
    def frames(self):
        return self.var("gid_frames")

    @property
    def failed(self):
        return self.playing and bool(self.var("gid_error", 1))

    playing = True                          # Doom is the running program

    def counter(self, name, t=C.c_uint64):
        return t.in_dll(self.cpu.lib, name).value

    def key(self, name, down):
        bit = 1 << (BC if name == "BC" else KEYS.index(name))
        self.pad(self.keys | bit if down else self.keys & ~bit)

    def pad(self, mask):
        """The keys that are down now."""
        self.keys = mask
        self.send(0, PAD_ID, (mask & 0x3FF).to_bytes(2, "little"))

    def run_ms(self, ms):
        why = super().run_ms(ms)
        if why or self.failed:
            raise RuntimeError(f"stopped: {why or 'I_Error'} at {self.cpu.s.pc:#x} "
                               f"(bad pc {self.cpu.s.bad_pc:#x}, address {self.cpu.s.bad_addr:#x})\n{self.console.decode('latin1')}")

    def script(self, text):
        """"500:START 900:A+UP 1500:-UP": press for 100 ms, +/- hold and let go."""
        ev = []
        for item in text.split():
            t, k = item.split(":")
            for name in re.findall(r"[+-]?\w+", k):
                if name[0] in "+-":
                    ev.append((int(t), name[1:], name[0] == "+"))
                else:
                    ev += [(int(t), name, True), (int(t) + 100, name, False)]
        for t, name, down in sorted(ev, key=lambda e: e[0]):
            self.after(max(0, t * IPMS - self.cpu.s.count), self.key, name, down)


KNOB, SETTINGS = 0x6B, 0xFF                 # button codes of the radio, message 201


class MenuBoard(DoomBoard):
    """Stock program (with our changes) and Doom in one flash."""
    NAME = "doommenu"
    WATCHDOG = 100

    def __init__(self, *a, **k):
        super().__init__(*a, **k)
        self.car = None                         # set by menu_car(); gates 0x201 on Opera MS-CAN sleep

    @property
    def playing(self):
        return self.cpu.s.r[4] == 0 and self.cpu.s.pc >= 0x123000       # gp, see port/start.S; it is also 0 right after a reset

    def _opera_ok(self):
        return self.car is None or self.car.opera_on

    def pad(self, mask):
        new, old = mask & ~self.keys, self.keys & ~mask
        if self.playing:
            super().pad(mask)
        self.keys = mask
        # Real CDC 40 Opera repeats ALL held 0x201 buttons (KNOB, SETTINGS, BC) every 100 ms with an incrementing count,
        # and stops sending 0x201 if the GID stops sending 0x506/0x450 for >15 s.
        for bit, code in ((0, KNOB), (8, SETTINGS)):
            if not self.playing and new >> bit & 1:
                self.hold(bit, code, 0)
        for bits, step in ((1 << 4 | 1 << 6, 0xFF), (1 << 5 | 1 << 7, 1)):
            if not self.playing and new & bits and self._opera_ok():
                self.send(0, 0x201, bytes([8, 0x6A, step]))
        if new >> BC & 1:
            self.hold(BC, 1, 0)

    def hold(self, bit, code, n):
        """The real CDC 40 Opera repeats a held button every 100 ms and counts."""
        down = self.keys >> bit & 1
        if self._opera_ok():
            self.send(0, 0x201, bytes([down, code, min(n, 255) if down else max(0, n - 1)]))
        if down:
            self.after(100 * IPMS, self.hold, bit, code, n + 1)


def menu_car(timing=0, **k):
    """The menu version in a parked car with the engine running."""
    from tools.gid_emu.car import Car
    from tools.gid_emu.replay import LOGICAL, eeprom_from_logical
    c = Car(ls="run", make=lambda ver, eeprom, **b: MenuBoard(timing=timing, eeprom=eeprom or eeprom_from_logical(LOGICAL.read_bytes()), **b), **k)
    c.b.car = c
    c.override[0x108] = lambda d: d[:4] + bytes(2) + d[6:]         # the recorded car drives off after 20 s
    return c


def speed(khz, start=11000, ms=12000):
    """Frame rate during Doom's own first demo."""
    b = DoomBoard(timing=khz)
    b.run_ms(start)
    f, c = b.frames, b.counter("cycles")
    b.run_ms(ms)
    f, c = b.frames - f, b.counter("cycles") - c
    return (f"CPU {int(khz) // 1000} MHz, bus {int(khz) // 1000 // (2 if khz % 1 else 1)} MHz: {f * 1000 / ms:4.1f} frames/s, "
            f"{c // f:,} clocks per frame{'  (35 is the game\'s own limit)' if f * 1000 / ms > 34 else ''}")


def apng(frames, fps, scale, fg=(255, 190, 60), bg=(45, 25, 5)):
    """Animated PNG, one bit per dot (standard library only)."""
    def chunk(t, d):
        return struct.pack(">I", len(d)) + t + d + struct.pack(">I", zlib.crc32(t + d))

    def rows(f):
        out = b""
        for r in f:
            bits = "".join(("1" if v else "0") * scale for v in r)
            out += (b"\0" + int(bits, 2).to_bytes(len(bits) // 8, "big")) * scale
        return zlib.compress(out, 9)
    w, h = W * scale, H * scale
    out = [b"\x89PNG\r\n\x1a\n", chunk(b"IHDR", struct.pack(">IIBBBBB", w, h, 1, 3, 0, 0, 0)),
           chunk(b"acTL", struct.pack(">II", len(frames), 0)), chunk(b"PLTE", bytes(bg + fg))]
    seq = 0
    for i, f in enumerate(frames):
        out.append(chunk(b"fcTL", struct.pack(">5I2H2B", seq, w, h, 0, 0, 1, fps, 0, 0)))
        seq += 1
        if i:
            out.append(chunk(b"fdAT", struct.pack(">I", seq) + rows(f)))
            seq += 1
        else:
            out.append(chunk(b"IDAT", rows(f)))
    return b"".join(out) + chunk(b"IEND", b"")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--menu", action="store_true", help="the stock program with Doom in its board computer menu")
    sub = ap.add_subparsers(dest="cmd", required=True)
    p = sub.add_parser("shot")
    p.add_argument("out", type=Path)
    p.add_argument("--ms", type=int, default=2000)
    p.add_argument("--keys", default="")
    p.add_argument("--scale", type=int, default=4)
    p = sub.add_parser("play")
    p.add_argument("--port", type=int, default=8666)
    p.add_argument("--host", default="0.0.0.0", help="address to serve on (default all, so the phone can connect)")
    p.add_argument("--khz", type=float, default=32000)
    p = sub.add_parser("speed")
    p = sub.add_parser("record", help="animated PNG")
    p.add_argument("out", type=Path)
    p.add_argument("--start", type=int, default=9000)
    p.add_argument("--ms", type=int, default=12000)
    p.add_argument("--fps", type=int, default=12)
    p.add_argument("--keys", default="")
    p.add_argument("--scale", type=int, default=3)
    a = ap.parse_args()
    if a.cmd == "play":
        from tools.gid_emu import play
        return play.serve("doom" if a.menu else "doom9", a.host, a.port, a.khz)
    if a.cmd == "speed":
        with ProcessPoolExecutor(3) as ex:
            for line in ex.map(speed, [32000, 32000.5, 16000, 16000.5]):
                print(line)
        return
    if a.cmd == "record":
        b = menu_car(32000).b if a.menu else DoomBoard(timing=32000)
        b.script(a.keys)
        b.run_ms(a.start)
        frames = []
        for _ in range(a.ms * a.fps // 1000):
            frames.append(b.frame())
            b.run_ms(1000 / a.fps)
        a.out.write_bytes(apng(frames, a.fps, a.scale))
        return
    b = menu_car().b if a.menu else DoomBoard()
    b.script(a.keys)
    try:
        b.run_ms(a.ms)
    finally:
        print(b.console.decode("latin1"))
        a.out.write_bytes(png(b.frame(), a.scale))
        print(f"{b.frames if b.playing else 0} frames, {b.ms:.0f} ms, display {'on' if all(b.on) else 'off'}")


if __name__ == "__main__":
    main()

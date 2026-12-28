"""Display hardware, service console, priorities, light, contrast: pictures and proof for ecu/gid/re/notes/10_display_hardware.md.

  python3 -m tools.gid_emu.scenes.hardware [OUTDIR] [--only pictures|testpages|priorities|light|contrast|lcd|console]
"""
import argparse
from pathlib import Path

from tools.gid_emu import board as B
from tools.gid_emu.car import Car

OUT = Path(__file__).resolve().parents[3] / "ecu/gid/re/screens/hardware"
PRINT, POST = 0x2F284, 0x3A638          # shell_print, message send
DCTRL, PRIO = 0x104523C, 0x10084F0      # display control object, priority object
s16 = lambda v: (v ^ 0x8000) - 0x8000


class Gid:
    """The emulated GID with its service console and direct access to its internal messages."""

    def __init__(self, ms=6000, **k):
        self.c = Car(**k)
        self.b, self.k = self.c.b, self.c.b.cpu
        self.out, self.queue, self.held = [], [], None
        self.b.hook(PRINT, lambda: self.out.append(self.b.cstr(self.k.s.r[6], 600)))
        self.b.hook(POST, self._post)
        self.c.run(ms)

    def type(self, cmd, ms=400):
        self.out.clear()
        self.b.type(cmd + "\r")
        self.c.run(ms)
        return "".join(self.out).replace("\r", "")

    def post(self, msg, data=b"", ms=150):
        """Send an internal message: slipped in front of the next message that a task of the firmware sends itself."""
        self.queue.append((msg, bytes(data)))
        self.c.run(ms)

    def _post(self):
        r = self.k.s.r
        if self.held:                                        # back from our message: now the original one
            r[6], r[7], r[8], r[31] = self.held
            self.held = None
        elif self.queue:
            msg, data = self.queue.pop(0)
            self.held = r[6], r[7], r[8], r[31]
            self.k.write(0x3FFB000, data or b"\0")
            r[6], r[7], r[8], r[31] = msg, 0x3FFB000, len(data), POST

    def light(self):
        u = self.k.u8
        return dict(input=u(0x10089C5), nominal=u(0x10089C3), current=u(0x10089C4), day=u(0x10089B4), inverse=u(0x10089B8), chart=u(0x10089BC),
                    pwm=round(self.k.u16(0xFFFFF64E) / 51.68, 1))

    def prio(self):
        """Main: unit, attributes, level; popup: unit, attributes, level."""
        d = self.k.read(PRIO + 0x330, 8)
        return "main FU %02X attr %02X level %3d | popup FU %02X attr %02X level %3d" % tuple(d[1:7])

    def save(self, d, name):
        (d / f"{name}.png").write_bytes(self.b.picture(scale=2))
        print("  ", name)


def pictures(d):
    g = Gid()
    for n in ("square", "lines", "lines_inv", "pattern", "default"):
        g.type("setscreen " + n)
        g.save(d, "test_" + n)
    g.type("setscreen off")
    for n in (1, 2, 4, 8, 0x10, 0):                       # CPID 01 of the diagnostic protocol
        g.post(0xC7, bytes([n]), 400)
        g.save(d, f"customer_{n:02X}")
    g.post(0xC9, b"", 400)
    g.post(0xF0, b"", 400)
    g.type("dbgpopup on", 700)
    g.save(d, "debug_popup")
    g.type("dbgpopup off", 700)
    g.save(d, "normal")


def testpages(d):
    g = Gid()
    for m in (b"\x01\xff\x00", b"\x01\xff\x32", b"\x00\xff\x33"):      # SETTINGS held for 5 s, as the radio sends it
        g.b.send(B.MS, 0x201, m)
        g.c.run(100)
    g.c.run(800)
    g.save(d, "testmode_0")
    for i in range(1, 9):
        g.b.send(B.MS, 0x201, b"\x01\x01\x00")
        g.c.run(60)
        g.b.send(B.MS, 0x201, b"\x00\x01\x00")
        g.c.run(700)
        g.save(d, f"testmode_{i}")
    g.type("tmpage off", 800)


def request(ecu, fu, kind, old, new, attr=0, attr2=0):
    return bytes([ecu, fu, kind, old, new, 0, attr, attr2])


def priorities(d):
    """Requests as the radio (0x41) and the climate unit (0x48) make them. "150(200):3" = place 150, requested as 200, function unit 3."""
    from tools.gid_emu import wod as W
    g = Gid(9000)
    u8 = g.k.u8
    radio = W.Radio(g.b)
    radio.awake()

    def table(t, n):
        rows = [(u8(t + 0x6C + 12 * i), u8(g.k.u32(t + 4 * i)), u8(t + 0x6D + 12 * i)) for i in range(n)]
        return " ".join(f"{a}({b}):{f:X}" if a != b else f"{a}:{f:X}" for a, b, f in rows if f) or "-"

    def watch(text, ms=100, step=100):
        for t in range(0, ms, step):
            g.c.run(step)
            now = f"main {table(PRIO, 12):38} popup {table(PRIO + 0x198, 20):28} 0x7A " + g.k.read(PRIO + 0x330, 8).hex(" ")
            if now != watch.last or not t:
                print(f"{text:26} +{t + step:5} ms  {now}")
            watch.last = now

    def ask(text, *m, draw=None, ms=100):
        g.post(0x32, request(*m), 50)
        if draw:
            radio.send(*draw, wait=30)
        watch(text, ms)

    page = [W.wod(W.CM, 3, 1, 0x20, 8, 1, W.item(1, 0x80, W.uni("Page"))) + W.wod(W.CP, 3, 1, 1, 1, 2, 0, 0, 1)]
    popup = lambda fu: [W.wod(W.CPS, fu, 1, 0, 1)]
    watch.last = ""
    watch("quiet")
    ask("audio page, add 200", 0x41, 3, 0, 0, 200, draw=page, ms=12500)
    g.b.send(B.MS, 0x201, b"\x01\x6b\x00")                     # radio knob pressed and released
    g.b.send(B.MS, 0x201, b"\x00\x6b\x00")
    watch("knob pressed", 11000)
    ask("add 100: no such request", 0x41, 3, 0, 0, 100)
    ask("audio popup, add 170", 0x41, 3, 0x10, 0, 170, draw=popup(3), ms=1500)
    ask("climate popup, add 200", 0x48, 0xA, 0x10, 0, 200, draw=popup(0xA), ms=3500)
    ask("climate popup, delete 200", 0x48, 0xA, 0x14, 0, 200)
    ask("page attribute 1", 0x41, 3, 2, 200, 200, 1)
    ask("page attribute 0", 0x41, 3, 2, 200, 200, 0)
    ask("popup 254, never drawn", 0x41, 3, 0x10, 0, 254, ms=2900)


def light(d):
    g = Gid(5000)
    print("lights off      ", g.light())
    g.c.override[0x305] = lambda x: x[:2] + bytes([x[2] | 0x40]) + x[3:]
    for v in (0, 1, 26, 77, 128, 179, 230, 255):
        g.c.override[0x235] = lambda x, v=v: bytes([x[0], v])
        g.c.run(2500)
        print(f"lights on, 0x235 {v:3}", g.light())
    for force in (0, 1, 0xFF):
        g.post(0xAF, bytes([force]), 1500)
        print("force day/night", hex(force), g.light())
    for name, setting in (("night", 1), ("automatic", 2), ("day", 0)):     # menu Day / Night (settings object 10413B4 + 10)
        g.k.w32(0x10413C4, setting)
        for lights, v in ((0, 0), (0x40, 200)):
            g.c.override[0x305] = lambda x, l=lights: x[:2] + bytes([x[2] & 0xBF | l]) + x[3:]
            g.c.override[0x235] = lambda x, v=v: bytes([x[0], v])
            g.c.run(2500)
            q = g.light()
            print(f"setting {name:9} parking light {'on ' if lights else 'off'} input {q['input']:3} -> day {q['day']} inverse {q['inverse']}")


def adc(t):
    """ADC counts of the LCD temperature sensors at t degrees."""
    return round((124.5 - t) / 50.7 * 1023 / 5)


def contrast(d):
    for t in (-35, -20, 0, 25, 45, 70):
        c = Car(ls="ign")
        c.b.adc.update({0: 500, 3: adc(t), 4: adc(t), 8: 600, 9: 450})
        c.run(7000)
        k, o = c.b.cpu, DCTRL + 10
        print(f"{t:4} C: LCD {s16(k.u16(DCTRL + 0x12E)) / 100:6.2f} C, target {k.u16(o + 0x78) / 100:5.2f} V, measured {k.u16(o + 0x7E) / 100:5.2f} V, "
              f"PWM {k.u16(o + 0x7A) / 100:5.2f} %, heater {k.u8(0x104548A)} state {k.u8(0x104548C)}")


def lcd(d):
    from collections import Counter
    c = Car()
    log = []
    wr = c.b.lcd_cmds

    class Keep(list):
        def append(self, x):
            if x[0] in (2, 4, 6):
                log.append((round(c.b.ms), *x))
            super().append(x)
    c.b.lcd_cmds = Keep()
    c.run(5000)
    print("first commands:", " ".join(f"{t}ms:{o}<-{v:02X}" for t, o, v in log[:20]))
    print("others:", sorted(Counter((o, hex(v)) for _, o, v in log if v >= 0x20 and v & 0xF0 != 0xB0).items()))
    f = [t for t, o, v in log if o == 2 and v == 0xB0]
    print("page 0 addressed at ms:", f[:40], len(f))


def console(d):
    g = Gid()
    for cmd in ("help", "ver", "hwindex", "adc battvolt", "powermgr status", "eeprom r 0x44 8", "mem r 0x8550 12", "getrawadvalue 5", "cdc"):
        print(g.type(cmd, 900))


ALL = {f.__name__: f for f in (pictures, testpages, priorities, light, contrast, lcd, console)}
if __name__ == "__main__":
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("out", nargs="?", type=Path, default=OUT)
    ap.add_argument("--only", choices=ALL)
    o = ap.parse_args()
    o.out.mkdir(parents=True, exist_ok=True)
    for n, f in ALL.items():
        if o.only in (None, n):
            print("==", n)
            f(o.out)

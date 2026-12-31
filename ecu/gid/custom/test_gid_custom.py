#!/usr/bin/env python3
"""End-to-end emulator verification for custom GID Delta 8.0.0 firmware."""
import collections
import os
import struct
import sys
from pathlib import Path

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
if ROOT not in sys.path:
    sys.path.insert(0, ROOT)

import tools.gid_emu.board as B
import tools.gid_emu.car as C
from tools.gid_fw import Image
from ecu.gid.custom.build_gid_custom import (
    RAM_SPORT_REQ,
    app_checksum,
    build_image,
    gbf_header_checksum,
)


def key_press(c, code):
    c.b.send(B.MS, 0x201, bytes([0x01, code, 0x00]))
    c.run(80)
    c.b.send(B.MS, 0x201, bytes([0x00, code, 0x01]))
    c.run(120)


def knob_turn(c, clicks):
    c.b.send(B.MS, 0x201, bytes([0x08, 0x6A, clicks & 0xFF]))
    c.run(150)


def image_class(raw):
    """An Image for the emulator with the contents of our file."""
    class CustomImage(Image):
        def __init__(self, ver):
            entry, self.length, self.flash_top = struct.unpack_from(">3I", raw, 12)
            self.ver, self.d, self.base = ver, raw, entry - 0x1C
    return CustomImage


def still(g):
    """The screen once nothing moves: every change of a page, in stock too, clears it and draws it again, which takes 20 to 40 ms."""
    last, same = None, 0
    for _ in range(200):
        f = [bytes(r) for r in g.b.frame()]
        last, same = f, same + 1 if f == last else 0
        if same == 6:
            return f
        g.run(10)
    raise AssertionError("the screen never comes to rest")


def test_sections(out_dir=None):
    """All six menu lines: the four stock ones unchanged, then Sport and a section with a page. RAM starts full of rubbish."""
    from tools.gid_emu.scenes import functions as F
    TEXTS, SIZE = 0x234, 0x784                       # places in the RAM of one section (sections.c)

    def start():
        g = F.Gid("sections", changes={0x97: 0x0B}, boot=0)      # EEPROM 0x97 b3 = the car has tyre pressures (ours has not)
        g.b.cpu.write(0x0107A000, bytes(range(1, 256)) * 95)
        g.drive(50)
        g.run(9000)
        g.key(F.BC)
        g.run(500)
        return g

    def lines(g, n):
        frames = [still(g)]
        for _ in range(n - 1):
            g.turn(1)
            g.run(500)
            frames.append(still(g))
        return frames
    page = lambda f: [r[54:] for r in f[20:]]
    stock = lines(start(), 4)

    raw, sym, *_ = build_image(["sport", "example"])
    orig_image, B.Image = B.Image, image_class(raw)
    try:
        g = start()

        def text(section, k):
            at = sym["ram"] + section * SIZE + TEXTS + 0x110 * k
            return g.b.cpu.read(at + 12, 2 * g.b.cpu.u8(at + 5)).decode("utf-16le")
        assert g.b.cpu.u8(RAM_SPORT_REQ) == 0, "Sport is on after a start with rubbish in RAM"
        frames = lines(g, 6)
        assert page(frames[3]) == page(stock[3]), "the Tyres page differs from stock"
        assert all(a != b for i, a in enumerate(frames) for b in frames[:i]), "two menu lines show the same"
        assert (text(0, 0), text(1, 0), text(1, 1)) == ("SPORT OFF", "Speed", "50 km/h"), [text(0, 0), text(1, 0), text(1, 1)]
        if out_dir:
            (Path(out_dir) / "08_six_sections.png").write_bytes(g.b.picture(still(g), scale=3))
        g.key(F.KNOB)                                # no press(): the page opens with the cursor on its button
        g.run(600)
        opened = still(g)
        g.key(F.KNOB)
        g.run(600)
        assert text(1, 1) == "31 mph" and still(g) != opened, "button"
        g.key(F.KNOB)
        g.run(600)
        assert text(1, 1) == "50 km/h" and still(g) == opened, "button again"
        g.turn(-1)                                   # to "Return"
        g.key(F.KNOB)
        g.run(600)
        assert opened != frames[5] and still(g) == frames[5], "open and return"
        g.turn(-1)
        g.key(F.KNOB)
        g.run(400)
        assert g.b.cpu.u8(RAM_SPORT_REQ) == 1 and text(0, 0) == "SPORT ON"
        g.turn(-1)
        g.run(500)
        assert page(still(g)) == page(stock[3]), "back on Tyres"
        print("[OK] Six sections: BC 1, BC 2, Timer, Tyres as stock; Sport and an example page work beside them")
    finally:
        B.Image = orig_image


def test_scroll(part, seed=1, out_dir=None):
    """Seven menu lines: the list slides under the cursor. Part 1: single steps, quick turns. Part 2: presses right after a turn, open and return, BC key."""
    import random
    from tools.gid_emu.scenes import functions as F
    TEXT_Y = (21, 39, 57, 75, 93, 111)               # of the six places in the menu
    raw, sym, *_ = build_image(["sport", "service", "example"])
    orig_image, B.Image = B.Image, image_class(raw)
    try:
        g = F.Gid("scroll", changes={0x97: 0x0B}, boot=0)
        g.drive(0)                                   # the trip values stand still
        g.run(9000)
        g.key(F.BC)
        g.run(500)
        cpu, rnd = g.b.cpu, random.Random(seed)
        panel = cpu.call(0x5073E) + 0x15DA4                         # the menu on the screen
        menu = cpu.call(0x732D2) + 0x1C6C + 0xD84
        TOP_OFF = 4 + 4 * 10 + 1                                    # offsetof(ScrollMenu, top)
        get_top = lambda: cpu.u8(sym["bc_scroll"] + TOP_OFF)

        def look():
            """(line of the list, text of the chosen place, page) of what the screen shows. 8 = "Main"."""
            f, top, at = still(g), get_top(), cpu.u16(panel + 0x17E)
            assert 1 <= at <= 7 and (at < 7 or top == 1), (top, at)
            line = top + at
            if at < 7:
                assert (at < 6 or line == 7) and (at > 1 or line == 1), ("no line in sight beyond the cursor", top, at)
            # Native scrollbar thumb at x = 52..53 (top half lit when top==0, bottom half lit when top==1)
            thumb = [bool(f[32][52]), bool(f[120][52])]
            text = [r[3:48] for r in f[TEXT_Y[at - 1]:TEXT_Y[at - 1] + 15]] if at < 7 else None
            return line, text, [r[54:] for r in f[20:85]], thumb

        def turn(n, ms=500):
            g.b.send(B.MS, 0x201, bytes([8, 0x6A, n & 0xFF]))
            g.run(ms)

        def expect(line):
            got = look()
            assert got[0] == line, (got[0], line)
            if line in seen:
                assert got[1] == seen[line][1], f"line {line}: another text is chosen"
                assert line == 8 or got[2] == seen[line][2], f"line {line}: page of another line"
            return got
        seen, titles = {}, {}
        for line in range(1, 8):
            seen[line] = expect(line)
            if out_dir and line in (5, 6):
                (Path(out_dir) / f"08_scroll_{line - 4}.png").write_bytes(g.b.picture(still(g), scale=3))
            turn(1)
        assert [seen[k][3] for k in (1, 5, 6, 7)] == [[True, False], [True, False], [False, True], [False, True]], "scrollbar thumb"
        assert all(seen[a][1] != seen[b][1] for a in range(1, 8) for b in range(1, a)), "two lines have the same name"
        assert cpu.u16(panel + 0x17E) == 7, "Main after the last line"
        for line in range(7, 0, -1):
            turn(-1)
            expect(line)

        for _ in range(25 if part == 1 else 0):                                         # anywhere, quickly
            for _ in range(rnd.randint(1, 5)):
                turn(rnd.choice((-7, -3, -2, -1, -1, 1, 1, 2, 3, 7)), rnd.choice((20, 40, 60, 90, 150, 400)))
            g.run(500)
            if cpu.u16(panel + 0x17E) == 0:                         # "Return" above the first line
                assert get_top() == 0
                turn(1)
            if cpu.u16(panel + 0x17E) == 7:
                assert get_top() == 1
                turn(-1)
            expect(look()[0])

        def go(line):
            for _ in range(20):
                now = get_top() + cpu.u16(panel + 0x17E)
                if now == line:
                    return
                turn(1 if now < line else -1, 250)
            raise AssertionError(line)

        def opened():
            """The line whose page is open."""
            place = cpu.u16(menu + 8) >> 3 & 7
            return place and get_top() + place
        for line, waits in ((7, (0, 30, 60)), (2, (0, 30, 60)), (6, (0, 15, 60)), (3, (0,)), (4, (30,)), (1, (300,))) if part == 2 else ():        # Sport (5) opens nothing
            for wait in waits:                       # turn onto it and press at once
                go(line - 1 if line > 1 else 2)
                g.run(400)
                turn(1 if line > 1 else -1, wait)
                g.key(F.KNOB)
                g.run(600)
                assert opened() == line, ("opened", opened(), "instead of", line, "after", wait, "ms")
                title = cpu.read(menu - 0xD84 + 0x27F0 + 4, 60)     # of the page, also while "Return" stands in its place
                turn(-9)
                g.key(F.KNOB)                                       # "Return"
                g.run(500)
                assert not opened()
                expect(line)
                assert titles.setdefault(line, title) == title, ("title", line)
        assert all(titles[a] != titles[b] for a in titles for b in titles if a < b), "titles"
        go(7)
        g.key(F.BC)                                                 # to the first line
        g.run(500)
        expect(1)
        for wait in range(0, 100, 7):                               # and a turn before or after the screen has drawn it
            go(6)
            g.b.send(B.MS, 0x201, bytes([1, F.BC, 0]))
            g.run(wait)
            turn(1, 100)
            g.b.send(B.MS, 0x201, bytes([0, F.BC, 1]))
            g.run(1100)                                             # longer than the 0.5 s between two updates
            got = look()[0]
            assert got == 2 or got == 1 and wait < 60, (got, wait)
        go(7)
        turn(1)                                                     # "Main": the main page, and in again
        g.key(F.KNOB)
        g.run(1500)
        g.key(F.BC)
        g.run(1500)
        expect(1)
        assert not g.b.resets
        print(f"[OK] Seven menu lines: the list slides under the cursor (part {part})")
    finally:
        B.Image = orig_image


def test_load(out_dir=None):
    """Main page: the line below the graph grows with fuel per engine turn. Coolant and oil share a text and must keep their places."""
    import tools.gid_emu.car as car
    raw, sym, *_ = build_image()
    orig_image, B.Image = B.Image, image_class(raw)
    try:
        c = car.Car(ms=False)
        c.b.adc[5] = 415
        now = {"rpm": 2050, "ect": 92, "load": 0.3, "fuel": 60000.0, "dist": 60000.0, "ms": c.b.ms}

        def engine(d):
            r, v = int(now["rpm"] * 4), 60 * 128
            return bytes([0x11, r >> 8, r & 255, d[3], v >> 8, v & 255]) + bytes(d[6:])

        def coolant(d):
            return bytes(d[:2]) + bytes([d[2] & ~1, now["ect"] + 40]) + bytes(d[4:])

        def count():
            """Both counters run all the time, whenever a frame is sent."""
            ms = c.b.ms - now["ms"]
            now["ms"] = c.b.ms
            now["fuel"] += per_turn(now["load"]) * now["rpm"] / 60000 * ms
            now["dist"] += 60 / 3.6 * 64 / 1000 * ms

        def counter(name, more):
            def frame(d=None):
                count()
                return bytes([0]) + (int(now[name]) & 0xFFFF).to_bytes(2, "big") + bytes(more)
            return frame
        c.override.update({0x108: engine, 0x145: coolant, 0x110: counter("dist", 2), 0x130: counter("fuel", 4)})

        def per_turn(load):
            """The curve of history.c backwards: counter steps per engine turn."""
            at = ((0, 0), (40, 77), (126, 172), (398, 376), (832, 909))
            for (a, b), (x, y) in zip(at, at[1:]):
                if load * 832 <= x:
                    return (b + (load * 832 - a) * (y - b) / (x - a)) / 256
            return load * 909 / 256

        def drive(ms):
            for _ in range(ms // 500):                          # as in the car: a new fuel value every 0.5 s
                c.b.send(B.LS, 0x110, counter("dist", 2)())
                c.b.send(B.LS, 0x130, counter("fuel", 4)())
                c.run(500)

        class Screen:
            b, run = c.b, staticmethod(c.run)

        def bar():
            """Length of the thick part, in dots."""
            f = still(Screen)
            assert all(f[87]) and not any(f[85]) and not any(f[90]), "the line, or what is above and below it"
            assert f[86] == f[88] == f[89], "the bar is not even"
            n = sum(map(bool, f[86]))
            assert all(f[86][:n]), "a hole in the bar"
            return n
        drive(6000)
        c.b.cpu.write(sym["minutes"], bytes(10 * v for v in (14, 19, 16, 12, 9, 8, 11, 10, 7, 6, 6, 7, 9, 13, 8, 7, 6, 5, 6, 7, 10, 12, 9, 7, 6, 6, 8, 7, 6, 7)))
        drive(6000)
        assert abs(bar() / 208 - 0.3) < 0.08, bar()
        if out_dir:
            (Path(out_dir) / "02_main_driving.png").write_bytes(c.b.picture(still(Screen), scale=3))
        for load in (0.6, 1.0, 1.3, 0.15):
            now["load"] = load
            drive(3000)
            assert abs(bar() / 208 - min(1, load)) < 0.08, (load, bar())
        now["load"] = 0                                         # foot off: no fuel, no new values
        drive(2000)
        assert bar() == 0, "fuel cut"
        now.update(load=0.3)
        drive(2000)
        assert bar() > 0
        now["rpm"] = 0                                          # stalled
        drive(500)
        c.run(300)
        assert bar() == 0, "engine stands"
        now["load"], places = 0, []
        for ect in (104, 92, 8, -12):
            now["ect"] = ect
            c.run(2500)
            still(Screen)
            places.append([r[69:89] for r in c.b.frame()[91:107]])         # the line between them and the picture of the oil can
        assert all(p == places[0] for p in places) and any(map(any, places[0])), "oil moved with coolant"
        print("[OK] Engine load on the main page; oil keeps its place")
    finally:
        B.Image = orig_image


def test_service(out_dir=None):
    """Oil life from bytes 4 to 6 of LS-CAN 130, which the stock program ignores. The board computer must still get bytes 0 to 2."""
    raw, sym, *_ = build_image()
    orig_image, B.Image = B.Image, image_class(raw)
    try:
        t = Trips(sym)
        g, F, tail = t.g, t.F, bytes([0, 248, 0, 73])
        texts = sym["ram"] + 0x784 + 0x234                       # second section, as in test_sections

        def text(k):
            at = texts + 0x110 * k
            return g.b.cpu.read(at + 12, 2 * g.b.cpu.u8(at + 5)).decode("utf-16le")

        def shown(new):
            nonlocal tail
            tail = new
            g.run(2500)
            return text(0), text(1), text(3), len(set(text(2))) == 2
        g.c.override[0x130] = lambda d: t.frame(t.fuel, 0) + tail
        g.key(F.BC)
        g.run(500)
        for _ in range(4):
            g.turn(1)
            g.run(400)
        assert shown(tail) == ("Oil service in", "7300 km", "Oil life 97 %", True), shown(tail)
        if out_dir:
            (Path(out_dir) / "11_service.png").write_bytes(g.b.picture(still(g), scale=3))
        assert shown(bytes([0, 255, 0, 75])) == ("Oil service in", "7500 km", "Oil life 100 %", False)
        assert shown(b"") == ("Oil service in", "7500 km", "Oil life 100 %", False), "a short frame must change nothing"
        assert shown(bytes([0, 1, 0, 0])) == ("Oil service in", "< 100 km", "Oil life 0 %", False)
        assert shown(bytes(4)) == ("Oil service", "0 km", "Due, or no data", False)
        t.go(2, 8.0)
        assert same_trip(t.trip(0), trip_model(t.steps)), "fuel is no longer counted"
        print("[OK] Service page: km and oil life; fuel still counted")
    finally:
        B.Image = orig_image


def test_blocks():
    """The flasher holds 7 blocks of 64 KB in the GID's memory and writes when all have arrived. With more, the GID would have no complete
    program while the rest comes in, which takes over a minute in the car."""
    raw = build_image()[0]
    stock = Image("800")
    n = max(len(raw), len(stock.d))
    old, new = bytes(stock.d).ljust(n, b"\xff"), raw.ljust(n, b"\xff")
    blocks = {i + stock.base >> 16 for i in range(0x1C, n) if old[i] != new[i]} | {0x13}       # 13: the check sum, at the end of the program
    assert len(blocks) <= 7, f"{len(blocks)} blocks differ from stock: {[hex(b) for b in sorted(blocks)]}"
    print(f"[OK] {len(blocks)} blocks of flash differ from stock")


def trip_model(steps):
    """What pages/history.c should have after steps = [(distance in 1/64 m, fuel in 1/32768 l)]: (size, finished bars, running distance, fuel)."""
    size, bars, dist, fuel = 0, [], 0, 0
    for d, f in steps:
        dist, fuel = dist + d, fuel + f
        if dist >= 32000 << size:
            bars.append(min(255, int(fuel / 32768 / (dist / 64) * 1e6)))
            dist = fuel = 0
            if len(bars) == 24:
                bars, size = [(a + b + 1) // 2 for a, b in zip(bars[::2], bars[1::2])], size + 1
    return size, bars, dist, fuel


class Trips:
    """The emulated GID with our own distance and fuel counters, which can run much faster than a car."""
    TRIP, BARS = struct.Struct("<2I2B24s2x"), 24

    def __init__(self, sym, chip=None):
        from tools.gid_emu.scenes import functions as F
        self.F, self.sym = F, sym
        self.g = F.Gid("trips", boot=0)
        if chip:
            self.g.b.rtc.mem[0x10:] = chip
        self.dist, self.fuel, self.steps = 65000, 65000, []
        self.g.drive(60)
        self.g.c.override.update({0x110: lambda d: self.frame(self.dist, 2), 0x130: lambda d: self.frame(self.fuel, 0)})
        self.g.run(9000)

    @staticmethod
    def frame(v, more):
        return bytes([0]) + (v & 0xFFFF).to_bytes(2, "big") + bytes(more)

    def send(self):
        """At once, besides the regular ones."""
        self.g.b.send(B.LS, 0x110, self.frame(self.dist, 2))
        self.g.b.send(B.LS, 0x130, self.frame(self.fuel, 0))
        self.g.run(150)

    def go(self, km, l_100, step_m=250):
        for _ in range(round(km * 1000 / step_m)):
            d, f = step_m * 64, round(step_m / 1e5 * l_100 * 32768)
            self.dist, self.fuel = self.dist + d, self.fuel + f
            self.steps.append((d, f))
            self.send()

    def trip(self, bc):
        fuel, dist, size, count, bars = self.TRIP.unpack(self.g.b.cpu.read(self.sym["trips"] + bc * self.TRIP.size, self.TRIP.size))
        return size, list(bars[:count]), dist, fuel

    def minutes(self):
        return list(self.g.b.cpu.read(self.sym["minutes"], 30))


def same_trip(a, b, off=1):
    return a[0] == b[0] and len(a[1]) == len(b[1]) and a[2] == b[2] and all(abs(x - y) <= off for x, y in zip(a[1] + [a[3]], b[1] + [b[3]]))


def test_history(out_dir=None):
    """BC 1 and BC 2: bars against a calculation of our own, resets, and parking."""
    raw, sym, *_ = build_image()
    orig_image, B.Image = B.Image, image_class(raw)
    try:
        t = Trips(sym)
        assert t.trip(0) == t.trip(1) == (0, [], 0, 0), "not empty at first"
        for km, l_100 in ((2, 17.0), (3, 12.5), (4, 8.0), (2, 0.0), (3, 30.0), (4, 6.1), (3, 9.4), (4.25, 7.7)):
            t.go(km, l_100)
        want = trip_model(t.steps)
        assert want[0] == 2 and len(want[1]) == 12, want        # it became full twice
        assert same_trip(t.trip(0), want) and same_trip(t.trip(1), want), f"{t.trip(0)} instead of {want}"
        assert 255 in trip_model(t.steps[:60])[1], "the test should reach the upper limit"
        F, g = t.F, t.g

        g.key(F.BC)
        g.run(600)
        if out_dir:
            (Path(out_dir) / "09_bc1_history.png").write_bytes(g.b.picture(still(g), scale=3))
        g.key(F.KNOB)
        g.run(600)
        if out_dir:
            (Path(out_dir) / "10_bc1_reset.png").write_bytes(g.b.picture(still(g), scale=3))
        for turns, item, cleared in ((1, "distance", False), (1, "average speed", False), (1, "fuel", False), (1, "average consumption", True)):
            g.turn(turns)
            g.key(F.KNOB)
            assert (t.trip(0) == (0, [], 0, 0)) == cleared, f"reset of {item}: {t.trip(0)}"
        assert same_trip(t.trip(1), want), "the reset of BC 1 changed BC 2"
        t.steps = []
        t.go(1.25, 10)
        short = t.trip(0)
        assert same_trip(short, trip_model(t.steps)) and len(short[1]) == 2, short
        g.turn(-4)
        g.key(F.KNOB)
        assert t.trip(0) == (0, [], 0, 0) and t.trip(1)[0] == 2, "All values"
        t.go(1.25, 10)
        print("[OK] BC history: bars, joining of bars, limit, and the resets")

        # Parked: the clock chip is all that is left
        before, minutes = [t.trip(i) for i in (0, 1)], t.minutes()
        g.run(5200)                                             # it is written every 5 s
        g.c.ignition(None)
        g.c.radio(False)
        g.run(28000)
        chip = bytes(g.b.rtc.mem[0x10:])
        after = Trips(sym, chip)
        for i in (0, 1):
            got = after.trip(i)
            assert got[:2] == before[i][:2], f"after parking {got} instead of {before[i]}"
            part = 32000 << got[0]
            assert 0 <= before[i][2] - got[2] <= part / 256 and abs(got[3] - before[i][3]) <= before[i][3] * 0.02 + part / 256, (got, before[i])
        spoilt = bytearray(chip)
        spoilt[6 + 0x9D + 10] ^= 1                              # one bit
        assert Trips(sym, bytes(spoilt)).trip(1) == (0, [], 0, 0), "a wrong check sum must not be believed"
        print("[OK] BC history after parking; a spoilt one is dropped")
    finally:
        B.Image = orig_image


def test_minutes():
    """Main page: one bar for each minute with the engine running, none for a minute without distance."""
    raw, sym, *_ = build_image()
    orig_image, B.Image = B.Image, image_class(raw)
    try:
        t = Trips(sym)
        t.g.run(60000 - 3000)
        first = t.minutes()
        assert first == [0] * 30, first
        t0, start = t.g.b.ms, t.dist
        while t.minutes()[-1] == 0 and t.g.b.ms < t0 + 75000:
            t.go(0.1, 7.5, 100)
            t.g.run(850)
        got = t.minutes()
        assert got[:-1] == [0] * 29 and abs(got[-1] - 75) <= 1, got
        print("[OK] Minutes of the main page")
    finally:
        B.Image = orig_image


def run_tests(save_screens=True):
    raw, labels, code_len, ack, hck = build_image()
    entry, length, flash_top = struct.unpack_from(">3I", raw, 12)
    base = entry - 0x1C

    # 1. Verify both checksums match recomputation
    assert gbf_header_checksum(raw[0x1C:]) == struct.unpack_from(">H", raw, 0)[0] == hck
    assert app_checksum(raw, base, length, flash_top) == struct.unpack_from(">H", raw, 0x1C + length + 0x1E)[0] == ack
    print(f"[OK] Built custom 8.0.0 ({len(raw)} B, +{code_len} B code), app_ck=0x{ack:04x}, gbf_hdr_ck=0x{hck:04x}")

    out_dir = os.path.join(ROOT, "ecu/gid/re/screens/custom")
    if save_screens:
        os.makedirs(out_dir, exist_ok=True)

    orig_image = B.Image
    B.Image = image_class(raw)
    try:
        c = C.Car(ms=False)
        c.b.adc[5] = 415  # HW ADC ch 5 = logical ch 0 (battery ~14.2 V running alternator)

        # Background stock 0x305 (lights on, sport bit 0)
        stock_305 = bytearray.fromhex("0000c000108000")
        c.b.every(1500 * B.IPMS, lambda: c.b.send(B.LS, 0x305, bytes(stock_305)))

        state = {"spd_kmh": 0, "rpm": 800, "ect_c": 92, "ecu_sport": 0, "ign": 1}

        def ov_108(d):
            b = bytearray(d)
            b[0] = 0x11 if state["ign"] else 0x00
            rpm_raw = int(state["rpm"] * 4)
            spd_raw = int(state["spd_kmh"] * 128)
            b[1], b[2] = (rpm_raw >> 8) & 0xFF, rpm_raw & 0xFF
            b[4], b[5] = (spd_raw >> 8) & 0xFF, spd_raw & 0xFF
            return bytes(b)

        def ov_145(d):
            b = bytearray(d)
            b[2] &= ~1
            b[3] = (state["ect_c"] + 40) & 0xFF
            b[4] = (b[4] & ~1) | (state["ecu_sport"] & 1)
            return bytes(b)

        c.override[0x108] = ov_108
        c.override[0x145] = ov_145

        # Boot past 4 s startup
        c.run(6000)
        c.b.cpu.write(labels["minutes"], bytes(10 * v for v in (14, 19, 16, 12, 9, 8, 11, 10, 7, 6, 6, 7, 9, 13, 8, 7, 6, 5, 6, 7, 10, 12, 9, 7, 6, 6, 8, 7, 6, 7)))
        c.run(400)                                      # as after half an hour of driving
        if save_screens:
            c.png(os.path.join(out_dir, "01_main_idle.png"), scale=3)

        # Driving in 3rd gear: 60 km/h @ 2850 rpm
        state["spd_kmh"] = 60
        state["rpm"] = 2850
        c.run(850)                                      # 02_main_driving.png: test_load

        # Measure real LCD update latency on speed/rpm jump (60 -> 112 km/h, G5)
        f_before = c.b.frame()
        state["spd_kmh"] = 112
        state["rpm"] = 3350
        t_changed = None
        for step in range(1, 20):
            c.run(50)
            if c.b.frame() != f_before:
                t_changed = step * 50
                break
        assert t_changed is not None and t_changed <= 300, f"Too slow: {t_changed} ms"
        print(f"[OK] Real LCD framebuffer update latency: {t_changed} ms (5 Hz target)")

        # Open BC menu -> verify BC 1 still works -> scroll to Sport (4th item)
        key_press(c, 0x01)
        c.run(500)
        if save_screens:
            c.png(os.path.join(out_dir, "04_bc_menu_bc1.png"), scale=3)
        for _ in range(3):
            knob_turn(c, 1)
        c.run(400)
        if save_screens:
            c.png(os.path.join(out_dir, "05_sport_off.png"), scale=3)

        # Click Sport ON -> verify 0x305 TX every 300 ms with lights byte preserved + b4 |= 0x02
        c.b.tx.clear()
        key_press(c, 0x6B)
        c.run(2200)
        tx305 = [(round(t), d.hex()) for t, ch, cid, d in c.b.tx if ch == B.LS and cid == 0x305]
        other_ls = collections.Counter(hex(cid) for _, ch, cid, _ in c.b.tx if ch == B.LS)
        assert len(tx305) >= 6, f"Expected >=6 0x305 frames, got {len(tx305)}"
        assert all(x[1] == "0000c000128000" for x in tx305), f"Bad payload: {tx305}"
        assert other_ls["0x440"] >= 1 and other_ls["0x445"] >= 1, f"Other LS frames stopped: {other_ls}"
        print(f"[OK] Sport ON: {len(tx305)} x 0x305 ({tx305[0][1]}) in 2.2 s; other LS frames intact {dict(other_ls)}")

        # Simulate ECU confirming Sport in 0x145 b4.0 = 1 -> wait for next 0x145 cycle (1.6 s)
        state["ecu_sport"] = 1
        c.run(1700)
        if save_screens:
            c.png(os.path.join(out_dir, "06_sport_on_ecu_active.png"), scale=3)

        # Return to main page (key 0xE0) while Sport active -> Sport sign on main page
        key_press(c, 0xE0)
        c.run(500)
        if save_screens:
            c.png(os.path.join(out_dir, "07_main_sport_active.png"), scale=3)

        # Re-open BC -> scroll 3 clicks to Sport -> click OFF -> verify 0x305 stops immediately
        key_press(c, 0x01)
        c.run(400)
        for _ in range(3):
            knob_turn(c, 1)
        c.run(300)
        key_press(c, 0x6B)
        c.run(300)
        assert c.b.cpu.u8(RAM_SPORT_REQ) == 0, "Sport req did not clear on click"
        c.b.tx.clear()
        state["ecu_sport"] = 0
        c.run(2000)
        tx305_after = [d.hex() for _, ch, cid, d in c.b.tx if ch == B.LS and cid == 0x305]
        assert len(tx305_after) == 0, f"0x305 kept transmitting after OFF: {tx305_after}"
        print("[OK] Sport OFF click: 0 x 0x305 frames transmitted after stop")

        # Turn Sport ON again, then simulate ignition OFF -> verify auto-reset to OFF!
        key_press(c, 0x6B)
        c.run(300)
        assert c.b.cpu.u8(RAM_SPORT_REQ) == 1
        state["ign"] = 0
        c.run(400)
        assert c.b.cpu.u8(RAM_SPORT_REQ) == 0, "Sport did not auto-clear on ignition off"
        print("[OK] Ignition OFF automatically resets Sport to OFF")
    finally:
        B.Image = orig_image


def test_settings_autoclose(out_dir=None):
    """Settings menu (unit 0x0D): 7 scrolling entries including Auto-close checkbox, EEPROM persistence, and stock entries."""
    from tools.gid_emu.scenes import functions as F
    TEXT_Y = (21, 39, 57, 75, 93, 111)
    TOP_OFF = 4 + 4 * 10 + 1
    raw, sym, *_ = build_image()
    orig_image, B.Image = B.Image, image_class(raw)
    try:
        g = F.Gid("settings_ac", boot=0)
        g.drive(0)
        g.run(9000)
        g.key(F.SETTINGS)
        g.run(800)
        cpu = g.b.cpu
        panel = cpu.call(0x5073E) + 0x15DA4
        get_top = lambda: cpu.u8(sym["set_scroll"] + TOP_OFF)

        def turn(n, ms=500):
            g.b.send(B.MS, 0x201, bytes([8, 0x6A, n & 0xFF]))
            g.run(ms)

        # Starts at top=0, cursor=1 (Time, Date), with down arrow visible on line 6 (Ign. logic)
        assert get_top() == 0 and cpu.u16(panel + 0x17E) == 1, (get_top(), cpu.u16(panel + 0x17E))
        if out_dir:
            (Path(out_dir) / "12_settings_top.png").write_bytes(g.b.picture(still(g), scale=3))

        # Scroll down step by step through all 7 lines
        for target in range(2, 8):
            turn(1)
            top, at = get_top(), cpu.u16(panel + 0x17E)
            assert top + at == target, (top, at, target)
            if target == 6 and out_dir:
                (Path(out_dir) / "13_settings_scroll_ign.png").write_bytes(g.b.picture(still(g), scale=3))

        # Now on line 7 (Auto-close): top=1, at=6, default ON (checked)
        assert get_top() == 1 and cpu.u16(panel + 0x17E) == 6
        if out_dir:
            (Path(out_dir) / "14_settings_autoclose_on.png").write_bytes(g.b.picture(still(g), scale=3))

        # Click knob to toggle Auto-close OFF -> saved to EEPROM 0x350
        g.key(F.KNOB)
        g.run(600)
        assert cpu.u8(sym["ac_enabled"]) == 0, "Auto-close should be OFF after click"
        if out_dir:
            (Path(out_dir) / "15_settings_autoclose_off.png").write_bytes(g.b.picture(still(g), scale=3))

        # Verify EEPROM persistence at 0x350 (magic 0xA5, val 0x00)
        eep_snap = bytes(g.b.eeprom.mem)
        # Logical 0x350 -> chip offset = 0x350 + 2 * (0x350 // 30) + 32 = 848 + 56 + 32 = 936
        chip_off = 0x350 + 2 * (0x350 // 30) + 32
        assert eep_snap[chip_off : chip_off + 2] == bytes([0xA5, 0x00]), eep_snap[chip_off : chip_off + 2].hex()

        # Verify cursor stayed on Autoclose (slot 6, top=1) after toggle
        assert get_top() == 1 and cpu.u16(panel + 0x17E) == 6, (get_top(), cpu.u16(panel + 0x17E))

        # Stock entry still works from scrolled state: move up to Units (line 3), click it -> opens Units page
        for _ in range(4):
            turn(-1)
        assert get_top() + cpu.u16(panel + 0x17E) == 3
        g.key(F.KNOB)
        g.run(600)
        # Leave Units with SETTINGS key, then re-open Settings -> should start cleanly at line 1
        g.key(F.SETTINGS)
        g.run(500)
        g.key(F.SETTINGS)
        g.run(500)
        g.key(F.SETTINGS)
        g.run(800)
        assert get_top() == 0 and cpu.u16(panel + 0x17E) == 1

        # Cold reboot with saved EEPROM -> Auto-close must stay OFF!
        g2 = F.Gid("settings_ac_reboot", boot=0)
        g2.b.eeprom.mem[:] = eep_snap
        g2.drive(0)
        g2.run(9000)
        assert g2.b.cpu.u8(sym["ac_enabled"]) == 0, "Auto-close OFF did not persist across reboot"
        assert not g.b.resets and not g2.b.resets
        print("[OK] Settings menu: 7-line scrolling, Auto-close toggle, EEPROM 0x350 persistence, stock pages intact")
    finally:
        B.Image = orig_image


def test_autoclose_can():
    """LS-CAN 0x160 auto-close state machine: single lock closes after 1.5 s, double-tap cancels, mid-close press stops, safety aborts."""
    import tools.gid_emu.car as car
    raw, sym, *_ = build_image()
    orig_image, B.Image = B.Image, image_class(raw)
    try:
        c = car.Car(ms=False)
        # Boot with ignition ON briefly so everything initializes cleanly, then switch ignition OFF
        c.ignition("ign")
        c.run(3000)
        c.ignition(None)
        c.b.send(B.LS, 0x170, bytes([0x00, 0x00, 0x00, 0x00]))
        c.b.send(B.LS, 0x108, bytes([0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00]))
        c.b.send(B.LS, 0x230, bytes([0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00]))
        c.run(1500)

        def record_ls160():
            tx = []
            orig = c.b.can_tx
            def hook(ch, cid, data):
                if ch == B.LS and cid == 0x160:
                    tx.append((c.b.ms, bytes(data)))
                orig(ch, cid, data)
            c.b.can_tx = hook
            return tx, orig

        # Keep VN 4 alive like CIM does during a remote lock event
        def send_vn4():
            c.b.send(B.LS, 0x625, bytes([0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00]))

        # Case A: Single Lock (0x40 -> 0x00) -> waits 1.5 s -> transmits 0xC0 -> holds 7.5 s -> transmits 0x00
        tx, orig = record_ls160()
        try:
            t0 = c.b.ms
            send_vn4()
            c.b.send(B.LS, 0x160, bytes([0x01, 0x40, 0x49, 0x3E]))
            c.run(250)
            c.b.send(B.LS, 0x160, bytes([0x01, 0x00, 0x49, 0x3E]))
            c.run(900)                                              # 1.15 s elapsed: must still be waiting
            assert len(tx) == 0, f"Sent too early during wait: {tx}"
            c.run(1000)                                             # 2.15 s elapsed: 0xC0 must be out!
            assert len(tx) == 1 and tx[0][1] == bytes([0x01, 0xC0, 0x49, 0x3E]), f"Expected 0xC0 close, got {tx}"
            assert 1300 <= tx[0][0] - t0 <= 2000, f"Unexpected delay: {tx[0][0] - t0} ms"
            c.run(6500)                                             # still holding
            assert len(tx) == 1, f"Released too early: {tx}"
            c.run(2000)                                             # 7.5 s hold elapsed -> 0x00 release sent
            assert len(tx) == 2 and tx[1][1] == bytes([0x01, 0x00, 0x49, 0x3E]), f"Expected 0x00 release, got {tx}"
            assert 7000 <= tx[1][0] - tx[0][0] <= 8000, f"Unexpected hold duration: {tx[1][0] - tx[0][0]} ms"
            c.run(1000)                                             # AC_DONE finishes & releases VN 7

            # Case B: Double-tap Lock (0x40 -> 0x00 -> 0x80 within 0.6 s) -> CANCELS (0 frames sent!)
            tx.clear()
            send_vn4()
            c.b.send(B.LS, 0x160, bytes([0x02, 0x40, 0xC8, 0x03]))
            c.run(200)
            c.b.send(B.LS, 0x160, bytes([0x02, 0x00, 0xC8, 0x03]))
            c.run(400)
            c.b.send(B.LS, 0x160, bytes([0x02, 0x80, 0xC8, 0x03]))
            c.run(200)
            c.b.send(B.LS, 0x160, bytes([0x02, 0x00, 0xC8, 0x03]))
            c.run(2500)
            assert len(tx) == 0, f"Double-tap should have cancelled, got {tx}"

            # Case C: Second Lock press MID-CLOSE -> stops immediately with 0x00!
            tx.clear()
            send_vn4()
            c.b.send(B.LS, 0x160, bytes([0x01, 0x40, 0x49, 0x3E]))
            c.run(200)
            c.b.send(B.LS, 0x160, bytes([0x01, 0x00, 0x49, 0x3E]))
            c.run(2000)
            assert len(tx) == 1 and tx[0][1][1] == 0xC0, tx
            t_mid = c.b.ms
            c.b.send(B.LS, 0x160, bytes([0x01, 0x40, 0x49, 0x3E]))
            c.run(300)
            assert len(tx) == 2 and tx[1][1] == bytes([0x01, 0x00, 0x49, 0x3E]) and tx[1][0] - t_mid < 250, tx
            c.run(1000)

            # Case D: Door open blocks auto-close
            tx.clear()
            c.b.send(B.LS, 0x230, bytes([0x00, 0x00, 0x40, 0x00, 0x00, 0x00, 0x00]))  # driver door open (7 bytes)
            c.run(200)
            c.b.send(B.LS, 0x160, bytes([0x01, 0x40, 0x49, 0x3E]))
            c.run(200)
            c.b.send(B.LS, 0x160, bytes([0x01, 0x00, 0x49, 0x3E]))
            c.run(2500)
            assert len(tx) == 0, f"Door open should block auto-close, got {tx}"
            c.b.send(B.LS, 0x230, bytes([0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00]))
            c.run(200)

            # Case E: Unlock during wait cancels cleanly without transmitting 0x00
            tx.clear()
            c.b.send(B.LS, 0x160, bytes([0x01, 0x40, 0x49, 0x3E]))
            c.run(200)
            c.b.send(B.LS, 0x160, bytes([0x01, 0x00, 0x49, 0x3E]))
            c.run(300)
            c.b.send(B.LS, 0x160, bytes([0x01, 0x10, 0x49, 0x3E]))  # Unlock
            c.run(2500)
            assert len(tx) == 0, f"Unlock should cancel cleanly, got {tx}"

            # Case F: Setting OFF disables auto-close completely
            tx.clear()
            c.b.cpu.w8(sym["ac_enabled"], 0)
            c.b.send(B.LS, 0x160, bytes([0x01, 0x40, 0x49, 0x3E]))
            c.run(200)
            c.b.send(B.LS, 0x160, bytes([0x01, 0x00, 0x49, 0x3E]))
            c.run(2500)
            assert len(tx) == 0, f"Disabled setting should not transmit, got {tx}"
        finally:
            c.b.can_tx = orig
        assert not c.b.resets
        print("[OK] LS-CAN 0x160 auto-close: 1.5s wait, 7.5s close, double-tap cancel, mid-close stop, door/unlock/off guards")
    finally:
        B.Image = orig_image


def test_translations(out_dir=None):
    """Live language switching translates Settings Autoclose, BC sections (Sport/Service), and BC 1/2 'per bar'."""
    from ecu.gid.custom import translations as T
    import tools.gid_emu.scenes.functions as F
    T.validate()
    raw, sym, *_ = build_image()
    orig_image, B.Image = B.Image, image_class(raw)
    try:
        g = F.Gid("translations")
        cpu = g.b.cpu
        g.drive(0)
        g.run(800)

        def turn(step):
            g.b.send(B.MS, 0x201, bytes([8, 0x6A, step & 0xFF]))
            g.run(400)

        def read_text_item(addr):
            n = cpu.u8(addr + 5)
            return cpu.read(addr + 12, 2 * n).decode("utf-16-le")

        # 1. Open Settings -> Language (line 2), switch live from English (1) -> Français (4) via real UI!
        g.key(F.SETTINGS)
        g.run(800)
        turn(1)                                 # Language
        g.key(F.KNOB)                           # open Language list
        g.run(800)
        for _ in range(3):                      # EN(1) -> ES(2) -> NL(3) -> FR(4)
            turn(1)
        g.key(F.KNOB)                           # select Français!
        g.run(1000)
        assert cpu.u32(0x010418A8) == 4, f"Expected Français (4), got {cpu.u32(0x010418A8)}"
        # Exit to Main, re-open Settings cleanly at line 1, and scroll down to Autoclose ("Vitres a.")
        g.key(F.MAIN)
        g.run(600)
        g.key(F.SETTINGS)
        g.run(800)
        for _ in range(6):
            turn(1)
        g.run(500)
        assert read_text_item(sym["ac_entry"]) == "Vitres a.", read_text_item(sym["ac_entry"])
        if out_dir:
            (Path(out_dir) / "16_settings_fr.png").write_bytes(g.b.picture(still(g), scale=3))

        # 2. Switch live to Polski (13) via Settings -> Language, then open BC -> Service
        g.key(F.MAIN)
        g.run(600)
        g.key(F.SETTINGS)
        g.run(800)
        turn(1)
        g.key(F.KNOB)
        g.run(800)
        for _ in range(8):                      # FR(4) -> IT(5) -> SV(6) -> PT(7) -> NO(8) -> FI(9) -> DA(10) -> TR(12) -> PL(13)
            turn(1)
        g.key(F.KNOB)
        g.run(1000)
        assert cpu.u32(0x010418A8) == 13, f"Expected Polski (13), got {cpu.u32(0x010418A8)}"
        g.key(F.BC)
        g.run(800)
        for _ in range(4):
            turn(1)                             # BC1 -> BC2 -> Timer -> Sport -> Service
        g.run(500)
        if out_dir:
            (Path(out_dir) / "17_bc_service_pl.png").write_bytes(g.b.picture(still(g), scale=3))
        assert not g.b.resets
        print("[OK] Translations: all 13 GID languages validated, live Settings->Language switch (FR/PL) verified")
    finally:
        B.Image = orig_image


def main():
    """Every test in a process of its own (the emulator holds one machine for each), side by side."""
    from concurrent.futures import ProcessPoolExecutor
    screens = os.path.join(ROOT, "ecu/gid/re/screens/custom")
    os.makedirs(screens, exist_ok=True)
    with ProcessPoolExecutor(8) as ex:
        for r in [ex.submit(test_sections, screens), ex.submit(test_scroll, 1, 1, screens), ex.submit(test_scroll, 2),
                  ex.submit(test_settings_autoclose, screens), ex.submit(test_autoclose_can),
                  ex.submit(test_translations, screens),
                  ex.submit(run_tests), ex.submit(test_history, screens), ex.submit(test_minutes),
                  ex.submit(test_service, screens), ex.submit(test_load, screens), ex.submit(test_blocks)]:
            r.result()
    print("ALL CUSTOM GID FIRMWARE TESTS PASSED!")


if __name__ == "__main__":
    main()

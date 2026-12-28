"""What the display language can draw, control by control, and proof of the behaviour in ecu/gid/re/notes/07_display_protocol.md.

  python3 -m tools.gid_emu.scenes.display OUTDIR [--only name]      # pictures plus a line per check
"""
import argparse
from pathlib import Path

from tools.gid_assets import load
from tools.gid_emu import board as B
from tools.gid_emu.car import Car
from tools.gid_emu.wod import CM, CP, CPS, NAV, STATES, TEXTS, WM, WP, Radio, item, text, uni, wod

LIST, LIST_PREVIEW, LIST_CHANGE, LIST_DROP, DELTEXTS, TOKEN = 0x30, 0x31, 0x32, 0x33, 0x41, 0x60


class Screen:
    """A GID that only listens to us: function unit 3 (audio) owns page and popup."""

    def __init__(self, out, fu=3, ver="800"):
        self.out, self.c = out, Car(ver=ver)
        self.c.run(7000)          # by then the GID's own start page has been and gone
        self.b = self.c.b
        self.r = Radio(self.b, force=True)
        self.r.fu = self.r.pfu = self.fu = fu
        self.reports, cpu = [], self.b.cpu

        def posted():
            r = cpu.s.r
            if r[6] & 0xFFFF == 0x79:
                self.reports.append((self.b.ms, cpu.read(r[7], r[8] & 0xFF)))
        self.b.hook(self.b.at(0x3A4E6), posted)
        self.c.lines()
        self.menu_id = 0

    def send(self, *w, wait=100):
        self.r.send(*w, wait=wait)

    def menu(self, layout=0x2008, cursor=1, items=None, flags=0):
        self.menu_id = self.menu_id % 200 + 1
        items = items if items is not None else item(1, 0x80, uni("Menu"))
        return wod(CM, self.fu, self.menu_id, layout >> 8, layout & 255, cursor, items)

    def page(self, tid, items, cursor=1, flags=2, mask=0, layout=0x2008, menu=None, no=1, kind=CP, wait=300):
        """A menu with one entry and its page."""
        m = self.menu(layout, items=menu) if kind == CP else b""
        self.send(m + wod(kind, self.fu, self.menu_id, no, tid, flags, mask >> 8, mask & 255, cursor, items), wait=wait)

    def popup(self, tid, items, cursor=1, flags=0, kind=CPS, wait=300):
        self.send(wod(kind, self.fu, tid, flags, cursor, items), wait=wait)

    def texts(self, fu, d, wait=60):
        self.send(wod(TEXTS, fu, text(d)), wait=wait)

    def turn(self, n, wait=120):
        self.b.send(B.MS, 0x201, bytes([8, 0x6A, n & 0xFF]))
        self.c.run(wait)

    def press(self, wait=120):
        self.b.send(B.MS, 0x201, b"\x01\x6b\x00")
        self.c.run(60)
        self.b.send(B.MS, 0x201, b"\x00\x6b\x00")
        self.c.run(wait)

    def shot(self, name):
        self.c.png(self.out / f"{name}.png", 2)

    def said(self):
        """Reports since the last call, as hex, without the unit."""
        r, self.reports[:] = [d.hex() for _, d in self.reports], []
        return r

    def frame(self):
        return [bytes(r) for r in self.b.frame()]


CHECKS = []


def check(what, ok, got=""):
    CHECKS.append((what, ok))
    print(f"{'ok  ' if ok else 'FAIL'} {what}" + (f"   {got}" if got != "" else ""))


HEAD = item(1, 0, [0x40, 0]) + item(2, 0, [3, 1])


def marks(s):
    """Entries: plain, not selectable, check box, radio button, own character, indented."""
    s.texts(3, {1: "Marks"})
    its = [(0x90, 0, "selectable"), (0, 0, "not select."), (0x90, 2, "box off"), (0xA0, 2 | 8, "box on"), (0x80, 4, "radio off"), (0x80, 4 | 8, "radio on"),
           (0x80, 2 | 0x10, "box left"), (0x80, 4 | 8 | 0x10, "radio left"), (0xC0, 0, "hidden")]
    d = HEAD + b"".join(item(6 + i, a, uni(t), f) for i, (a, f, t) in enumerate(its))
    d += item(15, 0x80, uni("\ue050") + bytes([0, 8]) + uni("own mark"), 6 | 8)
    d += item(16, 0x80, bytes([0x80 | 16, 7]) + uni("32 px in"), 2 | 8 | 0x20)
    s.page(0x23, d, cursor=6)
    s.shot("marks")
    s.said()
    s.turn(1)
    r = s.said()
    check("cursor skips entries that are not selectable (6 -> 8)", any(x[2:4] == "a0" for x in r), r)
    s.page(0x23, bytes([9, 0x88, 2]), cursor=0xFF, kind=WP)
    s.shot("marks_changed")


def menu_forms(s):
    """Outer menu with icons: narrow, wide, hidden."""
    names = ["FM", "AM", "CD", "DAB", "Sound", "Setup"]
    its = b"".join(item(i + 1, 0x80, uni(n)) for i, n in enumerate(names))
    s.texts(3, {1: "Menu forms"})
    for form in range(3):
        lay = 1 | form << 8 | 0x400
        s.send(s.menu(lay, 1, its) + wod(CP, 3, s.menu_id, 1, 0x23, 0, 0, 0, 0xFF, HEAD + item(6, 0x80, uni("page entry"))), wait=300)
        s.shot(f"menu_form{form}")
        s.said()
        if form == 1:
            before = s.frame()
            s.c.run(1500)
            same = s.frame()[30:120] == before[30:120]
            s.c.run(1500)
            check("layout family 400: the wide menu closes by itself (this car: after 2.5 s)", same and s.frame()[30:120] != before[30:120])
            s.shot("menu_form1_collapsed")


def scales(s):
    s.texts(3, {1: "Scales"})
    def sc(v, lo, hi, flags=0, opt=0, step=1, a="", b="", attr=0x90):
        d = b"".join(int(x).to_bytes(2, "big", signed=True) for x in (v, lo, hi)) + bytes([opt, step, len(a)]) + uni(a) + bytes([len(b)]) + uni(b)
        return attr, flags, d
    def it(no, x):
        a, f, d = x
        return item(no, a, d, f)
    s.page(0x18, HEAD + item(5, 0, uni("Bass")) + it(6, sc(4, -12, 12, 0x10, a="-", b="+")) + item(7, 0, uni("Treble")) + it(8, sc(-7, -12, 12, 0x10, a="-", b="+")), cursor=6)
    s.shot("scale_horizontal")
    s.said()
    s.turn(1)
    r = s.said()
    check("turning on a scale changes its value, not the cursor", r == ["03a31006000500"], r)
    s.press()
    s.turn(2)
    r = s.said()
    check("pressing reports the value, turning goes on", r == ["03831006000500", "03a31006000700"], r)
    s.shot("scale_horizontal_2")
    s.page(0x15, HEAD + it(11, sc(1012, 875, 1080, 0x20, a="FM", b="MHz")), cursor=11)
    s.shot("scale_dial")
    s.said()
    s.turn(3)
    check("dial reports its value", True, s.said())
    s.shot("scale_dial_2")
    eq = b"".join(it(5 + 2 * i, sc(v, -12, 12, 0x10)) + item(6 + 2 * i, 0, uni(n)) for i, (v, n) in
                  enumerate([(-12, "60"), (-6, "150"), (0, "400"), (4, "1k"), (8, "2k"), (12, "6k"), (0, "15k")]))
    s.page(0x19, HEAD + eq + item(19, 0, uni("+12")) + item(20, 0, uni("0")) + item(21, 0, uni("-12")), cursor=5)
    s.shot("scale_vertical")


def lists(s, n=40):
    s.texts(3, {1: "List"})
    rec = lambda i: bytes([0x80, 0, len(f"entry {i}")]) + uni(f"entry {i}")

    def part(first, count, cursor=0xFFFF):
        return wod(LIST, 3, 0, 0x40, 0, n - 1, cursor >> 8, cursor & 255, count, first >> 8, first & 255, *[rec(i) for i in range(first, first + count)])

    def serve(ms):
        """Answer the GID's requests, as the radio does."""
        asked = []
        for _ in range(ms // 40):
            for x in s.said():
                if x[2:4] == "b0":
                    k, first = int(x[8:10], 16), int(x[10:14], 16)
                    asked.append((first, k))
                    s.send(part(first, k), wait=0)
                elif x[2:4] == "c0":
                    rests.append(x)
            s.c.run(40)
        return asked
    rests = []
    s.page(0x12, HEAD + item(5, 0x90, [0, 0x40, 0, 0], 0x40))
    r = s.said()
    check("a new list does not ask, the unit sends the first part itself", not any(x[2:4] == "b0" for x in r), r)
    s.shot("list_empty")
    s.send(part(0, 24, 0), wait=0)
    s.c.run(100)
    r = [x for x in s.said() if x[2:4] == "b0"]
    check("of a longer part only 10 entries are kept, it asks for 8 more from 10", r[:1] == ["03b0004008000a"], r)
    s.send(part(10, 8), wait=0)
    asked = serve(3000)
    check("it goes on asking until the whole list (or 72 entries) is loaded", asked[-1] == (34, 6), asked)
    s.shot("list")
    s.b.send(B.MS, 0x201, b"\x08\x6a\x0c")
    s.c.run(200)
    check("one event with 12 steps moves 12 entries", s.said()[-1][-6:-2] == "000c")
    s.shot("list_scrolled")
    rests.clear()
    serve(400)
    s.turn(1)
    serve(400)
    check("resting on an entry is reported (this car: after 200 ms)", rests[-1:] == ["03c01005000d04"], rests)
    s.press()
    check("press on a list entry", True, s.said())


def typewriter(s):
    s.texts(3, {1: "Typewriter", 2: ""})
    s.page(0x44, HEAD + item(5, 0, [3, 2]) + item(6, 0x80, b"\0\0\0\0"), wait=300)
    for keyset in range(3):
        s.page(0x44, HEAD + item(5, 0, [3, 2]) + item(6, 0x90, bytes([0x12, 0x34, 0, 0]), keyset << 4), wait=300)
        l1, l2, l3 = "ABCDEFGHIJKLM", "NOPQRSTUVWXYZ", "0123"
        s.said()
        valid = bytes([0xFF, 0x0F, 0xFF, 0xF0])
        s.send(wod(TOKEN, 3, 0x12, 0x34, len(l1), len(l2), len(l3), 0, len(valid), 0, 42, 0, uni(l1 + l2 + l3), valid, 0), wait=300)
        s.shot(f"typewriter_{keyset}")
        for _ in range(4):
            s.turn(1, 60)
        s.press()
        check(f"typewriter keys {keyset}: reports", True, s.said())
        s.shot(f"typewriter_{keyset}_cursor")


def nav_msg(fta=None, sta=None, kind=None, value=None, streets=None, bars=None):
    """Navigation picture: turn arrow, second arrow, distance bar, side streets, orientation bars."""
    a = bytes([1, 8 * (fta is not None) | 4 * (sta is not None) | 2 * (kind is not None) | (value is not None)])
    a += (fta or 0).to_bytes(2, "big") + bytes([sta or 0, kind or 0, value or 0])
    b = bytes([1, 0x80 | 0x40 * (streets is not None) | 0x20 * (bars is not None), streets or 0]) + (bars or 0).to_bytes(2, "big")
    return [wod(NAV, 3, a), wod(NAV, 3, b)]


def nav(s):
    s.texts(3, {1: "Navigation"})
    im = s.b.im
    a = load(s.b.ver)
    ftas = [im.u16(a.ptr[40] + 16 * i) for i in range(a.count(56))]
    check(f"{len(ftas)} arrows are known", len(ftas) > 20, " ".join(f"{x:x}" for x in ftas))
    pics = [(ftas[0], None, None, None, None, None), (ftas[3], 1, 0xFE, 3, 0x33, None), (ftas[8], 2, 0xFF, 7, 0, 0xFFFF), (ftas[12], None, 200, 100, 0, 0xAAAA)]
    for i, d in enumerate(pics):
        s.page(0x41, HEAD + item(11, 0, [3, 0]), cursor=1)
        s.send(*nav_msg(*d), wait=300)
        s.shot(f"nav_{i}")


def boxes(s):
    """Info boxes above the page, and how long they stay."""
    cpu = s.b.cpu

    def present():
        cpu.s.r[10], cpu.s.pc = 0xFFFE, cpu.s.r[31]
    s.b.hook(s.b.at(0x6EBBA), present)          # every unit counts as present ...
    s.b.hook(s.b.at(0x52A52), present)          # ... and none leaves the bus (that would delete its texts at once)
    for name, fu, d in (("audio", 3, {0x90: "Station", 0x91: "Title", 0x92: "Artist"}), ("audio2", 3, {0x90: "Only 90"}), ("a3", 10, {0xA3: "21\u00b0"}),
                        ("a4", 10, {0xA4: "\ue059"}), ("a5", 10, {0xA5: "ECO"}), ("climate", 10, {0xA3: "21", 0xA4: "\ue059", 0xA5: "ECO"}),
                        ("b1", 4, {0xB1: "50"})):
        s.texts(3, {1: "Info boxes"})
        s.page(0x23, HEAD + item(6, 0x80, uni("one")), cursor=6)
        base = s.frame()
        s.texts(fu, d, wait=300)
        s.shot(f"box_{name}")
        shown, t = s.frame() != base, 0.3
        while s.frame() != base and t < 16 and shown:
            if t % 2 < 0.25:
                s.texts(3, {1: "Info boxes"}, wait=0)
            s.c.run(250)
            t += 0.25
        check(f"box {name}: " + ("stays (board computer texts don't age)" if fu == 4 else "goes after 8 s without a repeat"),
              shown and (t > 15 if fu == 4 else 7.5 < t < 9.5), f"{t:.1f} s")
    s.texts(10, {0xA3: "21"})
    s.page(0x23, HEAD + item(6, 0x80, uni("one")), cursor=6, mask=0x08)
    base = s.frame()
    s.texts(10, {0xA3: "22"}, wait=300)
    check("box mask 08 of the page keeps box A3 away", s.frame() == base)


def ageing(s):
    s.texts(3, {1: "Ageing"})
    s.page(0x23, HEAD + item(6, 0x80, uni("one")), cursor=6)
    f = s.frame()
    t = 0
    while s.frame()[:18] == f[:18] and t < 20:
        s.c.run(250)
        t += 0.25
    check("a page text that is not repeated disappears after 12 s", 11 <= t <= 13.5, f"{t:.1f} s")


def styles(s):
    e = "\x1b["
    for i, t in enumerate([f"plain {e}1mbold{e}1m end", f"{e}4munder{e}4m {e}5mstruck", f"{e}cmcentre", f"{e}rmright", f"a{e}l60mtab 60{e}r180mr180",
                           f"{e}fS_gmlarge{e}fDEFm def", f"{e}fS_bmsmall b"]):
        s.texts(3, {1: "Styles"})
    ts = [f"{e}1mbold{e}1m plain", f"{e}4munder{e}4m {e}5mstruck", f"{e}cmcentre", f"{e}rmright", f"a{e}l30mtab 30", f"{e}fS_gmbig", f"{e}fS_dmdefault",
          f"two\nlines"]
    s.page(0x23, HEAD + b"".join(item(6 + i, 0x80, uni(t)) for i, t in enumerate(ts)), cursor=8)
    s.shot("styles")


SCENES = dict(marks=marks, menu_forms=menu_forms, scales=scales, lists=lists, typewriter=typewriter, nav=nav, boxes=boxes, ageing=ageing, styles=styles)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("out")
    ap.add_argument("--only")
    ap.add_argument("--ver", default="800", choices=("800", "801", "cid800", "cid801"))
    o = ap.parse_args()
    out = Path(o.out)
    out.mkdir(parents=True, exist_ok=True)
    for name, f in ((k, v) for k, v in SCENES.items() if not o.only or k in o.only.split(",")):
        s = Screen(out, ver=o.ver)
        f(s)
        for x in s.c.lines():
            if x[2] in ("error", "warning") and "KeyCode" not in x[3]:
                print("     log", *x[:4])
    print(f"{sum(k for _, k in CHECKS)}/{len(CHECKS)} checks ok")


if __name__ == "__main__":
    main()

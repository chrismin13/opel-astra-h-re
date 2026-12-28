"""Speak the radio's display language to the emulated GID ("WOD" messages, ecu/gid/re/notes/07_display_protocol.md).

  python3 -m tools.gid_emu.wod OUTDIR            # draw all page, popup and menu layouts with numbered controls
"""
import argparse
from pathlib import Path

from tools.gid_emu import board as B

CDO = {"800": (0x3DA2A, 0x3DA36)}         # who owns page and popup; board.at() finds the other versions
CM, WM, CP, WP, CPS, WPS, NAV, TEXTS, STATES = 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x20, 0x40, 0x50


def wod(kind, fu, *data):
    """One message: kind, length of the rest (16 bit), function unit, data."""
    d = bytes([fu]) + b"".join(bytes([x]) if isinstance(x, int) else bytes(x) for x in data)
    return bytes([kind]) + len(d).to_bytes(2, "big") + d


def uni(s):
    return s.encode("utf-16-be")


def text(ids):
    """{type: text} for a TEXTS message."""
    return b"".join(bytes([t, len(s)]) + uni(s) for t, s in ids.items())


def item(no, attr, data=b"", x=0):
    """Data for one control: number, attributes, flags, length in 16-bit units, data."""
    data = bytes(data)
    return bytes([no, attr, x, (len(data) + 1) // 2]) + data


class Radio:
    """Plays the radio on 0x6C1. force=True lets every function unit draw, whatever the priority table says."""

    def __init__(self, board, force=False, cid=0x6C1, ecu=0x41):
        self.b, self.cid, self.ecu = board, cid, ecu
        self.fu = self.pfu = 1
        if force:
            c = board.cpu
            for a, k in zip(map(board.at, CDO["800"]), ("fu", "pfu")):
                def ret(k=k):
                    c.s.r[10], c.s.pc = getattr(self, k), c.s.r[31]
                board.hook(a, ret)

    def awake(self):
        """Network management and the radio's 'I am active' status, so the GID takes the unit as present."""
        self.b.send(B.MS, 0x501, bytes([0x46, 0x01, 0x42, 0x16, 0x81, 0x01, 0x02, 0x00]))

    def send(self, *wods, wait=60):
        """ISO-TP. Several WOD messages may share one transfer, as the radio does with CM + CP."""
        d = b"".join(wods)
        b = self.b
        if len(d) < 8:
            b.send(B.MS, self.cid, bytes([len(d)]) + d + bytes(7 - len(d)))
        else:
            for _ in range(8):                      # like a real sender: go on only after the GID's flow control, else start again
                n0 = len(b.tx)
                b.send(B.MS, self.cid, bytes([0x10 | len(d) >> 8, len(d) & 0xFF]) + d[:6])
                for _ in range(50):
                    b.run_ms(2)
                    if any(i == self.cid - 0x400 and x[0] == 0x30 for _, _, i, x in b.tx[n0:]):
                        break
                else:
                    continue
                break
            else:
                raise RuntimeError("no flow control from the GID")
            for n, i in enumerate(range(6, len(d), 7)):
                b.send(B.MS, self.cid, bytes([0x20 | (n + 1) & 15]) + d[i:i + 7].ljust(7, b"\0"))
                b.run_ms(1.5)
        b.run_ms(wait)


# ---- decoding ---------------------------------------------------------------------------------------------------
KINDS = {0x10: "CM", 0x11: "WM", 0x12: "CP", 0x13: "WP", 0x14: "CPS", 0x15: "WPS", 0x20: "NAV", 0xA0: "NAV*", 0x30: "LIST", 0x31: "LIST1",
         0x32: "LIST2", 0x33: "LIST3", 0x40: "TEXTS", 0xC0: "TEXTS*", 0x41: "DELTEXTS", 0x50: "STATES", 0x60: "TYPEWRITER", 0x70: "CONFIG"}


def isotp(frames):
    """[(t, data)] of one identifier -> [(t, payload)]"""
    out, buf, need = [], b"", 0
    for t, d in frames:
        k = d[0] >> 4
        if k == 0:
            out.append((t, d[1:1 + d[0]]))
        elif k == 1:
            need, buf, t0 = (d[0] & 15) << 8 | d[1], d[2:], t
        elif k == 2 and need:
            buf += d[1:]
            if len(buf) >= need:
                out.append((t0, buf[:need]))
                need = 0
    return out


def split(p):
    """Payload -> [(kind, function unit, data)]"""
    out = []
    while len(p) >= 4:
        n = int.from_bytes(p[1:3], "big")
        out.append((p[0], p[3], p[4:3 + n]))
        p = p[3 + n:]
    return out


def _s(b):
    s = b.decode("utf-16-be", "replace")
    return "".join(c if c.isprintable() else f"\\x{ord(c):02x}" for c in s)


def items(d):
    out = []
    while len(d) >= 3:
        n = 3 if d[1] & 8 else 4 + 2 * d[3] if len(d) > 3 else len(d)
        r = d[:n]
        body = r[4:] if not d[1] & 8 else b""
        txt = _s(body) if len(body) > 2 else body.hex(" ")
        out.append(f"#{r[0]:02x} attr {r[1]:02x} x {r[2]:02x} {txt!r}")
        d = d[n:]
    return out


def show(kind, fu, d):
    """One message as readable lines."""
    k = KINDS.get(kind, f"{kind:#x}")
    if kind in (CM, WM):
        head, rest = f"menu {d[0]:#x} layout {d[1]:02x}{d[2]:02x} cursor {d[3]}", items(d[4:])
    elif kind in (CP, WP, 0x70):
        head = f"menu {d[0]:#x} item {d[1]} template {d[2]:#x} flags {d[3]:02x} {d[4]:02x}{d[5]:02x} cursor {d[6]}"
        rest = items(d[7:])
    elif kind in (CPS, WPS):
        head, rest = f"template {d[0]:#x} flags {d[1]:02x} cursor {d[2]}", items(d[3:])
    elif kind in (TEXTS, 0xC0):
        head, rest = "", []
        while len(d) >= 2:
            rest.append(f"text {d[0]:#x} {_s(d[2:2 + 2 * d[1]])!r}")
            d = d[2 + 2 * d[1]:]
    elif kind == STATES:
        head, rest = "", []
        while len(d) >= 2:
            n = 3 if d[0] < 0x80 else 2
            rest.append(d[:n].hex(" "))
            d = d[n:]
    else:
        head, rest = d.hex(" "), []
    return f"{k} fu {fu} {head}", rest


# ---- every layout, with numbered controls -----------------------------------------------------------------------
SLOTS = [(3, t) for t in (1, 2, 3, 4, 5, 16, 17, 18)] + [(7, t) for t in (1, 2, 3, 4, 5, 48, 49, 50, 51, 52)] + \
        [(9, t) for t in (1, 2, 3, 4, 5, 6, 7, 48, 49, 50, 51, 52)]


def icon_codes(ver="800"):
    """Icons by size, so that each box gets one that fits: {(w, h): (code, sub, state)}."""
    from tools.gid_assets import load
    a, out = load(ver), {}
    for key, n in a.icon_index():
        b = a.bitmap(a.u32(a.ptr[5] + 4 * n))
        out.setdefault((b["w"], b["h"]), (key >> 16, key >> 8 & 255, key & 255))
    return out


def demo(ctrl, n, slots, icons):
    """Something visible in control n, whatever its type -> (control data, texts, states)."""
    t, lab = ctrl["type"], f"{n}"
    if t in (2, 3) and "w" not in ctrl:
        ctrl = dict(ctrl, w=16, h=16)
    if t == 2:
        fu, slot = slots.pop(0)
        return item(n, 0, [fu, slot]), (fu, slot, lab), None
    if t == 3:
        fit = [(w * h, c) for (w, h), c in icons.items() if w <= ctrl["w"] and h <= ctrl["h"]]
        code, sub, state = max(fit)[1] if fit else (0x40, 0, 1)
        return item(n, 0, [code, sub]), None, (code, sub, state)
    if t == 5:
        return item(n, 0x80, [0, 0x40, 0, 0], 0x10), None, None
    if t == 9:
        return item(n, 0x11, bytes.fromhex("00fff40c01010020303120")), None, None
    if t == 8:
        return item(n, 0x91, bytes.fromhex("036b036b04380401010020034d0048007a"), 0x20), None, None
    if t in (1, 4, 10, 12, 19, 20):
        return b"", None, None
    return item(n, 0x80, uni(lab)), None, None


def draw(c, r, kind, tid, scr, icons, fu=3):
    data, slots, texts, states = b"", list(SLOTS), {}, b""
    lists = False
    for n, ctrl in enumerate(scr["controls"], 1):
        d, t, st = demo(ctrl, n, slots, icons)
        data += d
        lists |= ctrl["type"] == 5
        if t:
            texts.setdefault(t[0], {})[t[1]] = t[2]
        if st:
            states += bytes([st[0], 7, st[2]]) if st[0] < 0x80 else bytes([st[0], st[2]])
    for f, t in texts.items():
        r.send(wod(TEXTS, f, text(t)), wait=5)
    if states:
        r.send(wod(STATES, fu, states), wait=5)
    if kind == "page":
        draw.menu = getattr(draw, "menu", 0) % 200 + 1
        r.send(wod(CM, fu, draw.menu, 0x20, 0x08, 1, item(1, 0x80, uni(f"Page {tid:02X}"))) +
               wod(CP, fu, draw.menu, 1, tid, 2, 0, 0, 1, data), wait=30)
    else:
        r.send(wod(CPS, fu, tid, 0, 1, data), wait=30)
    if lists:
        rows = [f"list row {i}" for i in range(1, 8)]
        r.send(wod(0x30, fu, 0, 0x40, 0, 12, 0, 0, len(rows), 0, 0, *[bytes([0x80, 0, len(x)]) + uni(x) for x in rows]), wait=30)
    r.b.run_ms(200)


def main():
    from tools.gid_assets import load
    from tools.gid_emu.car import Car
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("out")
    ap.add_argument("--only")
    ap.add_argument("--ver", default="800", choices=("800", "801", "cid800", "cid801"))
    ap.add_argument("-v", action="store_true")
    o = ap.parse_args()
    out = Path(o.out)
    out.mkdir(parents=True, exist_ok=True)
    c = Car(ver=o.ver)
    c.run(7000)          # by then the GID's own start page has been and gone
    c.lines()
    r = Radio(c.b, force=True)
    r.fu = r.pfu = 3
    icons = icon_codes(o.ver)
    scrs, behind = load(o.ver).screens(), False
    for name, scr in scrs.items():
        kind, tid = name.split()
        if kind not in ("page", "popup") or (o.only and o.only != f"{kind}:{tid}"):
            continue
        if kind == "popup" and not behind and o.ver.startswith("cid"):
            draw(c, r, "page", 0x46, scrs["page 0x46"], icons)      # not the see-through page FF
            behind = True
        draw(c, r, kind, int(tid, 16), scr, icons)
        c.png(out / f"{kind}_{int(tid, 16):02x}.png", 1 if o.ver.startswith("cid") else 2)
        for x in c.lines():
            if o.v or x[2] in ("error", "warning"):
                print(name, *x[:4])


if __name__ == "__main__":
    main()

"""Everything the CID (colour display) firmware draws with: texts, fonts, colour pictures for day and night, screen templates.

  python3 -m tools.cid_assets [cid800|cid801|all] [-o DIR]      # default ecu/cid/re/assets/<800|801>

Same files as tools/gid_assets.py writes for the GID, plus palettes.json. Pictures are 8 bits per dot: the number of a colour in the
fixed 256-colour palette (colour 0 is see-through); each start picture has a palette of its own.
The template database has version 0x15C; its first 67 pointers mean the same as the GID's, 19 more are only here.
"""
import argparse
import json
import struct
import zlib
from pathlib import Path

from tools import gid_assets as G
from tools.gid_fw import Image

ROOT = Path(__file__).resolve().parents[1]
FONTS = ["16", "26", "36", "36_again", "26_bold", "16_again"]
# day table, night table, name, count slot (or the count itself as text)
PICS = [(5, 72, "icons", 83), (6, 73, "nav_arrow_bold", "53"), (7, 74, "nav_arrow_thin", 57), (8, 75, "nav_side", 58), (9, 76, "nav_bars", 60),
        (10, 77, "nav_bars_round", 61), (11, 78, "nav_distance", 62)]
# screen templates: pointer slot, count slot, record size, offsets of id, controls, pictures, lines, menu pictures (each a pointer and a count)
SCREENS = {"page": (25, 48, 36, 0, 4, 0x14, 0x0C, None), "popup": (26, 49, 36, 0, 4, 0x14, 0x0C, None), "info": (27, 50, 36, 8, 0x0C, 0x1C, 0x14, None),
           "menu": (29, 52, 44, 8, 0x0C, 0x14, 0x24, 0x1C), "typewriter": (28, 51, 36, 0, 4, 0x14, 0x0C, None),
           "sub_panel": (31, 66, 36, 0, 4, 0x14, 0x0C, None)}
# one palette per kind of start picture (EEPROM 097, high nibble); 0 is also the one for everything else
PALETTES = ["normal", "opel_animation", "holden", "chevrolet", "griffin", "chevrolet_2", "opc", "vxr"]
# numbers in the list of start pictures: 0-14 the animation, 15 its last picture, then the still ones
START = {15: ("opel_text", 0), 16: ("opc", 6), 17: ("griffin", 4), 18: ("vxr", 7), 19: ("chevrolet", 3), 20: ("holden", 2), 21: ("opel", 0)}


class Assets(G.Assets):
    CTRL = {**G.CTRL, 12: ("type12", 70, 8), 13: ("menu_item_picture", 67, 0x16), 1: ("picture", 68, 8)}

    def __init__(self, ver="cid800"):
        self.im = im = Image(ver)
        self.ver, self.d, self.base = ver, im.d, im.base
        self.u16, self.u32 = im.u16, im.u32
        self.end = im.base + len(im.d)
        self.db = self.find_db()
        self.ptr = [self.u32(self.db + 4 + 4 * i) for i in range(86)]

    def find_db(self):
        for a in range(0x110000, 0x130000, 4):
            if self.u32(a) == 0x15C and all(a < self.u32(a + 4 + 4 * i) < self.end for i in range(60)):
                return a
        raise ValueError("no template database")

    def text_tables(self):
        lo = min(a for a in range(self.db - 0x4000, self.db, 4) if self._langs(a))
        return [[self.wide(self.u32(x + 4 * i)) for i in range(158)] for x in self._langs(lo)]

    def _langs(self, a):
        t = [self.u32(a + 4 * k) for k in range(14)]
        ok = all(self.base < x < self.db and x % 4 == 0 for x in t) and t[1] == t[11] and len(set(t)) == 13
        return t if ok and all(self.base < self.u32(x) < self.db for x in t) else None

    def palettes_at(self):
        """Eight palettes of 256 {red, green, blue, 0}, found by the first colours of the normal one."""
        k = struct.pack("<4I", 0xFF00FF, 0xFFFFFF, 0xFFF95C, 0xFFF721)
        return self.base + self.d.index(k)

    def palette(self, n):
        a = self.palettes_at() + 1024 * n
        return [(v & 0xFF, v >> 8 & 0xFF, v >> 16 & 0xFF) for v in (self.u32(a + 4 * i) for i in range(256))]

    def bitmap(self, a):
        w, h, bpl, bpp = (self.u16(a + 2 * i) for i in range(4))
        p = self.u32(a + 8) - self.base
        assert bpp == 8, hex(a)
        return {"addr": a, "w": w, "h": h, "bpp": bpp, "rows": [self.d[p + y * bpl:p + y * bpl + w] for y in range(h)]}

    def icon_map(self, night=False):
        return self.ptr[79] if night else self.ptr[79] - 8 * self.count(54)

    def screens(self):
        out = {}
        for kind, (slot, cnt, size, oid, oc, op, ol, om) in SCREENS.items():
            for i in range(self.count(cnt)):
                a = self.ptr[slot] + size * i
                ls = lambda o, step=2: [self.u32(a + o) + step * k for k in range(self.u16(a + o + 4))] if self.u32(a + o) else []
                s = {"addr": hex(a), "controls": [self.control(self.u16(p), self.u16(p + 2)) for p in ls(oc, 4)]}
                if oid == 8:
                    s["window"] = [self.s16(a), self.s16(a + 2), self.u16(a + 4), self.u16(a + 6)]
                for name, o in (("pictures", op), ("lines", ol), ("menu_pictures", om)):
                    if o and ls(o):
                        s[name] = [self.u16(p) for p in ls(o)]
                out[f"{kind} {self.u16(a + oid):#x}"] = s
        return out

    def start_pictures(self):
        return [self.u16(self.ptr[80] + 2 * i) for i in range(self.u8(self.ptr[81]))]

    def page_pictures(self):
        """Backgrounds a page or the menu refers to: x, y, w, h, picture number."""
        return [[self.s16(self.ptr[69] + 10 * i), *(self.u16(self.ptr[69] + 10 * i + k) for k in (2, 4, 6, 8))] for i in range(self.u8(self.ptr[82]))]

    def colours(self):
        """The colour lists the widgets ask for (slots 34-39), as red-green-blue."""
        out = {}
        for s in range(34, 40):
            n = min(x for x in self.ptr + [self.end] if x > self.ptr[s]) - self.ptr[s] >> 2
            v = [self.u32(self.ptr[s] + 4 * i) for i in range(min(n, 32))]
            out[s] = ["%02x%02x%02x" % (x & 0xFF, x >> 8 & 0xFF, x >> 16 & 0xFF) for x in v if x >> 24 == 0]
        return out


def png(rows, pal, path, clear=True):
    def chunk(t, d):
        return struct.pack(">I", len(d)) + t + d + struct.pack(">I", zlib.crc32(t + d))
    path.write_bytes(b"\x89PNG\r\n\x1a\n" + chunk(b"IHDR", struct.pack(">IIBBBBB", len(rows[0]), len(rows), 8, 3, 0, 0, 0))
                     + chunk(b"PLTE", b"".join(map(bytes, pal))) + (chunk(b"tRNS", b"\0") if clear else b"")
                     + chunk(b"IDAT", zlib.compress(b"".join(b"\0" + bytes(r) for r in rows), 9)) + chunk(b"IEND", b""))


def sheet(items, pal, path, cols=1240, back=(96, 96, 96)):
    """Pictures in rows on grey, each under its number."""
    x = y = 4
    rowh, place = 0, []
    for lab, rows in items:
        w, h = max(len(rows[0]), 4 * len(str(lab))), len(rows) + 8
        if x + w + 6 > cols:
            x, y, rowh = 4, y + rowh + 6, 0
        place.append((x, y, lab, rows))
        x, rowh = x + w + 6, max(rowh, h)
    im = [bytearray(cols) for _ in range(y + rowh + 4)]
    white = min(range(1, 256), key=lambda i: -sum(pal[i]))
    for x, y, lab, rows in place:
        for k, ch in enumerate(str(lab)):
            for r, bits in enumerate(G.DIG[ch]):
                for b in range(3):
                    if bits >> (2 - b) & 1:
                        im[y + r][x + 4 * k + b] = white
        for r, row in enumerate(rows):
            im[y + 7 + r][x:x + len(row)] = bytes(row)
    png(im, [back] + pal[1:], path, clear=False)


def export(ver, out):
    a = Assets(ver)
    (out / "fonts").mkdir(parents=True, exist_ok=True)
    t = a.text_tables()
    with open(out / "texts.tsv", "w") as f:
        f.write("id\t" + "\t".join(G.LANGS) + "\n")
        for i in range(158):
            f.write(f"{i}\t" + "\t".join(x[i].replace("\r", "").replace("\n", "\\n") for x in t) + "\n")
    info = {}
    for i, name in enumerate(FONTS):
        p = a.u32(a.ptr[33] + 4 * i)
        if name.endswith("again"):
            continue
        f = a.font(p)
        (out / "fonts" / f"cid_{name}.bdf").write_text(G.bdf(f, name).replace("-gid-", "-cid-"))
        G.sheet([("%X" % c, v["rows"]) for c, v in sorted(f["glyphs"].items()) if v["w"]], out / "fonts" / f"cid_{name}.png")
        info[name] = {"addr": hex(p), "height": f["height"], "line": f["line"], "glyphs": len(f["glyphs"])}
    pal = [a.palette(i) for i in range(8)]
    json.dump({n: ["%02x%02x%02x" % c for c in p] for n, p in zip(PALETTES, pal)}, open(out / "palettes.json", "w"), indent=0)
    (out / "pictures/start").mkdir(parents=True, exist_ok=True)
    pics, start = {}, set(a.start_pictures())
    for day, night, name, n in PICS:
        n = a.count(n) if isinstance(n, int) else int(n)
        for when, slot in (("day", day), ("night", night)):
            d = out / "pictures" / f"{name}_{when}"
            d.mkdir(parents=True, exist_ok=True)
            ls = []
            for i in range(n):
                b = a.bitmap(a.u32(a.ptr[slot] + 4 * i))
                pics.setdefault(f"{name}_{when}", []).append([hex(b["addr"]), b["w"], b["h"]])
                if when == "night" and pics[f"{name}_day"][i][0] == hex(b["addr"]):
                    continue                              # the same picture serves both
                if name == "icons" and i in start:        # full screen; the night set repeats them
                    if when == "day":
                        k = i - min(start)
                        lab, n_pal = START.get(k, (f"animation_{k:02d}", 1))
                        png(b["rows"], pal[n_pal], out / "pictures/start" / f"{k:02d}_{lab}.png", clear=False)
                    continue
                png(b["rows"], pal[0], d / f"{i:03d}.png")
                ls.append((i, b["rows"]))
            if ls:
                sheet(ls, pal[0], out / "pictures" / f"{name}_{when}.png")
    json.dump({"fonts": info, "pictures": pics}, open(out / "pictures.json", "w"), indent=0)
    j = {"screens": a.screens(), "lines": a.lines(), "page_pictures": a.page_pictures(), "colours": a.colours(), "start_animation": a.start_pictures(),
         "icons": [[hex(k), hex(v)] for k, v in a.icon_index()], "nav": a.nav()}
    json.dump(j, open(out / "templates.json", "w"), indent=1)
    return a, j


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("ver", nargs="?", default="cid800", choices=["cid800", "cid801", "all"])
    ap.add_argument("-o", "--out")
    o = ap.parse_args()
    for ver in ["cid800", "cid801"] if o.ver == "all" else [o.ver]:
        out = Path(o.out) if o.out else ROOT / "ecu/cid/re/assets" / ver[3:]
        a, j = export(ver, out)
        print(f"{ver}: database at {a.db:#x}, {len(j['screens'])} screens, {len(j['icons'])} icon codes -> {out}")


if __name__ == "__main__":
    main()

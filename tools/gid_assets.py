"""Everything the GID firmware draws with, taken out of the flash image: texts, fonts, pictures, screen templates.

  python3 -m tools.gid_assets [800|801] [-o DIR]      # default ecu/gid/re/assets/<version>

Writes texts.tsv, fonts/*.bdf + *.png, pictures/<set>/*.png (one pixel per dot) + sheet.png, templates.json.
The template database starts with its version (0x110) and a table of pointers; the readers are F_05e7ba-F_05f44e in 8.0.0.
Pictures and fonts are SEGGER emWin structures (GUI_BITMAP, GUI_FONT with proportional characters).
"""
import argparse
import json
import struct
import zlib
from pathlib import Path

from tools.gid_fw import Image

ROOT = Path(__file__).resolve().parents[1]
DB = {"800": 0xF5C6C, "801": None}
LANGS = ["de", "en", "es", "nl", "fr", "it", "sv", "pt", "no", "fi", "da", "en_2", "tr", "pl"]

FONTS = ["13", "16", "23", "36", "16_bold", "13_again"]
# picture tables: pointer slot, name, slot of the count byte (or the count itself as text)
PICS = [(5, "icons", 63), (6, "nav_arrow_bold", "54"), (7, "nav_arrow_thin", 57), (8, "nav_side", 58), (9, "nav_bars", 60),
        (10, "nav_bars_round", 61), (11, "nav_distance", 62)]
# control type -> (what it is, pointer slot, record size)
CTRL = {2: ("text", 1, 12), 3: ("icon", 2, 8), 4: ("nav_pictogram", 4, 10), 5: ("list", 12, 0x30), 6: ("menu_item", 0, 0x16),
        7: ("type7", 13, 0x14), 8: ("scale", 14, 0x44), 9: ("graphic_scale", 15, 0x2E), 10: ("typewriter", 17, 12),
        11: ("scale_item", 16, 0x16), 14: ("info_text", 18, 12), 15: ("info_icon", 19, 8), 16: ("typewriter_item", 20, 12),
        19: ("list_window", None, 12), 25: ("sub_panel", 24, 12)}
# screen templates: pointer slot, slot of the count byte, offset of the id, offset of the item pointer
SCREENS = {"page": (25, 48, 0, 4), "popup": (26, 49, 0, 4), "info": (27, 50, 8, 12), "menu": (29, 52, 8, 12), "typewriter": (28, 51, 0, 4),
           "sub_panel": (31, 66, 0, 4)}


class Assets:
    CTRL = CTRL

    def __init__(self, ver="800"):
        self.im = im = Image(ver)
        self.ver, self.d, self.base = ver, im.d, im.base
        self.u16, self.u32 = im.u16, im.u32
        self.end = im.base + len(im.d)
        self.db = DB[ver] or self.find_db()
        self.ptr = [self.u32(self.db + 4 + 4 * i) for i in range(67)]

    def u8(self, a):
        return self.d[a - self.base]

    def s16(self, a):
        v = self.u16(a)
        return v - 0x10000 if v & 0x8000 else v

    def find_db(self):
        for a in range(0xF0000, 0x100000, 4):
            if self.u32(a) == 0x110 and all(a < self.u32(a + 4 + 4 * i) < self.end for i in range(60)):
                return a
        raise ValueError("no template database")

    # ---- texts ------------------------------------------------------------------------------------------
    def wide(self, a):
        s = ""
        while v := self.u16(a):
            s += chr(v)
            a += 2
        return s

    def text_tables(self):
        """The 14 language tables (pointers to 16-bit texts), in the order of the language number."""
        n = 158
        for a in range(0xF3000, self.db, 4):            # in the start values of .data
            t = [self.u32(a + 4 * k) for k in range(14)]
            if all(0xD0000 <= x < 0xF0000 and x % 4 == 0 for x in t) and t[1] == t[11] and len(set(t)) == 13:
                break
        else:
            raise ValueError("language tables not found")
        return [[self.wide(self.u32(x + 4 * i)) for i in range(n)] for x in t]

    # ---- pictures ---------------------------------------------------------------------------------------
    def bitmap(self, a):
        w, h, bpl, bpp = (self.u16(a + 2 * i) for i in range(4))
        p = self.u32(a + 8)
        rows = []
        for y in range(h):
            r = self.d[p + y * bpl - self.base:p + (y + 1) * bpl - self.base]
            rows.append([r[x >> 3] >> (7 - (x & 7)) & 1 for x in range(w)])
        return {"addr": a, "w": w, "h": h, "bpp": bpp, "pal": self.u32(a + 12), "method": self.u32(a + 16), "rows": rows}

    # ---- fonts ------------------------------------------------------------------------------------------
    def font(self, a):
        g = {}
        p = self.u32(a + 24)
        while p:
            first, last, info, nxt = self.u16(p), self.u16(p + 2), self.u32(p + 4), self.u32(p + 8)
            for c in range(first, last + 1):
                q = info + 8 * (c - first)
                w, dist, bpl, bits = self.u8(q), self.u8(q + 1), self.u8(q + 2), self.u32(q + 4)
                rows = []
                for y in range(self.u8(a + 20)):
                    r = self.d[bits + y * bpl - self.base:bits + (y + 1) * bpl - self.base]
                    rows.append([r[x >> 3] >> (7 - (x & 7)) & 1 for x in range(w)])
                g[c] = {"dist": dist, "w": w, "rows": rows}
            p = nxt
        return {"addr": a, "height": self.u8(a + 20), "line": self.u8(a + 21), "glyphs": g}


    # ---- screen templates -------------------------------------------------------------------------------
    def count(self, slot):
        return self.u8(self.ptr[slot])

    def control(self, typ, idx):
        name, slot, size = self.CTRL.get(typ, (f"type{typ}", None, 0))
        r = {"type": typ, "name": name, "index": idx}
        if slot is not None:
            a = self.ptr[slot] + idx * size
            r.update(addr=hex(a), x=self.s16(a), y=self.s16(a + 2))
            if size >= 8:
                r.update(w=self.u16(a + 4), h=self.u16(a + 6))
            r["rest"] = self.d[a + 8 - self.base:a + size - self.base].hex(" ")
        return r

    def screens(self):
        out = {}
        for kind, (slot, cnt, oid, oitems) in SCREENS.items():
            for i in range(self.count(cnt)):
                a = self.ptr[slot] + 36 * i
                items, n = self.u32(a + oitems), self.u16(a + oitems + 4)
                s = {"addr": hex(a), "controls": [self.control(self.u16(items + 4 * k), self.u16(items + 4 * k + 2)) for k in range(n)]}
                if oid == 8:
                    s["window"] = [self.s16(a), self.s16(a + 2), self.u16(a + 4), self.u16(a + 6)]
                lines, m = self.u32(a + oitems + 8), self.u16(a + oitems + 12)
                if lines and m and m < 64:
                    s["lines"] = [self.u16(lines + 2 * k) for k in range(m)]
                out[f"{kind} {self.u16(a + oid):#x}"] = s
        return out

    def lines(self):
        """Filled rectangles used as lines: page set (x, y, w, h, colour byte, condition) and the menu's own set."""
        def rec(a):
            return [self.s16(a), self.s16(a + 2), self.u16(a + 4), self.u16(a + 6), self.u8(a + 8), self.u8(a + 9)]
        return {"page": [rec(self.ptr[3] + 10 * i) for i in range(self.count(55))],
                "menu": [rec(self.ptr[21] + 10 * i) for i in range(self.count(64))]}

    def icon_index(self):
        """What the CAN message calls an icon (three bytes: page, group, number) -> picture number."""
        a = self.icon_map()
        return [(self.u32(a + 8 * i), self.u32(a + 8 * i + 4)) for i in range(self.count(54))]

    def icon_map(self):
        """Sorted table of {key, picture address}; 0xF93C4 in 8.0.0, right after the last sub panel record."""
        return self.ptr[31] + 36 * self.count(66) + 36

    def nav(self):
        w = lambda a, n: [self.u16(a + 2 * i) for i in range(n)]
        return {"arrow": [w(self.ptr[40] + 16 * i, 8) for i in range(self.count(56))],
                "sta": [w(self.ptr[41] + 0x5C * i, 46) for i in range(self.count(59))],
                "bars": [w(self.ptr[42] + 8 * i, 4) for i in range(self.count(60))],
                "bars_round": [w(self.ptr[43] + 22 * i, 11) for i in range(self.count(61))],
                "distance": [w(self.ptr[44] + 42 * i, 21) for i in range(2)],
                "flag": w(self.ptr[45], 3), "side_streets": [w(self.ptr[46] + 12 * i, 6) for i in range(2)]}


def load(ver):
    """The assets of a GID ("800") or CID ("cid800") version."""
    if ver.startswith("cid"):
        from tools.cid_assets import Assets as Cid
        return Cid(ver)
    return Assets(ver)


def _write(path, w, h, raw):
    def chunk(t, d):
        return struct.pack(">I", len(d)) + t + d + struct.pack(">I", zlib.crc32(t + d))
    path.write_bytes(b"\x89PNG\r\n\x1a\n" + chunk(b"IHDR", struct.pack(">IIBBBBB", w, h, 8, 2, 0, 0, 0))
                     + chunk(b"IDAT", zlib.compress(raw, 9)) + chunk(b"IEND", b""))


def png(rows, path):
    """One pixel per display dot, black on white."""
    _write(path, len(rows[0]), len(rows), b"".join(b"\0" + b"".join(b"\0\0\0" if v else b"\xff\xff\xff" for v in r) for r in rows))


def sheet(items, path, scale=2, cols=1100):
    """Pictures in rows, each under its number."""
    x = y = 4
    rowh, place = 0, []
    for lab, rows in items:
        w, h = max(len(rows[0]), 4 * len(str(lab))), len(rows) + 8
        if x + w + 6 > cols // scale:
            x, y, rowh = 4, y + rowh + 6, 0
        place.append((x, y, lab, rows))
        x, rowh = x + w + 6, max(rowh, h)
    im = [[1] * (cols // scale) for _ in range(y + rowh + 4)]
    for x, y, lab, rows in place:
        for k, ch in enumerate(str(lab)):
            for r, bits in enumerate(DIG[ch]):
                for b in range(3):
                    if bits >> (2 - b) & 1:
                        im[y + r][x + 4 * k + b] = 2
        for r, row in enumerate(rows):
            for c, v in enumerate(row):
                im[y + 7 + r][x + c] = 0 if v else 3
    col = {0: (0, 0, 0), 1: (255, 255, 255), 2: (200, 0, 0), 3: (225, 232, 240)}
    raw = b"".join((b"\0" + b"".join(bytes(col[v]) * scale for v in r)) * scale for r in im)
    _write(path, len(im[0]) * scale, len(im) * scale, raw)


DIG = {"0": (7, 5, 5, 5, 7), "1": (2, 6, 2, 2, 7), "2": (7, 1, 7, 4, 7), "3": (7, 1, 3, 1, 7), "4": (5, 5, 7, 1, 1), "5": (7, 4, 7, 1, 7),
       "6": (7, 4, 7, 5, 7), "7": (7, 1, 1, 2, 2), "8": (7, 5, 7, 5, 7), "9": (7, 5, 7, 1, 7), "A": (7, 5, 7, 5, 5), "B": (6, 5, 6, 5, 6),
       "C": (7, 4, 4, 4, 7), "D": (6, 5, 5, 5, 6), "E": (7, 4, 6, 4, 7), "F": (7, 4, 6, 4, 4)}


def bdf(f, name):
    g = {c: v for c, v in f["glyphs"].items() if v["w"]}
    h = f["height"]
    mw = max(v["w"] for v in g.values())
    o = ["STARTFONT 2.1", f"FONT -gid-{name}-medium-r-normal--{h}-{h * 10}-75-75-p-{mw * 10}-iso10646-1", f"SIZE {h} 75 75",
         f"FONTBOUNDINGBOX {mw} {h} 0 0", "STARTPROPERTIES 2", f"FONT_ASCENT {h}", "FONT_DESCENT 0", "ENDPROPERTIES", f"CHARS {len(g)}"]
    for c, v in sorted(g.items()):
        n = (v["w"] + 7) // 8
        o += [f"STARTCHAR U+{c:04X}", f"ENCODING {c}", f"SWIDTH {v['dist'] * 1000 // h} 0", f"DWIDTH {v['dist']} 0",
              f"BBX {v['w']} {h} 0 0", "BITMAP"]
        o += ["%0*X" % (2 * n, int("".join(map(str, r)).ljust(8 * n, "0"), 2)) for r in v["rows"]]
        o.append("ENDCHAR")
    return "\n".join(o + ["ENDFONT", ""])


def export(ver, out):
    a = Assets(ver)
    (out / "fonts").mkdir(parents=True, exist_ok=True)
    t = a.text_tables()
    with open(out / "texts.tsv", "w") as f:
        f.write("id\t" + "\t".join(LANGS) + "\n")
        for i in range(158):
            f.write(f"{i}\t" + "\t".join(x[i].replace("\r", "").replace("\n", "\\n") for x in t) + "\n")
    info = {}
    for i, name in enumerate(FONTS):
        p = a.u32(a.ptr[33] + 4 * i)
        if i == 5:
            continue
        f = a.font(p)
        (out / "fonts" / f"gid_{name}.bdf").write_text(bdf(f, name))
        sheet([("%X" % c, v["rows"]) for c, v in sorted(f["glyphs"].items()) if v["w"]], out / "fonts" / f"gid_{name}.png")
        info[name] = {"addr": hex(p), "height": f["height"], "line": f["line"], "glyphs": len(f["glyphs"])}
    pics = {}
    for slot, name, n in PICS:
        n = a.count(n) if isinstance(n, int) else int(n)
        d = out / "pictures" / name
        d.mkdir(parents=True, exist_ok=True)
        ls = []
        for i in range(n):
            b = a.bitmap(a.u32(a.ptr[slot] + 4 * i))
            png(b["rows"], d / f"{i:03d}.png")
            ls.append((i, b["rows"]))
            pics.setdefault(name, []).append([hex(b["addr"]), b["w"], b["h"]])
        sheet(ls, out / "pictures" / f"{name}.png")
    json.dump({"fonts": info, "pictures": pics}, open(out / "pictures.json", "w"), indent=0)
    j = {"screens": a.screens(), "lines": a.lines(), "icons": [[hex(k), hex(v)] for k, v in a.icon_index()], "nav": a.nav()}
    json.dump(j, open(out / "templates.json", "w"), indent=1)
    return a, j


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("ver", nargs="?", default="800", choices=["800", "801"])
    ap.add_argument("-o", "--out")
    o = ap.parse_args()
    out = Path(o.out) if o.out else ROOT / "ecu/gid/re/assets" / o.ver
    a, j = export(o.ver, out)
    print(f"{o.ver}: database at {a.db:#x}, {len(j['screens'])} screens, {len(j['icons'])} icon codes -> {out}")


if __name__ == "__main__":
    main()

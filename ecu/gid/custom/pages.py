"""Our pages in the GID's board computer: the main page, and BC 1 / BC 2 with their consumption history. This file holds the pictures
and the places; pages/*.c write the texts.

All pictures, the bars of the graphs too, are characters. The stock fonts are linked lists of character ranges, so ours are simply one
more range (from E100), and the stock text drawing does the rest: day and night colours, clipping, popups.

The changes to the stock program are kept to few 64 KB blocks: the flasher can hold 7 in the GID's memory, so that all of them are there
before the first one is written (docs/GID_FLASH.md; test_blocks in test_gid_custom.py).
"""
import struct

from tools.gid_assets import Assets

F13, F16, F23, F36, F16B = range(5)
CENTRE, LEFT, RIGHT = range(3)
FIRST = 0xE100                              # the stock fonts end at E090
GRAPH_TOP, MINUTE_TOP = 34, 28              # highest bars, in dots

# ---- places: x, y, w, h. A box that is lower than the font shows the middle of the characters: a digit of the 36 dot font is 24 high.
MAIN_PAGE = [                               # the nine texts of the stock page, in the order of main_page.c: place, font, alignment
    ((0, 24, 88, 24), F36, RIGHT),          # speed
    ((92, 25, 24, 23), F23, LEFT),          # gear
    ((117, 24, 89, 24), F36, RIGHT),        # consumption now
    ((4, 55, 120, MINUTE_TOP), F36, LEFT),  # the last 30 minutes
    ((133, 53, 75, 16), F16B, LEFT),        # average
    ((133, 70, 75, 16), F16B, LEFT),        # range
    ((3, 92, 135, 16), F16B, LEFT),         # coolant and oil: the stock page has only nine texts
    ((0, 86, 208, 4), F16B, LEFT),          # engine load: makes the line below the graph thick
    ((144, 92, 64, 16), F16B, LEFT),        # battery
]
MAIN_LINES = [(2, 83, 122, 1), (0, 87, 208, 1), (69, 91, 1, 15), (139, 91, 1, 15)]
TRIP_PAGE = [                               # BC 1 and BC 2: what follows the four things of the top line, in the order of the stock page
    (56, 42, 4, 4), (56, 62, 4, 4),         # road, pump: hidden (trip_page.c), "9999.9 km" and "Ø 10.7 l/100" need the whole width
    (58, 21, 146, 18),                      # "All values" / how long a bar is
    (57, 41, 56, 18), (133, 41, 50, 18), (57, 62, 56, 18), (133, 62, 50, 18),      # distance, average speed, fuel, average consumption
    (115, 45, 14, 13), (184, 45, 24, 13), (115, 66, 14, 13),                       # their units
    (183, 63, 25, 16), (56, 88, 150, 36),   # ours: l/100, and the graph
]

ART = {
    "coolant": """
.....###.....
.....#.#.##..
.....#.#.....
.....#.#.##..
.....###.....
.....###.##..
.....###.....
.##.#####.##.
#..#######..#
....#####....
.##..###..##.
#..##...##..#
""", "oil": """
..............
..............
.....###......
......#.....##
##.#######.##.
#.############
#.##########.#
.#.########...
...#######...#
...#######...#
..............
..............
""", "battery": """
.............
.............
..###...###..
#############
#...........#
#........#..#
#.###...###.#
#........#..#
#...........#
#...........#
#############
.............
""", "pump": """
.#####...
.#...#.#.
.#...#..#
.#...#..#
.#####.##
.#####.#.
.#####.#.
.#######.
.#####...
.#####...
.#####...
#######..
""", "average": """
.........
.......#.
..####.#.
.#....#..
#....#.#.
#...#..#.
#..#...#.
#.#....#.
.#....#..
#.####...
#........
.........
"""}


def rows_of(art):
    return [[int(c == "#") for c in r] for r in art.split()]


def blank(w, h):
    return [[0] * w for _ in range(h)]


def paste(to, rows, x, y):
    for j, r in enumerate(rows):
        for i, v in enumerate(r):
            if v:
                to[y + j][x + i] = 1


def fill(to, x, y, w, h):
    paste(to, [[1] * w] * h, x, y)


class Art:
    """glyphs[font] = [rows, ...], numbered from E100. tall[font] = [(number of the first, rows, how many)]: characters that are windows
    into one tall picture, each one dot lower than the one before. names: "coolant" -> character, for pages_art.h."""
    def __init__(self):
        self.a = a = Assets("800")
        self.at = [a.u32(a.ptr[33] + 4 * i) for i in range(5)]
        self.font = [a.font(p) for p in self.at]
        self.glyphs = {F16B: [], F23: [], F36: []}
        self.names = {}
        self.windows = {}                                                           # (font, number) -> (key of the tall picture, first row)

        for name in ("coolant", "oil", "battery", "pump", "average"):               # stand on the line of the digits
            r = rows_of(ART[name])
            g = blank(len(r[0]) + 3, 16)
            paste(g, r, 0, 13 - len(r))
            self.add(F16B, name, g)
        for name, text in (("km", "km"), ("volt", "V"), ("celsius", "°C")):
            self.add(F16B, name, self.small(text, 16, 12))
        self.add(F16B, "l_100", self.per_100())
        self.add(F16B, "to_oil", blank(13, 16))                                     # oil begins 71 dots after coolant
        self.add(F16B, "load", [[1] * 16] * 16)                                     # one of 13 steps
        for sport in (False, True):                                                 # the order is the one of main_page.c
            for ch in "NR12345":
                self.add(F23, "gear", self.badge(ch, sport))
        self.add(F36, "km_h", self.km_h(False))
        self.add(F36, "km_h_sport", self.km_h(True))
        self.add(F36, "big_l_100", self.small("l/100", 36, 29, 3))
        self.add(F36, "big_l_h", self.small("l/h", 36, 29, 3))
        self.add(F36, "scale", self.scale())
        self.add(F36, "gap", self.gap())
        bar = blank(4, 72)
        fill(bar, 0, 36, 4, 36)
        self.tall(F36, "bar", bar, 1, GRAPH_TOP + 1)                                # the last dot is the base line
        minute = blank(4, 72)
        fill(minute, 0, 36, 3, 36)
        self.tall(F36, "minute", minute, 4, MINUTE_TOP + 1)                         # ends 4 dots above the lower edge, like the box
        mark = blank(7, 36 + GRAPH_TOP + 6)
        for i in range(5):
            fill(mark, 1 + i, 36 - 1 - i, 1, 2 * i + 1)
        self.tall(F36, "mark", mark, 1, GRAPH_TOP + 1)

    def add(self, font, name, rows):
        self.names.setdefault(name, FIRST + len(self.glyphs[font]))
        self.glyphs[font].append(rows)

    def tall(self, font, name, rows, first, n):
        for i in range(n):
            self.windows[font, len(self.glyphs[font])] = name, first + i
            self.add(font, name, rows[first + i:first + i + 36])

    def text(self, s, font):
        g = [self.font[font]["glyphs"][ord(c)] for c in s]
        out = blank(sum(x["dist"] for x in g), self.font[font]["height"])
        x = 0
        for v in g:
            paste(out, v["rows"], x, 0)
            x += v["dist"]
        return out

    def small(self, s, height, base, left=2):
        """A unit in the 13 dot font, standing on line `base` of a larger font."""
        r = self.text(s, F13)
        g = blank(len(r[0]) + left, height)
        paste(g, r[:min(13, height - base + 9)], left, base - 9)
        return g

    def badge(self, ch, filled):
        w, h = 24, 23
        g = blank(w, h)
        for y in range(h):
            for x in range(w):
                e = min(x, w - 1 - x) + min(y, h - 1 - y)
                edge = min(x, w - 1 - x, y, h - 1 - y)
                g[y][x] = int(e >= 2 and (filled or edge == 0 or e == 2))
        d = self.text(ch, F23)
        d = [r for r in d if any(r)]
        cols = [x for x in range(len(d[0])) if any(r[x] for r in d)]
        d = [r[cols[0]:cols[-1] + 1] for r in d]
        x0, y0 = (w - len(d[0])) // 2, (h - len(d)) // 2
        for y, r in enumerate(d):
            for x, v in enumerate(r):
                if v:
                    g[y0 + y][x0 + x] = int(not filled)
        return g

    def km_h(self, sport):
        """The unit of the speed; with Sport on, the word stands above it."""
        g = blank(32, 36)
        paste(g, self.text("km/h", F13)[3:], 4, 23)
        if sport:
            r = self.text("SPORT", F13)[3:10]
            w = len(r[0]) + 4
            for y in range(11):
                for x in range(w):
                    g[8 + y][32 - w + x] = int(min(x, w - 1 - x) + min(y, 10 - y) >= 2)
            for y, row in enumerate(r):
                for x, v in enumerate(row):
                    if v:
                        g[10 + y][32 - w + 2 + x] = 0
        return g

    def per_100(self):
        """l/100 with digits 3 dots wide: the normal ones leave no room for 39.8 in front of it."""
        g = blank(18, 16)
        x = 2
        for ch in ("#########", None, "1", "0", "0"):
            if ch is None:                                                          # the slash
                for y in range(9):
                    g[4 + y][x + 2 - y // 3] = 1
                x += 4
            elif len(ch) > 1:
                for y in range(9):
                    g[4 + y][x] = 1
                x += 2
            elif ch == "1":
                paste(g, rows_of(".# ## .# .# .# .# .#"), x, 6)
                x += 3
            else:
                paste(g, rows_of("### #.# #.# #.# #.# #.# ###"), x, 6)
                x += 4
        return g

    def scale(self):
        """5, 10 and 15 l/100 km at the left of the history: two dots each, as height() in trip_page.c."""
        g = blank(12, 36)
        small = {"0": "### #.# #.# #.# ###", "1": ".# ## .# .# .#", "5": "### #.. ### ..# ###"}
        for value in (5, 10, 15):
            x = 8
            for ch in reversed(str(value)):
                r = rows_of(small[ch])
                x -= len(r[0]) + 1
                paste(g, r, x + 1, 35 - 2 * value - 2)
        return g

    def gap(self):
        """Between two bars of the history: base line, and a dot of the lines at 5, 10 and 15."""
        g = blank(1, 36)
        for value in (0, 5, 10, 15):
            g[35 - 2 * value][0] = 1
        return g

    # ---- for the firmware
    def header(self):
        return ("".join(f"#define CH_{n.upper()} 0x{c:X}\n" for n, c in self.names.items())
                + f"#define GRAPH_TOP {GRAPH_TOP}\n#define MINUTE_TOP {MINUTE_TOP}\n#define GEARS 7\n")


MAIN, MAIN_TEXTS_AT, TRIP = 5, 0xF5E3C, 0x30        # page numbers; places of the nine texts of page 5 (12 bytes each)
HEAD_CONTROLS = 4
LINES_REF, LINES_REF_CODE, LINE_COUNT_PTR = 0xF5C7C, 0x5EED4, 0xF5D4C       # the table of lines: the database and Tpl_Line both name it


def install(add, control, page_table):
    """Pictures, places and lines. add(bytes, step) appends to our flash and returns the address, control(kind, bytes) makes a control
    (sections.py); page_table (bytearray) is changed. Returns the changes to the stock image: [(address, stock bytes, new bytes)]."""
    art, a = Art(), Assets("800")

    def stock(at, n):
        return bytes(a.d[at - a.base:at - a.base + n])

    def packed(rows):
        n = -(-len(rows[0]) // 8)
        return b"".join(int("".join(map(str, r)).ljust(8 * n, "0"), 2).to_bytes(n, "big") for r in rows)

    def page(number):
        return next(i for i in range(0, len(page_table), 36) if page_table[i] == number)

    patches, tall = [], {}
    for font, glyphs in art.glyphs.items():
        info = b""
        for i, rows in enumerate(glyphs):
            w, bpl = len(rows[0]), -(-len(rows[0]) // 8)
            if (font, i) in art.windows:
                name, first = art.windows[font, i]
                if name not in tall:                        # its windows follow each other
                    last = max(f for n, f in art.windows.values() if n == name)
                    n0 = art.names[name] - FIRST
                    whole = [glyphs[n0 + k][0] for k in range(last - first)] + glyphs[n0 + last - first]
                    tall[name] = add(packed(whole), 1) - first * bpl
                at = tall[name] + first * bpl
            else:
                at = add(packed(rows), 1)
            info += struct.pack("<4BI", w, w, bpl, 0, at)
        head = bytearray(stock(art.at[font], 32))           # a copy of the font whose list of ranges begins with ours
        struct.pack_into("<I", head, 24, add(struct.pack("<2H2I", FIRST, FIRST + len(glyphs) - 1, add(info), a.u32(art.at[font] + 24))))
        patches.append((a.ptr[33] + 4 * font, struct.pack("<I", art.at[font]), struct.pack("<I", add(head))))

    # ---- main page
    for i, (place, font, align) in enumerate(MAIN_PAGE):
        at = MAIN_TEXTS_AT + 12 * i
        patches.append((at, stock(at, 12), struct.pack("<4H4B", *place, font, align, 0, 0xFF)))
    n, table = a.count(55), a.ptr[3]            # the stock lines, then ours
    lines = add(stock(table, 10 * n) + b"".join(struct.pack("<4H2B", *r, 1, 0) for r in MAIN_LINES))
    patches += [(at, struct.pack("<I", table), struct.pack("<I", lines)) for at in (LINES_REF, LINES_REF_CODE)]
    patches.append((LINE_COUNT_PTR, stock(LINE_COUNT_PTR, 4), struct.pack("<I", add(bytes([n + len(MAIN_LINES)]), 1))))
    ptr, count = struct.unpack_from("<IH", page_table, page(MAIN) + 12)
    own = b"".join(struct.pack("<H", n + i) for i in range(len(MAIN_LINES)))
    struct.pack_into("<IH", page_table, page(MAIN) + 12, add(stock(ptr, 2 * count) + own), count + len(MAIN_LINES))

    # ---- BC 1 and BC 2: the stock controls with other places
    ptr, count = struct.unpack_from("<IH", page_table, page(TRIP) + 4)
    items = bytearray(stock(ptr, 4 * HEAD_CONTROLS))
    for i, (x, y, w, h) in enumerate(TRIP_PAGE):
        if i < 2:
            items += control(3, struct.pack("<4H", x, y, w, h))
        elif i < 7:                                         # can be chosen: box, then the text in it
            items += control(6, struct.pack("<4H4B4H2B", x, y, w, h, *((F16, CENTRE) if i == 2 else (F16B, RIGHT)), 1, 0xFF, x + 1, y + 1, w - 2, 16, 0xFF, 0xFF))
        else:
            font = {10: F16B, 11: F36}.get(i, F13)
            items += control(7, struct.pack("<4H4B8x", x, y, w, h, font, LEFT, 1, 0xFF))
    struct.pack_into("<IH", page_table, page(TRIP) + 4, add(items), HEAD_CONTROLS + len(TRIP_PAGE))
    return patches

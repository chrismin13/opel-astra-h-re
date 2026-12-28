"""Step 2 of the game data: fits the shareware game into the GID's flash.

    python3 ecu/gid/doom/wad.py [-o OUT] [--maps 1]

Input is what convert_wad.sh leaves in ~/.cache/ehuconnect/doom. What changes:
  walls, sprites   colour number -> brightness 0..63, every two columns averaged into one (the view is 104 columns wide)
  floors           the same, 32 x 32 instead of 64 x 64
  COLORMAP         34 light levels x 64 brightnesses -> brightness on the screen, 0..127
  menu pictures    scaled from 320 x 200 to 208 x 128
  full screens     1 bit per dot, 208 x 128
  maps             compressed (see pack(); bit 0 of the lump's file position is set); unpacked to RAM per level
  sound, music     left out

With --maps only these maps of the episode go in, and only the walls, floors and sprites they need; the demos stay out.
"""
import argparse
import re
import struct
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

DIR = Path.home() / ".cache/ehuconnect/doom"
RECORD = dict(THINGS=10, LINEDEFS=32, SIDEDEFS=12, SEGS=20, SSECTORS=4, NODES=28, SECTORS=1, REJECT=1, BLOCKMAP=2, SECLINES=2)
MAP_LUMPS = list(RECORD)        # and the size of one record, 1 = compressed as it is
W, H = 208, 128


def read_wad(path):
    d = path.read_bytes()
    n, o = struct.unpack_from("<II", d, 4)
    return [(name.rstrip(b"\0").decode(), d[a:a + s]) for a, s, name in struct.iter_unpack("<II8s", d[o:o + 16 * n])]


# ---- patches: lists of rows, None = transparent ---------------------------------------------------------------

def patch_decode(d):
    w, h, lo, to = struct.unpack_from("<4h", d)
    rows = [[None] * w for _ in range(h)]
    for x, o in enumerate(struct.unpack_from(f"<{w}I", d, 8)):
        while d[o] != 255:
            top, n = d[o], d[o + 1]
            for i in range(n):
                if top + i < h:
                    rows[top + i][x] = d[o + 3 + i]
            o += n + 4
    return rows, lo, to


def patch_encode(rows, lo, to):
    h, w = len(rows), len(rows[0])
    head = 8 + 4 * w
    body, seen, ofs = b"", {}, []
    for x in range(w):
        col, y = b"", 0
        while y < h:
            if rows[y][x] is None:
                y += 1
                continue
            t = y
            while y < h and rows[y][x] is not None and y - t < 254:
                y += 1
            px = bytes(rows[i][x] for i in range(t, y))
            col += bytes([t, len(px), 0]) + px + b"\0"
        col += b"\xff"
        if col not in seen:
            seen[col] = head + len(body)
            body += col
        ofs.append(seen[col])
    return struct.pack("<4h", w, h, lo, to) + struct.pack(f"<{w}I", *ofs) + body


def scale(rows, w2, h2):
    """Box filter. A dot is transparent if less than half of it was covered."""
    h, w = len(rows), len(rows[0])
    out = []
    for j in range(h2):
        y0, y1 = j * h / h2, (j + 1) * h / h2
        row = []
        for i in range(w2):
            x0, x1 = i * w / w2, (i + 1) * w / w2
            s = a = 0.0
            for y in range(int(y0), min(h, int(y1 - 1e-9) + 1)):
                wy = min(y1, y + 1) - max(y0, y)
                for x in range(int(x0), min(w, int(x1 - 1e-9) + 1)):
                    if rows[y][x] is not None:
                        k = wy * (min(x1, x + 1) - max(x0, x))
                        s += k * rows[y][x]
                        a += k
            row.append(s / a if a >= 0.5 * (x1 - x0) * (y1 - y0) else None)
        out.append(row)
    return out


def figure(rows, gain):
    """Monsters, items and weapons: brighter, with a dark outline, so that they stand out from the wall behind."""
    h, w = len(rows), len(rows[0])

    def edge(x, y):
        return any(not (0 <= i < w and 0 <= j < h) or rows[j][i] is None for i, j in ((x - 1, y), (x + 1, y), (x, y - 1), (x, y + 1)))
    if w < 12 or h < 12:                    # too small for an outline
        return [[None if v is None else min(63, round(v * gain)) for v in r] for r in rows]
    return [[None if v is None else 0 if edge(x, y) else min(63, round(v * gain)) for x, v in enumerate(r)] for y, r in enumerate(rows)]


def halve(rows):
    """Average column pairs, in place width: both columns of a pair get the same dots."""
    out = []
    for r in rows:
        n = []
        for x in range(0, len(r), 2):
            a, b = r[x], r[x + 1] if x + 1 < len(r) else None
            v = None if a is None and b is None else (a + b + 1) // 2 if a is not None and b is not None else a if a is not None else b
            n += [v, v]
        out.append(n[:len(r)])
    return out


# ---- LZ4 block format -------------------------------------------------------------------------------------------

def lz4(d):
    out, n, i, start, last = bytearray(), len(d), 0, 0, {}

    def emit(lit, dist, length):
        def more(v):
            while v >= 255:
                out.append(255)
                v -= 255
            out.append(v)
        m = length - 4 if length else 0
        out.append(min(len(lit), 15) << 4 | min(m, 15))
        if len(lit) >= 15:
            more(len(lit) - 15)
        out.extend(lit)
        if length:
            out.extend(struct.pack("<H", dist))
            if m >= 15:
                more(m - 15)

    def longest(i):
        best, dist = 0, 0
        for p in reversed(last.get(d[i:i + 4], ())):
            if i - p > 65535:
                break
            if best and d[p:p + best + 1] != d[i:i + best + 1]:
                continue
            k = 4
            while i + k < n and d[p + k] == d[i + k]:
                k += 1
            if k > best:
                best, dist = k, i - p
        return best, dist

    def note(i):
        q = last.setdefault(d[i:i + 4], [])
        q.append(i)
        if len(q) > 64:
            del q[:32]
    while i < n - 4:
        k, dist = longest(i)
        note(i)
        if k:
            k2, _ = longest(i + 1) if i + 1 < n - 4 else (0, 0)
            if k2 > k + 1:                      # a longer match starts at the next byte
                i += 1
                continue
            emit(d[start:i], dist, k)
            for j in range(i + 1, min(i + k, n - 4)):
                note(j)
            i += k
            start = i
        else:
            i += 1
    emit(d[start:], 0, 0)
    return bytes(out)


def unlz4(d, size):
    out, i = bytearray(), 0
    while True:
        t = d[i]
        i += 1
        n = t >> 4
        if n == 15:
            while True:
                n += d[i]
                i += 1
                if d[i - 1] != 255:
                    break
        out += d[i:i + n]
        i += n
        if len(out) >= size:
            return bytes(out)
        dist = d[i] | d[i + 1] << 8
        i += 2
        n = (t & 15) + 4
        if n == 19:
            while True:
                n += d[i]
                i += 1
                if d[i - 1] != 255:
                    break
        for _ in range(n):
            out.append(out[-dist])


def pack(item):
    """Map lump: record size, then the compressed bytes with all first bytes of the records first, then all second bytes, ..."""
    d, n = item
    t = b"".join(d[i::n] for i in range(n))
    c = lz4(t)
    assert len(d) % n == 0 and unlz4(c, len(d)) == t
    return bytes([n]) + c


# ---- pictures ------------------------------------------------------------------------------------------------------

def contrast(rows, sharpen=1.0, low=0.03, high=0.97, radius=2):
    """Unsharp mask, then stretch between two percentiles to 0..1."""
    h, w = len(rows), len(rows[0])
    out = []
    for y in range(h):
        row = []
        for x in range(w):
            v = rows[y][x]
            if v is not None:
                near = [rows[j][i] for j in range(max(0, y - radius), min(h, y + radius + 1))
                        for i in range(max(0, x - radius), min(w, x + radius + 1)) if rows[j][i] is not None]
                v += sharpen * (v - sum(near) / len(near))
            row.append(v)
        out.append(row)
    s = sorted(v for r in out for v in r if v is not None)
    a, b = s[int(low * (len(s) - 1))], s[int(high * (len(s) - 1))]
    return [[None if v is None else max(0.0, min(1.0, (v - a) / ((b - a) or 1))) for v in r] for r in out]


def dither_page(rows):
    """Floyd-Steinberg to 1 bit; bit 7 = left."""
    e = [[float(v or 0) for v in r] for r in rows]
    out = bytearray()
    for y, r in enumerate(e):
        bits = [0] * W
        for x in range(W) if y % 2 == 0 else range(W - 1, -1, -1):
            s = 1 if y % 2 == 0 else -1
            bits[x] = 1 if r[x] >= 0.5 else 0
            err = r[x] - bits[x]
            for dx, dy, k in ((s, 0, 7), (-s, 1, 3), (0, 1, 5), (s, 1, 1)):
                if 0 <= x + dx < W and y + dy < H:
                    e[y + dy][x + dx] += err * k / 16
        for x in range(0, W, 8):
            out.append(sum(b << 7 - i for i, b in enumerate(bits[x:x + 8])))
    return bytes(out)


def letter(*rows):
    return patch_encode([[127 if c == "#" else None for c in r] for r in rows], 0, 0)


# The key cards differ only in colour: show them as B, Y, R.
KEYS = [letter("####.", "#...#", "#...#", "####.", "#...#", "#...#", "####."),
        letter("#...#", "#...#", ".#.#.", "..#..", "..#..", "..#..", "..#.."),
        letter("####.", "#...#", "#...#", "####.", "#.#..", "#..#.", "#...#")]


# ---- what a map needs ------------------------------------------------------------------------------------------------

ENGINE = Path(__file__).parent / "engine"
SPAWNS = {"MT_POSSESSED": "MT_CLIP", "MT_SHOTGUY": "MT_SHOTGUN", "MT_TROOP": "MT_TROOPSHOT", "MT_BRUISER": "MT_BRUISERSHOT",
          "MT_MISC27": "MT_ROCKET"}                                             # dropped, thrown or fired by the first one
WEAPONS = {"MT_SHOTGUN": 2, "MT_CHAINGUN": 3, "MT_MISC27": 4, "MT_MISC26": 7}   # rocket launcher and chain saw are MISC27, 26


def usage(src, maps):
    """Sprite frames, texture numbers and floors that can appear in the maps (single player)."""
    lump, names = dict(src), [n for n, _ in src]
    info = (ENGINE / "include/info.h").read_text()
    types = re.sub(r"/\*.*?\*/|//[^\n]*", "", re.search(r"typedef enum\s*\{([^}]*)\}\s*mobjtype_t", info, re.S)[1], flags=re.S)
    types = [t.split("=")[0].strip() for t in types.split(",") if t.strip()]
    sprites = re.findall(r'"(\w{4})"', re.search(r"sprnames\[NUMSPRITES\+1\] = \{(.*?)\};", (ENGINE / "source/info.c").read_text(), re.S)[1])
    states = list(struct.iter_unpack("<5H", lump["GBASTATE"]))                  # sprite, frame, tics, action, next
    things = list(struct.iter_unpack("<23i", lump["GBAMOBJ"]))                  # [0] number in the map; states at 1 3 7 10-13 22
    guns = list(struct.iter_unpack("<6i", lump["GBAWEAP"]))

    used, tex, floors = {"MT_PLAYER", "MT_PUFF", "MT_BLOOD", "MT_TFOG", "MT_IFOG"}, set(), {"F_SKY1"}
    for m in maps:
        i = names.index(f"E1M{m}")
        d = dict(src[i + 1:i + 1 + len(MAP_LUMPS)])
        for side in struct.iter_unpack("<6h", d["SIDEDEFS"]):
            tex |= set(side[2:5])
        for sec in struct.iter_unpack("<2h8s8s3h", d["SECTORS"]):
            floors |= {n.rstrip(b"\0").decode() for n in sec[2:4]}
        for x, y, angle, number, options in struct.iter_unpack("<5h", d["THINGS"]):
            if not options & 16 and number not in (1, 2, 3, 4, 11):             # 16 = multiplayer only; the others are start places
                used |= {t for t, v in zip(types, things) if v[0] == number}
    used |= {SPAWNS[t] for t in used & set(SPAWNS)}
    run = set()
    first = [things[types.index(t)][k] for t in used for k in (1, 3, 7, 10, 11, 12, 13, 22)]
    for w in {0, 1} | {WEAPONS[t] for t in used & set(WEAPONS)}:
        first += guns[w][1:]
    for st in first:
        while st and st not in run:
            run.add(st)
            st = states[st][4]
    frames = {(sprites[states[st][0]], states[st][1] & 0x7FFF) for st in run}

    t1 = lump["TEXTURE1"]
    n = struct.unpack_from("<I", t1)[0]
    tname = [t1[o:o + 8].rstrip(b"\0").decode() for o in struct.unpack_from(f"<{n}I", t1, 4)]
    want = {tname[t] for t in tex if t > 0} | {"SKY1"}
    want |= {("SW2" if n[:3] == "SW1" else "SW1") + n[3:] for n in want if n[:3] in ("SW1", "SW2")}     # a switch has two faces
    want |= {n for n in tname for w in want if n.startswith("SLADRIP") and w.startswith("SLADRIP")}     # moving pictures
    for a in ("NUKAGE", "FWATER", "SWATER", "LAVA", "BLOOD"):
        if any(f.startswith(a) for f in floors):
            floors |= {n for n in names if n.startswith(a)}
    return frames, {tname.index(n) for n in want if n in tname}, floors


def sprite_needed(name, frames):
    """TROOA2A8 = frame A seen from side 2, mirrored also from side 8."""
    return any(len(name) >= i + 2 and (name[:4], ord(name[i]) - 65) in frames for i in (4, 6))


def convert(maps=None, tone_gamma=0.9, tone_gain=1.45, page_gamma=1.2, curve=0.6, floor=0.75, wall_sharpen=1.0, sprite_gain=1.25):
    src, orig = read_wad(DIR / "doom1gba.wad"), dict(read_wad(DIR / "doom1.wad"))
    pal = orig["PLAYPAL"][:768]
    # Half luminance, half strongest channel: with luminance alone everything red (blood, the logo, menu text) is nearly black.
    luma = [(0.5 * (0.299 * r + 0.587 * g + 0.114 * b) + 0.5 * max(r, g, b)) / 255 for r, g, b in zip(pal[::3], pal[1::3], pal[2::3])]
    l6 = bytes(round(63 * v) for v in luma)

    def tone(v):
        """Steeper than linear in the middle: one bit per dot needs contrast more than it needs greys."""
        v = min(1, v * tone_gain) ** tone_gamma
        return round(127 * ((1 - curve) * v + curve * v * v * (3 - 2 * v)))

    cm = b"".join(bytes(tone(i / 63 * (32 - lv) / 32) for i in range(64)) for lv in range(32))
    cm += bytes(127 - tone(i / 63) for i in range(64)) + bytes(64)              # invulnerability, black

    out, sizes = [], {}
    section = ""
    names = {n for n, _ in src}
    frames, textures, floors = usage(src, maps) if maps else (None, None, None)
    if maps:
        leave = {j for i, (n, _) in enumerate(src) if re.match(r"E1M\d$", n) and int(n[3]) not in maps for j in range(i, i + 1 + len(MAP_LUMPS))}
        src = [x for i, x in enumerate(src) if i not in leave and not x[0].startswith("DEMO")]
    nothing = patch_encode([[None]], 0, 0)

    def add(name, data, kind, size=None):
        out.append((name, data, size))
        sizes[kind] = sizes.get(kind, 0) + len(data)

    def ui(d, sx, sy, bw=None, box=None):
        """bw: black and white, lit from this part of the picture's own brightest dot."""
        rows, lo, to = patch_decode(d)
        h, w = len(rows), len(rows[0])
        if box:
            sx = sy = min(box[0] / w, box[1] / h)
        w2, h2 = max(1, round(w * sx)), max(1, round(h * sy))
        r = scale([[None if v is None else luma[v] for v in row] for row in rows], w2, h2) if (w2, h2) != (w, h) else \
            [[None if v is None else luma[v] for v in row] for row in rows]
        if bw is None:
            r = contrast(r, 0.5 if box else 1.0)
        else:
            top = max(v for row in r for v in row if v is not None)
            r = [[None if v is None else v / top for v in row] for row in r]

        def f(v):
            return None if v is None else (127 if v >= bw else 0) if bw is not None else round(127 * v)
        return patch_encode([[f(v) for v in row] for row in r], round(lo * sx), round(to * sy))

    player = None
    tc = dict(src)["TEXCOLS"]
    pool, runs = dict(src)["COLPOOL"], dict(src)["COLRUNS"]
    tex, newpool = columns(tc, pool, l6, texture_widths(dict(src)["TEXTURE1"]), wall_sharpen, textures)
    todo = {i: (d, RECORD[n]) for i, (n, d) in enumerate(src) if n in MAP_LUMPS and d}
    with ProcessPoolExecutor(4) as ex:
        packed = dict(zip(todo, ex.map(pack, todo.values(), chunksize=4)))

    for i, (n, d) in enumerate(src):
        if n in ("F_START", "S_START"):
            section = n[0]
        if n.endswith(("_START", "_END")):
            add(n, b"", "marks")
            section = "" if n.endswith("_END") else section
        elif section == "F" and floors and n not in floors:                     # keeps its number, not its contents
            out.append((n, bytes(1024), None))
        elif section == "S" and frames and not sprite_needed(n, frames):
            out.append((n, nothing, None))
        elif section == "F":
            v = [l6[c] * floor for c in d]                                  # darker than the walls, so that the edges show
            add(n, bytes(int(v[a] + v[a + 1] + v[a + 64] + v[a + 65] + 2) >> 2 for y in range(0, 64, 2) for x in range(0, 64, 2)
                         for a in (y * 64 + x,)), "floors")
        elif section == "S":
            if re.match(r"PLAY[A-G]", n):                                   # other players are never seen: one picture for all
                if player is None:
                    rows, lo, to = patch_decode(d)
                    player = patch_encode(halve(figure([[None if v is None else l6[v] for v in r] for r in rows], sprite_gain)), lo, to)
                    add(n, player, "sprites")
                else:
                    out.append((n, player, None))
                continue
            rows, lo, to = patch_decode(d)
            r = figure([[None if v is None else l6[v] for v in r] for r in rows], sprite_gain)
            weapon = re.match(r"(PUN|PIS|SHT|CHG|MIS|SAW|PLS|BFG)[GF]", n)  # held close to the eye: full resolution
            add(n, patch_encode(r if weapon else halve(r), lo, to), "weapons" if weapon else "sprites")
        elif n in MAP_LUMPS:
            if d and len(packed[i]) < len(d):
                add(n, packed[i], "maps", len(d))
            else:
                add(n, d, "maps")
        elif n == "COLORMAP":
            add(n, cm, "tables")
        elif n == "TEXCOLS":
            add(n, tex, "tables")
        elif n == "COLPOOL":
            add(n, newpool, "walls")
        elif n in ("TITLEPIC", "WIMAP0", "CREDIT", "HELP2"):
            rows, _, _ = patch_decode(orig[n])
            r = scale([[luma[v or 0] for v in row] for row in rows], W, H)
            r = contrast(r, 1.6)
            if n in ("CREDIT", "HELP2"):                                    # text: black and white
                r = [[1.0 if v > 0.55 else 0.0 for v in row] for row in r]
            add(n, dither_page([[v ** page_gamma for v in row] for row in r]), "pages")
        elif n.startswith(("DS", "DP", "D_", "GUS", "STGNUM", "STGANUM")) or n in ("GBAPAL",):
            continue
        elif n.startswith("STCFN"):
            add(n, ui(d, 1, 1, bw=0.55), "menus")
        elif n.startswith("STF"):
            add(n, ui(d, 0, 0, box=(99, 15)), "menus")
        elif n.startswith("STYSNUM"):
            add(n, ui(d, 1, 1, bw=0.2), "menus")
        elif n.startswith("STKEYS"):
            add(n, KEYS[int(n[6]) % 3], "menus")
        elif n.startswith(("M_", "WI")):
            add(n, ui(d, W / 320, H / 200, bw=0.38 if n not in ("M_DOOM", "M_SKULL1", "M_SKULL2") else None), "menus")
        else:
            add(n, d, "tables")
    for n in [f"STTNUM{i}" for i in range(10)] + ["STTPRCNT"]:
        assert n not in names
        add(n, ui(orig[n], 0.78, 0.75, bw=0.42), "menus")
    add("M_QUITG", ui(orig["M_QUITG"], W / 320, H / 200, bw=0.38), "menus")
    return out, sizes


def texture_widths(t):
    n = struct.unpack_from("<I", t)[0]
    return [struct.unpack_from("<2h", t, o + 12) for o in struct.unpack_from(f"<{n}I", t, 4)]


# Outlines for logo(): the letters stand on a line that hangs down at both ends, as in the original
LETTERS = [
    [(0, 0), (24, 0), (31, 8), (31, 40), (0, 58)], [(11, 10), (19, 10), (19, 34), (11, 39)],
    [(34, 6), (40, 0), (55, 0), (61, 6), (61, 39), (48, 46), (34, 39)], [(44, 10), (51, 10), (51, 31), (47, 33), (44, 31)],
    [(64, 6), (70, 0), (85, 0), (91, 6), (91, 39), (77, 46), (64, 39)], [(74, 10), (81, 10), (81, 31), (78, 33), (74, 31)],
    [(94, 0), (103, 0), (110, 17), (117, 0), (126, 0), (126, 58), (116, 52), (116, 27), (110, 41), (104, 27), (104, 46), (94, 40)],
]


def logo():
    """The DOOM lettering as rows of 0/1, for the board computer page (sections/doom.c). Drawn here: the picture in the WAD has too
    many shades to be readable in two colours."""
    def inside(x, y):
        return sum((a[1] > y) != (b[1] > y) and x < a[0] + (y - a[1]) * (b[0] - a[0]) / (b[1] - a[1])
                   for q in LETTERS for a, b in zip(q, q[1:] + q[:1])) % 2
    return [[inside(x + .5, y + .5) for x in range(126)] for y in range(58)]


BAYER = [[0, 8, 2, 10], [12, 4, 14, 6], [3, 11, 1, 9], [15, 7, 13, 5]]


def columns(tc, pool, l6, dims, sharpen, used=None):
    """Halve the wall columns: x and x + 1 use one averaged column. Masked textures keep the even one, whose holes are known.
    Textures that are not in used keep their number, but all share one list of columns."""
    n = struct.unpack_from("<I", tc)[0]
    ofs = struct.unpack_from(f"<{n}I", tc, 4)
    ends = {a: b for a, b in zip(sorted(set(ofs)), sorted(set(ofs))[1:] + [len(tc)])}
    raw = pool.translate(bytes(l6))
    lum = bytearray()
    for a in range(0, len(raw), 128):                                       # along the column: neighbours are not known here
        c = raw[a:a + 128]
        c = c[-3:] + c + c[:3]
        lum += bytes(max(0, min(63, round(c[i] + sharpen * (c[i] - sum(c[i - 3:i + 4]) / 7)))) for i in range(3, 131))
    lum = bytes(lum)
    ids, new = {}, bytearray()

    def col(d):
        if d not in ids:
            ids[d] = len(ids)
            new.extend(d)
        return ids[d]
    out = bytearray(tc)
    if used is not None:
        out = bytearray(tc[:4 + 4 * n]) + bytes(2 * 1024)
        for t in range(n):
            struct.pack_into("<I", out, 4 + 4 * t, len(out) if t in used else 4 + 4 * n)
            if t in used:
                out += tc[ofs[t]:ends[ofs[t]]]
        tc = bytes(out)
        ofs = struct.unpack_from(f"<{n}I", tc, 4)
        ends = {a: b for a, b in zip(sorted(set(ofs)), sorted(set(ofs))[1:] + [len(tc)])}
    for t in range(n):
        if used is not None and t not in used:
            continue
        w, a = dims[t][0], ofs[t]
        cnt = (ends[a] - a) // 2
        c = list(struct.unpack_from(f"<{cnt}H", tc, a))
        masked = cnt >= 2 * w
        for x in range(0, w, 2):
            x1 = min(x + 1, w - 1)
            p, q = lum[c[x] * 128:c[x] * 128 + 128], lum[c[x1] * 128:c[x1] * 128 + 128]
            v = col(p if masked else bytes((i + j + 1) >> 1 for i, j in zip(p, q)))
            struct.pack_into("<H", out, a + 2 * x, v)
            struct.pack_into("<H", out, a + 2 * x1, v)
            if masked:
                struct.pack_into("<H", out, a + 2 * (w + x1), c[w + x])
    return bytes(out), bytes(new)


def build(lumps):
    """The WAD. Lumps with the same contents share them."""
    data, place, dirs = bytearray(), {}, []
    for name, d, size in lumps:
        if d and d not in place:
            data += bytes(-len(data) % 4)
            place[d] = 12 + len(data)
            data += d
        dirs.append(struct.pack("<II8s", (place[d] if d else 12) | (size is not None), size if size is not None else len(d),
                                name.encode()))
    data += bytes(-len(data) % 8)
    return b"IWAD" + struct.pack("<II", len(dirs), 12 + len(data)) + bytes(data) + b"".join(dirs)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("-o", type=Path, default=DIR / "doomgid.wad")
    ap.add_argument("--maps", type=lambda t: [int(m) for m in t.split(",")], help="only these, e.g. 1,2 (default: all nine)")
    a = ap.parse_args()
    lumps, sizes = convert(a.maps)
    w = build(lumps)
    a.o.write_bytes(w)
    for k, v in sorted(sizes.items(), key=lambda x: -x[1]):
        print(f"{k:8} {v:9,}")
    print(f"{'WAD':8} {len(w):9,} bytes in {len(lumps)} lumps -> {a.o}")


if __name__ == "__main__":
    main()

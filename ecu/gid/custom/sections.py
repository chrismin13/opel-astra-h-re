"""Adds own sections to the board computer menu of the stock GID firmware 8.0.0, and our main, BC 1 and BC 2 pages (pages.py).

What a section is and how to write one: sections/README.md. This file compiles the chosen ones (sections/*.c) and pages/*.c for the GID's
processor, builds the page layouts and pictures they ask for, and lists the changes to the stock image.

    blob, patches, symbols = build(["sport"], start_at=0x124000, hook=0x123000)
"""
import re
import struct
import subprocess
import tempfile
from pathlib import Path

from ecu.gid.custom import pages, translations
from tools.gid_assets import Assets

HERE = Path(__file__).parent / "sections"
CC = Path.home() / ".cache/ehuconnect/v850-elf/bin/v850-elf-gcc"
# r2 and r5 hold fixed values of the stock program: never touch them.
FLAGS = ("-mv850e -Os -ffixed-r2 -ffixed-r5 -mno-ep -fshort-wchar -ffreestanding -fno-common -fno-strict-aliasing -std=gnu2x "
         "-fno-tree-loop-distribute-patterns -mdisable-callt -mno-prolog-function -Wall -Werror").split()

PLACE = struct.Struct("<2h2H4B")
TEXT, ICON, BUTTON = 1, 2, 3
FIRST_LAYOUT, HEAD_CONTROLS = 0x33, 4       # stock page 0x32 is Tyres; its first four controls are the top line of the screen
PAGE_PTR, PAGE_COUNT_PTR = 0xF5CD4, 0xF5D30         # template database: pointers to the page table and to its count
ICON_MAP_REF, ICON_COUNT = 0x5383E, 0xF992E         # the one place that uses the table "icon code -> picture number", and its length


def jump(at, to, link=0):
    d = to - at & 0x3FFFFF
    assert -0x200000 <= to - at < 0x200000 and not d & 1
    return struct.pack("<HH", link << 11 | 0x3C << 5 | d >> 16, d & 0xFFFF)


def jarl(at, to):
    return jump(at, to, 31)


def compile_sections(names, start_at, hook):
    if not CC.exists():
        raise SystemExit("The compiler for the GID's processor is missing. Build it once: tools/v850_toolchain/build.sh")
    with tempfile.TemporaryDirectory() as t:
        t = Path(t)
        (t / "list.c").write_text('#include "sections.h"\n' + "".join(f"extern const Section {n};\n" for n in names)
                                  + f"const Section *const sections[] = {{{', '.join('&' + n for n in names)}}};\n"
                                  + f"const uint32_t section_count = {len(names)};\n"
                                  + f'_Static_assert({len(names)} <= MAX_SECTIONS, "too many sections");\n')
        (t / "pages_art.h").write_text(pages.Art().header())
        (t / "translations_data.h").write_text(translations.header()[0])
        core = [HERE / f for f in ("sections.c", "scroll.c", "settings.c", "autoclose.c", "tr.c")]
        src = [*core, *sorted(HERE.with_name("pages").glob("*.c")), t / "list.c", *(HERE / f"{n}.c" for n in names)]
        r = subprocess.run([CC, *FLAGS, f"-DSECTIONS={len(names)}",
                            f"-I{HERE}", f"-I{t}", "-nostdlib", f"-Wl,--defsym=start_at={start_at:#x}", "-Wl,-e,start_at",
                            f"-Wl,--defsym=_hook_fubc_execute={hook:#x}",
                            "-T", HERE / "sections.ld", *src, "-o", t / "s.elf"], capture_output=True, text=True)
        if r.returncode:
            raise SystemExit(r.stderr)
        subprocess.run([CC.with_name("v850-elf-objcopy"), "-O", "binary", t / "s.elf", t / "s.bin"], check=True)
        out = subprocess.run([CC.with_name("v850-elf-nm"), t / "s.elf"], check=True, capture_output=True, text=True).stdout
        return (t / "s.bin").read_bytes(), {m[2]: int(m[1], 16) for m in re.finditer(r"^(\w+) \w _(\w+)$", out, re.M)}


def build(names, start_at, hook, pictures=None):
    """names: sections in the order of the menu. hook: the assembler routine that runs every 100 ms (build_gid_custom.py). pictures: {(code, sub-code): rows of 0/1} for ICON places.
    Returns (bytes for start_at, [(address, stock bytes, new bytes)], symbols)."""
    code, sym = compile_sections(names, start_at, hook)
    a = Assets("800")
    out = bytearray(code)

    def stock(at, n):
        return bytes(a.d[at - a.base:at - a.base + n])

    def word(at):
        return struct.unpack("<I", out[at - start_at:at - start_at + 4])[0]

    def add(data, step=4, base=0):
        """Append at an address that is a whole number of steps from base."""
        while (start_at + len(out) - base) % step:
            out.append(0xFF)
        out.extend(data)
        return start_at + len(out) - len(data)

    def control(kind, data):
        """The stock tables cannot grow, but a control is found by table + number x size: ours simply have high numbers."""
        slot, size = a.CTRL[kind][1:]
        n = (add(data, size, a.ptr[slot]) - a.ptr[slot]) // size
        assert len(data) == size and 0 < n < 65536
        return struct.pack("<2H", kind, n)

    # ---- page layouts: the stock table is copied behind the code and gets one more line per section
    count = a.count(48)
    table = bytearray(stock(a.ptr[25], 36 * count))
    tyres = next(table[36 * i:36 * i + 36] for i in range(count) if table[36 * i] == 0x32)
    assert not {FIRST_LAYOUT + i for i in range(len(names))} & {table[36 * i] for i in range(count)}
    for i, name in enumerate(names):
        places, n = word(sym[name] + 8), word(sym[name] + 12)
        items = bytearray(stock(struct.unpack_from("<I", tyres, 4)[0], 4 * HEAD_CONTROLS))
        for k in range(n):
            x, y, w, h, kind, p, q, _ = PLACE.unpack_from(out, places - start_at + PLACE.size * k)
            if kind == TEXT:
                items += control(7, struct.pack("<2h2H4B8x", x, y, w, h, p, q, 1, 0xFF))
            elif kind == BUTTON:                # as the lines of the stock Timer page
                items += control(6, struct.pack("<2h2H4B2h2H2B", x, y, w, h, 1, 1, 1, 0xFF, x + 3, y + 1, w - 3, 16, 0xFF, 0xFF))
            else:
                items += control(3, struct.pack("<2h2H", x, y, w, h))
        rec = bytearray(tyres)
        struct.pack_into("<I", rec, 0, FIRST_LAYOUT + i)
        struct.pack_into("<IH", rec, 4, add(items), HEAD_CONTROLS + n)
        table += rec
    patches = pages.install(add, control, table)
    patches += [(PAGE_PTR, struct.pack("<I", a.ptr[25]), struct.pack("<I", add(table))),
                (PAGE_COUNT_PTR, struct.pack("<I", a.ptr[48]), struct.pack("<I", add(bytes([count + len(names)]))))]

    # ---- pictures: the same way
    if pictures:
        icons = {k: v for k, v in a.icon_index()}
        palette = a.u32(a.u32(a.ptr[5]) + 12)           # the one of the first stock icon
        for (c, s), rows in pictures.items():
            key = c << 16 | s << 8 | 1
            assert key not in icons, f"icon {c:#x} {s} exists"
            w, h = len(rows[0]), len(rows)
            bits = b"".join(int("".join(map(str, r)).ljust(-(-w // 8) * 8, "0"), 2).to_bytes(-(-w // 8), "big") for r in rows)
            rec = add(struct.pack("<4H3I", w, h, -(-w // 8), 1, add(bits), palette, 0))
            icons[key] = (add(struct.pack("<I", rec), 4, a.ptr[5]) - a.ptr[5]) // 4
        new = add(b"".join(struct.pack("<2I", k, v) for k, v in sorted(icons.items())))
        assert len(icons) < 256 and max(icons.values()) < 65535
        patches += [(ICON_MAP_REF, struct.pack("<I", a.icon_map()), struct.pack("<I", new)),
                    (ICON_COUNT, bytes([a.count(54)]), bytes([len(icons)]))]

    # ---- the calls into sections.c and pages/*.c
    for at, old, new in ((0x7B0F0, 0x7AA12, "sections_menu_ctor"), (0x7B418, 0x7FCE0, "sections_refresh"), (0x7B4CE, 0x8E1B8, "sections_title"),
                         (0x73476, 0x74C32, "every_100ms"), (0x750DE, 0x8BCE6, "main_page_update"), (0x79964, 0x8E6E0, "trip_page_ctor"),
                         (0x79B84, 0x8B656, "trip_page_first_line"), (0x79E78, 0x8B656, "trip_page_first_line"),
                         (0x7A898, 0x7A608, "trip_value_was_reset")):
        patches.append((at, jarl(at, old), jarl(at, sym[new])))
    if "menu_go_to" in sym:                     # more than 6 lines: these mean a line of the list, not a place on the screen
        patches += [(at, jarl(at, 0x8DDDA), jarl(at, sym["menu_go_to"])) for at in (0x73DD2, 0x74186, 0x7AD48, 0x7AD64, 0x7AD80, 0x7FC38)]
        patches.append((0x73546, jarl(0x73546, 0x90E08), jarl(0x73546, sym["screen_event"])))
    for number, old, new in ((27, 0x167F8, "rx_ls_230_hook"), (32, 0x16D28, "rx_ls_160_hook"),
                             (35, 0x16F90, "fuel_frame"), (39, 0x17418, "engine_frame")):
        patches.append((0xC0FF4 + 4 * number, struct.pack("<I", old), struct.pack("<I", sym[new])))
    # Settings task (OS task 10 pointer), LS-CAN TX slot 35 pre-send hook, and menu scrollbar paint hook (all Block 0x0C)
    patches.append((0xC080C, struct.pack("<I", 0x99F26), struct.pack("<I", sym["settings_task"])))
    patches.append((0xC0C44 + 4 * 35, struct.pack("<I", 0), struct.pack("<I", sym["ls_tx_slot35_presend"])))
    patches.append((0xCEC54, struct.pack("<I", 0x57AB6), struct.pack("<I", sym["scroll_menu_on_paint"])))
    return bytes(out), patches, sym

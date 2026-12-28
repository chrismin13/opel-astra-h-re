#!/usr/bin/env python3
"""Whole-program disassembly and cross-reference index of the CIM image (HCS12, 128 KB at 0xE0000).

  uv run --with capstone ecu/cim/re/scripts/cim_dis.py IMG list START [END]   listing (END missing: the whole function)
  ... IMG refs ADDR [ADDR2]      every instruction that names an address in this range (also indexed bases and immediates)
  ... IMG callers ADDR           who calls it
  ... IMG stats                  coverage
Follows CALL/JSR/BSR, `JMP [D,PC]` switch tables and far-pointer tables; names come from ../symbols/*.tsv
(a comment that starts with `[20]` gives the size, so 0x2551 prints as `v_imm_key_slots+2`).
Capstone prints 16-bit addresses; targets are resolved to linear ones from the page the code runs in.
Its CPU12 mistakes (A for B in `F0`-`FB`, `tfr` for `sex`, one byte too many after `call [..]`) are corrected in
`decode()`; `check_dis.py` compares every instruction with GNU objdump.
"""
import bisect, glob, pickle, re, sys
from pathlib import Path
import capstone
from capstone import m680x

BASE, HERE = 0xE0000, Path(__file__).resolve().parent
GAP = re.compile(rb"\xff{4,}")
BITS = (bytes(1 << i for i in range(8)), bytes(0x80 >> i for i in range(8)))  # bit-mask tables between functions
B_OPS = {0xF0: "subb", 0xF1: "cmpb", 0xF2: "sbcb", 0xF4: "andb", 0xF5: "bitb", 0xF6: "ldab", 0xF8: "eorb", 0xF9: "adcb",
         0xFA: "orab", 0xFB: "addb"}


class Ins:
    """One instruction, with capstone's mistakes corrected."""

    def __init__(s, mnemonic, op_str, size, operands):
        s.mnemonic, s.op_str, s.size, s.operands = mnemonic, op_str, size, operands


def decode(md, raw, cpu):
    d = next(md.disasm(raw, cpu, 1), None)
    if d is None or d.mnemonic == "fcb":
        return None
    m, o, n = d.mnemonic, d.op_str, d.size
    if raw[0] in B_OPS:
        m = B_OPS[raw[0]]
    elif raw[0] == 0xB7 and not raw[1] & 0x88 and (raw[1] >> 4 & 7) < 3 and (raw[1] & 7) > 2:
        m = "sex"
    elif raw[0] == 0x4B and raw[1] & 0xE3 == 0xE3:  # call [D,r] / [n,r]: the page comes from memory, not the instruction
        o, n = o.split(";")[0], n - 1
    return Ins(m, o, n, d.operands)


def lin(a, page):
    """16-bit CPU address -> linear address, seen from flash page `page`."""
    if 0x8000 <= a < 0xC000:
        return (page << 14) | (a & 0x3FFF)
    return {1: 0xF8000, 3: 0xFC000}[a >> 14] | (a & 0x3FFF) if a >= 0x4000 else a


class Prog:
    def __init__(s, path, known=()):
        s.b, s.known = Path(path).read_bytes(), set(known)
        s.md = capstone.Cs(capstone.CS_ARCH_M680X, capstone.CS_MODE_M680X_CPU12)
        s.md.detail = True
        s.ins, s.funcs, s.calls, s.refs, s.tables = {}, set(), {}, {}, {}
        s.names, s.sizes = {}, {}
        for f in sorted(glob.glob(str(HERE.parent / "symbols/*.tsv"))):
            for l in open(f):
                p = l.rstrip("\n").split("\t")
                if len(p) > 2 and p[0] != "kind":
                    s.names[int(p[1], 16)] = p[2]
                    m = re.match(r"\[(\d+)\]", p[3]) if len(p) > 3 else None  # "[20] text": an object of 20 bytes
                    if m:
                        s.sizes[int(p[1], 16)] = int(m[1])
        s.bases = sorted(s.sizes)
        seeds = [a for a in s.names if a >= BASE and s.names[a] and s.kind(a)]
        far = [(BASE + m.start()) for m in re.finditer(rb"(?=\x4a[\x80-\xbf].[\x38-\x3f])", s.b, re.S)]
        s.walk(seeds)
        for a in far:  # CALL opcodes in code we have not reached yet
            i = a - BASE
            t = lin(s.w(a + 1), s.b[i + 3])
            if t not in s.ins:
                s.walk([t], func=True)
        # far-pointer tables: addr16, page
        for a in range(BASE, BASE + len(s.b) - 4):
            h, pg = s.w(a), s.b[a - BASE + 2]
            if 0x38 <= pg <= 0x3D and 0x8000 <= h < 0xC000 and s.b[a - BASE + 3] == 0 and a not in s.owner():
                t = lin(h, pg)
                if t not in s.ins and s.prologue(t):
                    s.walk([t], func=True)
        # what follows a return and is not padding is normally the next function
        for _ in range(3):
            for a in sorted(s.ins):
                m, o, n = s.ins[a]
                if m in ("rts", "rtc", "rti", "bra", "jmp", "lbra") and a + n < BASE + len(s.b) and a + n not in s.owner():
                    t = a + n
                    while s.b[t - BASE:t - BASE + 8] in BITS:
                        t += 8
                    if t < BASE + len(s.b) and t not in s.owner() and s.b[t - BASE] != 0xFF and s.prologue(t):
                        s.walk([t], func=True)
        s.starts = sorted(s.funcs)

    def kind(s, a):
        n = s.names[a]
        return not re.match(r"(pcm|tbl|str|c)_", n)

    def w(s, a):
        i = a - BASE
        return s.b[i] << 8 | s.b[i + 1]

    def owner(s):
        if not hasattr(s, "_own"):
            s._own = set()
        return s._own

    def prologue(s, a):
        """Does a straight decode from here reach a return without nonsense?"""
        for _ in range(400):
            d = decode(s.md, s.b[a - BASE:a - BASE + 8], a & 0xFFFF)
            if d is None or d.mnemonic in ("swi", "stop", "bgnd", "trap", "wai", "mem", "rev", "revw"):
                return False
            if any(a + k in s.known for k in range(1, d.size)):
                return False  # would run across the start of a function that is really called: this is a table
            if d.mnemonic in ("rts", "rtc", "rti", "bra", "jmp", "lbra"):
                return True
            a += d.size
        return False

    def ref(s, a, frm, how):
        s.refs.setdefault(a, set()).add((frm, how))

    def walk(s, todo, func=True):
        todo = [(a, func) for a in todo]
        while todo:
            a, f = todo.pop()
            if f:
                s.funcs.add(a)
            page = 0x3E if a < 0xFC000 and a >= 0xF8000 else 0x3F if a >= 0xFC000 else a >> 14
            while BASE <= a < BASE + len(s.b) and a not in s.ins:
                i = a - BASE
                cpu = (a & 0x3FFF) | (0x4000 if page == 0x3E else 0xC000 if page == 0x3F else 0x8000)
                d = decode(s.md, s.b[i:i + 8], cpu)
                if d is None:
                    break
                m, txt = d.mnemonic, d.op_str
                txt = re.sub(r"#(-?\d+)", lambda x: f"#${int(x[1]) & (0xFFFF if abs(int(x[1])) > 255 else 0xFF):02x}", txt)
                txt = re.sub(r"(-?\d{4,5}), ([xy])", lambda x: f"${int(x[1]) & 0xFFFF:04x}, {x[2]}", txt)
                op = s.b[i]
                tgt = None
                if op == 0x4A:
                    tgt = lin(s.w(a + 1), s.b[i + 3])
                elif op in (0x16, 0x06):
                    tgt = lin(s.w(a + 1), page)
                else:
                    for o in d.operands:
                        if o.type == m680x.M680X_OP_RELATIVE:
                            tgt = lin(o.rel.address, page)
                if m == "jmp" and s.b[i:i + 2] == b"\x05\xff":  # switch
                    t, lo, tab = a + 2, 1 << 30, []
                    while t < lo and 0x4000 <= s.w(t) < 0xFFF0:
                        x = lin(s.w(t), page)
                        if x >> 14 != a >> 14 or x <= a - 0x3000:
                            break
                        tab.append(x)
                        if x > a:
                            lo = min(lo, x)
                        t += 2
                    s.tables[a] = tab
                    s.owner().update(range(a + 2, t))
                    todo += [(x, False) for x in tab]
                for o in d.operands:
                    x = None
                    acc = {0: "?", 1: "R", 2: "W", 3: "RW"}[o.access]
                    if o.type == m680x.M680X_OP_EXTENDED:
                        x = o.ext.address
                    elif o.type == m680x.M680X_OP_DIRECT:
                        x = o.direct_addr
                    elif o.type == m680x.M680X_OP_IMMEDIATE and o.size == 2:
                        x, acc = o.imm & 0xFFFF, "#"
                    elif o.type == m680x.M680X_OP_INDEXED and o.idx.offset_bits == 16:
                        x, acc = o.idx.offset & 0xFFFF, acc + "i"
                    if x is not None and (tgt is None or m in ("brset", "brclr")):
                        s.ref(lin(x, page) if acc != "#" or x >= 0x4000 else x, a, acc)
                if tgt is not None:
                    call = op in (0x4A, 0x16, 0x07) or m in ("lbsr", "call", "jsr", "bsr")
                    if call:
                        s.calls.setdefault(tgt, set()).add(a)
                    todo.append((tgt, call))
                    txt = re.sub(r"(?<!#)\$[0-9a-fA-F]+$" if m in ("brset", "brclr") else r"\$[0-9a-fA-F]+(, *\$?[0-9a-fA-F]+)?$", "", txt) + f"{tgt:06x} {s.names.get(tgt, '')}"
                s.ins[a] = (m, txt.strip(), d.size)
                s.owner().update(range(a, a + d.size))
                if m in ("rts", "rtc", "rti", "bra", "lbra", "jmp"):
                    break
                a += d.size

    def label(s, x):
        """Name of an address, or `object+offset` inside a table, buffer or record; "" when nothing covers it."""
        if x in s.names:
            return s.names[x]
        best = ""
        for b in s.bases[max(0, bisect.bisect_right(s.bases, x) - 12):bisect.bisect_right(s.bases, x)]:
            if x < b + s.sizes[b]:
                best = f"{s.names[b]}+{x - b}"
        return best

    def fn(s, a):
        i = bisect.bisect_right(s.starts, a) - 1
        return s.starts[i] if i >= 0 else 0

    def line(s, a):
        m, o, n = s.ins[a]
        note = ""
        for x in re.findall(r"\$?\b(?:0x)?([0-9a-fA-F]{4})\b", o):
            v = int(x, 16)
            if v in s.names or "#" not in o and s.label(v):  # an immediate inside an object is mostly just a number
                note = "   ; " + s.label(v)
        return f"{a:06x}  {m:6} {o}{note}"

    def show(s, a, end=None):
        if end is None:
            k = bisect.bisect_right(s.starts, a)
            end = s.starts[k] if k < len(s.starts) else BASE + len(s.b)
        while a < end:
            if a in s.funcs:
                print(f"\n==== {a:06x} {s.names.get(a, 'FUN')}  callers: {' '.join(f'{c:06x}' for c in sorted(s.calls.get(a, [])))}")
            if a in s.ins:
                print(s.line(a))
                if a in s.tables:
                    for k, t in enumerate(s.tables[a]):
                        print(f"           case {k:#x}: {t:06x}")
                    a += 2 + 2 * len(s.tables[a])
                    continue
                a += s.ins[a][2]
            else:
                n = a
                while n < end and n not in s.ins and n - a < 16:
                    n += 1
                raw = s.b[a - BASE:n - BASE]
                if raw.strip(b"\xff"):
                    print(f"{a:06x}  .data  {raw.hex(' ')}")
                a = n


def main():
    img, cmd, *arg = sys.argv[1:]
    cache = Path(img).with_suffix(".pkl")
    sym = max(Path(f).stat().st_mtime for f in glob.glob(str(HERE.parent / "symbols/*.tsv")) + [__file__, img])
    if cache.exists() and cache.stat().st_mtime > sym:
        p = Prog.__new__(Prog)
        p.__dict__ = pickle.loads(cache.read_bytes())
    else:
        p = Prog(img)
        p = Prog(img, p.calls)  # second pass: now the called functions are known, guesses may not run across them
        cache.write_bytes(pickle.dumps({k: v for k, v in p.__dict__.items() if k not in ("md",)}))
    n = [int(x, 16) for x in arg]
    if cmd == "list":
        p.show(*n)
    elif cmd == "callers":
        for c in sorted(p.calls.get(n[0], [])):
            print(f"{c:06x} in {p.fn(c):06x} {p.names.get(p.fn(c), '')}")
    elif cmd == "refs":
        for x in range(n[0], (n[1] if len(n) > 1 else n[0]) + 1):
            for f, how in sorted(p.refs.get(x, [])):
                print(f"{x:05x} {p.label(x):24} {how:3} {p.line(f):60} in {p.fn(f):06x} {p.names.get(p.fn(f), '')}")
    elif cmd == "stats":
        used = len(p.b) - sum(m.end() - m.start() for m in GAP.finditer(p.b))
        print(f"{len(p.funcs)} functions, {len(p.ins)} instructions, {len(p.owner())} of {used} non-blank bytes are code or switch tables")


if __name__ == "__main__":
    main()

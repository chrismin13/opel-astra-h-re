"""Names for the CID's functions: carried over from the GID 8.0.0 where the code is the same, plus symbols/cid.tsv (read by hand).

  python3 ecu/cid/re/scripts/port_symbols.py [--missing] [--ghidra DIR]

Writes functions.tsv (CID 8.0.0 against GID 8.0.0 and CID 8.0.1), symbols/800.tsv and symbols/801.tsv (every function, table and RAM variable).
A name is carried over when the code is the same, when only constants moved, or when at least 80 % of the instructions line up
("changed"). Everything else needs a row in symbols/cid.tsv: kind, address (8.0.0), name, comment, confidence. A row there always wins.
Functions that only 8.0.1 has: symbols/cid_801_only.tsv, same columns.
--ghidra DIR also writes DIR/syms.tsv for tools/ghidra/GidSymbols.java.
"""
import argparse
import collections
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[4]
sys.path.insert(0, str(ROOT))
from tools.gid_fw import Diff, func_strings  # noqa: E402

RE, GID = ROOT / "ecu/cid/re", ROOT / "ecu/gid/re"
OK = 0.8


def rows(p):
    return [c for c in (x.rstrip("\n").split("\t") for x in open(p)) if len(c) == 5 and c[0] != "kind" and not c[0].startswith("#")] if p.exists() else []


def match(d):
    """{function in b: (best function in a, share of the longer one's instructions that line up)}"""
    n = [collections.Counter(im.func_of(i.addr) for i in im.ins) for im in (d.a, d.b)]
    hit = collections.Counter((d.b.func_of(y), d.a.func_of(x)) for x, y in d.code.items())
    best = {}
    for (f, g), k in hit.items():
        r = k / max(n[0][g], n[1][f])
        if r > best.get(f, (0, 0))[1]:
            best[f] = (g, r)
    return best


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--missing", action="store_true")
    ap.add_argument("--ghidra")
    o = ap.parse_args()
    d, e = Diff("800", "cid800"), Diff("cid800", "cid801")
    gid = [c for p in sorted((GID / "symbols").glob("800_*.tsv")) for c in rows(p)]
    gname = {int(c[1], 16): c for c in gid if c[0] == "func"}
    own = {(c[0] == "func", int(c[1], 16)): c for c in rows(RE / "symbols/cid.tsv") if c[0] not in ("field", "eeprom")}
    best, st = match(d), {f: s for g, f, s, _ in d.fmap if f}
    size = {(im.ver, f): x - f for im in (d.a, d.b, e.b) for f, x in zip(im.funcs, im.funcs[1:] + [im.te])}

    out, miss, used = {}, [], set(c[2] for c in own.values())
    for f in d.b.funcs:
        g, r = best.get(f, (None, 0))
        s = st[f] if st[f] in ("same", "const") and r == 1 else "changed" if r >= OK else "new"
        c = own.get((True, f))
        if c:
            nm, com, conf = c[2:]
        elif s != "new" and g in gname:
            nm, com, conf = gname[g][2:]
            if nm in used:
                nm += f"_{f:x}"
        else:
            nm, com, conf = f"FUN_{f:06x}", "", ""
            miss.append(f)
        used.add(nm)
        out[f] = (g if s != "new" else None, r, s, nm, com, conf, bool(c))
    data, lost = [], 0
    for c in gid:
        if c[0] in ("ram", "table", "class"):
            a, exact = d.fwd(int(c[1], 16))
            if a is None or not exact or (False, a) in own:
                lost += a is None
                continue
            data.append((c[0], a, c[2], c[3], c[4], c[1]))
    data += [(c[0], a, *c[2:], "") for (fn, a), c in own.items() if not fn]
    data.sort(key=lambda x: x[1])

    s8, sg = func_strings(d.b), {g: f for f, (g, *_x) in out.items() if g}
    st1 = {g: (f, s) for g, f, s, _ in e.fmap if g}
    with open(RE / "functions.tsv", "w") as f:
        f.write("# CID Delta 8.0.0 against GID Delta 8.0.0 and CID Delta 8.0.1, written by scripts/port_symbols.py\n")
        f.write("addr\tname\tsize\tgid_800\tvs_gid\taligned\tcid_801\tvs_801\tstrings\n")
        for a, (g, r, s, nm, *_x) in out.items():
            b, t = st1.get(a, (None, "removed"))
            f.write(f"{a:06x}\t{nm}\t{size['cid800', a]}\t{f'{g:06x}' if g else '-'}\t{s}\t{r:.0%}\t{f'{b:06x}' if b else '-'}\t{t}\t"
                    + " | ".join(repr(x)[1:-1] for x in s8.get(a, [])[:4]) + "\n")
        for g in d.a.funcs:
            if g not in sg:
                f.write(f"-\t{gname[g][2] if g in gname else '?'}\t{size['800', g]}\t{g:06x}\tonly in the GID\t\t-\t\t\n")
    with open(RE / "symbols/800.tsv", "w") as f:
        f.write("# written by scripts/port_symbols.py. source: address in GID 8.0.0 the name comes from, or cid = symbols/cid.tsv\n")
        f.write("kind\taddr\tname\tsource\tnote\tcomment\tconfidence\n")
        for a, (g, r, s, nm, com, conf, mine) in out.items():
            f.write(f"func\t{a:06x}\t{nm}\t{'cid' if mine else f'{g:06x}' if g else ''}\t{'' if s == 'same' else s}\t{com}\t{conf}\n")
        for k, a, nm, com, conf, src in data:
            f.write(f"{k}\t{a:0{7 if a >> 24 else 6}x}\t{nm}\t{src or 'cid'}\t\t{com}\t{conf}\n")
    only = {int(c[1], 16): c for c in rows(RE / "symbols/cid_801_only.tsv")}
    miss1 = []
    with open(RE / "symbols/801.tsv", "w") as f:
        f.write("# written by scripts/port_symbols.py: the names of 8.0.0 at their addresses in 8.0.1\nkind\taddr\tname\taddr_800\tnote\n")
        for a, b, s, _ in e.fmap:
            if b is None:
                continue
            nm = out[a][3] if a and b not in only else only[b][2] if b in only else f"FUN_{b:06x}"
            if a is None and b not in only:
                miss1.append(b)
            f.write(f"func\t{b:06x}\t{nm}\t{f'{a:06x}' if a else ''}\t{'' if s == 'same' else 'only in 8.0.1' if a is None else s}\n")
        for k, a, nm, *_x in data:
            b, exact = e.fwd(a)
            if b is not None:
                f.write(f"{k}\t{b:0{7 if b >> 24 else 6}x}\t{nm}\t{a:0{7 if a >> 24 else 6}x}\t{'' if exact else 'near'}\n")
    if o.ghidra:
        with open(Path(o.ghidra) / "syms.tsv", "w") as f:
            f.write("kind\taddr_801\taddr_800\tname\tcomment\n")
            for a, v in out.items():
                b = st1.get(a, (None,))[0]
                f.write(f"func\t{f'{b:06x}' if b else ''}\t{a:06x}\t{v[3]}\t{v[4]}\n")
            for b, c in only.items():
                f.write(f"func\t{b:06x}\t\t{c[2]}\t{c[3]}\n")
            for k, a, nm, com, *_x in data:
                b, _ = e.fwd(a)
                f.write(f"{k}\t{f'{b:x}' if b else ''}\t{a:x}\t{nm}\t{com}\n")
    dup = [n for n, k in collections.Counter(v[3] for v in out.values()).items() if k > 1]
    print(collections.Counter(v[2] for v in out.values()), f"{len(own)} rows by hand, {len(data)} tables/RAM, {lost} without a counterpart")
    print(f"{len(miss)} functions of 8.0.0 without a name ({sum(size['cid800', a] for a in miss)} bytes), {len(miss1)} of 8.0.1; duplicate names: {dup}")
    if o.missing:
        for a in miss:
            print(f"{a:06x} {size['cid800', a]:5}", " | ".join(x.strip()[:60] for x in s8.get(a, [])[:3]))
        print("8.0.1:", " ".join(f"{b:06x}" for b in miss1))


if __name__ == "__main__":
    main()

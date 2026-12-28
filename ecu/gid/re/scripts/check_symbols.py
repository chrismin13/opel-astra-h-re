"""Check symbols/800_<area>.tsv files: known addresses, unique names, confidence, how much of an address range is done.

  python3 ecu/gid/re/scripts/check_symbols.py [symbols/800_x.tsv ...] [--range 0x6f000 0x84400] [--missing]
"""
import argparse
import csv
import re
import sys
from pathlib import Path

RE = Path(__file__).resolve().parents[1]
ap = argparse.ArgumentParser()
ap.add_argument("files", nargs="*")
ap.add_argument("--range", nargs=2, type=lambda x: int(x, 0))
ap.add_argument("--missing", action="store_true")
o = ap.parse_args()
fn = {int(r["entry"], 16): r for r in csv.DictReader(open(RE / "inventory_800.tsv"), delimiter="\t")}
rows, bad, where = {}, 0, {}


def err(f, n, t):
    global bad
    bad += 1
    print(f"{f.name}:{n}: {t}")


mine = {Path(x).resolve() for x in o.files}
for f in sorted(RE.glob("symbols/800_*.tsv")):
    f = f.resolve()
    show = err if not mine or f in mine else (lambda *a: None)
    for n, line in enumerate(open(f), 1):
        if line.startswith("#") or not line.strip():
            continue
        c = line.rstrip("\n").split("\t")
        if c[0] == "kind":
            continue
        if len(c) != 5:
            show(f, n, f"{len(c)} columns, need 5: kind, addr, name, comment, confidence")
            continue
        kind, addr, name, com, conf = c
        if kind not in ("func", "ram", "table", "class", "field", "eeprom"):
            show(f, n, f"kind {kind!r}")
        if conf not in ("high", "med", "low"):
            show(f, n, f"confidence {conf!r}")
        if not re.fullmatch(r"[A-Za-z_][A-Za-z0-9_]*", name):
            show(f, n, f"name {name!r}")
        if not com.strip() and (conf != "high" or kind != "func"):  # a clear name is enough for a function
            show(f, n, "no comment")
        if conf != "high" and "; inferred:" not in com and "; unknown:" not in com:
            show(f, n, "med/low needs '; inferred: ...' or '; unknown: ...'")
        if kind == "func":
            a = int(addr, 16)
            if a not in fn:
                show(f, n, f"{addr} is not a function entry")
            if a in rows:
                show(f, n, f"{addr} already in {rows[a][0]}")
            rows[a] = (f.name, name)
        if name in where and where[name] != (kind, addr):
            show(f, n, f"name {name} also used for {where[name]}")
        where[name] = (kind, addr)
if o.range:
    lo, hi = o.range
    todo = [a for a in fn if lo <= a < hi and a not in rows]
    tot = sum(lo <= a < hi for a in fn)
    print(f"{tot - len(todo)} of {tot} functions in {lo:#x}-{hi:#x} done")
    if o.missing:
        print(" ".join(f"{a:06x}" for a in todo))
print(len(rows), "functions named,", bad, "problems")
sys.exit(bool(bad))

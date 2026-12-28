#!/usr/bin/env python3
"""Checks ../symbols/*.tsv against the code (M:10.62).

  uv run --with capstone ecu/cim/re/scripts/check_symbols.py IMG [--missing]

Every `func` must start where the code really has a function, every `ram` address must be used by some instruction, names and
addresses must be unique, and the instruction addresses quoted in a comment (0exxxx / 0fxxxx) must exist. `--missing` lists the
called functions that have no name yet, the most called first.
"""
import re, sys
from collections import Counter
from pathlib import Path

sys.path.insert(0, str(Path(__file__).parent))
from cim_dis import BASE, Prog  # noqa: E402

SYM = Path(__file__).resolve().parents[1] / "symbols"


def main():
    p = Prog(sys.argv[1])
    p = Prog(sys.argv[1], p.calls)
    bad, byname, byaddr, conf, named = 0, {}, {}, Counter(), set()
    data = {x for a in p.refs for x in (a,)}

    def err(t):
        nonlocal bad
        bad += 1
        print(t)

    for f in sorted(SYM.glob("*.tsv")):
        for n, line in enumerate(open(f), 1):
            c = line.rstrip("\n").split("\t")
            if c[0] == "kind":
                continue
            at = f"{f.name}:{n} "
            if len(c) != 5:
                err(at + f"{len(c)} columns, need 5")
                continue
            kind, addr, name, com, cf = c
            a = int(addr, 16)
            conf[cf] += 1
            if kind not in ("func", "ram", "sfr", "table", "data"):
                err(at + f"kind {kind!r}")
            if cf not in ("high", "med", "low"):
                err(at + f"confidence {cf!r}")
            if name in byname:
                err(at + f"name {name} already in {byname[name]}")
            if a in byaddr:
                err(at + f"address {addr} already in {byaddr[a]}")
            byname[name] = byaddr[a] = at
            if kind == "func":
                named.add(a)
                if a not in p.ins:
                    err(at + f"{name}: no instruction at {addr}")
                elif a not in p.funcs or (not p.calls.get(a) and any(x + p.ins[x][2] == a and p.ins[x][0] not in (
                        "rts", "rtc", "rti", "bra", "lbra", "jmp") for x in range(a - 6, a) if x in p.ins)):
                    err(at + f"{name}: {addr} is inside {p.fn(a - 1):06x}")
            elif kind == "ram" and a not in data and not any(a - k in data for k in range(1, 8)):
                err(at + f"{name}: nothing refers to {addr}")
            for x in re.findall(r"\b0?x?(0[ef][0-9a-fA-F]{4})\b", com):
                x = int(x, 16)
                if x >= BASE and x not in p.ins and x in p.owner():
                    err(at + f"{name}: comment quotes {x:06x}, which is in the middle of an instruction")
    called = {a for a in p.calls if a >= BASE}
    print(f"{sum(conf.values())} symbols ({', '.join(f'{k} {v}' for k, v in conf.most_common())}), {len(named & p.funcs)} of {len(p.funcs)} "
          f"functions named, {bad} problems")
    if "--missing" in sys.argv:
        for a in sorted(called - named, key=lambda a: -len(p.calls[a])):
            print(f"{a:06x} {len(p.calls[a])} callers")
    return bool(bad)


if __name__ == "__main__":
    sys.exit(main())

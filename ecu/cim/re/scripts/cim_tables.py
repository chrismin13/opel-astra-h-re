#!/usr/bin/env python3
"""Writes the reference tables of the CIM program (M:10.62) straight from the image into ../tables/*.tsv.

  uv run --with capstone ecu/cim/re/scripts/cim_tables.py IMG [--check]

services  diagnostic services, on which bus they are allowed (0F1B4C); reports_timeout: sends `60` when TesterPresent stops
subids    every 1A / 3B / AE sub-command: length, Car Pass, and the code it really reaches (0E1BAA)
dpids     live data blocks for $AA, the code that fills them (0E1EBE, 0E27B6)
eeprom    blocks of the external SPI EEPROM: address, size, coding, code and RAM address (0E4080, 0E40EE, 0E41CA)
can       every frame sent and received, length and RAM buffer

The switch statements are executed, not counted: some handlers subtract 1 from the case number first and some do not.
`--check` writes nothing and fails if a file differs. The meaning column comes from LABELS below.
"""
import re, sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).parent))
from cim_dis import BASE, Prog, lin  # noqa: E402

OUT = Path(__file__).resolve().parents[1] / "tables"
SETTINGS = {0x02: "equipment", 0x03: "ignition switch", 0x04: "wipers and turn signals", 0x05: "steering-wheel button light",
            0x06: "key lock magnet", 0x07: "volume by speed", 0x08: "volume per sound", 0x09: "chime handling", 0x0A: "own warnings",
            0x0B: "high beam delays", 0x0C: "gateway", 0x0D: "cruise button delays", 0x0E: "immobiliser block 36", 0x0F: "immobiliser secrets, block 37",
            0x10: "immobiliser block 38", 0x11: "immobiliser block 39", 0x12: "fault-code mask"}
LABELS = {
    **{(0x1A, k): f"read setting: {v}" for k, v in SETTINGS.items()}, **{(0x3B, k): f"write setting: {v}" for k, v in SETTINGS.items()},
    **{(0x1A, k): "read a page of the key in the lock (32 bytes)" for k in range(0x31, 0x3C)},
    **{(0x3B, k): "WRITES a page of the key in the lock (32 bytes), no code needed" for k in range(0x32, 0x3C)},
    (0x3B, 0x1A): "steering angle calibration (an action)",
    (0x1A, 0x44): "IDs of the 5 key slots", (0x1A, 0x45): "IDs of the keys that were erased last", (0x1A, 0x50): "key counters",
    (0x1A, 0x56): "5 key slots: ID and 3 more bytes", (0x1A, 0x90): "read VIN", (0x3B, 0x90): "write VIN (block 47, counted in 2667)",
    (0x3B, 0x60): "check the Car Pass, opens the lock", (0x3B, 0x61): "ask the engine ECU to compare the secrets",
    (0x3B, 0x62): "store a Car Pass (only if none is stored)", (0x3B, 0x63): "teach the engine ECU this CIM's secrets",
    (0x3B, 0x66): "send the 488 buffer again", (0x3B, 0x67): "learn a key", (0x3B, 0x68): "ERASES ALL KEYS (IDs kept in block 60)",
    (0x3B, 0x69): "learn a key (second variant)", (0x3B, 0x6C): "fetch the secrets from the engine ECU", (0x3B, 0x6D): "ERASES THE CAR PASS (counted in 2666)",
    (0x1A, 0xB9): "modules on HS-CAN", (0x1A, 0xBA): "modules on LS-CAN", (0x1A, 0xBB): "unused", (0x3B, 0xB9): "modules on HS-CAN",
    (0x3B, 0xBA): "modules on LS-CAN", (0x3B, 0xBB): "unused", (0x3B, 0x98): "workshop code", (0x3B, 0x99): "programming date",
    (0xAE, 0x02): "sound test", (0xAE, 0x03): "read the key in the lock again",
}
DPIDS = {0x7E: "attempts left, lock state, counters (note 07)", 0x08: "number of keys as bit masks", 0x7F: ""}


def switch(p, func, case):
    """Address the handler `func` jumps to for `case`: runs its compare-and-branch code with B = case."""
    ins, a, reload = p.ins, func, None
    for _ in range(60):  # last `ldab n, s` before the comparisons
        m, o, n = ins[a]
        nxt = a + n
        while ins[nxt][0] == "clra":
            nxt += ins[nxt][2]
        if m == "ldab" and re.fullmatch(r"-?\d+, s", o) and (
                ins[nxt][0] in ("cmpb", "subb", "decb", "asld") and not ins[nxt][1].startswith("[") or ins[nxt][0] in ("beq", "lbeq")):
            reload = a
            break
        a += n
    if reload is None:
        raise ValueError(f"no switch in {func:06x}")
    a, b, c, z = nxt, case, 0, case == 0
    while True:
        m, o, n = ins[a]
        t = int(re.search(r"([0-9a-f]{6})\b", o)[1], 16) if re.search(r"\b0[ef][0-9a-f]{4}\b", o) else None
        k = int(o[2:], 16) if o.startswith("#$") else None
        a += n
        if m == "clra":
            z = True
        elif m == "cmpb":
            z, c = b == k, b < k
        elif m == "subb":
            z, c, b = b == k, b < k, (b - k) & 255
        elif m == "decb":
            b = (b - 1) & 255
            z = b == 0
        elif m == "asld":
            i, b = b, b * 2
        elif m in ("beq", "lbeq"):
            a = t if z else a
        elif m in ("bcc", "lbcc"):
            a = a if c else t
        elif m == "dbeq" and o.startswith("b,"):
            b = (b - 1) & 255
            a = t if b == 0 else a
        elif m == "jmp" and a - n in p.tables:
            return p.tables[a - n][i]
        elif m in ("lbra", "bra"):
            return t
        else:
            return a - n


def dpid_target(p, dpid):
    """(handler, case) of a DPID from 0E27B6."""
    a, b, h, c = switch(p, 0x0E27B6, dpid), 0, None, None
    while a != 0x0E28C1:
        m, o, n = p.ins[a]
        a += n
        if m == "ldab":
            b = int(o[2:], 16)
        elif m == "decb":
            b -= 1
        elif m == "stab" and o == "[4, s]":
            c = b
        elif m == "stab" and o == "0, s":
            h = b
        elif m == "clr" and o == "0, s":
            h = 0
        elif m in ("bra", "lbra"):
            a = int(o.split()[0], 16)
        else:
            raise ValueError(f"{a - n:06x} {m} {o}")
    return h, c


def block_users(p):
    """block -> {'r'|'w'|'x': [(caller, RAM address or None)]} from the constants loaded before each call."""
    api = {0x0E4A03: "r", 0x0E4950: "r", 0x0E4AB4: "w", 0x0E4A57: "w", 0x0E4B0C: "x"}
    order = sorted(p.ins)
    pos = {a: i for i, a in enumerate(order)}
    use = {}
    for f, how in api.items():
        for site in p.calls.get(f, ()):
            blk = ram = None
            for a in reversed(order[max(0, pos[site] - 7):pos[site]]):
                m, o, _ = p.ins[a]
                if m in ("call", "rtc", "rts", "bra"):
                    break
                if blk is None and m == "ldab":
                    if not o.startswith("#$"):
                        break
                    blk = int(o[2:], 16)
                elif blk is not None and m == "ldd" and re.fullmatch(r"#\$2[0-9a-f]{3}", o):
                    ram = int(o[2:], 16)
                    break
                elif blk is None and m in ("addb",):
                    break
            if blk is not None:
                use.setdefault(blk, {}).setdefault(how, []).append((p.fn(site), ram))
                if f in (0x0E4950, 0x0E4A57):  # these two store one 16-bit value as four coded bytes
                    use[blk]["short"] = True
    return use


def tables(p):
    b, w = p.b, p.w

    def B(a):
        return b[a - BASE]

    def name(a):
        return p.names.get(a) or p.names.get(p.fn(a), "")

    ptr = [lin(w(0xE1E92 + 4 * i), B(0xE1E94 + 4 * i)) for i in range(6)]
    t = {}
    rows = []
    for i in range(18):
        a = 0xF1B4C + 9 * i
        f = lin(w(a + 5), B(a + 7)) if w(a + 5) else None
        rows.append([f"{B(a):02X}", B(a + 1), "yes" if B(a + 2) and f else "", "yes" if B(a + 3) and f else "", "yes" if B(a + 4) else "",
                     f"{f:06x}" if f else "", name(f) if f else "no handler: always refused"])
    t["services"] = ("sid min_len ls_can hs_can reports_timeout handler name".split(), rows)
    rows = []
    for i in range(121):
        s, u, h, c, n, sec = b[0x1BAA + 6 * i:0x1BB0 + 6 * i]
        a = switch(p, ptr[h], c)
        rows.append([f"{s:02X}", f"{u:02X}", n if s != 0x1A else "", "yes" if sec else "", h, f"{c:02X}", f"{a:06x}", LABELS.get((s, u), "")])
    t["subids"] = ("sid sub data_len car_pass handler case code meaning".split(), rows)
    rows = []
    for d in sorted(b[0x1EBE:0x1ED1]):
        if d == 0:
            continue
        h, c = dpid_target(p, d)
        rows.append([f"{d:02X}", h, f"{c:02X}", f"{switch(p, ptr[h], c):06x}" if h is not None and h < 6 else "", DPIDS.get(d, "")])
    t["dpids"] = ("dpid handler case code meaning".split(), rows)
    use, rows = block_users(p), []
    kind = {0: "plain", 1: "plain + CRC", 2: "each half byte as an error-correcting byte", 0xFF: "not used"}
    for i in range(0x6E):
        n, m = b[0x4080 + i], b[0x41CA + i]
        u = use.get(i, {})
        size, k = 4 * n, kind[m]
        if u.pop("short", False):
            size, k = 2, kind[2]
        ram = sorted({f"{r:04X}" for x in u.values() for _, r in x if r})
        who = [f"{h}:{x:06x}" for h in "rwx" for x in sorted({f for f, _ in u.get(h, [])})]
        rows.append([f"{i:02X}", f"{w(0xE40EE + 2 * i):03X}", size, k, " ".join(ram), " ".join(who)])
    t["eeprom"] = ("block address data_bytes coding ram code".split(), rows)
    rows = []
    for bus, way, ids, dlc, buf, n in (("HS", "TX", 0xF83F6, 0xF8408, 0xF8411, 9), ("HS", "RX", 0xF846E, 0xF849E, 0xF84CE, 24),
                                       ("LS", "TX", 0xF931F, 0xF9351, 0xF936A, 25), ("LS", "RX", 0xF9469, 0xF94B3, 0xF94FD, 37)):
        for i in range(n):
            q = w(buf + 2 * i)
            rows.append([bus, way, i, f"{w(ids + 2 * i) >> 5:03X}", B(dlc + i), f"{q:04X}" if q else "", p.names.get(q, "")])
    t["can"] = ("bus way index id length buffer name".split(), rows)
    return t


def main():
    img = sys.argv[1]
    p = Prog(img)
    p = Prog(img, p.calls)
    p.fn(0)
    bad = 0
    OUT.mkdir(exist_ok=True)
    for name, (head, rows) in tables(p).items():
        text = "\t".join(head) + "\n" + "".join("\t".join(map(str, r)).rstrip() + "\n" for r in rows)
        f = OUT / f"{name}.tsv"
        if "--check" in sys.argv:
            if not f.exists() or f.read_text() != text:
                bad += 1
                print(f"{f} differs")
        else:
            f.write_text(text)
        print(f"{name}: {len(rows)} rows")
    return bool(bad)


if __name__ == "__main__":
    sys.exit(main())

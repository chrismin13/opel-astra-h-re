"""Backtest of the engine load bar on the GID's main page (ecu/gid/custom/pages/history.c) with the recorded drives.

  python3 -m tools.gid_emu.load_backtest               # the calculation, all drives in traces/drives (about half a minute)
  python3 -m tools.gid_emu.load_backtest --firmware    # our firmware in the emulator, 70 s each of the six liveliest drives (under a minute)

Only for a change of the load calculation: neither the build nor test_gid_custom runs it.

The recordings are from HS-CAN: engine speed, fuel counter (0x300 b5-6) and, to compare with, the ECU's torque (0x120, net + losses).
The bar gets what the CIM makes of it on LS-CAN: engine speed every 50 ms, fuel every 0.5 s and now and then a frame in between
(measured in traces/drive_2026-12-03/can.log). 100 % = 165 Nm. The torque is the ECU's own model, not a dynamometer.
"""
import argparse
import os
import pickle
import random
import re
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

from tools.drivelog.signals import decode_frame

ROOT = Path(__file__).resolve().parents[2]
CACHE = Path.home() / ".cache/ehuconnect/load_backtest"
STEP, STEPS, FULL_NM = 0.02, 13, 165.0
CURVE = ((0, 0), (77, 40), (172, 126), (376, 398), (909, 832))          # load_curve() in history.c
LINE = re.compile(r"\((\d+\.\d+)\) hscan (110|120|300)#([0-9A-F]+)\s*$")


def grid(log):
    """The drive in steps of 20 ms: (rpm, fuel counter, torque before losses), None where something is missing."""
    cache = CACHE / f"{log.parent.name}.pkl"
    if cache.exists() and cache.stat().st_mtime > max(log.stat().st_mtime, Path(__file__).stat().st_mtime):
        return pickle.loads(cache.read_bytes())
    out, now, seen, start = [], {}, {}, None
    for line in open(log, errors="ignore"):
        m = LINE.match(line)
        if not m:
            continue
        t = float(m[1])
        start = start or t
        now.update(decode_frame(int(m[2], 16), bytes.fromhex(m[3])))
        seen[m[2]] = t
        k = int((t - start) / STEP)
        good = len(seen) == 3 and all(t - s < 0.5 for s in seen.values()) and "can_fuel_total" in now and k - len(out) < 25
        value = (now["rpm"], now["can_fuel_total"], max(0.0, now["tq_actual_nm"] + now["tq_loss_raw"])) if good else None
        out += [value] * max(0, min(k, len(out) + 50000) + 1 - len(out))
    CACHE.mkdir(parents=True, exist_ok=True)
    part = cache.with_suffix(f".{os.getpid()}")
    part.write_bytes(pickle.dumps(out))
    part.replace(cache)
    return out


def curve(per_turn):
    for (a, b), (c, d) in zip(CURVE, CURVE[1:]):
        if per_turn < c:
            return b + (per_turn - a) * (d - b) // (c - a)
    return CURVE[-1][1]


def bar(g):
    """What history.c shows, for every 20 ms."""
    rnd = random.Random(5)
    out, last, next_fuel, extra = [], None, 0, None
    fuel = turns = frames = now = before = shown = 0
    for i, v in enumerate(g):
        if v is None:
            last, fuel, turns, frames = None, 0, 0, 0
            out.append(None)
            continue
        if i % 5 in (0, 2):                             # 50 ms
            rpm_4 = int(v[0] * 4)
            turns, frames = turns + rpm_4, frames + 1
            if not rpm_4 or frames > 30:
                fuel = turns = frames = now = before = 0
        if i >= next_fuel or extra is not None and i >= extra:
            if i >= next_fuel:
                next_fuel = i + rnd.choice((24, 25, 25, 25, 26))
                extra = i + rnd.randint(5, 20) if rnd.random() < 0.15 else None
            else:
                extra = None
            step = 0 if last is None else v[1] - last & 0xFFFF
            last = v[1]
            fuel += step if step < 1000 else 0
            if frames >= 8:
                load = curve(fuel * 4800 * 256 // turns)
                now = max(0, min(832, load + int((load - before) / 4))) if fuel else 0
                before, fuel, turns, frames = load, 0, 0, 0
        if i % 5 == 0 and (abs(now - 64 * shown) > 56 or not now):
            shown = (now + 32) // 64
        out.append(shown)
    return out


def compare(g, out, late=4):
    """late: from the memory to the screen, in 20 ms. Returns errors in % [(error, steady?)], seconds up, seconds down, changes, minutes."""
    errors, up, down = [], [], []
    seen = [None] * late + out[:len(out) - late]
    pct = lambda s: s * 100 / STEPS
    for i in range(80, len(g), 5):
        if g[i] is None or seen[i] is None:
            continue
        near = [x[2] for x in g[i - 80:i + 1:8] if x]
        errors.append((pct(seen[i]) - g[i][2] * 100 / FULL_NM, max(near) - min(near) < 12))
    i = 20
    while i < len(g) - 110:                             # torque moves by over 50 Nm and stays there for 0.8 s
        w = g[i - 15:i + 110]
        i += 5
        if None in w:
            continue
        a, after = w[0][2], [x[2] for x in w[15:56]]
        level = sum(after) / len(after)
        if abs(level - a) <= 50 or max(after) - min(after) >= 0.35 * abs(level - a):
            continue
        half, rises, j = (a + level) / 2, level > a, i - 20
        while (g[j][2] > half) != rises:
            j += 1
        k = j
        while k < j + 100 and k < len(seen) and (seen[k] is None or (seen[k] * FULL_NM / STEPS > half) != rises):
            k += 1
        (up if rises else down).append((k - j) * STEP)
        i += 55
    shown = [s for s in out if s is not None]
    return errors, up, down, sum(a != b for a, b in zip(shown, shown[1:])), len(shown) * STEP / 60


def report(name, results):
    errors, up, down, changes, minutes = [], [], [], 0, 0
    for e, u, d, c, m in results:
        errors, up, down, changes, minutes = errors + e, up + u, down + d, changes + c, minutes + m
    at = lambda v, p: sorted(v)[int(p * len(v))] if v else float("nan")
    for what, v in (("always, delay included", [e for e, _ in errors]), ("steady load", [e for e, s in errors if s])):
        a = [abs(e) for e in v]
        print(f"{name}, {what}: {minutes:.0f} min, typically {at(a, 0.5):.1f} % off, 9 of 10 within {at(a, 0.9):.1f} %, average {sum(v) / len(v):+.1f} %")
    print(f"{name}, delay: load rises {at(up, 0.5):.2f} s (9 of 10 below {at(up, 0.9):.2f}, n={len(up)}), "
          f"falls {at(down, 0.5):.2f} s ({at(down, 0.9):.2f}, n={len(down)}); {changes / minutes:.0f} changes a minute")


def model(log):
    g = grid(log)
    return compare(g, bar(g))


def lively(log, seconds=70):
    """Start of the stretch with the most changes of torque."""
    g, n = grid(log), int(seconds / STEP)
    moves = [0]
    for a, b in zip(g[::25], g[25::25]):
        moves.append(moves[-1] + (abs(a[2] - b[2]) if a and b else -1000))
    k = n // 25
    if len(moves) <= k:
        return None
    best = max(range(len(moves) - k), key=lambda i: moves[i + k] - moves[i])
    return moves[best + k] - moves[best], log, best * 25, n


def firmware(job):
    """The same with our image. Returns the comparison and that of the model for the same stretch."""
    from ecu.gid.custom.build_gid_custom import build_image
    from ecu.gid.custom.test_gid_custom import image_class
    from tools.gid_emu import board as B
    from tools.gid_emu.car import Car
    _, log, start, n = job
    g = grid(log)[start:start + n]
    raw, sym, *_ = build_image()
    B.Image = image_class(raw)
    c = Car(ls="run", ms=False)
    t0 = 6000

    def at():
        i = int((c.b.ms - t0) / 1000 / STEP)
        return g[max(0, min(len(g) - 1, i))] or (0, 0, 0)

    def engine(d):
        r = int(at()[0] * 4)
        return bytes([d[0] & ~0x81 | 1, r >> 8, r & 255]) + bytes(d[3:])
    c.override.update({0x108: engine, 0x130: lambda d: bytes([0]) + at()[1].to_bytes(2, "big") + bytes(4)})
    c.run(t0)
    out = []
    while len(out) < len(g):
        out += [c.b.cpu.u8(sym["load_steps"])] * 2
        c.run(40)
    return log.parent.name, compare(g, out[:len(g)]), compare(g, bar(g))


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("--firmware", action="store_true", help="our firmware in the emulator")
    p.add_argument("--drives", type=Path, default=ROOT / "traces/drives")
    a = p.parse_args()
    logs = sorted(a.drives.glob("*/ecu.log"))
    with ProcessPoolExecutor(min(6, os.cpu_count() or 1)) as ex:
        if not a.firmware:
            report("calculation", ex.map(model, logs))
            return
        jobs = sorted(filter(None, ex.map(lively, logs)), key=lambda j: -j[0])[:6]
        got = list(ex.map(firmware, jobs))
    print("Drives:", ", ".join(sorted(x[0] for x in got)))
    report("firmware", [x[1] for x in got])
    report("calculation, same stretches", [x[2] for x in got])


if __name__ == "__main__":
    main()

"""Does the emulated GID send what the real one sent? Same recording in, then every identifier side by side.

  python3 -m tools.gid_emu.cancheck                 # MS-CAN (a drive, engine running) and LS-CAN (ignition on)
  python3 -m tools.gid_emu.cancheck --bus ms --log traces/photos_2026-12-04_0050/can.log --start 60 --len 40

Other recordings need the matching LS-CAN background: in the photo session the ignition was mostly off, and with a background
of "ignition on" 188, 4E8 and 4EC then come much more often than they really did.

For each identifier the GID sends: how often (real / emulated), and the byte positions that never have a value in common.
The recordings hold one bus at a time, so values that come from the other bus (temperature, speed, clock) may differ.
"""
import argparse
import collections
import statistics

from tools.gid_emu import board as B
from tools.gid_emu.car import Car, tx_table
from tools.gid_emu.replay import LS_LOG, ROOT, Replay, load

MS_LOG = ROOT / "traces/drive_2026-12-03/can.log"


def group(frames):
    d = collections.defaultdict(list)
    for t, cid, data in frames:
        d[cid].append((t, data))
    return d


def period(x):
    return statistics.median(b[0] - a[0] for a, b in zip(x, x[1:])) if len(x) > 2 else None


def compare(real, emu):
    """rows: (id, n real, n emulated, period real, period emulated, dlc sets, byte positions without a common value)"""
    r, e = group(real), group(emu)
    for cid in sorted(r.keys() | e.keys()):
        a, b = r.get(cid, []), e.get(cid, [])
        la, lb = {len(d) for _, d in a}, {len(d) for _, d in b}
        off = []
        if a and b:
            for i in range(min(max(la), max(lb))):
                va, vb = {d[i] for _, d in a if len(d) > i}, {d[i] for _, d in b if len(d) > i}
                if not va & vb:
                    off.append((i, sorted(va)[:4], sorted(vb)[:4]))
        yield cid, len(a), len(b), period(a), period(b), la, lb, off


def ms(log=MS_LOG, start=300, length=40, ver="800", settle=6, lsbg="run"):
    fr = load(log)
    t0 = fr[0][0] + start
    r = Replay(log, lsbg, ver, lead=3, start=t0)
    r.run_to(t0 + settle + length)
    a, z = t0 + settle, t0 + settle + length
    real = [(t, i, d) for t, ch, i, d in fr if a <= t < z and not ch.endswith("tx") and i in r.own[0]]
    emu = [(r.t0 + ms / 1000, i, d) for ms, ch, i, d in r.b.tx if ch == B.MS and a <= r.t0 + ms / 1000 < z]
    return real, emu


def ls(which="ign", length=20, ver="800", settle=8):
    c = Car(which, True, ver, log=False)
    c.run((settle + length) * 1000)
    own = {c.b.im.u16(tx_table(ver) + 2 * i) >> 2 for i in range(29, 37)}
    fr = load(LS_LOG[which])
    real = [(t, i, d) for t, _, i, d in fr if i in own and t < fr[0][0] + length]
    return real, [(ms / 1000, i, d) for ms, ch, i, d in c.b.tx if ch == B.LS and ms >= settle * 1000]


def show(name, real, emu):
    print(f"\n{name}\n   id   real   emu   period real/emu (s)   bytes without a common value: real | emulated")
    f = lambda p: f"{p:7.3f}" if p is not None else "      -"
    h = lambda v: " ".join(f"{x:02X}" for x in v)
    for cid, na, nb, pa, pb, la, lb, off in compare(real, emu):
        note = "; ".join(f"[{i}] {h(a)} | {h(b)}" for i, a, b in off)
        print(f"  {cid:03X} {na:6} {nb:5}   {f(pa)} {f(pb)}      {'length ' + str(la) + str(lb) + ' ' if la != lb and na and nb else ''}{note}")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--bus", choices=["ms", "ls"])
    ap.add_argument("--log", default=MS_LOG)
    ap.add_argument("--start", type=float, default=300)
    ap.add_argument("--len", type=float, default=40)
    ap.add_argument("--ls-log", choices=list(LS_LOG), help="LS-CAN background (default: run for MS-CAN, ign for LS-CAN)")
    ap.add_argument("--ver", default="800", choices=["800", "801", "cid800", "cid801"])
    o = ap.parse_args()
    if o.bus != "ls":
        show("MS-CAN", *ms(o.log, o.start, o.len, o.ver, lsbg=o.ls_log or "run"))
    if o.bus != "ms":
        show("LS-CAN", *ls(o.ls_log or "ign", min(o.len, 20), o.ver))


if __name__ == "__main__":
    main()

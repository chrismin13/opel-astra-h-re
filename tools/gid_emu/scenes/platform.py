"""The gateway of the GID (LS-CAN to MS-CAN) as a small Python model, checked against the real firmware.

  PYTHONPATH=. python3 -m tools.gid_emu.scenes.platform [--phases 12] [--seed 1] [-v]

Every phase puts random values (and sometimes gaps) on LS-CAN, waits until everything has settled and compares every
frame the firmware sends with `Gateway`. Explanation: ecu/gid/re/notes/09a_platform_gateway.md. The area `platform` has no
screens of its own, so this script makes no pictures.
"""
import argparse
import random

NODE = 0x46

# LS frame: (timeout in ms, bytes kept (and), bytes set (or)) when it stays away.
# 0x175 has no time of its own: it is lost together with 0x170 (the same goes for 0x160, which only check control reads)
RX = {
    0x090: (3000, "7c", "00"),
    0x108: (130, "46 00 00 ff 00 00", "88 00 00 00 00 00"),
    0x110: (250, "f0 ff ff ff ff", "03 00 00 00 00"),
    0x115: (3500, "33", "c0"),
    0x11A: (3500, "7f 0f 7f", "80 90 00"),
    0x130: (1250, "7d ff ff", "00 00 00"),
    0x145: (3500, "ff bf ff 00 3f", "00 00 01 71 00"),
    0x155: (2500, "f0 00", "01 00"),
    0x170: (3500, "19", "80"),
    0x175: (None, "fb ff ff ff ff 00 e0 e0", "00 00 00 00 00 00 00 00"),
    0x188: (2500, "fe 00 0f", "01 00 00"),
    0x230: (3500, "ff ff fc 00 00 ff e0", "00 00 01 00 00 00 00"),
    0x235: (3500, "7f ff", "80 00"),
    0x305: (3500, "be ff be 7f ff cf", "40 00 00 00 00 20"),
    0x340: (3500, "00 3f", "00 00"),
    0x350: (3500, "65 e0 00 f8", "08 04 00 04"),
    0x360: (3500, "00 00 7f", "00 00 00"),
    0x375: (1250, "fe 00", "01 ff"),
    0x425: (3500, "c0", "00"),
    0x450: (2500, "fe 00 00", "00 00 00"),
    0x470: (3500, "f0", "09"),
    0x530: (2500, "00 00 00 00 00 00 87 d0", "88 88 00 00 00 00 00 00"),
}
# every gateway frame: (period in ms, minimum pause in ms after the last one; None = 10)
PERIOD = {0x188: (1000, None), 0x189: (1600, None), 0x450: (2500, 50), 0x454: (2500, 100), 0x4E8: (1000, None), 0x4EC: (1100, 50),
          0x4F0: (2500, 50), 0x4F1: (2500, 50), 0x4F2: (1500, 50), 0x681: (2500, None), 0x682: (2500, None)}


def bits(v, lo, n=1):
    return v >> lo & (1 << n) - 1


class Gateway:
    """Give it every LS frame with `rx(id, data, ms)` and `lost(id)` when its time is over; `frames()` = {id: data} of the MS frames."""

    def __init__(self):
        self.b = {i: bytearray(8) for i in RX}
        self.gone = set()
        for i in RX:                       # at start the buffers hold the same values as after a timeout
            self.lost(i)

    def rx(self, i, data):
        if i in self.b:
            self.b[i][:len(data)] = data
            self.gone.discard(i)

    def lost(self, i):
        t, k, s = RX[i]
        for n, (a, o) in enumerate(zip(bytes.fromhex(k), bytes.fromhex(s))):
            self.b[i][n] = self.b[i][n] & a | o
        self.gone.add(i)
        if i == 0x170:
            self.lost(0x175)

    def frames(self):
        b, ok = self.b, {i: i not in self.gone for i in self.b}
        eng = bits(b[0x108][0], 0)                                    # engine unit talks: its values count
        o = {}
        d = b[0x110]
        v1, v2 = eng and ok[0x110] and not d[0] & 2, eng and ok[0x110] and not d[0] & 1
        o[0x188] = [NODE, (eng and not d[0] & 2 and bits(d[0], 3)) | v1 << 1 | (eng and not d[0] & 1 and bits(d[0], 2)) << 2 | v2 << 3,
                    *d[1:5]]                                          # the counts are passed on even when they are not valid
        d = b[0x188]
        v = bits(b[0x145][4], 7) and ok[0x188] and not d[0] & 1
        x = (d[1] << 4 | d[2] >> 4) if v else 0
        o[0x189] = [NODE, v, x >> 8, x & 255]
        d, e = b[0x170], b[0x235]
        v = ok[0x170] and not d[0] & 0x80
        o[0x450] = [NODE, (ok[0x235] and not e[0] & 0x80) | ok[0x170] << 1 | v << 2,
                    bits(d[0], 1, 2) | (bits(d[0], 6) if v else 0) << 2 | bits(d[0], 3) << 3,
                    e[1] if ok[0x235] and not e[0] & 0x80 else 0xFF]
        d, e, f = b[0x108], b[0x350], b[0x11A]
        v1, v2, v3 = eng and ok[0x108] and not d[0] & 0x80, eng and ok[0x108] and not d[0] & 8, eng and ok[0x108]
        r1, r2 = ok[0x350] and not e[0] & 8, ok[0x11A] and not f[0] & 0x80 and bits(f[2], 7)
        rev = r1 and bits(e[0], 4) or r2 and f[1] >> 4 == 8
        o[0x4E8] = [NODE, v1 | v2 << 1 | v3 << 2 | (r1 or r2) << 3, *(d[1:3] if v1 else (0, 0)), *(d[4:6] if v2 else (0, 0)),
                    (bits(d[0], 4, 2) if v3 else 0) | bool(rev) << 2]
        d, e = b[0x145], b[0x155]
        v1, v2, v3 = eng and ok[0x145] and not d[2] & 1, eng and ok[0x155] and not e[0] & 1, eng and ok[0x155]
        o[0x4EC] = [NODE, v1 | v2 << 1 | v3 << 2, d[3] if v1 else 0x71, e[1] if v2 else 0,
                    (bits(e[0], 1) | bits(e[0], 2, 2) << 1) if v3 else 0]
        d, e, f, g = b[0x305], b[0x230], b[0x175], b[0x350]
        o[0x4F0] = [NODE, ok[0x305] | ok[0x230] << 1 | ok[0x170] << 2 | ok[0x350] << 3 | bits(d[0], 0) << 4,
                    bits(d[3], 7) | bits(e[2], 0, 2) << 1 | bits(f[0], 2) << 3 | bits(g[0], 1) << 4
                    | (bits(d[0], 0) and bits(d[2], 0)) << 5, e[3], e[4]]
        d = b[0x090]
        o[0x4F1] = [NODE, ok[0x090] * 3, bits(d[0], 0, 2) | bits(d[0], 7) << 2]
        d = b[0x470]
        v = ok[0x470] and not d[0] & 8
        o[0x4F2] = [NODE, v, 1 if d[0] & 8 else bits(d[0], 0, 3)]
        d = b[0x450]
        o[0x681] = [NODE, ok[0x450] * 3, bits(d[0], 0), d[1], d[2]]
        d = b[0x350]
        v = ok[0x350] and not d[1] & 4
        o[0x682] = [NODE, v, (bits(d[1], 0, 2) << 8 | d[2]) >> 2 if v else 0]
        return {i: bytes(int(x) for x in v) for i, v in o.items()}


def check(phases, seed, verbose):
    from tools.gid_emu.car import Car
    rnd, c, g = random.Random(seed), Car(ls="run"), Gateway()
    now, bad, n, hist = {}, {}, {}, []
    every = {i: min(100, (RX[i][0] or 300) // 3) for i in RX}
    c.block.update(RX)

    def send(i):
        if i in now:
            c.b.send(1, i, now[i])
        c.b.after(every[i] * 10000, send, i)
    for i in RX:
        now[i] = bytes(8)
        c.b.after(20000, send, i)
    for p in range(phases):
        for i, (t, k, _) in RX.items():
            d = bytearray(rnd.randbytes(8 if len(k.split()) > 5 else len(k.split())))
            if i == 0x170:
                d[0] = d[0] & 0xD1 | 4                      # ignition on, no logistic mode, or the GID goes to sleep
            if i == 0x108 and rnd.random() < .7:
                d[0] |= 1
            if p and i != 0x170 and rnd.random() < .15 or p and i == 0x170 and p % 6 == 5:
                now.pop(i, None)
            else:
                now[i] = bytes(d)
        c.run(4500)
        for i in sorted(RX, key=lambda x: x == 0x170):
            g.rx(i, now[i]) if i in now else RX[i][0] and g.lost(i)
        hist.append({i: now[i].hex(" ") if i in now else "lost" for i in RX})
        t0 = c.b.ms
        c.run(2700)
        want = g.frames()
        for t, b, i, d in c.b.tx:
            if b == 0 and i in want and t >= t0:
                n[i] = n.get(i, 0) + 1
                if bytes(d)[:len(want[i])] != want[i]:
                    k = (p, i)
                    if k not in bad:
                        bad[k] = (bytes(d), want[i])
    for (p, i), (d, w) in bad.items():
        src = {0x188: (0x108, 0x110), 0x189: (0x188, 0x145), 0x450: (0x170, 0x235), 0x4E8: (0x108, 0x350, 0x11A), 0x4EC: (0x108, 0x145, 0x155),
               0x4F0: (0x305, 0x230, 0x175, 0x170, 0x350), 0x4F1: (0x090,), 0x4F2: (0x470,), 0x681: (0x450,), 0x682: (0x350,)}.get(i, ())
        print(f"phase {p}: {i:03X} firmware {d.hex(' ')}  model {w.hex(' ')}",
              "  " + " ".join(f"{s:03X}:{hist[p][s]}" for s in src) if verbose else "")
    print("compared:", " ".join(f"{i:03X} x{k}" for i, k in sorted(n.items())), "| different:", len(bad))
    return not bad


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("--phases", type=int, default=12)
    ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("-v", action="store_true")
    o = ap.parse_args()
    raise SystemExit(not check(o.phases, o.seed, o.v))

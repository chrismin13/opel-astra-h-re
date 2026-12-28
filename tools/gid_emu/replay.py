"""Feed recorded CAN traffic to the emulated GID and take screenshots.

  python3 -m tools.gid_emu.replay traces/photos_2026-12-04_0050/can.log --at 00:52:10 00:53:00 -o out/
"""
import argparse
import bisect
import datetime
import re
from pathlib import Path
from zoneinfo import ZoneInfo

from tools.gid_emu import board as B

ROOT = Path(__file__).resolve().parents[2]
TZ = ZoneInfo("Europe/Athens")
LOGICAL = ROOT / "ecu/gid/re/eeprom/sample_gid_logical.bin"
LS_LOG = {"ign": ROOT / "ecu/gid/re/fixtures/ls_baseline_ign_on.log",
          "run": ROOT / "ecu/gid/re/fixtures/ls_hold_engine_running.log"}
LINE = re.compile(r"\((\d+\.\d+)\)\s+(\S+)\s+([0-9A-Fa-f]+)#([0-9A-Fa-f]*)")


def eeprom_from_logical(logical, chip=None):
    """Chip image from what diagnostic service 0x23 returns: page k = 30 data bytes + checksum (even bytes x 256)."""
    e = bytearray(chip or B.EEPROM_DUMP.read_bytes())
    for k in range(1, 32):
        p = logical[30 * (k - 1):30 * k]
        s = sum(v << 8 if i % 2 == 0 else v for i, v in enumerate(p)) & 0xFFFF
        e[32 * k:32 * k + 32] = p + s.to_bytes(2, "little")
    return bytes(e)


def load(path):
    out = []
    with open(path) as f:
        for line in f:
            m = LINE.match(line)
            if m:
                out.append((float(m[1]), m[2], int(m[3], 16), bytes.fromhex(m[4])))
    return out


class Replay:
    def __init__(self, log, ls="ign", ver="800", lead=3.0, start=None, ipms=None):
        from tools.gid_emu.car import make_board, tx_table
        self.b = b = make_board(ver)
        self.own = [{b.im.u16(tx_table(ver) + 2 * i) >> 2 for i in r} for r in (range(29), range(29, 37))]
        fr = load(log)
        self.frames = [f for f in fr if f[1].startswith("ms") and (f[1].endswith("tx") or f[2] not in self.own[0])]
        self.t0 = (start or fr[0][0]) - lead
        self.i = bisect.bisect_left(self.frames, (start or 0,))
        lsf = [f for f in load(LS_LOG[ls]) if f[2] not in self.own[1]] if ls else []
        self.ls, self.ls_t0, self.ls_i = lsf, 0.0, 0
        self.ls_len = lsf[-1][0] - lsf[0][0] + 0.02 if lsf else 0
        d = datetime.datetime.fromtimestamp(self.t0, TZ)
        b.rtc.set_time(d.year, d.month, d.day, d.hour, d.minute, d.second, d.isoweekday() % 7)

    def run_to(self, t):
        """t: epoch seconds of the recording."""
        b = self.b
        while True:
            nxt, what = t, None
            if self.i < len(self.frames) and self.frames[self.i][0] < nxt:
                nxt, what = self.frames[self.i][0], "ms"
            if self.ls:
                lt = self.t0 + self.ls_t0 + self.ls[self.ls_i][0] - self.ls[0][0]
                if lt < nxt:
                    nxt, what = lt, "ls"
            dt = (nxt - self.t0) * 1000 - b.ms
            if dt > 0:
                why = b.run_ms(dt)
                if why:
                    raise RuntimeError(f"stopped: {why} at {b.cpu.s.pc:#x} ({b.cpu.s.bad_addr:#x})")
            if what is None:
                return
            if what == "ms":
                _, _, cid, d = self.frames[self.i]
                b.send(B.MS, cid, d)
                self.i += 1
            else:
                _, _, cid, d = self.ls[self.ls_i]
                b.send(B.LS, cid, d)
                self.ls_i += 1
                if self.ls_i == len(self.ls):
                    self.ls_i, self.ls_t0 = 0, self.ls_t0 + self.ls_len


def clock(log_t0, s):
    d = datetime.datetime.fromtimestamp(log_t0, TZ)
    t = datetime.datetime.strptime(s, "%H:%M:%S").time()
    r = datetime.datetime.combine(d.date(), t, TZ)
    return r.timestamp() + (86400 if r.timestamp() < log_t0 - 3600 else 0)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("log")
    ap.add_argument("--at", nargs="+", required=True, help="local times HH:MM:SS")
    ap.add_argument("--ls", default="ign", choices=["ign", "run", ""])
    ap.add_argument("--ver", default="800", choices=["800", "801", "cid800", "cid801"])
    ap.add_argument("-o", "--out", default=".")
    o = ap.parse_args()
    r = Replay(o.log, o.ls, o.ver)
    out = Path(o.out)
    out.mkdir(parents=True, exist_ok=True)
    for s in sorted(o.at, key=lambda x: clock(r.t0, x)):
        r.run_to(clock(r.t0, s))
        p = out / f"{s.replace(':', '')}.png"
        p.write_bytes(r.b.picture())
        print(p)


if __name__ == "__main__":
    main()

"""Compare the emulated GID with the owner's photos: same recording, same second, side by side.

  python3 -m tools.gid_emu.photos OUTDIR [--log SUBSTRING]     # needs ImageMagick
"""
import argparse
import datetime
import re
import subprocess
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

from tools.gid_emu import board as B
from tools.gid_emu.replay import ROOT, TZ, Replay, load

PHOTOS = ROOT / "docs/img/gid_photos"
LOGS = ["traces/photos_2026-12-04_0050", "traces/drive_2026-12-04_home"]


def table():
    out = []
    for line in open(PHOTOS / "README.md"):
        m = re.match(r"\| \[(IMG_\d+)\]\S* \| (\d+:\d+:\d+\.\d+) \| (.*?) \| (.*?) \|", line)
        if m:
            t = datetime.datetime.strptime("2026-12-04 " + m[2], "%Y-%m-%d %H:%M:%S.%f").replace(tzinfo=TZ)
            # the evening of 3 December runs past midnight; every photo is dated the 4th
            out.append((m[1], t.timestamp(), m[3].strip("` "), m[4].strip()))
    return out


def one(job):
    log, shots, out = job
    r = Replay(ROOT / log / "can.log")
    res = []
    for name, t, page, detail in shots:
        try:
            r.run_to(t)
        except RuntimeError as e:
            print(log, name, e)
            break
        png = out / f"{name}_emu.png"
        png.write_bytes(r.b.picture())
        pair = out / f"{name}.png"
        subprocess.run(["magick", str(PHOTOS / f"{name}.jpg"), "-resize", "624x384", "-gravity", "center", "-background", "black",
                        "-extent", "624x384", str(png), "+append", "-fill", "white", "-background", "black", "-gravity", "southwest",
                        "-splice", "0x24", "-pointsize", "18", "-annotate", "+4+2", f"{name}  {page} {detail}", str(pair)], check=True)
        res.append(pair)
    return res


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("out")
    ap.add_argument("--log", default="")
    o = ap.parse_args()
    out = Path(o.out)
    out.mkdir(parents=True, exist_ok=True)
    jobs, tab = [], table()
    for log in LOGS:
        if o.log not in log:
            continue
        fr = load(ROOT / log / "can.log")
        shots = sorted((s for s in tab if fr[0][0] <= s[1] <= fr[-1][0]), key=lambda s: s[1])
        if shots:
            jobs.append((log, shots, out))
    with ProcessPoolExecutor(4) as ex:
        n = sum(len(x) for x in ex.map(one, jobs))
    print(n, "pairs in", out)


if __name__ == "__main__":
    main()

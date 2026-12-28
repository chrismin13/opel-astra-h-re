#!/usr/bin/env python3
"""Unattended drive capture for the GID replacement plan (docs/GID_REPLACEMENT_PLAN.md stage 0).

One OP-COM, timed phases, everything logged in candump format (--photo: MS + BC polling only,
for screen photos taken alongside the capture):
  P1 ms_start  0..240 s     MS promiscuous + BC DPID polling   (key on, crank, idle, pull away)
  P2 ms_scan   240 s..done  MS promiscuous + full DPID/DID scan (read-only AA 01 / 1A)
  P3 ms_drive  ..900 s      MS promiscuous + BC DPID polling
  P4 ls_drive  900..1440 s  LS (single-wire) promiscuous sniff, listen only
  P5 ms_end    1440 s..     MS promiscuous; polling only for 180 s, then listen-only; exit at --max
Only read-only diagnostic requests are sent (TesterPresent functional, AA 01, 1A).
"""

import argparse
import os
import sys
import time

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
try:
    from opcom_linux import OpCom  # noqa: E402
except ImportError:
    from opcom import OpCom  # noqa: E402

POLL_A = [0x01, 0x0B, 0x0C, 0x0D, 0x0E]
POLL_B = [0x0F, 0x10, 0x11, 0x12, 0x13]
POLL_C = [0x19, 0x5E, 0x14, 0x15, 0x16]


def sf(payload: bytes) -> bytes:
    return (bytes([len(payload)]) + payload + b"\x00" * 7)[:8]


class Capture:
    def __init__(self, op: OpCom, outdir: str):
        self.op = op
        self.outdir = outdir
        self.bus = "mscan"
        self.log = open(os.path.join(outdir, "can.log"), "a", buffering=1)
        self.events = open(os.path.join(outdir, "events.log"), "a", buffering=1)
        self.counts: dict[str, int] = {}
        self.t0 = time.monotonic()

    def ev(self, msg: str):
        line = f"{time.strftime('%H:%M:%S')} +{time.monotonic() - self.t0:7.1f}s {msg}"
        print(line, flush=True)
        self.events.write(line + "\n")

    def rx(self, cid: int, d: bytes):
        self.log.write(f"({time.time():.6f}) {self.bus} {cid:03X}#{d.hex().upper()}\n")
        self.counts[self.bus] = self.counts.get(self.bus, 0) + 1
        # ISO-TP flow control for multi-frame diag responses from the GID
        if self.bus == "mscan" and cid == 0x646 and d and (d[0] >> 4) == 1:
            self.tx(0x246, b"\x30\x00\x00\x00\x00\x00\x00\x00")

    def tx(self, cid: int, data: bytes):
        self.log.write(f"({time.time():.6f}) {self.bus}-tx {cid:03X}#{data.hex().upper()}\n")
        try:
            _, buffered = self.op.send_can(cid, data)
        except Exception as e:  # keep capturing even if one TX fails
            self.ev(f"TX error {cid:03X}: {e}")
            return
        for bcid, bd in buffered or []:
            self.rx(bcid, bd)

    def pump(self, duration: float):
        end = time.monotonic() + duration
        while True:
            left = end - time.monotonic()
            if left <= 0:
                return
            f = self.op.read_frame(min(0.05, left))
            if f is not None and f[0] == 0x91 and len(f) >= 6:
                self.rx(*self.op.parse_can_rx(f))

    def open(self, bus: str):
        try:
            self.op.cmd(b"\x82\x02", timeout=0.5)  # stop CAN RX before re-muxing
        except Exception:
            pass
        if bus == "lscan":
            self.op.open_lscan(promiscuous=True)
        else:
            self.op.open_mscan(promiscuous=True)
        self.bus = bus
        self.ev(f"bus -> {bus}")

    def poll_cycle(self, i: int):
        if i % 2 == 0:
            self.tx(0x101, b"\xfe\x01\x3e\x00\x00\x00\x00\x00")
        self.tx(0x246, sf(bytes([0xAA, 0x01] + POLL_A)))
        self.pump(0.25)
        self.tx(0x246, sf(bytes([0xAA, 0x01] + POLL_B)))
        self.pump(0.25)
        if i % 5 == 0:
            self.tx(0x246, sf(bytes([0xAA, 0x01] + POLL_C)))
            self.pump(0.25)

    def run_polling(self, until: float):
        i = 0
        while time.monotonic() - self.t0 < until:
            self.poll_cycle(i)
            i += 1
            self.pump(0.4)
            if i % 60 == 0:
                self.ev(f"frames so far: {self.counts}")

    def run_scan(self):
        self.ev("scan: DPIDs 01..FF")
        for n, dpid in enumerate(range(0x01, 0x100)):
            if n % 16 == 0:
                self.tx(0x101, b"\xfe\x01\x3e\x00\x00\x00\x00\x00")
            self.tx(0x246, sf(bytes([0xAA, 0x01, dpid])))
            self.pump(0.15)
        self.ev("scan: DIDs 01..FF")
        for n, did in enumerate(range(0x01, 0x100)):
            if n % 16 == 0:
                self.tx(0x101, b"\xfe\x01\x3e\x00\x00\x00\x00\x00")
            self.tx(0x246, sf(bytes([0x1A, did])))
            self.pump(0.2)
        self.ev("scan: done")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("-p", "--port", default="/dev/ttyUSB0")
    ap.add_argument("--out", default=None)
    ap.add_argument("--max", type=float, default=3600.0, help="hard stop in seconds")
    ap.add_argument("--skip-ls", action="store_true")
    ap.add_argument("--photo", action="store_true",
                    help="photo session: MS only, BC DPID polling the whole time, no scan / LS switch")
    args = ap.parse_args()

    prefix = "photos_" if args.photo else "drive_"
    outdir = args.out or os.path.join("traces", prefix + time.strftime("%Y-%m-%d_%H%M"))
    os.makedirs(outdir, exist_ok=True)
    op = OpCom(args.port)
    cap = Capture(op, outdir)
    try:
        iface, fw = op.init_interface()
        cap.ev(f"OP-COM {iface} FW {fw}; logging to {outdir}")
        cap.open("mscan")
        if args.photo:
            cap.ev("photo session: MS promiscuous + BC DPID polling until --max")
            cap.run_polling(args.max)
            return
        cap.ev("P1 ms_start: key on / crank / idle / drive")
        cap.run_polling(240)
        cap.ev("P2 ms_scan")
        cap.run_scan()
        cap.ev("P3 ms_drive")
        cap.run_polling(900)
        if not args.skip_ls:
            cap.ev("P4 ls_drive (listen only)")
            try:
                cap.open("lscan")
                cap.pump(540)
            except Exception as e:
                cap.ev(f"LS-CAN failed: {e!r}; staying on MS")
            cap.ev(f"frames so far: {cap.counts}")
            cap.open("mscan")
        cap.ev("P5 ms_end: polling 180 s, then listen-only")
        cap.run_polling(time.monotonic() - cap.t0 + 180)
        cap.ev("P5 listen-only until --max")
        while time.monotonic() - cap.t0 < args.max:
            cap.pump(30)
            cap.ev(f"frames so far: {cap.counts}")
    except KeyboardInterrupt:
        cap.ev("stopped by user")
    finally:
        cap.ev(f"final counts: {cap.counts}")
        op.close()


if __name__ == "__main__":
    main()

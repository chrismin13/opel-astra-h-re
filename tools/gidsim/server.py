#!/usr/bin/env python3
"""GID emulator: replays a candump capture (or listens live through the OP-COM) and serves
a browser rendering of the GID screen at http://localhost:8765.

  python3 -m tools.gidsim.server                                  # newest traces/*/can.log
  python3 -m tools.gidsim.server --log traces/parked_2026-12-03/can.log --speed 4
  python3 -m tools.gidsim.server --live [--port /dev/ttyUSB0] [--no-poll] [--open]
  python3 -m tools.gidsim.server --log ... --at 19:50:30 --dump  # print the state, no server
"""

from __future__ import annotations

import argparse
import glob
import json
import os
import re
import sys
import threading
import time
from datetime import datetime
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer

if __package__ in (None, ""):
    sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
    __package__ = "tools.gidsim"

from .decode import parse_candump_line  # noqa: E402
from .model import GidModel  # noqa: E402

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
WEB = os.path.join(os.path.dirname(os.path.abspath(__file__)), "web")
# last range the GID sent, kept across live sessions (see GidModel.range_store)
RANGE_STORE = os.path.join(os.environ.get("XDG_STATE_HOME") or os.path.expanduser("~/.local/state"),
                           "ehuconnect", "gidsim_range.json")
MAX_GAP = 3.0  # replay skips silences longer than this (seconds of log time)


def load_log(path: str):
    frames = []
    with open(path, errors="replace") as fh:
        for line in fh:
            f = parse_candump_line(line)
            if f:
                frames.append(f)
    frames.sort(key=lambda f: f[0])
    return frames


def load_marks(log_path: str, t0: float | None):
    """USER-MARK lines from events.log next to the capture -> [(epoch, text)]."""
    ev = os.path.join(os.path.dirname(log_path), "events.log")
    if not os.path.exists(ev) or t0 is None:
        return []
    day = datetime.fromtimestamp(t0).date()
    out = []
    with open(ev, errors="replace") as fh:
        lines = fh.readlines()
    for line in lines:
        m = re.match(r"(\d\d):(\d\d):(\d\d)\s+(?:\+\s*[\d.]+s\s+)?(.*)", line)
        if not m:
            continue
        text = m.group(4).strip()
        if not (text.startswith("USER-MARK") or text.startswith("P") or "bus ->" in text):
            continue
        ts = datetime(day.year, day.month, day.day, int(m[1]), int(m[2]), int(m[3])).timestamp()
        out.append((ts, text.replace("USER-MARK: ", "")))
    return out


def load_test_sets(log_path: str, t0: float | None):
    """'GID test mode set on/off by hand' lines from events.log -> [(epoch, on)], so a replay of a
    live session keeps the test mode the user set (it is not visible on the bus)."""
    ev = os.path.join(os.path.dirname(log_path), "events.log")
    if not os.path.exists(ev) or t0 is None:
        return []
    day = datetime.fromtimestamp(t0).date()
    out = []
    with open(ev, errors="replace") as fh:
        for line in fh:
            m = re.match(r"(\d\d):(\d\d):(\d\d)\s+GID test mode set (on|off) by hand", line)
            if m:
                out.append((datetime(day.year, day.month, day.day, int(m[1]), int(m[2]), int(m[3])).timestamp(), m[4] == "on"))
    return out


class Replay:
    def __init__(self, path: str, speed: float = 1.0):
        self.lock = threading.RLock()
        self.model = GidModel()
        self.speed = speed
        self.playing = True
        self.load(path)

    def load(self, path: str):
        with self.lock:
            self.path = path
            self.frames = load_log(path)
            self.t0 = self.frames[0][0] if self.frames else 0.0
            self.t1 = self.frames[-1][0] if self.frames else 0.0
            self.marks = load_marks(path, self.t0 if self.frames else None)
            self.test_sets = load_test_sets(path, self.t0 if self.frames else None)
            self.model.reset()
            self.idx = self.tidx = 0
            self.sim_t = self.t0

    def _advance_to(self, t: float):
        fr, ts = self.frames, self.test_sets
        while self.idx < len(fr) and fr[self.idx][0] <= t:
            while self.tidx < len(ts) and ts[self.tidx][0] <= fr[self.idx][0]:
                self.model.set_test_mode(*ts[self.tidx])
                self.tidx += 1
            self.model.feed(*fr[self.idx])
            self.idx += 1
        self.sim_t = t
        self.model.t = t

    def seek(self, t: float):
        with self.lock:
            t = max(self.t0, min(self.t1, t))
            if t < self.sim_t:
                self.model.reset()
                self.idx = self.tidx = 0
            self._advance_to(t)

    def tick(self, dt: float):
        with self.lock:
            if not self.playing or self.idx >= len(self.frames):
                return
            target = self.sim_t + dt * self.speed
            nxt = self.frames[self.idx][0]
            if nxt - self.sim_t > MAX_GAP:  # dead air (bus asleep / capture paused)
                target = max(target, nxt - 0.5)
            self._advance_to(target)

    def run(self):
        last = time.monotonic()
        while True:
            time.sleep(0.02)
            now = time.monotonic()
            self.tick(now - last)
            last = now

    def info(self):
        return {"mode": "replay", "path": os.path.relpath(self.path, ROOT), "t0": self.t0, "t1": self.t1,
                "marks": self.marks, "speed": self.speed, "playing": self.playing, "sim_t": self.sim_t}

    def control(self, action: str, value):
        with self.lock:
            if action == "play":
                self.playing = True
            elif action == "pause":
                self.playing = False
            elif action == "speed":
                self.speed = float(value)
            elif action == "seek":
                self.seek(float(value))
            elif action == "load":
                p = os.path.join(ROOT, value)
                if os.path.commonpath([os.path.realpath(p), ROOT]) == ROOT and os.path.isfile(p):
                    self.load(p)
            elif action == "inject":
                inject(self.model, value)


sys.path.insert(0, os.path.join(ROOT, "tools"))  # opcom_mscan


class Live:
    """Live MS-CAN through the OP-COM: promiscuous listen + read-only BC DPID polling (AA 01).

    The receive thread owns the serial port; browser actions that transmit (DAB unlock) are
    queued and run between reads. A lost port (unplugged, car asleep, USB reset) is reopened
    every couple of seconds. Every received frame goes to traces/gidsim_live_<date>/can.log
    (candump format, so the capture can be replayed later) and marks go to events.log.
    """

    # 14 / 15 (LCD master/slave temperatures, heater: firmware map) aren't decoded yet; polled so
    # live sessions collect them next to the test-page photos
    POLL = [[0x0B, 0x0C, 0x0D, 0x0E, 0x0F], [0x10, 0x11, 0x12, 0x13, 0x14], [0x15]]
    QUIET = 2.0  # seconds without a frame -> "bus quiet"
    RETRY = 2.0  # seconds between attempts to reopen the OP-COM

    def __init__(self, port: str, poll: bool, opener=None, log_dir=None, range_store=RANGE_STORE):
        self.lock = threading.RLock()
        self.model = GidModel(range_store=range_store)
        self.port = port
        self.poll = poll
        self.opener = opener or self._open_opcom
        self.op = None
        self.status = "connecting"
        self.error = ""
        self.iface = ""
        self.frames = 0
        self.last_rx = 0.0
        self.actions: list[tuple[str, object]] = []
        self.marks: list[tuple[float, str]] = []
        self.dab_result = ""
        self.stopping = False
        self.dir = log_dir or os.path.join(ROOT, "traces", time.strftime("gidsim_live_%Y-%m-%d_%H%M"))
        os.makedirs(self.dir, exist_ok=True)
        self.path = os.path.join(self.dir, "can.log")
        self.log = open(self.path, "a", buffering=1)
        self.ev = open(os.path.join(self.dir, "events.log"), "a", buffering=1)
        self._event(f"live start, port {port}, polling {'on' if poll else 'off'}")

    # -- port handling ----------------------------------------------------------------------
    def _open_opcom(self):
        try:
            from opcom_linux import OpCom  # noqa: E402
        except ImportError:
            from opcom import OpCom  # noqa: E402

        op = OpCom(self.port)
        try:
            iface, fw = op.init_interface()
            op.open_mscan(promiscuous=True)
        except Exception:
            op.close()
            raise
        return op, f"{iface} FW {fw}"

    def _connect(self):
        try:
            self.op, self.iface = self.opener()
        except Exception as e:  # noqa: BLE001 - any failure means "retry later"
            self.op = None
            self._set_status("no OP-COM", str(e))
            return False
        self._set_status("listening", "")
        print(f"OP-COM {self.iface} on {self.port}, MS-CAN promiscuous", flush=True)
        return True

    def _drop(self, err):
        try:
            if self.op:
                self.op.close()
        except Exception:  # noqa: BLE001
            pass
        self.op = None
        self._set_status("no OP-COM", str(err))

    def _set_status(self, status, error):
        if (status, error) != (self.status, self.error):
            self._event(f"{status}{': ' + error if error else ''}")
            if error:
                print(f"{status}: {error}", flush=True)
        self.status, self.error = status, error

    def _event(self, text):
        self.ev.write(time.strftime("%H:%M:%S ") + text + "\n")

    # -- CAN ----------------------------------------------------------------------------------
    def _rx(self, cid, d):
        ts = time.time()
        self.log.write(f"({ts:.6f}) mscan {cid:03X}#{d.hex().upper()}\n")
        self.frames += 1
        self.last_rx = ts
        with self.lock:
            self.model.feed(ts, "mscan", cid, d)

    def _tx(self, cid, data):
        _, buffered = self.op.send_can(cid, data)
        for bcid, bd in buffered or []:
            self._rx(bcid, bd)

    def _dab_unlock(self):
        """Same as `opcom_mscan.py dab --once`, then back to promiscuous listening."""
        from opcom_mscan import run_dab_emulator  # noqa: E402

        self._event("DAB unlock (dab --once)")
        import contextlib
        import io

        out = io.StringIO()
        with contextlib.redirect_stdout(out):
            run_dab_emulator(self.op, once=True)
        self.op.open_mscan(promiscuous=True)
        acked = "ACKed" in out.getvalue()
        self.dab_result = time.strftime("%H:%M:%S ") + ("unlocked, Opera ACKed" if acked else "burst sent, no ACK (is the Opera on DAB?)")
        self._event("DAB unlock: " + self.dab_result[9:])
        print("DAB unlock: " + self.dab_result[9:], flush=True)

    def run(self):
        next_poll, i, next_try = 0.0, 0, 0.0
        while not self.stopping:
            if self.op is None:
                if time.monotonic() < next_try:
                    time.sleep(0.1)
                    continue
                next_try = time.monotonic() + self.RETRY
                with self.lock:
                    self.actions.clear()  # don't fire a stale unlock after a reconnect
                if not self._connect():
                    continue
            try:
                f = self.op.read_frame(0.05)
                if f is not None and f[0] == 0x91 and len(f) >= 6:
                    self._rx(*self.op.parse_can_rx(f))
                with self.lock:
                    actions, self.actions = self.actions, []
                for act, _ in actions:
                    if act == "dab":
                        self._dab_unlock()
                if self.poll and time.monotonic() >= next_poll:
                    if i % 4 == 0:
                        self._tx(0x101, b"\xfe\x01\x3e\x00\x00\x00\x00\x00")
                    grp = self.POLL[i % len(self.POLL)]
                    self._tx(0x246, (bytes([2 + len(grp), 0xAA, 0x01] + grp) + b"\x00" * 8)[:8])
                    i += 1
                    next_poll = time.monotonic() + 0.5
                quiet = time.time() - self.last_rx > self.QUIET
                self._set_status("bus quiet" if quiet else "receiving", "")
                if quiet:
                    with self.lock:
                        self.model.t = time.time()  # keep the clock / popup timers moving
            except Exception as e:  # noqa: BLE001 - serial gone, OP-COM confused: reopen
                self._drop(e)
                next_try = time.monotonic() + self.RETRY

    def close(self):
        self.stopping = True
        if getattr(self, "thread", None):
            self.thread.join(3)  # let run() finish its current read / unlock
        if self.op:
            self.op.close()  # CAN channel off, so the OP-COM is free for opcom_mscan.py
        self._event("live stop")
        self.log.close()
        self.ev.close()

    def info(self):
        return {"mode": "live", "poll": self.poll, "port": self.port, "status": self.status, "error": self.error,
                "iface": self.iface, "frames": self.frames, "last_rx": self.last_rx, "marks": self.marks,
                "path": os.path.relpath(self.path, ROOT), "dab": self.dab_result, "dab_pending": bool(self.actions)}

    def control(self, action, value):
        with self.lock:
            if action == "inject":
                inject(self.model, value)
            elif action == "dab" and self.op is not None:
                self.actions.append(("dab", None))
            elif action == "poll":
                self.poll = bool(value)
                self._event(f"polling {'on' if self.poll else 'off'}")
            elif action == "testmode":
                self.model.set_test_mode(time.time(), bool(value))
                self._event(f"GID test mode set {'on' if value else 'off'} by hand")
            elif action == "mark":
                text = str(value or "mark")[:200]
                self.marks.append((time.time(), text))
                self._event("USER-MARK: " + text)


def inject(model: GidModel, what: str):
    """Show screens the captures don't contain (marked 'simulated' in the UI)."""
    if what == "ice":
        model.popup = {"kind": "ice", "temp": 2.5, "simulated": True}
    elif what == "range":
        model.popup = {"kind": "range", "km": 33, "simulated": True}
    elif what == "residual":  # IMG_9431: car recently off, AUTO pressed (bus captured 2026-12-13 ms_residual_ac.log)
        model.popup = {"kind": "residual", "simulated": True}
    elif what.startswith("cc:"):
        model.popup = {"kind": "cc", "text": what[3:], "simulated": True}
    elif what == "clear":
        model.popup = None


def make_handler(src):
    class H(BaseHTTPRequestHandler):
        def log_message(self, *a):
            pass

        def _json(self, obj, code=200):
            b = json.dumps(obj).encode()
            self.send_response(code)
            self.send_header("Content-Type", "application/json")
            self.send_header("Content-Length", str(len(b)))
            self.end_headers()
            self.wfile.write(b)

        def _state(self):
            with src.lock:
                s = src.model.snapshot()
                s["info"] = src.info()
            return s

        def do_GET(self):
            path = self.path.split("?")[0]
            if path in ("/", "/index.html"):
                b = open(os.path.join(WEB, "index.html"), "rb").read()
                self.send_response(200)
                self.send_header("Content-Type", "text/html; charset=utf-8")
                self.send_header("Content-Length", str(len(b)))
                self.send_header("Cache-Control", "no-store")  # a reload always gets the new page
                self.end_headers()
                self.wfile.write(b)
            elif path == "/api/state":
                self._json(self._state())
            elif path == "/api/logs":
                logs = sorted(glob.glob(os.path.join(ROOT, "traces", "**", "*.log"), recursive=True))
                logs = [os.path.relpath(p, ROOT) for p in logs if not p.endswith("events.log")]
                self._json(logs)
            elif path == "/api/stream":
                self.send_response(200)
                self.send_header("Content-Type", "text/event-stream")
                self.send_header("Cache-Control", "no-cache")
                self.end_headers()
                try:
                    while True:
                        self.wfile.write(b"data: " + json.dumps(self._state()).encode() + b"\n\n")
                        self.wfile.flush()
                        time.sleep(0.1)
                except (BrokenPipeError, ConnectionResetError):
                    return
            else:
                self.send_error(404)

        def do_POST(self):
            if self.path != "/api/control":
                return self.send_error(404)
            n = int(self.headers.get("Content-Length", 0))
            try:
                req = json.loads(self.rfile.read(n) or b"{}")
                src.control(req.get("action", ""), req.get("value"))
            except (ValueError, TypeError) as e:
                return self._json({"error": str(e)}, 400)
            self._json({"ok": True})

    return H


def newest_log():
    logs = glob.glob(os.path.join(ROOT, "traces", "*", "can.log"))
    return max(logs, key=os.path.getmtime) if logs else None


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--log", help="candump capture to replay (default: newest traces/*/can.log)")
    ap.add_argument("--speed", type=float, default=1.0)
    ap.add_argument("--live", action="store_true", help="listen on MS-CAN through the OP-COM")
    ap.add_argument("--port", default="/dev/ttyUSB0", help="OP-COM serial port (live mode)")
    ap.add_argument("--no-poll", action="store_true", help="live: don't request BC DPIDs (pure listen-only)")
    ap.add_argument("--http", type=int, default=8765)
    ap.add_argument("--open", action="store_true", help="open the page in the default browser")
    ap.add_argument("--at", help="replay: start at HH:MM:SS[.s] (local time of the capture)")
    ap.add_argument("--dump", action="store_true", help="with --at: print the state as JSON and exit")
    ap.add_argument("--paused", action="store_true", help="replay: start paused")
    args = ap.parse_args()

    if args.live:
        src = Live(args.port, poll=not args.no_poll)
    else:
        path = os.path.abspath(args.log) if args.log else newest_log()
        if not path:
            sys.exit("no capture found; pass --log")
        src = Replay(path, args.speed)
        if args.at:
            d = datetime.fromtimestamp(src.t0)
            h, m, s = args.at.split(":")
            src.seek(datetime(d.year, d.month, d.day, int(h), int(m)).timestamp() + float(s))
        src.playing = not args.paused
        if args.dump:
            s = src.model.snapshot()
            s.pop("events")
            print(json.dumps(s, indent=1, ensure_ascii=False))
            return
    src.thread = threading.Thread(target=src.run, daemon=True)
    src.thread.start()
    srv = ThreadingHTTPServer(("127.0.0.1", args.http), make_handler(src))
    url = f"http://127.0.0.1:{args.http}/"
    print(f"GID emulator on {url}" + (f"  (live: logging to {os.path.relpath(src.dir, ROOT)}/)" if args.live else ""), flush=True)
    if args.open:
        import webbrowser

        webbrowser.open(url)
    try:
        srv.serve_forever()
    except KeyboardInterrupt:
        pass
    finally:
        if hasattr(src, "close"):
            src.close()


if __name__ == "__main__":
    main()

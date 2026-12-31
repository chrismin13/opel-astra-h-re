"""The GID with the car around it, in the browser: display, radio panel, climate panel, steering wheel roller, ignition, speed, lights.

    python3 -m tools.gid_emu.play                      # then open http://localhost:8666, on the phone the address it prints
    python3 -m tools.gid_emu.play --firmware custom    # can also be changed on the page

The buttons send what the car's own ones send on CAN. Keyboard: arrows = turn the big knob, Enter = press it, B = BC, S or Esc = SETTINGS, M = MAIN.
While Doom runs the keyboard is its game pad: arrows, Ctrl or F = fire, Space or Enter = use, A D = sidestep, Esc = menu, Tab = map; B stays BC.
"""
import argparse
import json
import os
import re
import signal
import subprocess
import sys
import threading
import time
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from pathlib import Path

from ecu.gid.custom.build_gid_custom import VERSION_STR as CUSTOM_VER
from tools.gid_emu import board as B
from tools.gid_emu.ecc import Ecc
from tools.gid_emu.replay import LOGICAL, ROOT, eeprom_from_logical

CUSTOM_DIR = ROOT / "ecu/gid/custom"
_STOCK_IMAGE = B.Image


def _custom_versions():
    """Discover all repo custom versions (from .gbf or .delta), newest first, always including current VERSION_STR."""
    found = {int(CUSTOM_VER.lstrip("v"))}
    for p in CUSTOM_DIR.glob("gid_delta_800_custom_v*.*"):
        m = re.fullmatch(r"gid_delta_800_custom_v(\d+)\.(?:gbf|delta)", p.name)
        if m:
            found.add(int(m[1]))
    return [f"v{n}" for n in sorted(found, reverse=True)]


def _custom_image_bytes(ver):
    gbf = CUSTOM_DIR / f"gid_delta_800_custom_{ver}.gbf"
    if gbf.exists():
        return gbf.read_bytes()
    delta = CUSTOM_DIR / f"gid_delta_800_custom_{ver}.delta"
    if delta.exists():
        from tools.gid_flash.gbf import from_delta
        return from_delta(delta.read_bytes())
    return None


def _build_firmware_list():
    vers = _custom_versions()
    fw = {"stock": "Stock 8.0.0", "stock801": "Stock 8.0.1"}
    fw[vers[0]] = f"Custom {vers[0]}"
    fw["doom"] = f"Custom {CUSTOM_VER} + Doom"
    for v in vers[1:]:
        fw[v] = f"Custom {v}"
    fw["doom9"] = "Doom alone (9 maps)"
    fw["cid"] = "CID 8.0.0"
    return fw


FIRMWARE = _build_firmware_list()
AMBER = [(45, 25, 5), (255, 190, 60)]
KMH_PER_1000 = (8, 14.5, 21.5, 28.5, 36)            # gears, for an engine speed that fits the road speed


def resolve_firmware(firmware):
    return CUSTOM_VER if firmware == "custom" else firmware


def missing(firmware):
    """What has to run before this firmware can be chosen, or None."""
    firmware = resolve_firmware(firmware)
    from tools.gid_emu import doom
    if re.fullmatch(r"v\d+", firmware):
        ok = any((CUSTOM_DIR / f"gid_delta_800_custom_{firmware}.{ext}").exists() for ext in ("gbf", "delta"))
        return None if ok else "python3 -m ecu.gid.custom.build_gid_custom"
    need = {"doom": (doom.DIR / "doommenu.bin", "python3 ecu/gid/doom/build.py --menu"),
            "doom9": (doom.DIR / "doomgid.bin", "python3 ecu/gid/doom/build.py")}.get(firmware)
    return need[1] if need and not need[0].exists() else None


def make_car(firmware, khz=0):
    firmware = resolve_firmware(firmware)
    from tools.gid_emu import doom
    from tools.gid_emu.car import Car
    ee = eeprom_from_logical(LOGICAL.read_bytes())
    if firmware == "cid":
        return Car(ls="run", ver="cid800", log=False)
    if firmware == "doom":
        return Car(ls="run", log=False, make=lambda ver, eeprom: doom.MenuBoard(timing=khz, eeprom=ee))
    if firmware == "doom9":
        return Car(ls="run", log=False, make=lambda ver, eeprom: doom.DoomBoard(timing=khz))
    if re.fullmatch(r"v\d+", firmware):
        from ecu.gid.custom.test_gid_custom import image_class
        raw = _custom_image_bytes(firmware)
        if raw is None:
            raise FileNotFoundError(f"Custom firmware {firmware} not built")
        B.Image = image_class(raw)
    else:
        B.Image = _STOCK_IMAGE
    return Car(ls="run", ver="801" if firmware == "stock801" else "800", log=False, make=lambda ver, eeprom: B.GlassBoard(ver, eeprom=ee))


class Controls:
    """What the driver touches. event("name,value,...") as the page sends it."""

    def __init__(self, car, ecc=True):
        self.car, self.b = car, car.b
        self.asleep, self.slept, self.supply = False, 0, 0
        self.held = {}                                  # button -> how often it was sent
        self.kmh, self.metres, self.t = 0, 0.0, car.b.ms
        self.key, self.roll, self.wheel_down, self.wheel_on = 2, 0, False, False
        car.block.add(0x175)                            # the recorded steering wheel
        self.ecc = Ecc(car) if ecc else None
        self.sport = -1e9                               # when the GID last asked for Sport
        self.b.on_can.append(self.heard)
        self.title_at = self.b.ms + 6000 if self.b.ver.startswith("cid") else None
        self.drive()
        self.on_lights(0)
        self.battery()
        self.b.every(25 * B.IPMS, self.wheel)

    def heard(self, ch, cid, d):
        if ch == B.LS and cid == 0x305 and d[4] & 2:
            self.sport = self.b.ms

    def battery(self):
        self.b.adc[5] = 415 if self.key == 2 else 365   # 14.2 V, 12.5 V

    def event(self, text):
        name, *v = text.split(",")
        getattr(self, "on_" + name)(*map(int, v))

    # ---- radio panel: 201 -----------------------------------------------------------------------------------
    def on_button(self, code, down):
        if down and code not in self.held:
            self.held[code] = 0
            self.repeat(code)
        elif not down and code in self.held:
            n = self.held.pop(code)
            self.button(code, 0, max(0, n - 1))

    def button(self, code, down, n):
        if code == 0x17:
            if self.ecc:
                self.ecc.knob(down, n)
            else:
                self.b.send(B.MS, 0x208, bytes([down, 0x17, n, 0, 0, 0]))
        else:
            self.b.send(B.MS, 0x201, bytes([down, code, n]))
            if code == 0xE0 and down and not n and self.ecc and self.ecc.page is not None:
                self.ecc.close()                        # the owner of the display hears MAIN itself

    def repeat(self, code):
        """A held button is sent again every 100 ms, with a count."""
        if code in self.held:
            self.button(code, 1, min(255, self.held[code]))
            self.held[code] += 1
            self.b.after(100 * B.IPMS, self.repeat, code)

    def on_knob(self, n):
        self.b.send(B.MS, 0x201, bytes([8, 0x6A, n & 255]))

    def on_power(self, on):
        """The radio's own on/off state; the display goes dark with it."""
        self.car.override[0x691] = lambda d: d[:4] + bytes([0x82 if on else 0]) + d[5:]

    # ---- climate panel --------------------------------------------------------------------------------------
    def on_air(self, n):
        self.b.send(B.MS, 0x208, bytes([8, 0x16, n & 255, 0, 0, 0]))

    def on_climate(self, what, n):
        if self.ecc:
            (self.ecc.turn_temp, self.ecc.turn_fan, lambda n: self.ecc.auto(), lambda n: self.ecc.windscreen())[what](n)

    # ---- steering wheel, left roller: LS 175. The GID counts every third frame (EEPROM 81). ----------------------
    def on_roller(self, n):
        self.roll += 3 * n

    def on_press(self, down):
        self.wheel_down = bool(down)

    def wheel(self):
        step = (self.roll > 0) - (self.roll < 0)
        self.roll -= step
        if step or self.wheel_down or self.wheel_on:
            self.b.send(B.LS, 0x175, bytes([0, 0, 0, 0, 0, 0x30 if self.wheel_down else 0, step & 31, 0]))
        self.wheel_on = bool(step or self.wheel_down)

    # ---- the car ----------------------------------------------------------------------------------------------
    def on_ignition(self, key):
        """0 off: both buses go quiet, the screen goes dark after a few seconds and the GID switches its own power off after 20-28 s.
        1 on, 2 engine running."""
        if key and self.asleep:
            self.asleep = False
            self.b.reset()
            if self.b.ver.startswith("cid"):
                self.title_at = self.b.ms + 6000
        if (self.key == 0) != (key == 0):
            self.car.radio(key > 0)
            if self.ecc:
                self.ecc.on, self.ecc.page = key > 0, None
        self.key = key
        if key < 2:
            self.kmh = 0
        self.battery()
        self.car.ignition((None, "ign", "run")[key])

    def run(self, ms):
        """Run the GID, unless its power is off: then only its clock chip goes on."""
        if self.asleep:
            self.slept += ms
            if self.slept >= 1000:
                self.slept -= 1000
                self.b.rtc.tick()
            return None
        supply = self.b.cpu.u8(0xFFFFF40E) & 0x10       # P7.4 holds the unit's own power on; Doom alone never touches it
        self.asleep, self.supply = self.key == 0 and self.supply and not supply, supply
        if self.title_at and self.b.ms >= self.title_at and self.key:
            self.title_at = None
            self.car.radio_text()                       # the colour display keeps its night colours until the radio's first title
        return self.b.run_ms(ms)

    def on_speed(self, kmh):
        self.kmh = kmh if self.key == 2 else 0

    def on_lights(self, on):
        self.car.lights(bool(on))

    def drive(self):
        def way():
            now = self.b.ms
            self.metres += self.kmh / 3.6 * (now - self.t) / 1000
            self.t = now

        def d108(d):
            if self.key < 2:
                return d
            rpm = 820
            if self.kmh:
                rpm = next((r for r in (self.kmh * 1000 / k for k in reversed(KMH_PER_1000)) if r >= 1400), self.kmh * 1000 / KMH_PER_1000[0])
            return bytes([0x13]) + int(max(820, rpm) * 4).to_bytes(2, "big") + d[3:4] + int(self.kmh * 128).to_bytes(2, "big") + d[6:]

        def d110(d):
            way()
            return bytes([0]) + (int(self.metres * 64) & 0xFFFF).to_bytes(2, "big") + bytes(len(d) - 3)

        def d130(d):
            litres = self.metres / 1e5 * 7 + (self.b.ms / 3.6e6 * 0.8 if self.key == 2 else 0)
            return bytes([0]) + (int(litres * 32768) & 0xFFFF).to_bytes(2, "big") + d[3:]

        def d145(d):                                    # Sport confirmed by the engine (it was on in the recording)
            return d[:4] + bytes([d[4] & ~1 | (self.key == 2 and self.b.ms - self.sport < 1000)]) + d[5:]
        self.car.override.update({0x108: d108, 0x110: d110, 0x130: d130, 0x145: d145})

    # ---- Doom's game pad (made-up frame 7D0), for the keyboard ----------------------------------------------
    def on_pad(self, mask):
        self.b.send(B.MS, 0x7D0, mask.to_bytes(2, "little"))

    def let_go(self):
        for code in list(self.held):
            self.on_button(code, 0)
        self.wheel_down = False


def addresses(host):
    """Where to open it: this computer, and for the phone every network it is in."""
    if host != "0.0.0.0":
        return [host]
    out = subprocess.run(["hostname", "-I"], capture_output=True, text=True).stdout.split()
    return ["localhost"] + [a for a in out if ":" not in a and not a.startswith("172.")]      # without Docker's own


def serve(firmware, host="0.0.0.0", port=8666, khz=0):
    firmware = resolve_firmware(firmware)
    if missing(firmware):
        raise SystemExit(f"{FIRMWARE[firmware]} is not built yet: {missing(firmware)}")
    car = make_car(firmware, khz or (32000 if firmware.startswith("doom") else 0))
    b, lock, start = car.b, threading.Lock(), str(time.time())
    controls = Controls(car, ecc=firmware != "doom9")
    events, shown = [], {"png": b"", "info": "", "doom": "", "asked": time.time(), "firmware": None}
    page = Path(__file__).with_suffix(".html").read_text()
    page = page.replace("FIRMWARE_LIST", json.dumps([[k, v, missing(k)] for k, v in FIRMWARE.items()])).replace("FIRMWARE_NOW", firmware).encode()
    names = {n[3:] for n in dir(Controls) if n.startswith("on_")}

    class Page(BaseHTTPRequestHandler):
        def do_GET(self):
            path, _, query = self.path.partition("?")
            body, kind = page, "text/html; charset=utf-8"
            if path == "/f":
                shown["asked"] = time.time()
                with lock:
                    for e in filter(None, query.split(";")):
                        name, *v = e.split(",")
                        if name == "firmware" and v and v[0] in FIRMWARE and not missing(v[0]):
                            shown["firmware"] = v[0]
                        elif name in names and all(x.lstrip("-").isdigit() for x in v):
                            events.append(e)
                body, kind = shown["png"], "image/png"
            elif path != "/":
                return self.send_error(404)
            self.send_response(200)
            for k, v in (("Content-Type", kind), ("Content-Length", len(body)), ("Cache-Control", "no-store"), ("X-Info", shown["info"]),
                         ("X-Doom", shown["doom"]), ("X-Start", start)):
                self.send_header(k, str(v))
            try:
                self.end_headers()
                self.wfile.write(body)
            except ConnectionError:                                     # the page was closed meanwhile
                pass

        def log_message(self, *a):
            pass
    ThreadingHTTPServer.daemon_threads = True
    srv = ThreadingHTTPServer((host, port), Page)
    threading.Thread(target=srv.serve_forever, daemon=True).start()
    signal.signal(signal.SIGINT, lambda *_: os._exit(0))                # an exception inside a callback of the processor would get lost
    print(f"{FIRMWARE[firmware]}: open", "  or  ".join(f"http://{a}:{port}" for a in addresses(host)), "  (Ctrl+C ends it)", flush=True)
    from tools.gid_emu.cid import png
    t0, clock, last, mark = time.time(), 0.0, None, (time.time(), 0.0, 0)
    while True:
        if shown["firmware"]:                                           # one emulated processor per process: start again
            srv.shutdown()
            srv.server_close()
            os.chdir(ROOT)
            os.execv(sys.executable, [sys.executable, "-m", "tools.gid_emu.play", "--firmware", shown["firmware"], "--host", host, "--port", str(port)])
        with lock:
            now, events[:] = events[:1], events[1:]                     # one per step, so that no press gets lost
        for e in now:
            try:
                controls.event(e)
            except (TypeError, ValueError, IndexError, OverflowError) as x:
                print("ignored:", e, x)
        if time.time() - shown["asked"] > 2:                            # the page is gone: nobody holds a button any more
            controls.let_go()
        why = controls.run(20)
        clock += 0.02
        if why:
            raise SystemExit(f"stopped: {why} at {b.cpu.s.pc:#x}")
        b.tx.clear()
        b.eeprom.log.clear()
        if len(b.console) > 4096:
            del b.console[:-4096]
        if len(b.resets) > 64:
            del b.resets[:-64]
        f = b.frame()
        colours = AMBER if firmware != "cid" else b.palette() if b.cpu.u16(0xFFFFF64E) else [(0, 0, 0)] * 256     # its lamp
        if (f, colours) != last:
            shown["png"], last = png(f, colours), (f, colours)
        doom = firmware.startswith("doom") and b.playing
        shown["doom"] = "1" if doom else ""
        wall, was, n = mark
        if time.time() - wall >= 1:
            frames = b.frames if doom else 0
            pace = (clock - was) / (time.time() - wall) * 100
            shown["info"] = (f"{max(0, frames - n) / (time.time() - wall):.0f} frames/s" if doom else "") + (f" {pace:.0f} % speed" if pace < 95 else "")
            mark = time.time(), clock, frames
        ahead = clock - (time.time() - t0)
        if ahead > 0:
            time.sleep(ahead)
        elif ahead < -0.5:
            t0 = time.time() - clock                              # this computer is too slow: run late, do not race


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--firmware", choices=[*FIRMWARE, "custom"], default="stock")
    ap.add_argument("--host", default="0.0.0.0", help="address to serve on (default all, so the phone can connect)")
    ap.add_argument("--port", type=int, default=8666)
    a = ap.parse_args()
    serve(a.firmware, a.host, a.port)


if __name__ == "__main__":
    main()

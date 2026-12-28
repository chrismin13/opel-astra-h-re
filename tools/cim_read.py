#!/usr/bin/env python3
"""Read-only full dump of the Astra-H CIM (Valeo A3300 / MC9S12DG128) over OP-COM.

Stage A of the whole-program-flasher plan (ecu/cim/re/notes/06_program_flash.md):
pull a verified image of our own module so we have a backup and an M:10.57-vs-M:10.62
baseline. **This tool only reads.** It never writes flash, EEPROM, keys or the Car Pass.

How it works (read in the M:10.62 code and checked with a second disassembler, 2026-12-26; see
ecu/cim/re/notes/02_diag_and_eeprom.md and 07_immobiliser_security.md). **HS-CAN only**: the CIM refuses $23 and $AA
on LS-CAN. No session change is needed.

  1. ``AA 01 7E``: attempts left and lock state, needs no code. Stops here if a wrong code was entered before
     (attempts below 10) or the wrong-code waiting time is running.
  2. ``3B 60 <4 digits>`` opens the lock ($23 answers NRC 0x22 while it is closed). A WRONG code costs one of ten
     attempts and is written to the EEPROM, so the code is sent exactly once, and not at all if the lock is open or
     no code is stored.
  3. ``3B A2 DE 2C D9 AC E9``, the factory unlock. It only sets a bit in RAM (0x2295.2, gone after the next start).
     Without it $23 (0x0E3854) silently replaces the page by 0x30, so pages 0x38-0x3D cannot be read.
     ``--no-factory-unlock`` leaves it out and reads only the fixed half of the flash and the RAM.
  4. ``23 PP Ahi Alo SZhi SZlo`` (page 0x30-0x3F, size <= 0x100) answers ``63 PP Ahi Alo <data>``. The page in the
     answer is the one really used, so every answer is compared with the request.

Flash reconstruction (to match ~/Code/ghidra/cim/img/cim_10_lin.bin, linear 0xE0000..0xFFFFF):
  pages 0x38..0x3D -> CPU window 0x8000..0xBFFF ; page 0x3E -> fixed 0x4000..0x7FFF ;
  page 0x3F -> fixed 0xC000..0xFFFF. The result is verified with the program checksum
  (ecu/cim/re/scripts/cim_checksum.py). RAM 0x2000..0x3FFF is also captured: it holds the working copies of most
  settings, the Car Pass (0x2661) and the key slots (0x254F). It is **not** a full copy of the settings memory, which
  is a separate 2 KB SPI EEPROM that $23 cannot reach (read that one with a clip).

A full dump contains the Car Pass and key data: keep it as private as the vin/ folders
(the .gitignore excludes traces/cim/cim_dump_*). Test offline without a car:

    python3 -m tools.cim_read --sim ~/Code/ghidra/cim/img/cim_10_lin.bin
    python3 -m unittest tools.test_cim_read
"""
from __future__ import annotations

import argparse
import importlib.util
import json
import struct
import sys
import time
from contextlib import closing
from datetime import datetime
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]

# --- program-checksum verifier, imported from the RE script by path ---
_CK_PATH = ROOT / "ecu" / "cim" / "re" / "scripts" / "cim_checksum.py"
_spec = importlib.util.spec_from_file_location("cim_checksum", _CK_PATH)
cim_checksum = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(cim_checksum)

IMG_BASE = 0xE0000          # linear image = full HCS12 address - 0xE0000
IMG_SIZE = 0x20000          # 128 KiB upper flash (pages 0x38..0x3F)
RAM_START = 0x2000
RAM_END = 0x4000            # exclusive; 0x2000..0x3FFF
CHUNK = 0x100               # max bytes per $23 (handler caps at 0x100)
BACKUP_DIR = ROOT / "traces" / "cim"
STATE_DPID = 0x7E
FACTORY_UNLOCK = bytes.fromhex("3BA2DE2CD9ACE9")


def flash_plan(chunk: int = CHUNK):
    """Yield (ppage, cpu_addr, size, linear_offset) covering the 128 KiB upper flash."""
    for pg in range(0x38, 0x3E):                       # program pages via the paged window
        for off in range(0, 0x4000, chunk):
            yield pg, 0x8000 + off, min(chunk, 0x4000 - off), (pg - 0x38) * 0x4000 + off
    for off in range(0, 0x4000, chunk):                # page 0x3E: fixed 0x4000..0x7FFF
        yield 0x3E, 0x4000 + off, min(chunk, 0x4000 - off), 0x18000 + off
    for off in range(0, 0x4000, chunk):                # page 0x3F: fixed 0xC000..0xFFFF
        yield 0x3F, 0xC000 + off, min(chunk, 0x4000 - off), 0x1C000 + off


def ram_plan(chunk: int = CHUNK):
    """Yield (ppage, cpu_addr, size, buffer_offset) covering RAM 0x2000..0x3FFF."""
    for off in range(0, RAM_END - RAM_START, chunk):
        yield 0x3F, RAM_START + off, min(chunk, RAM_END - RAM_START - off), off


class ReadMemError(RuntimeError):
    pass


def read_mem(op, tx: int, rx: int, ppage: int, addr: int, size: int, timeout: float = 2.0) -> bytes:
    """One $23 ReadMemoryByAddress. The answer repeats page and address: both must be the ones asked for."""
    req = bytes([0x23, ppage]) + struct.pack(">HH", addr, size)
    resp = op.kwp_request_pending(tx, rx, req, timeout=timeout)
    if not resp:
        raise ReadMemError(f"no response to 23 {ppage:02X} {addr:04X} (size {size})")
    if resp[0] == 0x7F:
        raise ReadMemError(f"23 {ppage:02X} {addr:04X} rejected (resp {resp.hex(' ')}); 22 = lock closed, 11 = wrong bus")
    if resp[0] != 0x63 or len(resp) != size + 4:
        raise ReadMemError(f"unexpected answer to 23, {len(resp)} bytes for size {size}: {resp[:12].hex(' ')}")
    if resp[1:4] != req[1:4]:
        raise ReadMemError(f"asked for {req[1:4].hex(' ')}, the CIM read {resp[1:4].hex(' ')}"
                           + (" (page replaced: factory unlock not active)" if resp[2:4] == req[2:4] else ""))
    return resp[4:]


def read_state(op, tx: int, dpid_rx: int) -> dict | None:
    """Car Pass state from DPID 7E (0x0EBA58). Needs no code and changes nothing."""
    d = op.read_dpid(tx, dpid_rx, [STATE_DPID]).get(STATE_DPID)
    if not d or len(d) < 6:
        return None
    return {"attempts": d[0], "code_stored": bool(d[1] & 3), "open": d[1] & 3 in (0, 2), "waiting": bool(d[1] & 4),
            "code_erased": d[2], "vin_written": d[3], "raw": d.hex(" ")}


def dump_region(op, tx: int, rx: int, plan, buf: bytearray, label: str, keepalive=None) -> None:
    total = 0
    n = 0
    for pp, addr, size, off in plan:
        data = read_mem(op, tx, rx, pp, addr, size)
        buf[off:off + size] = data
        total += size
        n += 1
        if n % 16 == 0:
            print(f"  {label}: {total} bytes...", end="\r", flush=True)
            if keepalive:
                keepalive()
    print(f"  {label}: {total} bytes read.          ")


def verify_flash(img: bytes) -> tuple[bool, list[str]]:
    lines = []
    ok = True
    try:
        for pp, start, end, ck in cim_checksum.parse_table(img):
            comp = cim_checksum.block_checksum(img, pp, start, end)
            match = comp == ck
            ok &= match
            lines.append(f"  PPAGE {pp:02X} {start:04X}-{end:04X} stored={ck:04X} computed={comp:04X} {'OK' if match else 'FAIL'}")
    except Exception as e:                            # noqa: BLE001 - report, don't crash a real dump
        return False, [f"  checksum table parse failed: {e}"]
    return ok, lines


def save_dump(flash: bytes, ram: bytes, tag: str, meta: dict, out: Path = BACKUP_DIR) -> Path:
    out.mkdir(parents=True, exist_ok=True)
    ts = datetime.now().strftime("%Y-%m-%d_%H%M%S")
    stem = out / f"cim_dump_{ts}_{tag}"
    (stem.with_suffix(".bin")).write_bytes(flash)
    (stem.with_name(stem.name + "_ram.bin")).write_bytes(ram)
    meta = {"timestamp": datetime.now().isoformat(timespec="seconds"), "tag": tag,
            "flash_bytes": len(flash), "ram_bytes": len(ram), **meta}
    (stem.with_suffix(".json")).write_text(json.dumps(meta, indent=2) + "\n")
    return stem.with_suffix(".bin")


# --------------------------------------------------------------------------- sim
class SimOp:
    """Offline stand-in for OpCom with the behaviour of the M:10.62 code: DPID 7E (0x0EBA58), 3B 60 (0x0EAED7),
    3B A2 (0x0E364B) and $23 (0x0E3854), as seen on HS-CAN."""

    def __init__(self, ref_path: str, pin: str = "0000", attempts: int = 10, waiting: bool = False, code_stored: bool = True):
        self.ref = Path(ref_path).read_bytes()
        if len(self.ref) != IMG_SIZE:
            raise SystemExit(f"sim reference must be {IMG_SIZE} bytes, got {len(self.ref)}")
        self.ram = bytes((i * 7 + 0x11) & 0xFF for i in range(RAM_END - RAM_START))  # deterministic filler
        self.pin, self.attempts, self.waiting, self.code_stored = pin.encode(), attempts, waiting, code_stored
        self.locked, self.entered, self.factory = True, False, False
        self.sent = []

    def read_dpid(self, tx, rx, dpids, wait=0.6):
        self.sent.append(bytes([0xAA, 1, *dpids]))
        state = 0 if not self.code_stored else 1 if not self.entered else 3 if self.locked else 2
        return {STATE_DPID: bytes([self.attempts, state | self.waiting << 2, 0, 1, 0, 0, 0])}

    def byte(self, page: int, addr: int) -> int:
        if RAM_START <= addr < RAM_END:
            return self.ram[addr - RAM_START]
        if 0x4000 <= addr < 0x8000:
            return self.ref[0x18000 + addr - 0x4000]
        if addr >= 0xC000:
            return self.ref[0x1C000 + addr - 0xC000]
        if addr >= 0x8000 and page >= 0x38:
            return self.ref[(page - 0x38) * 0x4000 + addr - 0x8000]
        return 0xFF

    def kwp_request_pending(self, tx, rx, payload, timeout=3.0):
        self.sent.append(bytes(payload))
        s = payload[0]
        if s == 0x3E:
            return b"\x7E"
        if s == 0x3B and payload[1] == 0x60:
            if self.waiting:
                return bytes([0x7F, s, 0x37])
            if self.code_stored and payload[2:6] != self.pin:
                self.attempts, self.waiting, self.locked = max(0, self.attempts - 1), True, True
                return bytes([0x7F, s, 0xA2])
            self.attempts, self.locked, self.entered = 10, False, True
            return bytes([0x7B, 0x60])
        if bytes(payload) == FACTORY_UNLOCK:
            self.factory = True
            return bytes([0x7B, 0xA2])
        if s == 0x23:
            if self.code_stored and self.locked:
                return bytes([0x7F, s, 0x22])
            page, addr, size = struct.unpack(">BHH", payload[1:6])
            if not 0x30 <= page <= 0x3F or size > 0x100:
                return bytes([0x7F, s, 0x31])
            if not self.factory:
                page = 0x30
            return struct.pack(">BBH", 0x63, page, addr) + bytes(self.byte(page, addr + i & 0xFFFF) for i in range(size))
        return bytes([0x7F, s, 0x11])


# --------------------------------------------------------------------------- run
def run_dump(op, tx: int, rx: int, pin: str | None, want_ram: bool, sim: bool, factory: bool = True, force: bool = False,
             out: Path = BACKUP_DIR) -> int:
    from tools.cim_audio import CIM_DPID_RX, unlock_carpass  # local import; heavy module

    # 1. lock state, before anything that could cost an attempt
    st = read_state(op, tx, CIM_DPID_RX)
    if st is None:
        print("No answer to AA 01 7E (Car Pass state). M:10.57 may not have it.")
        if not force:
            print("Stopping before the Car Pass is sent. --force goes on without this check.")
            return 2
    else:
        print(f"Car Pass state: {st['attempts']} attempts left, code {'stored' if st['code_stored'] else 'NOT stored'}, "
              f"lock {'open' if st['open'] else 'closed'}{', WAITING TIME after a wrong code' if st['waiting'] else ''} (7E: {st['raw']})")
        if st["waiting"] or (st["attempts"] < 10 and not force):
            print("A wrong code was entered before. Stopping, nothing was sent."
                  + ("" if st["waiting"] else " --force goes on."))
            return 2

    # 2. one Car Pass unlock, never retried
    if st is None or not st["open"]:
        if pin is None and not sim:
            import getpass
            pin = getpass.getpass("Enter 4-digit Car Pass (ONE attempt, a wrong code costs a try): ").strip()
        try:
            unlock_carpass(op, pin or "0000")
        except Exception as e:                                # noqa: BLE001
            print(f"\nCar Pass unlock failed. Stopping, not retried:\n  {e}")
            return 3

    # 3. RAM flag that lets $23 choose the page
    if factory:
        r = op.kwp_request_pending(tx, rx, FACTORY_UNLOCK, timeout=2.0)
        if not r or r[0] != 0x7B:
            print(f"Factory unlock (3B A2) refused: {r.hex(' ') if r else 'no response'}")
            return 4

    def keepalive():
        op.kwp_request_pending(tx, rx, bytes([0x3E]), timeout=1.0)

    flash = bytearray(b"\xFF" * IMG_SIZE)
    plan = [x for x in flash_plan() if factory or x[0] >= 0x3E]
    if not factory:
        plan = [(0x30, *x[1:]) for x in plan]
    print(f"Reading flash ({sum(x[2] for x in plan) // 1024} KiB)...")
    dump_region(op, tx, rx, plan, flash, "flash", keepalive)

    ram = b""
    if want_ram:
        rbuf = bytearray(b"\xFF" * (RAM_END - RAM_START))
        print("Reading RAM 0x2000-0x3FFF (working copies of the settings)...")
        dump_region(op, tx, rx, [(0x30, *x[1:]) for x in ram_plan()] if not factory else ram_plan(), rbuf, "ram", keepalive)
        ram = bytes(rbuf)

    ok, lines = verify_flash(bytes(flash))
    print("Program checksum:")
    print("\n".join(lines))
    print("  => ALL BLOCKS OK" if ok else "  => CHECKSUM MISMATCH (see above)" if factory else "  => pages 38-3D were not read, so they cannot match")

    path = save_dump(bytes(flash), ram, "sim" if sim else "read", {"checksum_ok": ok, "paged": factory, "state": st, "sim": sim}, out)
    print(f"\nSaved: {path}\n       {path.with_suffix('.json')}")
    if ram:
        print(f"       {path.with_name(path.stem + '_ram.bin')}")
    if not sim:
        print("\nThis dump contains the Car Pass and key data: do not commit it (gitignored).")
    return 0 if ok or not factory else 1


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description="Read-only full CIM dump over OP-COM, HS-CAN (Stage A).")
    ap.add_argument("-p", "--port", help="OP-COM serial port (default: auto /dev/ttyUSB*)")
    ap.add_argument("--state", action="store_true", help="only show the Car Pass state (no code needed), then stop")
    ap.add_argument("--pin", help="4-digit Car Pass (omit to be prompted; ignored in --sim)")
    ap.add_argument("--no-ram", action="store_true", help="skip the RAM 0x2000-0x3FFF snapshot")
    ap.add_argument("--no-factory-unlock", action="store_true", help="do not send 3B A2: only the fixed 32 KiB of flash and the RAM")
    ap.add_argument("--force", action="store_true", help="go on if the state is unknown or an attempt was used before")
    ap.add_argument("--sim", metavar="REF.bin", help="offline test: serve reads from a reference flash image")
    args = ap.parse_args(argv)

    from tools.cim_audio import CIM_DPID_RX, CIM_RX, CIM_TX, auto_detect_port, setup_cim_bus

    def go(op, sim):
        if args.state:
            st = read_state(op, CIM_TX, CIM_DPID_RX)
            print(st or "no answer to AA 01 7E")
            return 0 if st else 2
        return run_dump(op, CIM_TX, CIM_RX, "0000" if sim else args.pin, not args.no_ram, sim, not args.no_factory_unlock, args.force)

    if args.sim:
        return go(SimOp(args.sim), True)
    try:
        from opcom_linux import OpCom
    except ImportError:
        from tools.opcom import OpCom
    with closing(OpCom(args.port or auto_detect_port())) as op:
        setup_cim_bus(op, "hs")
        return go(op, False)


if __name__ == "__main__":
    raise SystemExit(main())

#!/usr/bin/env python3
"""Read, back up, tune, and restore Opel Astra-H CIM calibration DIDs (0x02..0x0D).

Targets the Valeo A3300 CIM (`0x245` -> `0x645`) over HS-CAN (default, 500 kbps)
or LS-CAN (`--bus ls`, 33.3 kbps).

Verified against CIM firmware M:10.62 / M:20.62 / M:70.62 / M:80.62:
  - DID 0x04 (12 B, RAM 0x21FE): stalk/wiper timers + turn-signal auto-cancel
    bytes 4..5 (u16 BE, 0x2202): cancel return angle in 1/16 deg (stock 0x0140 = 20 deg)
    bytes 6..7 (u16 BE, 0x2204): arming band above cancel in 1/16 deg (stock 0x00A0 = 10 deg -> arms at 30 deg)
  - DID 0x05 (4 B,  RAM 0x220A): steering-wheel button LED backlight PWM7 curve
    bytes 0..2: brightness (0x00=off, 0xFF=100%) at 33%/67%/100% dash dimmer (stock 54 A8 FF FF)
  - DID 0x0B (4 B,  RAM 0x223A): high-beam stalk push delay (stock 32 04 FF FF)
    byte 0: guard delay while signaling (x2 ticks), byte 1: normal push delay (x2 ticks)
  - DID 0x0D (2 B,  RAM 0x2240): cruise-control button delay (stock 32 04)
    byte 0: guard delay while signaling (x2 ticks), byte 1: normal press delay (x2 ticks)
"""

from __future__ import annotations

import argparse
from contextlib import closing
import getpass
import json
import struct
import time
from datetime import datetime
from pathlib import Path

from tools.cim_audio import (
    BACKUP_DIR,
    auto_detect_port,
    read_did,
    setup_cim_bus,
    unlock_carpass,
    write_did,
)
try:
    from opcom_linux import OpCom
except ImportError:
    from tools.opcom import OpCom

CIM_CALIB_DIDS: tuple[tuple[int, int, str], ...] = (
    (0x02, 2, "0x21FA equipment"),
    (0x03, 2, "0x21FC stay-on time/key"),
    (0x04, 12, "0x21FE stalk/wiper/cancel angles"),
    (0x05, 4, "0x220A SWC backlight PWM7"),
    (0x06, 4, "0x220E key lock magnet"),
    (0x07, 4, "0x2212 audio speed vol"),
    (0x08, 20, "0x2216 audio digital gains"),
    (0x09, 4, "0x222A chime timeout/slots"),
    (0x0A, 12, "0x222E own warnings"),
    (0x0B, 4, "0x223A high-beam stalk timers"),
    (0x0C, 2, "0x223E pass 5E8/5E9 to LS"),
    (0x0D, 2, "0x2240 cruise button timers"),
)
DID_LEN = {did: ln for did, ln, _ in CIM_CALIB_DIDS}


def read_all_dids(op: OpCom) -> dict[int, bytes]:
    return {did: read_did(op, did, ln) for did, ln, _ in CIM_CALIB_DIDS}


def save_full_backup(dids: dict[int, bytes], tag: str) -> Path:
    BACKUP_DIR.mkdir(parents=True, exist_ok=True)
    ts = datetime.now().strftime("%Y-%m-%d_%H%M%S")
    path = BACKUP_DIR / f"cim_config_{ts}_{tag}.json"
    doc = {
        "timestamp": datetime.now().isoformat(timespec="seconds"),
        "tag": tag,
        "dids": {f"{did:02X}": data.hex() for did, data in sorted(dids.items())},
    }
    path.write_text(json.dumps(doc, indent=2) + "\n")
    return path


def format_dids(dids: dict[int, bytes]) -> str:
    lines = []
    for did, _, desc in CIM_CALIB_DIDS:
        if did not in dids:
            continue
        b = dids[did]
        extra = ""
        if did == 0x04 and len(b) == 12:
            cancel_raw, band_raw = struct.unpack(">HH", b[4:8])
            c_deg = cancel_raw / 16.0
            a_deg = (cancel_raw + band_raw) / 16.0
            extra = f"  [cancel={c_deg:.1f} deg, band={band_raw/16.0:.1f} deg -> arm={a_deg:.1f} deg]"
        elif did == 0x05 and len(b) == 4:
            pcts = [v / 255.0 * 100.0 for v in b[:3]]
            extra = f"  [33%/67%/100% dimmer -> {pcts[0]:.0f}%/{pcts[1]:.0f}%/{pcts[2]:.0f}%]"
        elif did in (0x0B, 0x0D) and len(b) >= 2:
            extra = f"  [guard={b[0]*2} ticks (~{b[0]*20} ms), normal={b[1]*2} ticks (~{b[1]*20} ms)]"
        lines.append(f"DID 0x{did:02X} ({desc:32s}): {b.hex(' ').upper()}{extra}")
    return "\n".join(lines)


def explain(dids: dict[int, bytes]) -> str:
    """Every setting byte in plain words (ecu/cim/re/notes/05_programmable_settings.md)."""
    out: list[str] = []

    def row(did: int, where: str, text: str) -> None:
        out.append(f"  {did:02X} {where:6} {text}")

    def onoff(v: int) -> str:
        return "yes" if v else "no"

    def has(did: int) -> bool:
        if len(dids.get(did, b"")) != DID_LEN[did]:
            return False
        out.append(f"DID {did:02X}: {dids[did].hex(' ').upper()}")
        return True

    if has(0x02):
        b = dids[0x02]
        for bit, text in enumerate(("wheel radio buttons", "extra wheel switches (Easytronic?)", "cruise buttons",
                                    "other wiper stalk type (would cause B3840)", "rear wiper")):
            row(2, f"0.{bit}", f"{text}: {onoff(b[0] >> bit & 1)}")
        row(2, "1.0", f"stalks swapped left/right: {onoff(b[1] & 1)}")
    if has(0x03):
        b = dids[0x03]
        row(3, "0", f"'still on' signal after ignition off: {b[0]} min (ends when a door opens, key out)")
        row(3, "1.0", f"key-in needs an accepted key (Open&Start?): {onoff(b[1] & 1)}")
    if has(0x04):
        b = dids[0x04]
        cancel, band = struct.unpack(">HH", b[4:8])
        row(4, "0", f"rear wiper switch held for wash: {b[0] * 10} ms")
        row(4, "1", f"front interval pause, default: {b[1] / 2:g} s")
        row(4, "2, 3", f"pause the driver can teach: {b[3] / 2:g} to {b[2] / 2:g} s")
        row(4, "4-7", f"turn signal cancels inside {cancel / 16:g} deg after turning past {(cancel + band) / 16:g} deg")
        row(4, "9", f"front wiper stalk held for another step: {b[9] * 10} ms")
        row(4, "11", f"turn signal restarts if still held: {b[11] * 10} ms")
    if has(0x05):
        row(5, "0-2", "wheel button light at 33/67/100 % dimmer: " + "/".join(f"{v / 2.55:.0f}" for v in dids[5][:3]) + " %")
    if has(0x06):
        b = dids[0x06]
        row(6, "2", f"key lock magnet fitted: {onoff(b[2] & 1)}" + (f", released after {b[0] << 8 | b[1]} min" if b[2] & 1 else ""))
        row(6, "3", "marked as programmed" if b[3] == 0x5A else "NOT marked as programmed (fault B1001)")
    if has(0x07):
        row(7, "0-3", "volume at 0/20/60/160 km/h: " + "/".join(f"{max(0, 250 - v) / 2.5:.0f}" for v in dids[7]) + " %")
    if has(0x08):
        b = dids[0x08]
        row(8, "0", f"chimes: {b[0] / 2.56:.0f} %")
        row(8, "1", f"clicks without their own value: {b[1] / 2.56:.0f} %")
        for i in range(2, 12, 2):
            if b[i + 1]:
                row(8, f"{i}, {i + 1}", f"chime with priority {b[i]:02X}: {b[i + 1] / 2.56:.0f} %")
        row(8, "12-14", f"tick {b[12] / 2.56:.0f} %, tock {b[13] / 2.56:.0f} %, wiper-off click {b[14] / 2.56:.0f} %")
    if has(0x09):
        b = dids[0x09]
        row(9, "0", f"chime stops without a repeated request after about {b[0] * 100} ms")
        row(9, "1", f"chime cannot be interrupted for about {b[1] * 10} ms")
        row(9, "3", f"chimes waiting at once: {min(9, max(2, b[3] + 1))}")
    if has(0x0A):
        b = dids[0x0A]
        row(10, "3", f"gong for the fifth opening, engine running: {b[3]} times")
        row(10, "4", "key left in, door opened: " + ("off" if b[4] == 0 else "endless" if b[4] == 0xFF else f"{b[4]} gongs"))
        row(10, "6", f"clicks per turn signal message: {b[6]}")
        row(10, "7, 8", f"open-door gong above {b[7]} km/h, armed again at {b[8]} km/h")
    for did, what in ((0x0B, "high beam push"), (0x0D, "cruise buttons")):
        if has(did):
            b = dids[did]
            row(did, "0, 1", f"{what}: {b[1] * 20} ms, while a turn signal is used {b[0] * 20} ms")
    if has(0x0C):
        row(12, "0.0", f"engine data messages passed on to LS-CAN: {onoff(dids[12][0] & 1)}")
    return "\n".join(out)


def cmd_explain(args: argparse.Namespace) -> int:
    path = Path(args.backup) if args.backup else max(BACKUP_DIR.glob("cim_config_*.json"), default=None)
    if path is None:
        raise SystemExit("No backup found; run 'backup' first or name a file.")
    doc = json.loads(path.read_text())
    print(path)
    if doc.get("tag") == "pre_write":
        print("Taken just BEFORE a write: the car may differ, see docs/APPLIED_MODIFICATIONS.md or run 'backup' again.")
    print(explain({int(k, 16): bytes.fromhex(v) for k, v in doc["dids"].items()}))
    return 0


def parse_hex_bytes(text: str, expected_len: int) -> bytes:
    parts = [p for p in text.replace(",", " ").split() if p]
    if len(parts) != expected_len:
        raise ValueError(f"Expected {expected_len} hex bytes, got {len(parts)} ({text!r})")
    out = bytes(int(p, 16) for p in parts)
    return out


def get_pin(arg_pin: str | None) -> str:
    if arg_pin is not None:
        return arg_pin.strip()
    return getpass.getpass("Enter 4-digit Car Pass PIN: ").strip()


def cmd_backup(args: argparse.Namespace) -> int:
    port = args.port or auto_detect_port()
    with closing(OpCom(port)) as op:
        setup_cim_bus(op, args.bus)
        dids = read_all_dids(op)
    print()
    print(format_dids(dids))
    if not args.no_save:
        p = save_full_backup(dids, "backup")
        print(f"\nFull DID 0x02..0x0D backup saved to: {p}")
    return 0


def cmd_write(args: argparse.Namespace) -> int:
    if all(v is None for v in (args.cancel_deg, args.arm_deg, args.backlight, args.highbeam_delay, args.cruise_delay)):
        raise SystemExit("Nothing to change: pass at least one tuning flag.")

    port = args.port or auto_detect_port()
    with closing(OpCom(port)) as op:
        setup_cim_bus(op, args.bus)
        cur = read_all_dids(op)
        bkp = save_full_backup(cur, "pre_write")
        print(f"\nPre-write full backup saved to: {bkp}")

        target = dict(cur)

        # 1. DID 0x04: blinker auto-cancel angles (bytes 4..7)
        if args.cancel_deg is not None or args.arm_deg is not None:
            b4 = bytearray(cur[0x04])
            cur_cancel_raw, cur_band_raw = struct.unpack(">HH", b4[4:8])
            cancel_deg = args.cancel_deg if args.cancel_deg is not None else cur_cancel_raw / 16.0
            arm_deg = args.arm_deg if args.arm_deg is not None else (cur_cancel_raw + cur_band_raw) / 16.0
            if not (5.0 <= cancel_deg <= 60.0):
                raise ValueError(f"cancel_deg out of safe range 5..60: {cancel_deg}")
            if not (cancel_deg + 5.0 <= arm_deg <= 150.0):
                raise ValueError(f"arm_deg must be in [cancel+5, 150]: {arm_deg}")
            cancel_raw = int(round(cancel_deg * 16.0))
            band_raw = int(round((arm_deg - cancel_deg) * 16.0))
            struct.pack_into(">HH", b4, 4, cancel_raw, band_raw)
            target[0x04] = bytes(b4)

        # 2. DID 0x05: SWC backlight PWM7 curve (4 bytes)
        if args.backlight is not None:
            target[0x05] = parse_hex_bytes(args.backlight, 4)

        # 3. DID 0x0B: high-beam normal push delay (byte 1)
        if args.highbeam_delay is not None:
            v = int(args.highbeam_delay, 0)
            if not (0 <= v <= 0x20):
                raise ValueError(f"highbeam_delay out of safe range 0..32: {v}")
            bb = bytearray(cur[0x0B])
            bb[1] = v
            target[0x0B] = bytes(bb)

        # 4. DID 0x0D: cruise-control normal press delay (byte 1)
        if args.cruise_delay is not None:
            v = int(args.cruise_delay, 0)
            if not (0 <= v <= 0x20):
                raise ValueError(f"cruise_delay out of safe range 0..32: {v}")
            bd = bytearray(cur[0x0D])
            bd[1] = v
            target[0x0D] = bytes(bd)

        changed = [did for did in sorted(target) if target[did] != cur[did]]
        if not changed:
            print("\nProposed values are identical to current EEPROM. Nothing to write.")
            return 0

        print("\n=== CHANGES ===")
        for did in changed:
            print(f"DID 0x{did:02X}:")
            print("  BEFORE: " + format_dids({did: cur[did]}))
            print("  AFTER : " + format_dids({did: target[did]}))

        if args.dry_run:
            print("\n--dry-run set; no bytes written.")
            return 0

        pin = get_pin(args.pin)
        unlock_carpass(op, pin)

        for did in changed:
            print(f"Writing DID 0x{did:02X}: {target[did].hex(' ').upper()} ...")
            write_did(op, did, target[did])

        time.sleep(0.1)
        for did in changed:
            ver = read_did(op, did, DID_LEN[did])
            if ver != target[did]:
                raise RuntimeError(
                    f"Readback verification FAILED on DID 0x{did:02X}: "
                    f"expected {target[did].hex(' ')}, got {ver.hex(' ')}"
                )
        print("\nAll modified DIDs verified OK in EEPROM!")
    return 0


def cmd_restore(args: argparse.Namespace) -> int:
    doc = json.loads(Path(args.backup).read_text())
    wanted = {int(k, 16): bytes.fromhex(v) for k, v in doc["dids"].items()}
    if args.only:
        only_set = {int(x, 16) for x in args.only.replace(",", " ").split() if x}
        wanted = {k: v for k, v in wanted.items() if k in only_set}

    port = args.port or auto_detect_port()
    with closing(OpCom(port)) as op:
        setup_cim_bus(op, args.bus)
        cur = {did: read_did(op, did, DID_LEN[did]) for did in sorted(wanted)}
        changed = [did for did in sorted(wanted) if wanted[did] != cur[did]]
        if not changed:
            print("CIM already matches this backup. Nothing to write.")
            return 0
        print("\n=== RESTORING ===")
        for did in changed:
            print(f"DID 0x{did:02X}: {cur[did].hex(' ').upper()} -> {wanted[did].hex(' ').upper()}")
        pin = get_pin(args.pin)
        unlock_carpass(op, pin)
        for did in changed:
            write_did(op, did, wanted[did])
        time.sleep(0.1)
        for did in changed:
            ver = read_did(op, did, DID_LEN[did])
            if ver != wanted[did]:
                raise RuntimeError(f"Restore verification FAILED on DID 0x{did:02X}!")
        print("\nRestore verified OK!")
    return 0


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("-p", "--port", help="OP-COM serial port (default: auto-detect)")
    ap.add_argument("--bus", choices=("hs", "ls"), default="hs", help="CAN bus (default: hs)")
    sub = ap.add_subparsers(dest="cmd", required=True)

    p_bkp = sub.add_parser("backup", help="Read and back up all CIM calibration DIDs 0x02..0x0D (read-only)")
    p_bkp.add_argument("--no-save", action="store_true", help="Do not write JSON backup file")
    p_bkp.set_defaults(func=cmd_backup)

    p_wr = sub.add_parser("write", help="Modify selected CIM calibration DIDs (backs up all DIDs first)")
    p_wr.add_argument("--pin", help="4-digit Car Pass PIN (prompted securely if omitted)")
    p_wr.add_argument("--cancel-deg", type=float, help="Blinker return cancel angle in degrees (stock: 20)")
    p_wr.add_argument("--arm-deg", type=float, help="Blinker auto-cancel arm angle in degrees (stock: 30)")
    p_wr.add_argument("--backlight", help="4 hex bytes for DID 0x05 SWC LED curve (stock: '54 A8 FF FF')")
    p_wr.add_argument("--highbeam-delay", help="DID 0x0B byte 1 normal high-beam push delay (stock: 4)")
    p_wr.add_argument("--cruise-delay", help="DID 0x0D byte 1 normal cruise press delay (stock: 4)")
    p_wr.add_argument("--dry-run", action="store_true", help="Preview changes without writing")
    p_wr.set_defaults(func=cmd_write)

    p_res = sub.add_parser("restore", help="Restore DIDs from a full cim_config_*.json backup")
    p_res.add_argument("backup", help="Path to cim_config_*.json backup file")
    p_res.add_argument("--only", help="Optional space/comma-separated hex DIDs to restore (e.g. '04 05')")
    p_res.add_argument("--pin", help="4-digit Car Pass PIN (prompted securely if omitted)")
    p_res.set_defaults(func=cmd_restore)

    p_exp = sub.add_parser("explain", help="Print every setting of a backup file in plain words (no car needed)")
    p_exp.add_argument("backup", nargs="?", help="cim_config_*.json (default: the newest)")
    p_exp.set_defaults(func=cmd_explain)

    args = ap.parse_args(argv)
    return args.func(args)


if __name__ == "__main__":
    raise SystemExit(main())

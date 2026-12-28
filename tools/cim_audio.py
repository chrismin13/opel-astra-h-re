#!/usr/bin/env python3
"""Read, back up, tune, and restore Opel Astra-H CIM audio settings over OP-COM.

Targets the Valeo A3300 CIM (`0x245` -> `0x645`) over HS-CAN (default, 500 kbps)
or LS-CAN (`--bus ls`, 33.3 kbps).

Verified against CIM firmware M:10.62 / M:20.62 / M:70.62 / M:80.62
(see ecu/cim/re/notes/01_audio_and_chimes.md and 02_diag_and_eeprom.md):
  - DID 0x07 (4 B,  EEPROM blk 0x2F): speed-dependent PWMDTY5 volume curve
    at [0, 20, 60, 160] km/h. 0xFA = muted, 0x00 = 100% hardware drive.
    Flash default: 80 60 30 00.
  - DID 0x08 (20 B, EEPROM blk 0x30): per-sound digital gain table.
    byte 0  = Ch1 warning chime default (default 0x80 = 50%)
    byte 1  = Ch2 fallback gain         (default 0x80 = 50%)
    bytes 2..11 = 5x {prio, gain} overrides
    byte 12 = indicator TICK gain       (default 0x80 = 50%, max safe 0xFA)
    byte 13 = indicator TOCK gain       (default 0x80 = 50%, max safe 0xFA)
    byte 14 = sound 10 (wiper-off) gain (default 0xFF = 100%)
    bytes 15..19 = ff ff ff ff ff
  - Security: reading 1A 07 / 1A 08 requires NO unlock. Writing 3B 07 / 3B 08
    requires only the 4-digit Car Pass via 3B 60 <4 ASCII digits>.
"""

from __future__ import annotations

import argparse
from contextlib import closing
import getpass
import glob
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

try:
    from opcom_linux import OpCom
except ImportError:
    from tools.opcom import OpCom

NRC_NAMES = {
    0x10: "GeneralReject",
    0x11: "ServiceNotSupported",
    0x12: "SubFunctionNotSupported / InvalidFormat",
    0x22: "ConditionsNotCorrect (needs Car Pass unlock?)",
    0x31: "RequestOutOfRange",
    0x33: "SecurityAccessDenied",
    0x35: "InvalidKey",
    0x36: "ExceededNumberOfAttempts",
    0x37: "RequiredTimeDelayNotExpired",
    0x78: "ResponsePending",
}


def format_nrc(code: int) -> str:
    return f"NRC 0x{code:02X} ({NRC_NAMES.get(code, 'Unknown')})"


def auto_detect_port() -> str:
    ports = sorted(glob.glob("/dev/ttyUSB*"))
    return ports[0] if ports else "/dev/ttyUSB0"

CIM_TX = 0x245
CIM_RX = 0x645
CIM_DPID_RX = 0x545

# HS-CAN 500 kbps init (pins 6 & 14), verified in tools/ecu_log.py
HSCAN_INIT = (
    b"\x8e\x02",
    b"\x84\x02",
    b"\x20\x22",
    b"\x20\x23",
    b"\x8e\x01",
    b"\x81\x02",
)

SPEED_BREAKPOINTS_KMH = (0, 20, 60, 160)
DEFAULT_DID07 = bytes([0x80, 0x60, 0x30, 0x00])
DEFAULT_DID08 = bytes([
    0x80, 0x80,
    0xFF, 0x00, 0xFF, 0x00, 0xFF, 0x00, 0xFF, 0x00, 0xFF, 0x00,
    0x80, 0x80, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
])
MAX_SAFE_DIGITAL_GAIN = 0xFA  # 250: prevents <0 underflow on -128 PCM peaks in aud_sample_scale

ROOT = Path(__file__).resolve().parents[1]
BACKUP_DIR = ROOT / "traces" / "cim"


def parse_byte(text: str) -> int:
    val = int(text.strip(), 0)
    if not (0 <= val <= 0xFF):
        raise ValueError(f"Byte value out of range 0..255: {text!r}")
    return val


def parse_curve(text: str) -> bytes:
    parts = [p for p in text.replace(",", " ").split() if p]
    if len(parts) != 4:
        raise ValueError(f"Speed curve must have exactly 4 bytes (0, 20, 60, 160 km/h), got {len(parts)}")
    vals = []
    for p in parts:
        # Treat bare 2-hex-digit tokens like "80" or "60" as hex if 0x-prefixed or hex letters,
        # otherwise parse as hex to match standard CAN byte notation ("80 00 00 00").
        v = int(p, 16) if not p.lower().startswith("0x") else int(p, 16)
        if not (0 <= v <= 0xFA):
            raise ValueError(f"PWMDTY5 curve byte 0x{v:02X} out of valid range 0x00..0xFA")
        vals.append(v)
    return bytes(vals)


def hw_drive_pct(pwmdty5: int) -> float:
    return max(0.0, (250 - pwmdty5) / 250.0 * 100.0)


def dig_gain_pct(gain: int) -> float:
    return gain / 256.0 * 100.0


def setup_cim_bus(op: OpCom, bus: str) -> None:
    iface, fw = op.init_interface()
    print(f"OP-COM {iface} fw {fw} (bus={bus.upper()})")
    if bus == "hs":
        for seq in HSCAN_INIT:
            resp, _ = op.cmd(seq, timeout=0.5)
            if resp is None:
                raise RuntimeError(f"OP-COM HS-CAN init step {seq.hex()} timed out")
        masks = [0xFFFFFFFF, 0xFFFFFFFF]
        flts = [CIM_RX, CIM_DPID_RX, 0, 0, 0, 0]
        op.cmd(b"\x83\x01" + struct.pack("<I", masks[0]))
        op.cmd(b"\x83\x02" + struct.pack("<I", masks[1]))
        for idx, cid in enumerate(flts, start=3):
            op.cmd(bytes([0x83, idx]) + struct.pack("<I", cid))
        op.cmd(b"\x82\x03")
        op.cmd(b"\x82\x01")
    elif bus == "ls":
        op.open_lscan(filters=[CIM_RX, CIM_DPID_RX])
    else:
        raise ValueError(f"Unsupported bus: {bus}")


def read_did(op: OpCom, did: int, expected_len: int) -> bytes:
    resp = op.kwp_request_pending(CIM_TX, CIM_RX, bytes([0x1A, did]), timeout=2.5)
    if resp is None:
        raise RuntimeError(f"No response to 1A {did:02X} from CIM (0x{CIM_TX:03X} -> 0x{CIM_RX:03X})")
    if len(resp) >= 3 and resp[0] == 0x7F:
        raise RuntimeError(f"CIM rejected 1A {did:02X}: {format_nrc(resp[2])} ({resp.hex(' ')})")
    if len(resp) < 2 or resp[0] != 0x5A or resp[1] != did:
        raise RuntimeError(f"Unexpected response to 1A {did:02X}: {resp.hex(' ')}")
    data = resp[2:]
    if len(data) != expected_len:
        raise RuntimeError(f"DID 0x{did:02X} length mismatch: expected {expected_len}, got {len(data)} ({data.hex(' ')})")
    return data


def unlock_carpass(op: OpCom, pin: str) -> None:
    if len(pin) != 4 or not pin.isdigit():
        raise ValueError("Car Pass PIN must be exactly 4 decimal digits")
    payload = bytes([0x3B, 0x60]) + pin.encode("ascii")
    resp = op.kwp_request_pending(CIM_TX, CIM_RX, payload, timeout=4.0)
    if resp is None:
        raise RuntimeError("No response to 3B 60 Car Pass unlock")
    if len(resp) >= 3 and resp[0] == 0x7F:
        raise RuntimeError(f"Car Pass unlock (3B 60) rejected: {format_nrc(resp[2])} ({resp.hex(' ')})")
    if resp[:2] != bytes([0x7B, 0x60]):
        raise RuntimeError(f"Unexpected response to 3B 60: {resp.hex(' ')}")
    print("Car Pass accepted (3B 60 -> 7B 60).")


def write_did(op: OpCom, did: int, data: bytes) -> None:
    payload = bytes([0x3B, did]) + data
    if len(payload) <= 7:
        resp = op.kwp_request_pending(CIM_TX, CIM_RX, payload, timeout=4.0)
    else:
        resp = op.kwp_send_multiframe(CIM_TX, CIM_RX, payload, timeout=4.0)
    if resp is None:
        raise RuntimeError(f"No response to 3B {did:02X}")
    if len(resp) >= 3 and resp[0] == 0x7F:
        raise RuntimeError(f"CIM rejected 3B {did:02X}: {format_nrc(resp[2])} ({resp.hex(' ')})")
    if resp[:2] != bytes([0x7B, did]):
        raise RuntimeError(f"Unexpected response to 3B {did:02X}: {resp.hex(' ')}")


def format_summary(did07: bytes, did08: bytes, did09: bytes | None = None, did0a: bytes | None = None) -> str:
    lines = []
    lines.append(f"DID 0x07 (Stage 2 HW speed-volume curve): {did07.hex(' ').upper()}"
                 + ("  [matches flash default]" if did07 == DEFAULT_DID07 else "  [differs from flash default]"))
    for spd, b in zip(SPEED_BREAKPOINTS_KMH, did07):
        lines.append(f"  {spd:3d} km/h: 0x{b:02X} ({b:3d}/250) -> {hw_drive_pct(b):5.1f}% HW drive")

    lines.append(f"DID 0x08 (Stage 1 per-sound digital gains): {did08.hex(' ').upper()}"
                 + ("  [matches flash default]" if did08 == DEFAULT_DID08 else "  [differs from flash default]"))
    lines.append(f"  [ 0] Warning chimes default : 0x{did08[0]:02X} ({dig_gain_pct(did08[0]):5.1f}%)")
    lines.append(f"  [ 1] Channel 2 fallback     : 0x{did08[1]:02X} ({dig_gain_pct(did08[1]):5.1f}%)")
    overrides = [(did08[2 + 2 * i], did08[3 + 2 * i]) for i in range(5) if did08[2 + 2 * i] != 0xFF]
    if overrides:
        ov_str = ", ".join(f"prio 0x{p:02X}->0x{g:02X}" for p, g in overrides)
        lines.append(f"  [2..11] Chime overrides     : {ov_str}")
    else:
        lines.append("  [2..11] Chime overrides     : (none)")
    lines.append(f"  [12] Indicator TICK         : 0x{did08[12]:02X} ({dig_gain_pct(did08[12]):5.1f}%)")
    lines.append(f"  [13] Indicator TOCK         : 0x{did08[13]:02X} ({dig_gain_pct(did08[13]):5.1f}%)")
    lines.append(f"  [14] Wiper-off click (s10)  : 0x{did08[14]:02X} ({dig_gain_pct(did08[14]):5.1f}%)")

    lines.append("Combined effective volume (Stage 1 x Stage 2):")
    lines.append("  Speed   | Indicators (tick/tock) | Warning chimes")
    for spd, hw in zip(SPEED_BREAKPOINTS_KMH, did07):
        h = hw_drive_pct(hw) / 100.0
        t_pct = h * dig_gain_pct(did08[12])
        k_pct = h * dig_gain_pct(did08[13])
        c_pct = h * dig_gain_pct(did08[0])
        ind_s = f"{t_pct:5.1f}%" if did08[12] == did08[13] else f"{t_pct:5.1f}% / {k_pct:5.1f}%"
        lines.append(f"  {spd:3d} km/h | {ind_s:22s} | {c_pct:5.1f}%")

    if did09 is not None:
        lines.append(f"DID 0x09 (chime timing/slots): {did09.hex(' ').upper()}")
    if did0a is not None:
        lines.append(f"DID 0x0A (repeat/speed warns): {did0a.hex(' ').upper()}")
    return "\n".join(lines)


def save_backup(did07: bytes, did08: bytes, did09: bytes | None, did0a: bytes | None, tag: str) -> Path:
    BACKUP_DIR.mkdir(parents=True, exist_ok=True)
    ts = datetime.now().strftime("%Y-%m-%d_%H%M%S")
    path = BACKUP_DIR / f"cim_audio_{ts}_{tag}.json"
    doc = {
        "timestamp": datetime.now().isoformat(timespec="seconds"),
        "tag": tag,
        "did_07_hex": did07.hex(),
        "did_08_hex": did08.hex(),
    }
    if did09 is not None:
        doc["did_09_hex"] = did09.hex()
    if did0a is not None:
        doc["did_0a_hex"] = did0a.hex()
    path.write_text(json.dumps(doc, indent=2) + "\n")
    return path


def get_pin(arg_pin: str | None) -> str:
    if arg_pin is not None:
        return arg_pin.strip()
    return getpass.getpass("Enter 4-digit Car Pass PIN: ").strip()


def cmd_read(args: argparse.Namespace) -> int:
    port = args.port or auto_detect_port()
    with closing(OpCom(port)) as op:
        setup_cim_bus(op, args.bus)
        did07 = read_did(op, 0x07, 4)
        did08 = read_did(op, 0x08, 20)
        did09 = read_did(op, 0x09, 4) if args.all else None
        did0a = read_did(op, 0x0A, 12) if args.all else None
    print()
    print(format_summary(did07, did08, did09, did0a))
    if not args.no_save:
        p = save_backup(did07, did08, did09, did0a, "read")
        print(f"\nBackup saved to: {p}")
    return 0


def cmd_write(args: argparse.Namespace) -> int:
    if all(v is None for v in (args.ind_gain, args.tick_gain, args.tock_gain, args.chime_gain, args.wiper_gain, args.speed_curve)):
        raise SystemExit("Nothing to change: specify at least one of --ind-gain, --tick-gain, --tock-gain, --chime-gain, --wiper-gain, or --speed-curve.")

    port = args.port or auto_detect_port()
    with closing(OpCom(port)) as op:
        setup_cim_bus(op, args.bus)
        cur07 = read_did(op, 0x07, 4)
        cur08 = read_did(op, 0x08, 20)
        bkp = save_backup(cur07, cur08, None, None, "pre_write")
        print(f"\nPre-write backup saved to: {bkp}")
        print("\n=== CURRENT ===")
        print(format_summary(cur07, cur08))

        new07 = parse_curve(args.speed_curve) if args.speed_curve is not None else cur07
        new08_ba = bytearray(cur08)
        if args.chime_gain is not None:
            new08_ba[0] = parse_byte(args.chime_gain)
        if args.ind_gain is not None:
            g = parse_byte(args.ind_gain)
            new08_ba[12] = g
            new08_ba[13] = g
        if args.tick_gain is not None:
            new08_ba[12] = parse_byte(args.tick_gain)
        if args.tock_gain is not None:
            new08_ba[13] = parse_byte(args.tock_gain)
        if args.wiper_gain is not None:
            new08_ba[14] = parse_byte(args.wiper_gain)
        new08 = bytes(new08_ba)

        if not args.allow_unsafe:
            for label, idx in (("tick [12]", 12), ("tock [13]", 13)):
                if new08[idx] > MAX_SAFE_DIGITAL_GAIN:
                    raise SystemExit(
                        f"Refusing {label} = 0x{new08[idx]:02X} (> 0xFA): values 0xFB..0xFF can underflow "
                        "below 0 on -128 PCM peaks in aud_sample_scale. Use 0xFA (250) or pass --allow-unsafe."
                    )

        print("\n=== PROPOSED ===")
        print(format_summary(new07, new08))

        if new07 == cur07 and new08 == cur08:
            print("\nProposed values are identical to current EEPROM. Nothing to write.")
            return 0

        if args.dry_run:
            print("\n--dry-run set; no bytes written.")
            return 0

        pin = get_pin(args.pin)
        unlock_carpass(op, pin)

        if new07 != cur07:
            print(f"Writing DID 0x07: {new07.hex(' ').upper()} ...")
            write_did(op, 0x07, new07)
        if new08 != cur08:
            print(f"Writing DID 0x08: {new08.hex(' ').upper()} ...")
            write_did(op, 0x08, new08)

        time.sleep(0.1)
        ver07 = read_did(op, 0x07, 4)
        ver08 = read_did(op, 0x08, 20)
        if ver07 != new07 or ver08 != new08:
            raise RuntimeError(
                f"Readback verification FAILED!\n"
                f"  DID 0x07 expected {new07.hex(' ')} got {ver07.hex(' ')}\n"
                f"  DID 0x08 expected {new08.hex(' ')} got {ver08.hex(' ')}"
            )
        print("\nVerified OK! New settings are stored in EEPROM and active on the next blink.")
    return 0


def cmd_restore(args: argparse.Namespace) -> int:
    doc = json.loads(Path(args.backup).read_text())
    target07 = bytes.fromhex(doc["did_07_hex"])
    target08 = bytes.fromhex(doc["did_08_hex"])
    if len(target07) != 4 or len(target08) != 20:
        raise ValueError("Invalid backup file: expected 4-byte did_07_hex and 20-byte did_08_hex")

    port = args.port or auto_detect_port()
    with closing(OpCom(port)) as op:
        setup_cim_bus(op, args.bus)
        cur07 = read_did(op, 0x07, 4)
        cur08 = read_did(op, 0x08, 20)
        print("\n=== RESTORING FROM BACKUP ===")
        print(format_summary(target07, target08))
        if cur07 == target07 and cur08 == target08:
            print("\nCIM already matches this backup. Nothing to write.")
            return 0
        pin = get_pin(args.pin)
        unlock_carpass(op, pin)
        if cur07 != target07:
            write_did(op, 0x07, target07)
        if cur08 != target08:
            write_did(op, 0x08, target08)
        time.sleep(0.1)
        ver07 = read_did(op, 0x07, 4)
        ver08 = read_did(op, 0x08, 20)
        if ver07 != target07 or ver08 != target08:
            raise RuntimeError("Restore readback verification FAILED!")
        print("\nRestore verified OK!")
    return 0


def cmd_test_click(args: argparse.Namespace) -> int:
    """Send one LS-CAN chime frame (sound_type=0) to trigger the wiper-off confirmation click."""
    port = args.port or auto_detect_port()
    cid = int(args.can_id, 0)
    payload = bytes([0x32, 0x00, 0x08, 0x01, 0xFF])
    with closing(OpCom(port)) as op:
        setup_cim_bus(op, "ls")
        ack, _ = op.send_can(cid, payload)
        if ack is None:
            raise RuntimeError(f"OP-COM did not ACK LS-CAN frame 0x{cid:03X}")
        print(f"Sent LS-CAN 0x{cid:03X} [{len(payload)}] {payload.hex(' ').upper()} (wiper-off click / sound 10).")
    return 0


CHIMES = {"wiper": 0, "two-tone": 3, "900hz": 4, "2000hz": 5, "gong": 6, "gong2": 7}


def cmd_chime(args: argparse.Namespace) -> int:
    """Send one HS-CAN 0x279 chime request, the frame the changed engine program would send when the coolant is too hot."""
    payload = bytes([args.priority, CHIMES[args.sound], args.period, args.repeats, args.duty])
    with closing(OpCom(args.port or auto_detect_port())) as op:
        setup_cim_bus(op, "hs")
        ack, _ = op.send_can(0x279, payload)
        if ack is None:
            raise RuntimeError("OP-COM did not ACK HS-CAN frame 0x279")
        print(f"Sent HS-CAN 0x279 [5] {payload.hex(' ').upper()} ({args.sound}). Did it chime?")
    return 0


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("-p", "--port", help="OP-COM serial port (default: auto-detect)")
    ap.add_argument("--bus", choices=("hs", "ls"), default="hs", help="CAN bus for CIM diagnostics (default: hs)")
    sub = ap.add_subparsers(dest="cmd", required=True)

    p_read = sub.add_parser("read", help="Read current DID 0x07 & 0x08 (read-only, no Car Pass needed)")
    p_read.add_argument("--all", action="store_true", help="Also read DID 0x09 & 0x0A")
    p_read.add_argument("--no-save", action="store_true", help="Do not save JSON backup in traces/cim/")
    p_read.set_defaults(func=cmd_read)

    p_write = sub.add_parser("write", help="Modify DID 0x07 and/or DID 0x08 (backs up first, unlocks via Car Pass)")
    p_write.add_argument("--pin", help="4-digit Car Pass PIN (prompted securely if omitted)")
    p_write.add_argument("--ind-gain", help="Set indicator TICK & TOCK digital gain (e.g. 0xFA or 250; default 0x80)")
    p_write.add_argument("--tick-gain", help="Override indicator TICK gain only (DID 0x08[12])")
    p_write.add_argument("--tock-gain", help="Override indicator TOCK gain only (DID 0x08[13])")
    p_write.add_argument("--chime-gain", help="Set warning chime default digital gain (DID 0x08[0])")
    p_write.add_argument("--wiper-gain", help="Set wiper-off sound 10 gain (DID 0x08[14])")
    p_write.add_argument("--speed-curve", help="4 hex bytes for DID 0x07 at 0/20/60/160 km/h (e.g. '80 00 00 00')")
    p_write.add_argument("--dry-run", action="store_true", help="Read & print proposed diff without writing")
    p_write.add_argument("--allow-unsafe", action="store_true", help="Allow tick/tock gain > 0xFA (not recommended)")
    p_write.set_defaults(func=cmd_write)

    p_res = sub.add_parser("restore", help="Restore DID 0x07 & 0x08 from a saved JSON backup")
    p_res.add_argument("backup", help="Path to backup JSON file")
    p_res.add_argument("--pin", help="4-digit Car Pass PIN (prompted securely if omitted)")
    p_res.set_defaults(func=cmd_restore)

    p_click = sub.add_parser("test-click", help="Send one LS-CAN frame to trigger the wiper-off confirmation click")
    p_click.add_argument("--can-id", default="0x28C", help="Unused LS-CAN chime ID (default: 0x28C)")
    p_click.set_defaults(func=cmd_test_click)

    p_chime = sub.add_parser("chime", help="Send one HS-CAN warning chime request (0x279); changes no setting. Ignition on, car parked")
    p_chime.add_argument("--sound", choices=CHIMES, default="two-tone")
    for name, default, text in (("priority", 0x20, "priority byte"), ("period", 0x3C, "length of one beep and pause"), ("repeats", 5, "number of beeps"),
                                ("duty", 0x7F, "share of the period with sound, 0xFF = all")):
        p_chime.add_argument("--" + name, type=lambda x: int(x, 0), default=default, help=f"{text} (default {default:#x})")
    p_chime.set_defaults(func=cmd_chime)

    args = ap.parse_args(argv)
    return args.func(args)


if __name__ == "__main__":
    raise SystemExit(main())

"""High-level GID Delta 8.0.0 diagnostic, probe, bootloader-dump, and flash procedures (docs/GID_FLASH.md)."""
from dataclasses import dataclass
import datetime
import hashlib
import json
import os
import struct
import zlib

from .dumper_sbl import DUMP_RX_ID, DUMP_TX_ID, build_dumper_sbl
from .gbf import GbfImage, ROOT, load_stock_800, load_stock_sbl
from .isotp import GidTester, TpError
from .link import GID_RX
from .writer import (APP_PAGES, BOOT_CRC, COPY, MARK_PAGE, PACKET, PAGE, PAGES, PROGRAM, SLOTS, TEST_PAGE, Writer, WriterError, known_images, loader_image, memory, part)

EXPECTED_PART = 13265116
MIN_VOLTS = 11.8
WARN_VOLTS = 12.2
BACKUP_DIR = os.path.join(ROOT, "ecu", "gid", "backups")


class FlashError(Exception):
    """Aborted safely due to preflight check, unexpected response, or link error."""


@dataclass
class GidStatus:
    in_bootloader: bool
    prog_state: int | None
    vin: str
    part_number: int | None
    hw_ver: str
    sw_date: str
    sw_label: str
    app_ck: int | None
    volts: float | None
    theft_dpid: bytes | None
    power_mode: int | None


def _read_did(tp: GidTester, did: int) -> bytes | None:
    resp = tp.request(bytes([0x1A, did]), timeout=1.5)
    if resp and len(resp) >= 2 and resp[0] == 0x5A and resp[1] == did:
        return resp[2:]
    return None


def _read_time(tp: GidTester) -> datetime.datetime | None:
    raw = _read_did(tp, 0x40)
    if raw and len(raw) >= 5:
        minute, hour, day, month, yr = raw[:5]
        try:
            return datetime.datetime(2000 + yr, month, day, hour, minute)
        except ValueError:
            return None
    return None


def set_time(link, log, when: datetime.datetime | None = None, strict: bool = True) -> datetime.datetime | None:
    """Set the GID clock/date via DID 0x40 ($3B 40 <min> <hour> <day> <month> <year-2000>)."""
    target = when if when is not None else datetime.datetime.now()
    yr = target.year - 2000
    if not (0 <= yr <= 99):
        raise ValueError(f"GID date year out of range (2000..2099): {target.year}")
    tp = GidTester(link, log)
    tp.send_tester_present()
    link.sleep(0.05)
    payload = bytes([0x3B, 0x40, target.minute, target.hour, target.day, target.month, yr])
    resp = None
    for attempt in range(3):
        try:
            resp = tp.request(payload, timeout=1.5)
        except TpError:
            resp = None
        if resp and len(resp) >= 2 and resp[0] == 0x7B and resp[1] == 0x40:
            break
        if attempt < 2:
            link.sleep(0.2)
    if not (resp and len(resp) >= 2 and resp[0] == 0x7B and resp[1] == 0x40):
        msg = f"Could not set GID date/time (resp={resp.hex() if resp else 'timeout'})"
        if strict:
            raise FlashError(msg)
        log.note(f"WARNING: {msg}; run: python3 -m tools.gid_flash set-time")
        return None
    try:
        got = _read_time(tp)
    except TpError:
        got = None
    shown = got or target.replace(second=0, microsecond=0)
    log.note(f"GID clock set to {shown:%Y-%m-%d %H:%M}")
    return shown


def _restore_clock(link, log, sync_clock: bool = True) -> datetime.datetime | None:
    if not sync_clock:
        return None
    return set_time(link, log, strict=False)


def read_status(link, log) -> GidStatus:
    """Read-only GID identification and health check on MS-CAN 0x246/0x646/0x546."""
    tp = GidTester(link, log)
    # Functional TesterPresent wakes a sleeping MS-CAN GID (harmless if already awake or in boot)
    tp.send_tester_present()
    link.sleep(0.05)
    a2 = tp.request(b"\xa2", timeout=1.5)
    prog_state = a2[1] if (a2 and len(a2) >= 2 and a2[0] == 0xE2) else None

    vin_b = _read_did(tp, 0x90)
    vin = vin_b.decode("latin1", "replace").strip("\x00 ") if vin_b else ""

    cb = _read_did(tp, 0xCB)
    part_num = struct.unpack(">I", cb[:4])[0] if (cb and len(cb) >= 4) else None

    hw_b = _read_did(tp, 0x72)
    hw_ver = hw_b.decode("latin1", "replace").strip("\x00 ") if hw_b else ""

    swd_b = _read_did(tp, 0x7B)
    sw_date = swd_b.decode("latin1", "replace").strip("\x00 ") if swd_b else ""

    swl_b = _read_did(tp, 0xC1)
    sw_label = swl_b.decode("latin1", "replace").strip("\x00 ") if swl_b else ""

    ck_b = _read_did(tp, 0x77)
    app_ck = struct.unpack(">H", ck_b[-2:])[0] if (ck_b and len(ck_b) >= 2) else None

    d17 = tp.read_dpid(0x17, timeout=1.0)
    volts = (d17[5] / 10.0) if (d17 and len(d17) >= 6 and d17[5] != 0xFF) else None

    d5e = tp.read_dpid(0x5E, timeout=1.0)
    d01 = tp.read_dpid(0x01, timeout=1.0)
    pmode = (d01[1] & 0x03) if (d01 and len(d01) >= 2) else None

    # The bootloader answers $A2 (00 = a good program is there, 01 = none) but knows neither the live values nor DID 72.
    # DID 77 is the same constant 0x8324 in every 8.0.0, ours too: it does not tell programs apart ("check" does).
    in_boot = prog_state in (1, 2) or (prog_state is not None and d17 is None and hw_b is None)

    st = GidStatus(
        in_bootloader=in_boot,
        prog_state=prog_state,
        vin=vin,
        part_number=part_num,
        hw_ver=hw_ver,
        sw_date=sw_date,
        sw_label=sw_label,
        app_ck=app_ck,
        volts=volts,
        theft_dpid=d5e,
        power_mode=pmode,
    )
    log.note(
        f"GID status: mode={'BOOTLOADER' if st.in_bootloader else 'APP'} "
        f"prog_state={f'0x{prog_state:02X}' if prog_state is not None else 'None'} "
        f"part={part_num} hw={hw_ver!r} sw={sw_label!r} date={sw_date!r} "
        f"ck={f'0x{app_ck:04X}' if app_ck is not None else 'None'} "
        f"batt={f'{volts:.1f}V' if volts is not None else 'n/a'} "
        f"vin={vin!r} theft={d5e.hex() if d5e else 'n/a'}"
    )
    return st


def backup_eeprom(link, log, out_dir: str = BACKUP_DIR) -> tuple[bytes, str]:
    """Read-only full 1 KB logical EEPROM backup (0x000..0x3FF via $23)."""
    tp = GidTester(link, log)
    st = read_status(link, log)
    if st.in_bootloader:
        raise FlashError("GID is in bootloader; EEPROM $23 read requires normal application mode")

    data = bytearray()
    chunk = 0x80  # 128 bytes per $23 request (max 251)
    for addr in range(0, 0x400, chunk):
        n = min(chunk, 0x400 - addr)
        req = bytes([0x23, (addr >> 16) & 0xFF, (addr >> 8) & 0xFF, addr & 0xFF, (n >> 8) & 0xFF, n & 0xFF])
        for _ in range(4):
            try:
                resp = tp.request(req, timeout=2.5)
            except TpError:
                resp = None
            if resp and resp[0] == 0x63 and len(resp) == 4 + n:
                break
        else:
            raise FlashError(f"EEPROM $23 read failed at 0x{addr:03X}: {resp.hex() if resp else 'timeout'}")
        data.extend(resp[4:])
    raw = bytes(data)
    assert len(raw) == 0x400

    os.makedirs(out_dir, exist_ok=True)
    ts = datetime.datetime.now().strftime("%Y-%m-%d_%H%M%S")
    vin_tag = st.vin if st.vin else "UNKNOWN"
    sha8 = hashlib.sha256(raw).hexdigest()[:8]
    bin_path = os.path.join(out_dir, f"{ts}_{vin_tag}_{sha8}_eeprom.bin")
    meta_path = bin_path[:-4] + ".json"
    with open(bin_path, "wb") as f:
        f.write(raw)
    with open(meta_path, "w") as f:
        json.dump(
            {
                "timestamp": ts,
                "vin": st.vin,
                "part_number": st.part_number,
                "hw_ver": st.hw_ver,
                "sw_date": st.sw_date,
                "app_ck": f"0x{st.app_ck:04x}" if st.app_ck is not None else None,
                "sha256": hashlib.sha256(raw).hexdigest(),
                "length": len(raw),
            },
            f,
            indent=2,
        )
    log.note(f"EEPROM backup saved: {bin_path} ({len(raw)} bytes, sha256={sha8})")
    return raw, bin_path


def rehearse(link, log, delays=(0.002, 0.001, 0.0005, 0.00025), packets: int = 4, sync_clock: bool = True) -> dict:
    """How fast and how reliably this OP-COM sends to the GID: real transfers into its RAM. Changes nothing in flash."""
    st = _preflight(link, log, allow_bootloader=True) if not _attached(link, log) else None
    w, usual, out = start_writer(link, log), link.byte_delay, {}
    try:
        for d in delays:
            w.frames = w.lost = 0
            t0 = link.now()
            for n in range(packets):
                link.byte_delay = d
                w.send(n * PACKET, bytes((n + i) & 0xFF for i in range(PACKET)))
            rate = packets * PACKET / (link.now() - t0)
            out[d] = {"rate": rate, "frames": w.frames, "lost": w.lost}
            log.note(f"  {d * 1000:4.2f} ms per byte: {rate:5.0f} B/s, {w.lost} of {w.frames} frames lost")
    finally:
        link.byte_delay = usual
        stop_writer(w)
    if st and not st.in_bootloader:
        _wait_for_program(link, log)
        _restore_clock(link, log, sync_clock)
    return out


def _wait_for_window(link, log, seconds=180) -> GidStatus:
    """A program of ours that crashes over and over gives the bootloader 5 s after every fifth start (ecu/gid/custom, "rescue")."""
    log.note(f"The GID does not answer. Watching for {seconds} s in case its program crashes and the bootloader shows up...")
    tp, end = GidTester(link, log), link.now() + seconds
    while link.now() < end:
        try:
            r = tp.request(b"\xa2", timeout=0.3)
        except TpError:
            r = None
            link.sleep(0.3)
        if r and r[0] == 0xE2:
            return read_status(link, log)
    raise FlashError("The GID does not answer: ignition on? OP-COM plugged in? No other OP-COM program running?")


def _preflight(link, log, allow_bootloader: bool = False) -> GidStatus:
    st = read_status(link, log)
    if st.prog_state is None:
        st = _wait_for_window(link, log)
    if st.in_bootloader:
        if allow_bootloader:
            return st
        raise FlashError("GID is already in bootloader mode (use recover)")
    if st.part_number is not None and st.part_number != EXPECTED_PART:
        raise FlashError(f"Unexpected GID part number {st.part_number} (expected {EXPECTED_PART})")
    if st.volts is not None:
        if st.volts < MIN_VOLTS:
            raise FlashError(f"Battery voltage too low ({st.volts:.1f} V < {MIN_VOLTS:.1f} V) — connect charger")
        if st.volts < WARN_VOLTS:
            log.note(f"WARNING: Battery voltage is {st.volts:.1f} V (< {WARN_VOLTS:.1f} V); charger recommended")
    return st


def _enter_bootloader(tp: GidTester, log, first_download_size: int) -> bytes:
    """Run GMLAN $27 -> $28 -> $A5 01 -> $A5 03 -> $34 to jump app -> bootloader.

    Returns the bootloader's positive $74 response payload.
    """
    log.note("Step 1/4: SecurityAccess ($27 01 / $27 02)...")
    r = tp.request(b"\x27\x01", timeout=2.0)
    if not r or r[0] != 0x67 or len(r) < 4:
        raise FlashError(f"$27 01 failed: {r.hex() if r else 'timeout'}")
    seed = r[2:4]
    # App seed is 00 00 (stubbed); key 00 00 always unlocks
    r = tp.request(b"\x27\x02" + seed, timeout=2.0)
    if not r or r[0] != 0x67:
        raise FlashError(f"$27 02 failed: {r.hex() if r else 'timeout'}")

    log.note("Step 2/4: DisableNormalCommunication ($28)...")
    r = tp.request(b"\x28", timeout=2.0)
    if not r or r[0] != 0x68:
        raise FlashError(f"$28 failed: {r.hex() if r else 'timeout'}")

    log.note("Step 3/4: ProgrammingMode ($A5 01 -> $A5 03)...")
    r = tp.request(b"\xa5\x01", timeout=2.0)
    if r == b"\x7f\xa5\x22":
        log.note("  the bootloader is in programming mode already")
    elif not r or r[0] != 0xE5:
        raise FlashError(f"$A5 01 failed: {r.hex() if r else 'timeout'}")
    else:
        tp.send(b"\xa5\x03")
        tp.link.sleep(0.15)

    log.note(f"Step 4/4: RequestDownload ($34, len=0x{first_download_size:06X}) -> jumping to bootloader...")
    req34 = bytes([
        0x34, 0x00,
        (first_download_size >> 16) & 0xFF,
        (first_download_size >> 8) & 0xFF,
        first_download_size & 0xFF,
    ])
    # App replies 7F 34 78, sets 0x03FF8000 = 0xA55A, watchdog-resets into bootloader,
    # and bootloader sends positive 0x74 (or awaits a fresh $34).
    r = tp.request(req34, timeout=4.0, pending_timeout=8.0)
    if r and r[0] == 0x74:
        log.note(f"Bootloader responded positively to $34: {r.hex()}")
        return r
    # Fallback: if bootloader came up silent after WDT reset, send $34 directly once
    log.note(f"No automatic $74 after WDT jump ({r.hex() if r else 'timeout'}); probing bootloader with $34...")
    r2 = tp.request(req34, timeout=3.0, pending_timeout=8.0)
    if not r2 or r2[0] != 0x74:
        raise FlashError(f"Bootloader did not accept $34: {r2.hex() if r2 else 'timeout'}")
    log.note(f"Bootloader accepted $34: {r2.hex()}")
    return r2


def _stream_transfer_data(
    tp: GidTester,
    log,
    data: bytes,
    chunk_size: int = 240,
    execute_last: bool = False,
    base_addr: int = 0,
    label: str = "payload",
    keepalive_s: float = 1.5,
    repeat: bool = False,
):
    """Stream `data` via GMLAN $36 TransferData (sub=0x00 data, sub=0x80 on last block if execute_last)."""
    total = len(data)
    off = 0
    blocks = (total + chunk_size - 1) // chunk_size
    t0 = tp.link.now()
    last_tp = t0
    tp.send_tester_present()
    for bi in range(blocks):
        if tp.link.now() - last_tp >= keepalive_s:
            tp.send_tester_present()
            last_tp = tp.link.now()
        chunk = data[off : off + chunk_size]
        is_last = (off + len(chunk)) >= total
        sub = 0x80 if (is_last and execute_last) else 0x00
        addr = (base_addr + off) & 0xFFFFFF
        req = bytes([0x36, sub, (addr >> 16) & 0xFF, (addr >> 8) & 0xFF, addr & 0xFF]) + chunk
        what = f"block {bi + 1} of {blocks}"
        r = _block(tp, log, req, what) if repeat else tp.request(req, timeout=3.0, pending_timeout=20.0)
        if not r or r[0] != 0x76:
            raise FlashError(
                f"$36 failed on {label} block {bi + 1}/{blocks} (off=0x{off:06X}, sub=0x{sub:02X}): "
                f"{r.hex() if r else 'timeout'}"
            )
        off += len(chunk)
        if bi == 0 or is_last or (bi + 1) % 25 == 0:
            dt = max(1e-3, tp.link.now() - t0)
            rate = off / dt
            fc_str = f" FC(BS={tp.last_fc[0]},ST={tp.last_fc[1]*1000:.1f}ms)" if tp.last_fc else ""
            log.note(f"  {label}: {off}/{total} B ({100*off/total:5.1f}%) {rate:.0f} B/s{fc_str}")


def _return_to_normal(tp: GidTester, log):
    """Send $20 ReturnToNormalMode to exit bootloader and reboot cleanly into the application."""
    log.note("Sending $20 ReturnToNormalMode (rebooting back into app)...")
    try:
        tp.send(b"\x20")
    except TpError:
        pass
    tp.link.sleep(2.5)


def probe_boot(link, log, do_backup: bool = True, sync_clock: bool = True) -> dict:
    """Stage 1 (ZERO flash erased): enter bootloader, upload stock sbl.bin to RAM, stop before erase, reboot."""
    st = _preflight(link, log)
    if do_backup:
        backup_eeprom(link, log)
    sbl = load_stock_sbl()
    log.note(
        f"Stage 1 probe-boot (ZERO flash erase): stock sbl.bin {len(sbl.raw)} B "
        f"(hdr_ck=0x{sbl.hdr_ck_stored:04X}, load=0x{sbl.blocks[0][0]:08X})"
    )
    tp = GidTester(link, log)
    r74 = _enter_bootloader(tp, log, len(sbl.raw))
    _stream_transfer_data(tp, log, sbl.raw, chunk_size=240, execute_last=False, label="stock SBL")
    log.note("Stock SBL uploaded to RAM cleanly — STOPPING before app $34 (0 flash bytes touched).")
    _return_to_normal(tp, log)
    st_after = read_status(link, log)
    if st_after.in_bootloader:
        raise FlashError("GID stayed in bootloader after $20; cycle ignition off/on to reboot app")
    _restore_clock(link, log, sync_clock)
    log.note("Stage 1 probe-boot PASSED: bootloader entry, SBL RAM upload, and clean return to stock 8.0.0 verified!")
    return {
        "r74": r74.hex(),
        "fc": tp.last_fc,
        "before": st,
        "after": st_after,
    }


def dump_boot(link, log, out_dir: str = BACKUP_DIR, do_backup: bool = True, dump_size: int = 0x8000, sync_clock: bool = True) -> tuple[bytes, str]:
    """Stage 2 (ZERO flash erased): upload read-only V850 RAM dumper, read 0x0000..0x7FFF via 0x247/0x647, reboot."""
    st = _preflight(link, log)
    if do_backup:
        backup_eeprom(link, log)
    dumper = build_dumper_sbl()
    log.note(
        f"Stage 2 dump-boot (ZERO flash erase): read-only dumper SBL {len(dumper.raw)} B "
        f"(hdr_ck=0x{dumper.hdr_ck_stored:04X}, load=0x{dumper.blocks[0][0]:08X})"
    )
    tp = GidTester(link, log)
    _enter_bootloader(tp, log, len(dumper.raw))
    _stream_transfer_data(tp, log, dumper.raw, chunk_size=240, execute_last=False, label="read-only dumper")

    # Trigger bootloader to invoke dumper's erase() (which contains ZERO flash erase instructions!).
    # The bootloader only learns dest_addr=0x8000 from the GBF header in the first $36 block,
    # so we send $34 (len=24) -> wait $74 -> send a 24-byte dummy kind=1 GBF (dest=0x8000, len=4).
    dummy_gbf = (
        b"\x00\x00"              # hdr_ck = sum((-0)&0xFF) = 0x0000
        b"\x00\x01"              # kind = 1 (flash app)
        b"\x21\x00\x00\x00\x00\x41\x41"  # GID Delta tag
        b"\x01"                  # n_blocks = 1
        b"\x00\x00\x80\x00"      # dest_addr = 0x00008000 (triggers SBL erase_fn)
        b"\x00\x00\x00\x04"      # dest_len = 4
        b"\x00\x00\x00\x00"      # 4 dummy payload bytes
    )
    log.note(f"Triggering read-only dumper via dummy app $34 (len=0x{len(dummy_gbf):02X}) + $36 header...")
    tp.send_tester_present()
    r74 = tp.request(bytes([0x34, 0x00, 0x00, 0x00, len(dummy_gbf)]), timeout=3.0, pending_timeout=8.0)
    if not r74 or r74[0] != 0x74:
        _return_to_normal(tp, log)
        raise FlashError(f"Bootloader rejected dummy app $34: {r74.hex() if r74 else 'timeout'}")
    tp.send(b"\x36\x00\x00\x00\x00" + dummy_gbf)

    # Wait for beacon 0x647: B0 07 D0 01 55 AA 00 00
    beacon = None
    deadline = link.now() + 5.0
    while link.now() < deadline:
        f = link.recv(0.25, accept_ids={DUMP_RX_ID, GID_RX})
        if f is None:
            continue
        cid, d = f
        if cid == DUMP_RX_ID and d[:6] == b"\xb0\x07\xd0\x01\x55\xaa":
            beacon = d
            break
    if beacon is None:
        _return_to_normal(tp, log)
        raise FlashError("Did not receive Stage 2 dumper beacon on 0x647 (0 flash bytes touched)")
    log.note(f"Read-only dumper active on 0x647 (beacon={beacon.hex()})! Dumping 0x0000..0x{dump_size - 1:04X}...")

    # Read 0x0000..dump_size in chunks of 16 frames * 6 bytes = 96 bytes (with per-chunk retry!)
    out = bytearray()
    frames_per_req = 16  # 96 bytes per request
    bytes_per_req = frames_per_req * 6
    t0 = link.now()
    addr = 0
    while addr < dump_size:
        rem_bytes = dump_size - addr
        cnt = min(frames_per_req, (rem_bytes + 5) // 6)
        chunk_ok = None
        for attempt in range(5):
            link.drain()
            cmd = bytes([0xD0, (addr >> 8) & 0xFF, addr & 0xFF, cnt, 0, 0, 0, 0])
            if not link.send(DUMP_TX_ID, cmd):
                continue
            got = {}
            t_wait = link.now() + 1.5
            while len(got) < cnt and link.now() < t_wait:
                f = link.recv(min(0.2, t_wait - link.now()), accept_ids={DUMP_RX_ID})
                if f is None:
                    continue
                _, d = f
                if len(d) >= 8 and d[0] == 0xD1 and d[1] < cnt:
                    got[d[1]] = d[2:8]
            if len(got) == cnt:
                chunk_ok = b"".join(got[i] for i in range(cnt))
                break
            log.note(f"  retry addr=0x{addr:04X} (attempt {attempt + 1}/5, got {len(got)}/{cnt} frames)", echo=False)
        if chunk_ok is None:
            # Tell dumper to exit cleanly before raising
            link.send(DUMP_TX_ID, b"\xdf\x00\x00\x00\x00\x00\x00\x00")
            _return_to_normal(tp, log)
            raise FlashError(f"Bootloader dump stalled at 0x{addr:04X} (0 flash bytes touched)")
        out.extend(chunk_ok[:rem_bytes])
        addr += rem_bytes if rem_bytes < bytes_per_req else bytes_per_req
        if addr % 4096 < bytes_per_req or addr >= dump_size:
            dt = max(1e-3, link.now() - t0)
            log.note(f"  dumped {len(out)}/{dump_size} B ({100*len(out)/dump_size:5.1f}%) {len(out)/dt:.0f} B/s")

    # Tell dumper to finish cleanly (returns 5 to bootloader -> aborts $34 cleanly)
    link.send(DUMP_TX_ID, b"\xdf\x00\x00\x00\x00\x00\x00\x00")
    link.recv(1.0, accept_ids={DUMP_RX_ID})
    # Consume bootloader's negative response to dummy $34 (if any) and reboot
    link.sleep(0.3)
    _return_to_normal(tp, log)
    st_after = read_status(link, log)
    if st_after.in_bootloader:
        raise FlashError("GID stayed in bootloader after dump; cycle ignition off/on")
    _restore_clock(link, log, sync_clock)

    raw = bytes(out[:dump_size])
    # Verify bootloader checksum (0x0000..0x7FFB -> stored BE at 0x7FFE after F0 0D)
    ck_ok = None
    if len(raw) == 0x8000 and raw[0x7FFC:0x7FFE] == b"\xf0\x0d":
        stored = struct.unpack_from(">H", raw, 0x7FFE)[0]
        calc = (-sum(raw[:0x7FFC])) & 0xFFFF
        ck_ok = (stored == calc)
        log.note(f"Bootloader F00D checksum: stored=0x{stored:04X}, calc=0x{calc:04X} ({'OK' if ck_ok else 'MISMATCH'})")

    os.makedirs(out_dir, exist_ok=True)
    ts = datetime.datetime.now().strftime("%Y-%m-%d_%H%M%S")
    vin_tag = st.vin if st.vin else "UNKNOWN"
    sha8 = hashlib.sha256(raw).hexdigest()[:8]
    bin_path = os.path.join(out_dir, f"{ts}_{vin_tag}_{sha8}_bootloader_0000_7fff.bin")
    with open(bin_path, "wb") as f:
        f.write(raw)
    log.note(f"Bootloader dump saved: {bin_path} ({len(raw)} bytes, sha256={sha8})")
    return raw, bin_path


def _block(tp, log, req, what):
    """One $36 block, repeated if a frame got lost. If only the bootloader's *answer* was lost, it takes the repeated block for the
    next one: the rest of the image shifts, the "programmed" mark at its end lands elsewhere, and the bootloader stays in charge."""
    for _ in range(5):
        try:
            r = tp.request(req, timeout=3.0, pending_timeout=60.0)
        except TpError as e:
            log.note(f"  {what}: {e}; once more")
            continue
        if r:
            return r
        log.note(f"  {what}: no answer; once more")
    return None


def _wait_for_program(link, log, seconds=20) -> GidStatus:
    end = link.now() + seconds
    while True:
        st = read_status(link, log)
        if st.prog_state is not None and not st.in_bootloader:
            return st
        if link.now() > end:
            raise FlashError("The new program does not answer. Switch the ignition off and on; if `status` then still shows the "
                             "bootloader, run the same command again")
        link.sleep(1.0)


# ---- our own flash driver ----------------------------------------------------------------------------------------------

def start_writer(link, log, tries: int = 3) -> Writer:
    """Gets our flash driver running in the GID's RAM, from the program or from the bootloader. Flash is not touched."""
    w = Writer(link, log)
    try:
        w.info(timeout=0.4, tries=2)
        log.note("Our flash driver is still running from before: carrying on with it")
        return w
    except WriterError:
        pass
    sbl, tp = loader_image(), GidTester(link, log)
    header = (b"\0\0" + b"\0\1" + b"\x21\0\0\0\0AA" + b"\1"        # the bootloader calls the driver when a program's header arrives
              + struct.pack(">II", 0x8000, 4) + b"\0\0\0\0")
    for n in range(tries):
        try:
            _enter_bootloader(tp, log, len(sbl.raw))
            _stream_transfer_data(tp, log, sbl.raw, label="our flash driver")
            r = tp.request(bytes([0x34, 0, 0, 0, len(header)]), timeout=3.0, pending_timeout=8.0)
            if not r or r[0] != 0x74:
                raise FlashError(f"bootloader refused the start of the driver: {r.hex() if r else 'timeout'}")
            tp.send(b"\x36\0\0\0\0" + header)
            link.sleep(0.2)
            w.info(timeout=0.5, tries=6)
            return w
        except (TpError, FlashError, WriterError) as e:
            log.note(f"Start {n + 1} of {tries} failed: {e}")
            link.sleep(7.0)                 # without a tester the bootloader gives up after 5 s and restarts
    raise FlashError("Could not start our flash driver. Nothing in flash was changed")


def stop_writer(w: Writer):
    """Leaves the driver and restarts the GID."""
    if w.leave():
        w.log.note("The GID restarts")
        w.link.sleep(2.5)
    else:                                   # not running (any more), or its answer got lost: ask the bootloader
        _return_to_normal(GidTester(w.link, w.log), w.log)


def _look(w: Writer, log):
    """Read-only: chip, bootloader and what program is there. Returns the checksums of all 32 blocks (2 MB)."""
    i = w.info()
    if (i["maker"], i["chip"]) not in ((1, 0x2249), (1, 0x227E)):
        raise FlashError(f"Unknown flash chip {i['maker']:02X} {i['chip']:04X}: not writing")
    if w.crc(0, 0x8000) != BOOT_CRC:
        raise FlashError("This is not the bootloader we have simulated: not writing")
    have = w.page_crcs()
    empty = zlib.crc32(b"\xff" * PAGE)
    upper_used = sum(c != empty for c in have[APP_PAGES:])
    upper_note = "upper 768 KB empty" if upper_used == 0 else f"upper 768 KB: {upper_used}/12 blocks used"
    log.note(f"Flash chip {i['maker']:02X}/{i['chip']:04X}, bootloader as expected, program: {_name(have)} ({upper_note})")
    return have


def _crcs(mem):
    return [zlib.crc32(mem[p * PAGE + part(p):(p + 1) * PAGE]) for p in range(PAGES)]


def _name(have):
    imgs = known_images()
    best = max(imgs, key=lambda k: sum(a == b for a, b in zip(have, _crcs(k[1]))))
    same = sum(a == b for a, b in zip(have, _crcs(best[1])))
    if same == PAGES:
        return best[0]
    best_app = max(imgs, key=lambda k: sum(a == b for a, b in zip(have[:APP_PAGES], _crcs(k[1])[:APP_PAGES])))
    same_app = sum(a == b for a, b in zip(have[:APP_PAGES], _crcs(best_app[1])[:APP_PAGES]))
    if same_app == APP_PAGES:
        return best_app[0]
    return f"none we know ({same} of {PAGES} blocks as in {best[0]})"


def check(link, log, sync_clock: bool = True):
    """Reads the checksums of the whole flash: which program is in the GID, byte for byte. Changes nothing."""
    st = _preflight(link, log, allow_bootloader=True) if not _attached(link, log) else None
    w = start_writer(link, log)
    try:
        have = _look(w, log)
    finally:
        stop_writer(w)
    if st and not st.in_bootloader:
        _wait_for_program(link, log)
        _restore_clock(link, log, sync_clock)
    return have


def _attached(link, log):
    try:
        Writer(link, log).info(timeout=0.4, tries=2)
        return True
    except WriterError:
        return False


def _test_block(w: Writer, log):
    """Erases, writes, checks and erases again the last 64 KB of the chip, which no program uses."""
    empty = zlib.crc32(b"\xff" * PAGE)
    was, model = w.crc(TEST_PAGE * PAGE, PAGE), w.crc(0x100000, PAGE)
    if was != empty:
        log.note("The unused last block is not empty: left over from a test that was cut short (GM's own update erases it too)")
        w.erase(TEST_PAGE)
    t0 = w.link.now()
    w.ask(COPY, SLOTS - 1, 0x10, timeout=3.0, same=3)
    w._change("test: write", PROGRAM, SLOTS - 1, TEST_PAGE, *struct.pack(">I", model))
    w.erase(TEST_PAGE)
    if w.crc(TEST_PAGE * PAGE, PAGE) != empty:
        raise FlashError("The test block did not come back empty")
    log.note(f"Test on the unused last block: written, checked and erased in {w.link.now() - t0:.1f} s")


def test_write(link, log, confirm_fn=None, sync_clock: bool = True):
    """First real erase and write, on a block that no program uses."""
    st = _preflight(link, log, allow_bootloader=True) if not _attached(link, log) else None
    if st and not st.in_bootloader:
        backup_eeprom(link, log)
    w = start_writer(link, log)
    try:
        have = _look(w, log)
        empty = zlib.crc32(b"\xff" * PAGE)
        if any(c != empty for c in have[APP_PAGES:TEST_PAGE]):
            raise FlashError("Upper flash (0x140000..0x1EFFFF) is in use (e.g. Doom): refusing to overwrite test block 0x1F")
        _confirm(confirm_fn, w)
        _test_block(w, log)
    finally:
        stop_writer(w)
    if st and not st.in_bootloader:
        st_after = _wait_for_program(link, log)
        _restore_clock(link, log, sync_clock)
        return st_after
    return None


def _confirm(confirm_fn, w):
    if confirm_fn is not None and confirm_fn(lambda: w.info()).strip() != "FLASH":
        raise FlashError("Cancelled (FLASH was not typed). Nothing was changed")


class Unfinished(FlashError):
    """Writing began but did not end: the GID has no complete program."""


def flash(link, log, img: GbfImage, confirm_fn=None, do_backup=True, only_load=False, tries=3, sync_clock=True):
    """flash_once(), and again if it stopped halfway."""
    for n in range(tries):
        try:
            return flash_once(link, log, img, None if n else confirm_fn, do_backup and not n, only_load, sync_clock=sync_clock)
        except Unfinished as e:
            log.note(f"{e}")
            if n == tries - 1:
                raise
            log.note("Starting again")
            link.sleep(7.0)


def flash_once(link, log, img: GbfImage, confirm_fn, do_backup, only_load, sync_clock=True):
    """Writes the blocks that differ from img. Also the way back from the bootloader after a failure: just run it again.

    1. read-only: chip, bootloader, which blocks differ     2. the new blocks go to RAM and are checked there
    3. FLASH is typed; a test on an unused block            4. mark off, blocks, last block with the mark; everything is checked
    only_load stops before 3.
    """
    if img.kind != 1 or img.app_ck_stored is None:
        raise FlashError("Not a program for the GID")
    st = None
    if not _attached(link, log):
        st = _preflight(link, log, allow_bootloader=True)
        if st.in_bootloader:
            log.note("The GID is in its bootloader. Its battery voltage cannot be read there: connect a charger")
        elif do_backup:
            backup_eeprom(link, log)
    target = memory(img)
    log.note(f"Image: {img.path or '?'} ({img.sha256[:12]})")
    w = start_writer(link, log)
    changed = False
    try:
        have, want = _look(w, log), _crcs(target)
        todo = [p for p in range(PAGES) if have[p] != want[p]]
        if not todo:
            log.note("This program is already in the GID")
        else:
            empty_crc = zlib.crc32(b"\xff" * PAGE)
            upper = [p for p in todo if p > MARK_PAGE]
            lower = [p for p in todo if p <= MARK_PAGE]
            if lower and MARK_PAGE not in lower:
                lower.append(MARK_PAGE)
            # Only scratch-test block 0x1F if target leaves 0x1F empty or we are about to overwrite 0x1F anyway
            can_test = (want[TEST_PAGE] == empty_crc) or (TEST_PAGE in upper)
            starts = known_images()
            t0 = link.now()

            def load(slot, page):
                w.upload(slot, page, target[page * PAGE:(page + 1) * PAGE], [(n, m[page * PAGE:(page + 1) * PAGE]) for n, m in starts])
                log.note(f"  block {page:02X} is in RAM and right ({link.now() - t0:.0f} s, {w.lost} of {w.frames} frames lost)")

            log.note(f"{len(lower) + len(upper)} blocks of 64 KB differ: {' '.join(f'{p:02X}' for p in upper + lower)}")
            confirmed = False
            tested = False

            def confirm_and_test():
                nonlocal confirmed, tested
                if not confirmed:
                    _confirm(confirm_fn, w)
                    confirmed = True
                if can_test and not tested:
                    _test_block(w, log)
                    tested = True

            # Phase 1: upper blocks (0x14..0x1F, e.g. Doom + WAD) FIRST, while MARK_PAGE (0x13) is still intact.
            # If power or USB drops here, the existing lower GID program still boots normally!
            upper_prog = [p for p in upper if want[p] != empty_crc]
            upper_erase = [p for p in upper if want[p] == empty_crc]
            stopped_only_load = False
            for group in [upper_prog[i:i + SLOTS - 2] for i in range(0, len(upper_prog), SLOTS - 2)]:
                for slot, page in enumerate(group, 1):
                    load(slot, page)
                if only_load:
                    continue
                confirm_and_test()
                for slot, page in enumerate(group, 1):
                    w.program(slot, page, target[page * PAGE:(page + 1) * PAGE])
                    log.note(f"  upper block {page:02X} written (program still intact)")
            if upper_erase and not only_load:
                confirm_and_test()
                for page in upper_erase:
                    w.erase(page)
                    log.note(f"  upper block {page:02X} erased (program still intact)")

            # Phase 2: lower blocks (0x00..0x13) with MARK_PAGE erased first and written last (~8.6 s window)
            if lower:
                rest = lower[:-1]
                load(0, MARK_PAGE)
                groups = [rest[i:i + SLOTS - 2] for i in range(0, len(rest), SLOTS - 2)] or [[]]
                for n, group in enumerate(groups):
                    for slot, page in enumerate(group, 1):
                        load(slot, page)
                    if only_load:
                        stopped_only_load = True
                        break
                    if n == 0:
                        confirm_and_test()
                        t1, changed = link.now(), True
                        w.erase(MARK_PAGE)
                    for slot, page in enumerate(group, 1):
                        w.program(slot, page, target[page * PAGE:(page + 1) * PAGE])
                        log.note(f"  block {page:02X} written")
                if not stopped_only_load:
                    w.program(0, MARK_PAGE, target[MARK_PAGE * PAGE:(MARK_PAGE + 1) * PAGE])
                    log.note(f"  block {MARK_PAGE:02X} written; the GID had no complete program for {link.now() - t1:.1f} s")
            elif only_load:
                stopped_only_load = True

            if stopped_only_load:
                log.note("Stopped here as asked: nothing in flash was changed")
            else:
                if w.page_crcs() != want or w.crc(0, 0x8000) != BOOT_CRC:
                    raise WriterError("the check of the whole flash failed")
                log.note("The whole flash is as it should be")
    except (WriterError, TpError) as e:
        if changed:
            raise Unfinished(f"{e}. The GID has no complete program now and waits in its bootloader. Keep the ignition on, "
                             "connect a charger and run the same command again") from e
        raise FlashError(f"{e}. Nothing in flash was changed") from e
    finally:
        stop_writer(w)
    st = _wait_for_program(link, log)
    clock = _restore_clock(link, log, sync_clock)
    if clock is not None:
        log.note("Done. Trip settings may have reset.")
    else:
        log.note("Done. The clock and trip settings may be lost: python3 -m tools.gid_flash set-time")
    return st


# ---- GM's way ----------------------------------------------------------------------------------------------------------

def flash_gm(link, log, img: GbfImage, confirm_fn=None, chunk_size: int = 240, do_backup: bool = True, sync_clock: bool = True):
    """GM's own driver: erases everything first, then streams the whole image for 1 to 2 hours. Only if ours cannot be used."""
    if img.kind != 1 or img.app_ck_stored is None:
        raise FlashError("Not a program for the GID")
    st = _preflight(link, log, allow_bootloader=True)
    if not st.in_bootloader and do_backup:
        backup_eeprom(link, log)
    sbl = load_stock_sbl()
    log.note(f"GM's driver, image {img.path or '?'} ({len(img.raw)} B, {img.sha256[:12]})")
    if confirm_fn is not None and confirm_fn(lambda: None).strip() != "FLASH":
        raise FlashError("Cancelled (FLASH was not typed). Nothing was changed")
    tp = GidTester(link, log)
    try:
        _enter_bootloader(tp, log, len(sbl.raw))
        _stream_transfer_data(tp, log, sbl.raw, chunk_size=chunk_size, label="GM's driver")
        log.note("Erasing and writing...")
        r = tp.request(bytes([0x34, 0]) + len(img.raw).to_bytes(3, "big"), timeout=5.0, pending_timeout=45.0)
        if not r or r[0] != 0x74:
            raise FlashError(f"Bootloader refused the program: {r.hex() if r else 'timeout'}")
        _stream_transfer_data(tp, log, img.raw, chunk_size=chunk_size, label="GID program", repeat=True)
        a2 = tp.request(b"\xa2", timeout=3.0, pending_timeout=15.0)
    except TpError as e:
        raise FlashError(f"{e}. Run the same command again") from e
    if not a2 or a2[:2] != b"\xe2\x00":
        raise FlashError(f"The bootloader finds no good program ({a2.hex() if a2 else 'timeout'}). Run the same command again")
    _return_to_normal(tp, log)
    st = _wait_for_program(link, log)
    _restore_clock(link, log, sync_clock)
    log.note("Done. `check` compares the whole flash with the image")
    return st


def load_stock_image() -> GbfImage:
    return load_stock_800()

#!/usr/bin/env python3
"""Checks and writes the program of this car's GID over the OP-COM. What each step does: docs/GID_FLASH.md.

    status, backup-eeprom        read only, the GID keeps running
    set-time                     sets the GID's date and time (also done automatically after every bootloader visit)
    rehearse                     how fast this OP-COM sends (into the GID's RAM; flash unchanged)
    check                        which program is in the GID, byte for byte (flash unchanged)
    test-write                   erases and writes a block nobody uses
    flash --image F --only-load  everything except the writing
    flash --image F              writes the blocks that differ; also after a failure
    restore                      the same with the stock 8.0.0
    probe-boot, dump-boot        first steps of 2026-12-26: enter the bootloader, read it out
"""
import argparse
import datetime
import os
import select
import sys

from .gbf import ROOT, load_gbf, load_stock_800
from .isotp import TpError
from .link import FrameLog, LinkError, OpComMsLink
from .procedures import (
    FlashError,
    backup_eeprom,
    check,
    dump_boot,
    flash,
    flash_gm,
    probe_boot,
    read_status,
    rehearse,
    set_time,
    test_write,
)
from .writer import WriterError


def _log_path(cmd: str) -> str:
    now = datetime.datetime.now()
    d = os.path.join(ROOT, "traces", f"{now:%Y-%m-%d}_gid_flash")
    os.makedirs(d, exist_ok=True)
    return os.path.join(d, f"{now:%H%M%S}_{cmd}.log")


def _open_link(args, log):
    return OpComMsLink(
        args.port,
        log,
        byte_delay=args.byte_delay,
        low_latency=not args.no_low_latency,
        cf_opcode=args.cf_opcode,
    )


def _ask_for_flash(tick):
    """Waits for FLASH to be typed and keeps the GID's driver awake meanwhile."""
    print("Ignition stays on, charger connected, nobody touches the car. Type FLASH to write: ", end="", flush=True)
    while not select.select([sys.stdin], [], [], 2.0)[0]:
        tick()
    return sys.stdin.readline()


def main(argv=None):
    p = argparse.ArgumentParser(prog="python3 -m tools.gid_flash", description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = p.add_subparsers(dest="cmd", required=True)
    commands = {}
    boot_cmds = ("rehearse", "check", "test-write", "probe-boot", "dump-boot", "flash", "restore")
    for name in ("status", "backup-eeprom", "set-time", *boot_cmds):
        sp = commands[name] = sub.add_parser(name)
        sp.add_argument("-p", "--port", default="/dev/ttyUSB0", help="OP-COM serial port (default /dev/ttyUSB0)")
        sp.add_argument("--byte-delay", type=float, default=0.002, help="seconds between two bytes to the OP-COM (default 0.002, the only "
                        "value proven in the car; `rehearse` measures others)")
        sp.add_argument("--no-low-latency", action="store_true", help="do not set FTDI ASYNC_LOW_LATENCY")
        sp.add_argument("--cf-opcode", type=lambda x: int(x, 0), default=0x90, help="OP-COM opcode for data frames (default 0x90)")
    for name in boot_cmds:
        commands[name].add_argument("--no-set-time", action="store_true", help="do not set the GID's date and time after reboot")
    commands["set-time"].add_argument("--datetime", default=None, help="target date/time 'YYYY-MM-DD HH:MM' (default: current local time)")
    for name in ("probe-boot", "dump-boot"):
        commands[name].add_argument("--no-backup", action="store_true", help="skip the EEPROM backup")
    commands["flash"].add_argument("--image", required=True, help=".gbf or .delta")
    commands["flash"].add_argument("--sha", default=None, help="expected start of the image's SHA-256")
    for name in ("flash", "restore"):
        commands[name].add_argument("--only-load", action="store_true", help="stop before anything is written")
        commands[name].add_argument("--gm-driver", action="store_true", help="GM's way: erase everything, 1 to 2 hours of transfer")
    args = p.parse_args(argv)
    when = None
    if args.cmd == "set-time" and args.datetime:
        try:
            when = datetime.datetime.strptime(args.datetime, "%Y-%m-%d %H:%M")
        except ValueError:
            p.error("--datetime must be 'YYYY-MM-DD HH:MM'")
    img = None
    if args.cmd in ("flash", "restore"):
        if args.only_load and args.gm_driver:
            p.error("--only-load exists only with our own driver")
        img = load_stock_800() if args.cmd == "restore" else load_gbf(args.image, sha=args.sha)

    log = FrameLog(path=_log_path(args.cmd), echo=True)

    def run(link):
        sync_clock = not getattr(args, "no_set_time", False)
        if args.cmd == "status":
            read_status(link, log)
        elif args.cmd == "backup-eeprom":
            backup_eeprom(link, log)
        elif args.cmd == "set-time":
            set_time(link, log, when=when, strict=True)
        elif args.cmd == "rehearse":
            rehearse(link, log, sync_clock=sync_clock)
        elif args.cmd == "check":
            check(link, log, sync_clock=sync_clock)
        elif args.cmd == "test-write":
            test_write(link, log, _ask_for_flash, sync_clock=sync_clock)
        elif args.cmd in ("probe-boot", "dump-boot"):
            {"probe-boot": probe_boot, "dump-boot": dump_boot}[args.cmd](
                link, log, do_backup=not args.no_backup, sync_clock=sync_clock
            )
        elif args.gm_driver:
            flash_gm(link, log, img, _ask_for_flash, sync_clock=sync_clock)
        else:
            flash(link, log, img, _ask_for_flash, only_load=args.only_load, sync_clock=sync_clock)

    from tools.keep_awake import KeepAwake
    awake = KeepAwake(f"GID: {args.cmd}")
    awake.start(log.note)
    try:
        link = _open_link(args, log)
        try:
            run(link)
        finally:
            link.close()
    except (FlashError, WriterError, TpError, LinkError) as e:
        log.note(f"ABORTED: {e}")
        sys.exit(2)
    except OSError as e:
        log.note(f"ABORTED: the connection to the OP-COM is gone ({e}). If writing had begun: plug it in again, ignition off and on, "
                 "and run the same command")
        sys.exit(3)
    finally:
        log.close()
        awake.stop()


if __name__ == "__main__":
    main()

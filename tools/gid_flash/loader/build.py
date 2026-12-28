"""Compiles loader.c into loader.bin (kept in git, so the laptop needs no compiler): python3 -m tools.gid_flash.loader.build"""
import subprocess
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).parent
BIN = HERE / "loader.bin"
CC = Path.home() / ".cache/ehuconnect/v850-elf/bin/v850-elf-gcc"
# r2, r5, r20 and r21 hold fixed values of the bootloader, whose watchdog routine we call.
FLAGS = ("-mv850e -Os -ffixed-r2 -ffixed-r5 -ffixed-r20 -ffixed-r21 -mno-ep -ffreestanding -fno-common -fno-strict-aliasing -std=gnu2x "
         "-fno-delete-null-pointer-checks -fno-tree-loop-distribute-patterns -mdisable-callt -mno-prolog-function -Wall -Wno-array-bounds "
         "-Werror -nostdlib -Wl,-e,0x03FFA000").split()


def compile_loader():
    with tempfile.TemporaryDirectory() as t:
        elf, out = Path(t) / "l.elf", Path(t) / "l.bin"
        subprocess.run([CC, *FLAGS, "-T", HERE / "loader.ld", HERE / "loader.c", "-o", elf], check=True)
        subprocess.run([CC.with_name("v850-elf-objcopy"), "-O", "binary", "-j", ".text", elf, out], check=True)
        return out.read_bytes()


if __name__ == "__main__":
    data = compile_loader()
    if len(data) > 0x1000:
        sys.exit(f"{len(data)} bytes: the bootloader takes 4096 at most")
    BIN.write_bytes(data)
    print(f"{BIN}: {len(data)} bytes")

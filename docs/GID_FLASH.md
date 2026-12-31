# Writing the GID's program over the OP-COM

`python3 -m tools.gid_flash` checks and writes the program of this car's GID (Delphi `13265116`, software `8.0.0`) over MS-CAN
with the OP-COM. The GID stays in the car and closed.

**Where we are (2026-12-27):**

| | State |
|---|---|
| Entering the bootloader, coming back, reading it out | done **in the car** on 2026-12-26 |
| Our own flash driver: checking, loading, writing, recovering | done in the emulator with **this car's real bootloader** and **proven in the car** on 2026-12-27 (`check`, `rehearse`, `--only-load`, `test-write`, `flash`) |
| A program written to the car's GID | **done in the car** on 2026-12-27 (`gid_delta_800_custom_v1.delta` `3adb8b96b0cf` in 48 s, then 2 MB `BC + Doom` `doommenu.gbf` `50ee658a547d` in 16 min / `0 of 128,336` frames lost / `9.2 s` incomplete-flash window) |

## At the car

Engine off, ignition on, **charger on the battery**, laptop on mains, nothing else using the OP-COM (`media`, `gidsim`, `drivelog`).
While the GID is busy, the climate panel, radio display and everything else that goes through it are dead. That is normal.

One step after the other. Go on only if the one before ended without `ABORTED`:

```sh
python3 -m tools.gid_flash status                       # 1. who is there, battery
python3 -m tools.gid_flash check                        # 2. reads all of flash: must say "program: stock 8.0.0"
python3 -m tools.gid_flash rehearse                     # 3. how fast the OP-COM sends without losing much
python3 -m tools.gid_flash flash --image ecu/gid/custom/gid_delta_800_custom_v1.delta --only-load     # 4. all but the writing
python3 -m tools.gid_flash test-write                   # 5. first real erase and write, on a block nobody uses
python3 -m tools.gid_flash flash --image ecu/gid/custom/gid_delta_800_custom_v1.delta                 # 6. the real thing
python3 -m tools.gid_flash restore                      # back to stock whenever you like
```

Steps 1 to 4 change nothing in flash. Steps 5 and 6 ask you to type `FLASH`. `-p` names the port (default `/dev/ttyUSB0`);
`--byte-delay 0.0005` or whatever `rehearse` found good makes sending faster. The default 0.002 is the only one proven in the car.

After every visit to the bootloader the GID loses its clock and some trip settings (seen in the car). The tool automatically sets
the GID's date and time to the system clock (DID `0x40`) once the program restarts (pass `--no-set-time` to skip, or run
`python3 -m tools.gid_flash set-time` on its own). The EEPROM (settings, VIN, theft code) is never written by us; a copy is saved to
`ecu/gid/backups/` first.

How long, with 37 ms per frame (2 ms per byte, measured in the car) and 7 bytes of payload in most frames:

| | Bytes | Frames to the GID | Time |
|---|---:|---:|---:|
| Our driver, into RAM | 2,816 | 422 | 16 s |
| What differs from stock (14,510 bytes in 7 blocks) | about 15,200 | about 2,190 | 81 s |
| For comparison: the whole image, GM's way | 1,165,740 | 174,862 | 1.8 h |

With entering the bootloader and the checks: about two minutes. The GID has no complete program only during the writing itself
(up to 7 blocks, from its own RAM): 3.5 s in the emulator, an estimated 5 to 12 s on the real chip. More than 7 blocks do not fit into its RAM at once;
`test_blocks` in `ecu/gid/custom/test_gid_custom.py` watches that.

## If something goes wrong

| What you see | What to do |
|---|---|
| `ABORTED ... Nothing in flash was changed` | the old program is still there. Try again |
| `The GID has no complete program now` | it waits in its bootloader. Ignition stays on, charger on, **run the same command again**. The tool already tries three times by itself |
| Laptop or OP-COM died in the middle | plug in, same command again. Our driver waits a while and carries on; later it restarts the GID, into the program or the bootloader |
| The bootloader does not answer any more | without a tester it switches the GID off after 60 s. Ignition off and on, then the command within a minute |
| A program of ours hangs or crashes again and again | same command with a good image. The tool watches for up to 3 minutes for the gap that our firmware leaves for this ("rescue", below) |

What cannot be fixed over CAN: a damaged bootloader (nothing we have writes there), a dead flash chip, and a program that crashes at
once *without* our rescue step. The last one is why every image of ours must come from `build_gid_custom.py` (or `ecu/gid/doom/build.py --menu`,
which builds on top of `build_gid_custom.py` and keeps the rescue hook). Standalone `doomgid.bin` has no rescue step and never goes to the car.

## How it works

The bootloader ([13_bootloader.md](../ecu/gid/re/notes/13_bootloader.md)) takes a small driver into the processor's RAM and runs it
when a program's header arrives. GM's driver then erases the **whole** chip and takes the program block by block from the bus. At the
speed measured in the car that is 1.8 hours without a program, and a block sent twice because its answer got lost shifts everything
after it. `--gm-driver` still does it that way, with lost frames repeated, in case ours cannot be used.

Ours ([loader.c](../tools/gid_flash/loader/loader.c), 2.8 KB) does the slow part first and the dangerous part last:

1. **Look.** Chip type, checksum of the bootloader (must be the one we simulated), checksums of all 20 blocks.
2. **Load.** A block that must change is copied from flash to the GID's own 512 KB RAM, and only the different bytes are sent. Every
   frame has a number; the driver says which are missing. Then the CRC-32 of the block must be right.
3. **Ask** for `FLASH`, then try an erase and a write on the unused last block.
4. **Write.** First the block with the "programmed" mark is erased. From then on a GID that loses its supply stays in the bootloader
   instead of starting half a program. Then the other blocks, last the one with the mark, each compared after writing. This needs
   no laptop and no CAN except for one short command per block.
5. **Check** all blocks and the bootloader again, restart, wait for the program to answer.

The driver refuses to write below `0x8000`, to write a block whose CRC is wrong, and to touch the program while the mark is still there.
After a failure only blocks that are not right yet are sent, in full if their old content is gone.

**Rescue** (`build_gid_custom.py`, label `rescue`): the bootloader starts any marked program at once and leaves no gap, so a program
that crashes at start could never be replaced. Ours counts its starts before doing anything else. After five that did not last 20 s,
the sixth goes to the bootloader, which listens for 5 s. A good program notices nothing, except after five very quick restarts: then the
GID needs 5 s longer once.

`status` cannot tell stock from ours: identifier `77` is the constant `0x8324` in both. `check` can.

## Tests

[realboot.py](../tools/gid_flash/realboot.py) runs the car's bootloader, the driver and the program on the emulated processor with a
model of the flash chip. Tested: supply lost while testing, erasing the mark, erasing, writing and in the last bytes; 8 % of all frames
lost in both directions; laptop gone for a short and a long time; blocks that do not erase or take a value; foreign bootloader;
hanging programs. About two minutes in all, side by side:

```sh
for c in Files Good Upper2MB Cuts Cuts2; do python3 -m unittest tools.gid_flash.test_gid_flash.$c & done; wait
for c in Trouble Laptop Faults Rescue; do python3 -m unittest tools.gid_flash.test_gid_flash.$c & done; wait
GID_SLOW=1 python3 -m unittest tools.gid_flash.test_gid_flash.Gm      # whole transfers with GM's driver, about 12 min
```

They need `ecu/gid/backups/*_bootloader_0000_7fff.bin`. After a change to `loader.c`: `python3 -m tools.gid_flash.loader.build`.

`tools.gid_flash` also supports 2 MB images that use upper flash (`0x140000`–`0x1FFFFF`, such as `doommenu.gbf` from `python3 ecu/gid/doom/build.py --menu`):
- `check` checks all 32 blocks and reports whether upper 768 KB (`0x14`–`0x1F`) is empty.
- `flash` writes the upper blocks (`0x14`–`0x1F`) **first**, while `MARK_PAGE` (`0x13`) is still intact (so a power or USB cut during the ~14-minute upper upload leaves the running lower program completely intact and bootable, and re-running skips blocks already written). Only after all upper blocks are verified does it erase `MARK_PAGE` and write the lower 7 blocks in the same ~8.6 s window.
- `test-write` refuses to touch `0x1F` while upper flash (`0x14`–`0x1E`) is occupied; `restore` erases upper blocks cleanly in ~10 s without uploading data.

Measured in the car on 2026-12-27 (`traces/2026-12-27_gid_flash/`):
- **OP-COM speed (`rehearse` & `flash`):** `0 of 508` frames lost at `2.00`, `1.00`, `0.50`, and `0.25 ms` (`989 B/s`); `0 of 2,191` frames lost loading all 7 blocks of `gid_delta_800_custom_v1.delta` at `--byte-delay 0.00025` (`~887 B/s`, 17 s RAM load, ~48 s total).
- **Real `Am29LV160DB` (`01/2249`) flash timing:** `1.5–1.6 s` to write, CRC-check, and erase one 64 KB block (`0x1F`); **`8.6 s` total** without a complete program while writing all 7 blocks from RAM.
Every command logs all frames to `traces/<date>_gid_flash/`. Commit those.

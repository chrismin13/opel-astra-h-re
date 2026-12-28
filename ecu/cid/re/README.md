# CID Delta firmware workspace (8.0.0 and 8.0.1)

Reverse engineering of the Delphi **CID Delta**, the colour version of the [GID](../../gid/re/README.md): 400 × 234 dots, 256 colours, for the Astra-H and
Zafira-B. **This car has the GID.** The CID was taken apart because it is the better model for a modern copy: same messages, same texts, nicer pictures.

![board computer, warnings and settings by day](screens/all_functions_day.png)

(Drawn by the real CID firmware in the PC emulator. The same at night: [all_functions.png](screens/all_functions.png).)

| | 8.0.0 | 8.0.1 |
|---|---|---|
| Blob in `sps/2010/blobs` | `8102308` | `8454378` |
| Freeze date | 10.11.2006 | 25.04.2007 |
| Size | 7 378 304 B | 7 339 912 B |
| Load address | `0x7FE4` | `0x7FE4` |
| Functions, all with a name | 5 054 | 5 077 |
| Same code as in the GID of the same number | 4 596 | |

## Start here

1. [01 CID next to the GID](notes/01_cid_vs_gid.md): what is the same (nearly everything), what is not
2. [05 Building a modern version](notes/05_for_a_recreation.md): what to take from where

| Path | What |
|---|---|
| [notes/02_hardware.md](notes/02_hardware.md) | memory, FPGA registers and commands, frame buffers, start |
| [notes/03_pictures_and_templates.md](notes/03_pictures_and_templates.md) | pictures, start logos, palettes, day/night rules and colours, layouts, windows for the map |
| [notes/04_light_and_temperature.md](notes/04_light_and_temperature.md) | dimmer to lamp, sensors, EEPROM values |
| `assets/800` | texts, fonts (BDF), 8 palettes, icons for day and night, start pictures, every layout. `assets/801`: only the files that differ (addresses) |
| `screens/` | drawn by the firmware: `layouts/` (every page and box), `functions/` and `functions_day/` (board computer, warnings, settings, climate), `display/` (display language). Overviews: `all_*.png` |
| `functions.tsv` | every function: address, size, its GID counterpart and how alike, address in 8.0.1 |
| `symbols/800.tsv`, `801.tsv` | names of all functions, tables and variables. Written by `scripts/port_symbols.py` from the GID's names plus `symbols/cid.tsv` (read by hand) and `cid_801_only.tsv`. **Edit only these two** |
| `decomp/800`, `decomp/801` | every function as `<address>.c`: C, then disassembly (37 more files than functions: Ghidra splits some in two) |
| `inventory_80x.tsv`, `classes.tsv`, `strings_by_function.tsv` | calls and data per function, C++ method tables, log texts (`scripts/tables.py`) |
| `ghidra/cid-ghidra-2026-12-26.tar.zst` | Ghidra 12.1.3 project with both versions and all names |

What the CID shares with the GID is only written up there: [display language](../../gid/re/notes/07_display_protocol.md), [board computer, warnings,
menus](../../gid/re/notes/08_functions.md), [gateway and power](../../gid/re/notes/09_platform.md), [screen ownership and keys](../../gid/re/notes/10_display_hardware.md).
To find a GID address in the CID, look it up in the column `gid_800` of `functions.tsv`.

## Running it on the PC

```bash
python3 -m tools.gid_emu.cid out.png                                    # start it and take a picture (--ver cid801, --glass 6.5, --lights on|off)
python3 -m tools.gid_emu.wod OUTDIR --ver cid800                        # every page and box
python3 -m tools.gid_emu.scenes.functions OUTDIR --ver cid800 --lights off --only bc settings
python3 -m tools.gid_emu.scenes.display OUTDIR --ver cid800             # the display language, with checks
python3 -m tools.gid_emu.cancheck --ver cid800                          # what it sends on CAN next to a recording
python3 -m tools.cid_assets cid800 -o OUTDIR                            # extract texts, fonts, pictures, layouts
python3 -m unittest tools.gid_emu.test_cid_emu                          # 40 s; the four classes can run side by side
```

`tools/gid_fw.py` takes `cid800` and `cid801` everywhere (`dis`, `xref`, `map`, `diff`).

## Open

* Names of parts (FPGA, panel) are inferred from the code; no CID has been opened.
* The type 20 control logs "could not be created" when it is forced without its signals. Not compared with the GID.
* The Corsa-D, Gamma and Epsilon versions are in the archive but not taken apart.

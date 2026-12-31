# GID Delta firmware workspace (8.0.0 and 8.0.1)

Reverse engineering of the Delphi GID Delta display firmware, same layout as
[`ecu/cim/re`](../../cim/re/README.md). **The car runs 8.0.0**; most of the earlier notes were
written from 8.0.1. The write-up of the firmware itself is in
[docs/GID_CID_FIRMWARE.md](../../../docs/GID_CID_FIRMWARE.md) and
[docs/GID_CAN_INTERFACE.md](../../../docs/GID_CAN_INTERFACE.md).

| | 8.0.0 (this car) | 8.0.1 |
|---|---|---|
| SPS package / blob | `8102314` / `sps/2010/blobs/8102313` | `8454384` / `sps/2010/blobs/8454383` |
| Part number | 13265116 | 13275077 |
| Freeze date | 10.11.2006 | 25.04.2007 |
| Size | 1 158 340 B | 1 163 360 B |
| MD5 (unpacked) | `a9d5da42a4191d3cf3a89f1d7f4b133f` | `da9b9feeb3bfc2ebd54ad2bf3cf45d38` |
| Load address | `0x7FE4` | `0x7FE4` |
| Functions / instructions | 5 075 / 242 862 | 5 099 / 244 087 |

## Files

| Path | What |
|---|---|
| `notes/01_800_vs_801.md` | What changed between the two versions |
| `notes/02_eeprom.md` | EEPROM map and default values of both versions |
| `notes/03_driving_school.md` | The Corsa-D driving school firmware: what switches the Speed item on, and the checksum |
| `notes/04_all_versions.md` | All nine GID versions: family tree, each step, Astra-H against Corsa-D |
| `notes/05_theft.md` | TheftCtrl: what trips SAFE (16-bit ID mismatch), the 32-bit secret code, marriage + lockout, EEPROM `0x2F4` block (CAN-readable), and the 4-digit code stored in plaintext as reversed ASCII at physical `0x346` (§6) |
| `notes/06_hardware.md` | Processor, memory map, parts, EEPROM pages |
| `notes/07_display_protocol.md` | **The display language**: how radio, climate unit and the GID's own functions draw. Specification for a replacement, proven in the emulator |
| `notes/08_functions.md` (+ `08a`/`08b`/`08c`) | **The GID's own functions** (`0x6E800–0xA4720`): board computer (`08a`), check control (`08b`), main screen, settings and keys (`08c`). What each shows and when, proven in the emulator |
| `notes/09_platform.md` (+ `09a`/`09b`) | **Platform**: power, clock and task system (`09`); the CAN gateway and both networks, every frame the GID sends (`09a`); EEPROM and diagnostics (`09b`). Written so an ESP32 can send the same frames |
| `notes/10_display_hardware.md` (+ `10b`) | **Hardware control**: who owns the screen, how keys are routed, light/contrast/heater and the LCD (`10`); the service console, test screens and graphics link (`10b`) |
| `notes/11_security_overview.md` | Theft protection, the short version: what SAFE affects, what trips it, what to leave alone (detail in `05_theft.md`) |
| `notes/12_custom_features.md` | Custom features in the GID itself (Sport switch, speed / coolant / oil page, LPG estimate), file format and flash driver of GM |
| `notes/13_bootloader.md` | The bootloader: start, services, what it does after a failed write |
| `assets/` | Every text, font, picture and screen template (`python3 -m tools.gid_assets`) |
| `screens/` | What the firmware itself draws: `layouts/` (every page and popup), `display/` (each display-language control), `functions/` (the GID's own screens), `hardware/` (test pages) |
| `eeprom/` | Reference 25C080 GID dumps (this car's donor + one foreign) and the dump analysis — proves the reversed-ASCII code field at `0x346` |
| `functions.tsv` | Every function: address in both versions, size, status (`same`, `const` = only offsets/constants moved, `changed`, `added`), strings used |
| `symbols/800_display.tsv`, `800_functions.tsv`, `800_platform.tsv`, `800_hardware.tsv` | **Every function of 8.0.0 named**, one file per area, together the whole image (5 112 functions, 0 problems — `python3 ecu/gid/re/scripts/check_symbols.py`). Address, name, note, confidence |
| `symbols/801.tsv` | The same names carried over to 8.0.1 (`scripts/port_symbols.py`). The 26 functions that only 8.0.1 has are named in `801_only.tsv` (almost all belong to the switched-off Speed item), so every function of 8.0.1 has a name too |
| `symbols/gid_symbols.tsv` | Older small hand-picked set (functions, tables, RAM, both versions); superseded for functions by the `800_*` files |
| `decomp/800`, `decomp/801` | Every function of both versions as `<address>.c`: decompiled C, then the disassembly (5 112 and 5 136, including the vector stubs), with the names from `symbols/`. Dumped 2026-12-25 |
| `inventory_800.tsv`, `inventory_801.tsv` | Per function: name, size, callees, callers, data references. Virtual calls are not resolved |
| `ghidra/gid-ghidra-2026-12-17.tar.zst` | The whole Ghidra workspace: project `gid` (both Astra-H and the Corsa-D versions), images, scripts, the C of the Corsa-D versions, and the old project at the wrong load address (`archive-base-7fc4/`, addresses `0x20` too low) |

To work in Ghidra (12.1.3), unpack the archive; it creates `ehuconnect/`:

```bash
tar --zstd -xf ecu/gid/re/ghidra/gid-ghidra-2026-12-17.tar.zst -C ~/Code/ghidra
```

The project in the archive has the names of 2026-12-17. Apply `symbols/*.tsv` with `GidSymbols.java`, then refresh the
dumps with `GidDump.java <outdir> [entry ...]` and `GidInventory.java <outdir>` (both in [tools/ghidra](../../../tools/ghidra/README.md),
which also has the commands to rebuild the project from nothing). `c203ds` is left out because it is `c801` plus one instruction.

## Running the firmware on the PC

`tools/gid_emu` runs the real image of 8.0.0, or 8.0.1 with `--ver 801` (processor, displays, CAN, EEPROM, clock chip, console). 4 s of GID time take about 0.6 s.

```bash
python3 -m tools.gid_emu.replay --help              # replay a recorded session through it
python3 -m tools.gid_emu.wod OUTDIR                 # draw every page and popup layout
python3 -m tools.gid_emu.scenes.display OUTDIR      # every control of the display language, with checks
python3 -m tools.gid_emu.scenes.functions OUTDIR    # the GID's own screens (BC, check control, settings, test mode)
python3 -m tools.gid_emu.scenes.hardware OUTDIR     # priorities, light, contrast, LCD, test pages
python3 -m tools.gid_emu.scenes.platform            # the gateway checked frame-for-frame against the firmware
python3 -m tools.gid_emu.cancheck                   # what it sends on CAN, next to what the real GID sent (default: a drive)
python3 -m unittest tools.gid_emu.test_gid_emu      # 20 s
```

### With the car's controls, in the browser or on the phone

```bash
python3 -m tools.gid_emu.play                       # prints the addresses; --firmware stock801|v3|v1|custom|doom|doom9|cid, --host 127.0.0.1 = this PC only
python3 -m unittest tools.gid_emu.test_play         # 40 s; Radio, Climate, Ignition and ColourDisplay can run side by side
```

![The console on a phone](../../../docs/img/gid_play/phone.png)

The page is this car's console with the emulated display on top. Anyone in the same network can open it while it runs.

| Works | How |
|---|---|
| radio: MAIN, BC, SETTINGS, 1-9, knob | `201`, held buttons repeat every 100 ms |
| climate knob, temperature, fan, AUTO, windscreen | `tools/gid_emu/ecc.py` plays the climate unit: line on the main page, popups, whole climate menu |
| steering wheel, left roller | LS `175` |
| ignition off, on, engine; speed; lights | speed also moves the trip and the consumption. Off: dark after 4-11 s, own power off after 20-28 s; it starts again with the ignition |
| other firmware | list on the page: 8.0.1, custom with Sport, Doom, colour display |

* Knobs: drag around, tap = press, or the arrows beside them, or the mouse wheel.
* Keyboard: arrows turn the radio knob, Enter presses it, B = BC, S = SETTINGS, M = MAIN.
* The radio itself is not emulated, so CDC, TUNER, SOUND, INFO, TP, the arrows and the volume do nothing: the GID never sees these keys.
* Assumed, not recorded: fan levels shown as 1-7, and what the windscreen button shows.

`tools/gid_emu/car.py` (`Car`) is the quiet car around it; `AREA_BRIEF.md` shows how to use it in a script.

## Working with the two versions

`tools/gid_fw.py` reads both images straight from `sps/`, so it needs no Ghidra:

```bash
python3 -m tools.gid_fw map --from 801 0x74326     # 8.0.1 address -> 8.0.0 (0x73fae)
python3 -m tools.gid_fw map --from 800 0x73fae     # and back
python3 -m tools.gid_fw diff                       # every changed instruction block and data
python3 -m tools.gid_fw diff c801 c203ds           # other versions: seven Corsa-D builds are included
python3 -m tools.gid_fw checksum                   # application checksum of every version
python3 -m tools.gid_fw xref 800 "marriage"        # who uses a string or an address
python3 -m tools.gid_fw dis 800 0x73fae
```

Code below about `0x230EE` is at the same address in both versions. RAM and struct offsets
are not: check them with `map`, or in the decompiled C.

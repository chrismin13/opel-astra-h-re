# Custom GID Delta 8.0.0 Firmware (`ecu/gid/custom/`)

Custom firmware patch builder and emulator verification suite for this car's Astra-H GID Delta (`8.0.0`, SPS blob `8102313`).
**Flashed to the car on 2026-12-27** (`gid_delta_800_custom_v1.delta`, SHA-256 `3adb8b96b0cf`; see [APPLIED_MODIFICATIONS.md](../../../docs/APPLIED_MODIFICATIONS.md) §18 and [GID_FLASH.md](../../../docs/GID_FLASH.md)). See [../re/notes/12_custom_features.md](../re/notes/12_custom_features.md) for the full design, GM's file format and flash driver.

## What it builds

- **Own lines in the Board Computer menu** ([sections/README.md](sections/README.md): how to add one). The stock lines stay, `Tyres` too (hidden on this car by its EEPROM setting, as in stock). With more than six lines the list scrolls.
- **Sport Mode** as such a line: inline toggle on knob click, transmits LS-CAN `0x305` every 300 ms preserving live lights/locks bytes (`b4 |= 0x02`), displays live ECU confirmation from `0x145` b4.0 (`ECU: ACTIVE` / `Normal`), starts OFF and auto-resets on ignition off.
- **Service** as a second line: km to the next oil service and the oil life, as the engine ECU calculates them ([sections/service.c](sections/service.c)).
- **Own main page** (`page 0x5`, 5 times a second; [pages.py](pages.py), [pages/](pages)): speed, gear, consumption now, the last 30 minutes as bars (one per minute), average, range, coolant, calculated oil temperature, battery, Sport sign, and the engine load as the line below the graph. Outside temperature, climate line, clock, tabs and popups are stock.
- **BC 1 and BC 2 with a consumption history:** the whole way since the reset, always in 12 to 24 bars. A bar starts at 500 m; when 24 are full, always two become one and the bars are twice as long. The first line says how long a bar is ("All values" once the page is open), dotted lines mark 5, 10 and 15 l/100 km, the arrow at the right the average. Values and reset work as in stock.
- **Rescue step** at the very start: after five starts that did not last 20 s, the GID goes to its bootloader for 5 s, so that a firmware that crashes can still be replaced over CAN.
- Recomputes both the **application checksum** (`0x13FFFC`) and the **GM GBF 2-byte header checksum** (`0x0000`).

## Usage

```sh
tools/v850_toolchain/build.sh                # once: C compiler for the sections (Docker, about 15 min)
python3 -m ecu.gid.custom.build_gid_custom   # builds gid_delta_800_custom_v1.gbf and .delta (the difference to stock, in git)
python3 -m ecu.gid.custom.test_gid_custom    # all tests in tools/gid_emu, side by side, and the pictures (40 s). The "Info" line in picture 08 is only in the test
```

## Writing it to the GID

[docs/GID_FLASH.md](../../../docs/GID_FLASH.md): `python3 -m tools.gid_flash`, the steps at the car, and what to do if something goes wrong.

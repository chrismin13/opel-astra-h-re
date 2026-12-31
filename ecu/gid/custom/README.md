# Custom GID Delta 8.0.0 Firmware (`ecu/gid/custom/`)

Custom firmware patch builder and emulator verification suite for this car's Astra-H GID Delta (`8.0.0`, SPS blob `8102313`).
Version history (repo-only; never shown on screen): [CHANGES.md](CHANGES.md) (`v1` `3adb8b96b0cf` & `v2` `8482843618f6` flashed 2026-12-27; current source builds **`v3`**). See [APPLIED_MODIFICATIONS.md](../../../docs/APPLIED_MODIFICATIONS.md) §18–19, [GID_FLASH.md](../../../docs/GID_FLASH.md), and [../re/notes/12_custom_features.md](../re/notes/12_custom_features.md).

## What it builds (`v3`)

- **Own lines in the Board Computer menu** ([sections/README.md](sections/README.md): how to add one) and **shared native scrollbar** (`sections/scroll.c`) for both BC and Settings whenever a menu has more than 6 lines.
- **All 13 stock GID languages** ([translations.py](translations.py), `sections/tr.c`): every custom UI text (Settings `Autoclose`, Sport, Service, Doom prompt, BC 1/2 `"per bar"`) translates live across `DE, EN, ES, NL, FR, IT, SV, PT, NO, FI, DA, TR, PL`, verified at build time against stock GID font glyphs and pixel widths.
- **Auto-close windows in GID Settings** (`sections/settings.c`, `sections/autoclose.c`): `Autoclose` checkbox in the GID Settings menu (persisted in EEPROM `0x350`). When enabled with ignition OFF and doors closed, a single fob Lock press (`LS 0x160`) waits 1.5 s then holds comfort close (`0x160` `b1 = 0xC0`) for 7.5 s; double-pressing Lock cancels (or stops mid-close); Unlock, door open, or ignition ON aborts immediately.
- **Sport Mode** as a BC line: inline toggle on knob click, transmits LS-CAN `0x305` every 300 ms preserving live lights/locks bytes (`b4 |= 0x02`), displays live ECU confirmation from `0x145` b4.0 (`ECU: ACTIVE` / `Normal`), starts OFF and auto-resets on ignition off.
- **Service** as a second BC line: km to the next oil service and the oil life, as the engine ECU calculates them ([sections/service.c](sections/service.c)).
- **Own main page** (`page 0x5`, 5 times a second; [pages.py](pages.py), [pages/](pages)): speed, gear, consumption now and in the last 30 minutes, average, range, coolant, calculated oil temperature, battery and a Sport sign, and the engine load as the line below the graph. Outside temperature, climate line, clock, tabs and popups are stock.
- **BC 1 and BC 2 with a consumption history:** the whole way since the reset, always in 12 to 24 bars. A bar starts at 500 m; when 24 are full, always two become one and the bars are twice as long. The first line says how long a bar is ("All values" once the page is open), dotted lines mark 5, 10 and 15 l/100 km, the arrow at the right the average. Values and reset work as in stock.
- **Rescue step** at the very start: after five starts that did not last 20 s, the GID goes to its bootloader for 5 s, so that a firmware that crashes can still be replaced over CAN.
- Recomputes both the **application checksum** (`0x13FFFC`) and the **GM GBF 2-byte header checksum** (`0x0000`).

## Usage

```sh
tools/v850_toolchain/build.sh                # once: C compiler for the sections (Docker, about 15 min)
python3 -m ecu.gid.custom.build_gid_custom   # builds gid_delta_800_custom_v3.gbf and .delta (7 blocks; .delta kept in git)
python3 ecu/gid/doom/build.py --menu         # builds full 2 MB doommenu_v3.gbf (BC + Doom + Settings + Auto-close)
python3 -m ecu.gid.custom.test_gid_custom    # all tests in tools/gid_emu, side by side, and the screenshots
```

## Writing it to the GID

[docs/GID_FLASH.md](../../../docs/GID_FLASH.md): `python3 -m tools.gid_flash`, the steps at the car, and what to do if something goes wrong.

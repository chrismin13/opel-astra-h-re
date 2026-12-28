# The GID's own functions (8.0.0): board computer, check control, main page, settings, keys

Area 0x6E800–0xA4720, 1,461 functions, all named in [800_functions.tsv](../symbols/800_functions.tsv). Written so that the behaviour can be built again without the code.

| Page | Content |
|---|---|
| [08a_board_computer.md](08a_board_computer.md) | every value: signal, formula, limits, storage; outside temperature and ice; range; timer; test pages |
| [08b_check_control.md](08b_check_control.md) | all 46 warnings: signal, texts, picture, priority; the rules; fuel and ice popups in the same view |
| [08c_main_settings_keys.md](08c_main_settings_keys.md) | main page and standby, climate line and popups, settings, all keys, steering wheel, clock exchange with radio and climate unit |

Neighbours: drawing language [07](07_display_protocol.md), gateway and frames [09a](09a_platform_gateway.md), EEPROM organisation [09b](09b_platform_eeprom_diag.md), display priorities [10](10_display_hardware.md).

**Signs.** ✔ = seen in the emulator with the real firmware. Without ✔ = read in the code. "inferred" = not proven. Addresses in brackets.

**Pictures and proof.** [screens/functions/](../screens/functions/), made again with `python3 -m tools.gid_emu.scenes.functions OUTDIR [--only name]` ([script](../../../../tools/gid_emu/scenes/functions.py)).
The script also checks 44 warnings, the order of several warnings, all keys and the settings. The emulator holds one machine per process, so every scene runs in its own process.

**EEPROM addresses are logical** (as in `eeprom_read`, 6AA30). In the chip every page of 30 bytes is followed by 2 checksum bytes ([09b](09b_platform_eeprom_diag.md)).

## Time base

| Period | What |
|---|---|
| 1 ms | software time (1044DE0) |
| 100 ms | board computer is called; each value has its own period |
| 500 ms | one step of all board computer values, of the range and of check control; changed items of an open page are sent |
| 1000 ms | outside temperature step; all texts of the open board computer page |
| 2000 ms | main page: clock, date, changed values |

## Status of a CAN signal

Every signal getter gives the value and a status byte: bit 0 never received, 1 timed out, 2 marked invalid by the sender, 4 sender or gate not valid, 5 network off. 0 = good. Which bits a function looks at differs, so
the pages say "invalid" only where it matters.

## Function units

`4` board computer, `0B` check control, `0C` main page, `0D` settings and test mode; the others belong to the radio (1–3, 5–9) and the climate unit (`0A`).
A unit exists while its control unit reports it (MS `691`, `697`, `698`: b6-7 bit list) **and** b4.1 of the same frame is 1 (display part on) ✔. Without b4.1 its texts are refused ("incorrect formatted" in the log) ✔.

## Corrections to older notes

1. **EEPROM `0x84` is not the language.** It must be `5A` ("programmed"), otherwise "Program Display" can appear ✔. The start value of the language is `0x85` bits 0–3, of the units `0x86` bits 0–1.
2. **Climate popups last 2.0 s**, not 3 s, and the climate unit ends them itself with `41 … A3` on `6C8` (three recordings, 2.0 s after the last change). The GID would remove them only after 8 s.
3. The range shows `---` **from the second limit** (EEPROM `0xD3`), not when data is missing.
4. "Please refuel!" is the text of the **second** warning. The first one is headed "Range" and shows the kilometres ✔. This car has both limits at 30 km, so only "Please refuel!" is seen.
5. DPID `0B` b5, b6 = EEPROM `0x14`, `0x15` (which board computer values are fitted).
6. Wrong names: `930B8` is "popup given" of the main page, not "send settings"; `80998` prints a value; `799F2` is the selection on a menu page.
7. The LS `188` handler (9FA2E) feeds MS `189`; the fuel counter `130` itself is only used inside the GID ✔. The place with MS `4F2` belongs to LS `470`.

## Open

| Question | How to settle it |
|---|---|
| "Petrol station" choice in the fuel popup: the GID asks the navigation (unit 9) for a name first; seen in the code only | needs a navigation radio on the bus; or play unit 9 in the emulator (data exchange types `A1`, `A4`, `A5`) |
| Meaning of `155`, `090`, `450`, `470` | only passed on; see 09a |
| Second kind of radio ("EHU2"): settings start with Audio / System, other key codes | this car's radio is the first kind; not tried |
| Refuelling recognition, distance constants 2 and 3 of the range | read in the code, not driven in the emulator (needs hours of simulated driving) |

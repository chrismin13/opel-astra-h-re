# Doom on the GID Delta

Doom as a program for the GID's own processor, screen size and memory, in two versions:

* **alone:** the whole shareware episode (nine maps) in place of the display firmware;
* **in the menu:** the first map beside the stock firmware, started from the board computer menu ([below](#in-the-board-computer-menu)).

**`--menu` (`BC + Doom`) is flashed and tested on the real car's 2 MB GID Delta** (standalone `doomgid.bin` remains emulator-only). While Doom runs, the stock display pages and full gateway are paused, though Doom keeps the MS-CAN ring (`0x506`/`0x450`/`0x696`/`0x2B0`) and LS-CAN VN3/VN7 (`0x626`) alive so the radio and steering-wheel controls stay active.

![Doom's first demo, recorded from the emulated display controllers](../../../docs/img/gid_doom/doom_on_gid.png)

## Run it

```bash
tools/v850_toolchain/build.sh            # once: V850 C compiler (Docker, about 15 min)
ecu/gid/doom/convert_wad.sh              # once: shareware WAD -> engine format (Docker, a few min)
python3 ecu/gid/doom/build.py            # program + game data -> ~/.cache/ehuconnect/doom/doomgid.bin
python3 -m tools.gid_emu.doom play       # play it at http://localhost:8666, or on the phone at the other address it prints
python3 -m tools.gid_emu.doom speed      # frame rate estimate
python3 -m tools.gid_emu.doom shot OUT.png --ms 6000 --keys "2500:START 3000:A 3500:A 4000:A"
python3 -m unittest tools.gid_emu.test_doom
```

## In the board computer menu

![Menu line, the question, and the game](../../../docs/img/gid_doom/menu.png)

```bash
python3 ecu/gid/doom/build.py --menu                # -> ~/.cache/ehuconnect/doom/doommenu.bin
python3 -m tools.gid_emu.doom --menu play           # BC, turn the knob to Doom, press it
python3 -m unittest tools.gid_emu.test_doom.Menu
```

This is our custom 8.0.0 ([../custom](../custom/README.md), with Sport and Service) plus one more [section](../custom/sections/README.md), [doom.c](../custom/sections/doom.c).
It is the last line of the menu. In a car with tyre pressures that is the seventh, and the list scrolls to it.

* **It asks first.** Pressing the knob on Doom opens "Start Doom?" with the cursor on **No**. Only turning to Yes and pressing starts it, so one or two
  presses on the wrong line do nothing.
* **Only when parked:** at 1 km/h or more Yes does nothing; at 3 km/h or more a running game ends by itself.
* **Auto-exit on ignition off or idle (no battery drain):** LS-CAN `0x170` power mode 0, a 5 s loss of `0x170` (CIM asleep after key-off), or 5 minutes with no button/knob input all call `I_Quit()`, rebooting back to the normal GID firmware so the unit sleeps cleanly.
* **Leave:** "Quit Game" in Doom's menu, hold **BC** (`0x201`) for 1.5 s, or hold the **left steering-wheel roller press** (`LS 0x175`) for 2.0 s. `I_Quit()` turns off the LCD, clears the `$34`/rescue RAM marks and crash notes, and pulls **`P4.1` LOW** (`clr1 1` on `0xFFFFF428`/`448`/`408`, byte-for-byte identical to stock `8.0.0`'s `hard_reset` `03f0b6.c` and watchdog handler `03bc60.c`) to assert the GID's external hardware `/RESET` line cleanly. Trip values and settings are saved before Doom starts, as at a normal shutdown.
* **Bus keepalive while playing (`BESIDE_STOCK`):** Doom participates in the MS-CAN OSEK-NM ring (`0x506`, replying 90 ms after `0x501`/`0x508` pass the token) and sends periodic `0x2B0` (`46 04 00 C8` — BC owns display & radio knob), `0x450` (mirrored ignition power mode), `0x696` (display on), and LS-CAN `0x626` (VN3 + VN7) so neither the CDC 40 Opera nor CIM steering-wheel controls go silent.
* **Bus/PWM handoff:** beside stock, `start.S` skips PLL/bus/cache re-init so the stock GID's calibrated backlight and contrast PWMs stay untouched.
* **Flashable package:** `build.py --menu` also writes a validated 3-block 2 MB GM GBF (`~/.cache/ehuconnect/doom/doommenu.gbf`, with the 5-boot rescue hook) for `python3 -m tools.gid_flash flash --image ~/.cache/ehuconnect/doom/doommenu.gbf --byte-delay 0.00025` (writes upper blocks `0x14`–`0x1F` first while `MARK_PAGE` stays intact; ~15–16 min on a battery charger; first verify upper 768 KB is empty with `python3 -m tools.gid_flash check`).
* **While Doom runs the stock program is off:** no warnings, no radio texts, no gateway between LS- and MS-CAN.

| Flash | Has | Used |
|---|---|---|
| Our own code, `0x122CA0`-`0x12B3FF` | 34,656 bytes | 28,080 |
| Doom's constants, `0x12B400`-`0x13FFDF` | 84,960 | 83,756 |
| Program and game data, `0x140000`-`0x1FFFFF` | 786,432 | 785,940 (with three tables of constants, for which there is no room below) |

**Only the first map (E1M1) fits**; after it the game goes back to the title. A second one would need smaller textures (two dots per byte).

How two programs share one processor: the vectors at `0x8000` are the stock ones, five of them jump to `port/start.S` first, which looks at register `gp`
(stock: always `0x1008000`, Doom: 0) and goes on to the right handler.

## Does it fit?

The version that runs alone:

| Memory | Has | Used |
|---|---|---|
| Flash from `0x8000` (2 MB chip) | 2,064,384 bytes | 1,911,620: program 243,616, game data 1,668,004 |
| External RAM | 524,288 | 58,776 fixed, the rest is the game's heap (the largest map, E1M6, loads) |
| Internal RAM | 16,384 | 9,252, the rest is stack |

Confirmed 2 MB (`Am29LV160DB`, `01/2249`) on this car's GID Delta. With 1 MB, only a few maps would fit.

## How fast would it be?

An estimate from a clock model (`v850.c`, `TIMING`), measured over 12 s of Doom's first demo:

| CPU | Bus | Frames/s |
|---|---|---|
| 32 MHz | 32 MHz | 34.7 (35 is Doom's own limit) |
| 32 MHz | 16 MHz | 29.0 |
| 16 MHz | 16 MHz | 19.3 |
| 16 MHz | 8 MHz | 13.1 |

32 MHz is likely ([06_hardware.md](../re/notes/06_hardware.md)); the relation of bus to CPU clock is not known. The model knows the instruction cache,
the wait states that the stock firmware sets, division and load delays. It has not been compared with a real unit. It also says nothing about the
**glass**: this kind of LCD reacts slowly, so fast turns would smear.

## What was changed

Base: [GBADoom](https://github.com/doomhack/GBADoom) `7763f5f9` (GPL-2.0, as is everything in `engine/`), built without its `GBA` parts.

- **Picture:** 104 columns of double dots x 112 rows, sprites at 208 dots, a new 16-row status bar. The frame buffer holds brightness (0-127), not colours.
- **One bit per dot:** ordered 8 x 8 dithering straight into the display controllers, four dots per step (`port/gid.c`, `lcd_page`). Pain and pick-up
  flashes and the brightness setting shift its thresholds.
- **Art (`wad.py`):** stored as brightness 0-63, walls sharpened, floors darker, dark outlines on monsters and items, menus scaled and in plain black and
  white. Wall and sprite columns are halved, floors are 32 x 32. Key cards are the letters B, Y, R.
- **Maps** are compressed and unpacked to RAM.
- **Arithmetic:** the processor's 32 x 32 -> 64 bit multiply and its divider replace the ARM code and a 1.2 MB reciprocal table.
- **No sound:** the GID has no speaker. **Saved games** are lost at power-off.

## Controls

| Doom | Car control |
|---|---|
| walk forward / backward | **steering wheel left UP / DOWN buttons** (`LS 0x175`, hold to walk smoothly), or climate knob `0x208` |
| turn left / right, move in menus | **radio center knob** (`0x201 08 6A 01/FF`) or **steering wheel left roller** (`LS 0x175` b6) |
| fire, choose in menus | **press radio knob** (`0x201 01 6B`) or **steering wheel right UP** (`LS 0x175`) |
| open / use, choose in menus | **steering wheel left roller press** (`LS 0x175`) or climate knob press (`0x208`) |
| menu (open / ESC) | **SETTINGS** (`0x201 01 FF`) or **steering wheel right DOWN** (`LS 0x175`) |
| automap | short press **BC** (`0x201 01 01`) |
| exit back to GID | **hold BC 1.5 s** (`0x201`), **hold steering wheel left press 2.0 s** (`LS 0x175`), `Quit Game`, ignition off, or roll ≥ 3 km/h |
| everything at once | game pad frame `0x7D0`, 2 bytes, one bit per key (`port/gid.h`): an identifier made up for this, e.g. for the ESP32 bridge |

The page is the [car's console](../re/README.md#with-the-cars-controls-in-the-browser-or-on-the-phone), so these are its controls too. On a keyboard,
while the game runs: arrows = move and turn, A and D = step sideways, Ctrl or F = fire, Space = open, Esc = menu, Tab = map.

## Before a real (spare) GID

- **Done for `--menu` (`BC + Doom`):**
  1. Confirmed 2 MB `Am29LV160DB` (`01/2249`) on this car; `tools.gid_flash check` verifies all 32 blocks (including upper 768 KB emptiness).
  2. Beside stock, `start.S` preserves the stock GID's calibrated backlight/contrast PWMs and bus/cache setup.
  3. Added ignition-off (`0x170` mode 0 / 5 s timeout) and 5-minute idle auto-exit back to stock GID so the unit sleeps cleanly.
  4. Packaged as a validated 3-block GBF (`doommenu.gbf`) with 5-boot rescue hook, safe upper-first flashing, and tested power-cut recovery (`Upper2MB` in `test_gid_flash.py`).
- **Still open (and standalone `doomgid.bin` remains emulator-only):**
  1. Compare the clock/FPS model with a real measurement on hardware.

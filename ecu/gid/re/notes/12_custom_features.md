# Custom features on the GID itself: what is possible and built (8.0.0)

Updated 2026-12-31. Wanted by the owner: features that need **no extra hardware**, so they live in the GID 8.0.0 firmware.
`v1` (`3adb8b96b0cf`) and `v2` (`BC + Doom`, `8482843618f6`, currently active on the car) were flashed on 2026-12-27; `v3` (adds Settings `Autoclose` + shared native scrollbar) is built and verified end-to-end in `tools/gid_emu` (see [CHANGES.md](../../custom/CHANGES.md)).
✔ = built into [build_gid_custom.py](../../custom/build_gid_custom.py) and verified by [test_gid_custom.py](../../custom/test_gid_custom.py).

| Wish | Data reaches the GID? | Rate | Status |
|---|---|---|---|
| Own lines in the BC menu | — | — | **Built & verified ✔** ([how](../../custom/sections/README.md)) |
| Sport switch in BC menu | yes (`0x305` TX / `0x145` b4.0 RX) | 300 ms TX / 200 ms UI | **Built & verified ✔** |
| Real-time Speed on main page | LS `108` b4:b5 (`/128` km/h) | 48 ms CAN / **200 ms (5 Hz) LCD** | **Built & verified ✔** |
| F17 gear (from speed and rpm; the rpm itself is not shown, it is on the dash) | LS `108` b1:b2 (`/4` rpm) + `350` b0.4 (R) | 48 ms CAN / **200 ms (5 Hz) LCD** | **Built & verified ✔** |
| Coolant temp (`ECT`) | LS `145` b3 − 40 °C | 480 ms CAN / 200 ms LCD | **Built & verified ✔** |
| Calculated Oil temp (`OIL`) | Modelled in GID (no oil sensor on car) | 1 s model (`SA58300A` physics) | **Built & verified ✔** (accuracy vs ECU `0xCB19` still to validate on drive) |
| Battery voltage (`BAT`) | GID ADC logical ch 0 (HW ch 5, `0x0235AA`) | continuous / 200 ms LCD | **Built & verified ✔** |
| Keep all 3 stock BC values | Range, Ø-Consump., Inst. Consump. | 500 ms calc / 200 ms LCD | **Built & verified ✔** |
| Consumption history (main page, BC 1, BC 2) | LS `110` distance, `130` fuel | bars move every 5 s | **Built & verified ✔** |
| Next oil service (km, oil life) | LS `130` b4, b5:b6, copied by the CIM from the ECU's HS `300`, `301` | 0.5 s | **Built & verified ✔**; that this car's CIM (`M:10.57`) fills these bytes is **not checked yet** |
| Engine load | the ECU's torque (HS `120`) stays on HS-CAN; worked out from fuel (LS `130`) per engine turn (LS `108`) | 0.5 s | **Built & verified ✔**; about 0.6 s behind, steady load typically within 3 % (backtest, not yet in the car) |
| LPG level / estimate | Not on LS/MS-CAN; HS-CAN not known (section 3) | Fuel counter LS `130` | Estimate only (reset BC 2 on fill-up) |
| Summer time | — | — | Skipped (owner does not want time zones) |
| Auto-close windows on fob Lock (`Settings -> Autoclose`) | LS `0x160` RX/TX + `0x230` doors | 1.5 s delay + 7.5 s close (`b1=0xC0`) | **Built & verified ✔ (`v3`)** |
| All 13 stock GID languages (`translations.py`, `tr.c`) | Live `language_now` (`0x010418A8`) | On language change (`0x9E`) / refresh | **Built & verified ✔ (`v3`)** |

---

## 1. Custom 8.0.0 firmware (`ecu/gid/custom/`)

Built from stock Astra-H GID Delta 8.0.0 (`sps/2011/blobs/8102313`) with custom V850E code placed in free flash at `0x00122CA0` (120.5 KB free between `0x00122C88` and `0x0013FFE0`) and static RAM at `0x0107C000`-`0x0107F1FF` (unused by the stock program, cleared by `rescue` before `APP_START`).

```sh
python3 -m ecu.gid.custom.build_gid_custom   # builds gid_delta_800_custom_v3.gbf and .delta
python3 -m ecu.gid.custom.test_gid_custom    # runs full emulator suite & renders screens
```

### Main page (`page 0x5`, 5 Hz)

![Main page](../screens/custom/02_main_driving.png) ![With Sport on](../screens/custom/07_main_sport_active.png)

* **Top:** speed, gear (`N`, `R`, 1 to 5; filled while the ECU confirms Sport, `145` b4.0, with the word SPORT), consumption now (l/100 km, standing l/h).
* **Middle:** one bar for each of the last 30 minutes with the engine running, three dots for 2 l/100 km, the right one is the present minute. A minute with less than 100 m has no bar. Beside it average and range.
* **Bottom:** coolant, oil (1 Hz model of the `SA58300A`: no oil cooler, heating by rpm, cooling by speed), battery (GID ADC `0x0235AA`).
* **The line between them is the engine load:** it gets thick from the left, 13 steps, full width = 165 Nm before losses.

It uses the nine texts of the stock page at other places (`0xF5E3C`-`0xF5EA7`; coolant and oil share one, to leave one for the load), so tabs, outside temperature, climate line, clock, day and night colours and popups stay stock.
`FuBC_on_message` (`0x0734A6`: `mov 10` → `mov 2`) updates them every 200 ms; measured 50 to 100 ms until the change is on the screen.

**The screen draws the whole page again for every text that is sent, even an equal one** (20 to 40 ms, a flicker). So [main_page.c](../../custom/pages/main_page.c) only sends texts that differ from the
last ones: 16 redraws in 12 s at a steady 50 km/h, 62 with the page before.

#### Engine load

* **Calculation** ([history.c](../../custom/pages/history.c)): fuel counted since the last result, divided by the engine turns in that time, through a curve (`load_curve`). Both are taken in the receive interrupt (`can_rx_changed_functions` `0xC0FF4`, numbers 35 = `130` and 39 = `108`).
* **Speed:** the CIM sends the fuel every 0.5 s (now and then one frame more), so the bar is about 0.6 s behind. A quarter of the last change is added on top, which saves about 0.06 s. A result without new fuel is a fuel cut: 0 at once.
* **Checked** with `python3 -m tools.gid_emu.load_backtest` on 33 drives (10.6 h) against the ECU's torque: steady load typically 2.7 % off, 9 of 10 within 8.5 %; with the delay 4.6 % and 16.4 %. The curve was fitted on half of the drives, the other half gave the same. Our firmware in the emulator agrees (`--firmware`). The torque is the ECU's own model, not a measurement.
* **Tried and dropped:** engine speed rising or falling as a faster sign of load. Over 0.2 s it is mostly shaking of the drive train (correlation 0.1 to 0.25), over 0.5 s it is no faster than the fuel. Also `108` b0.4-5: 1 = idling, 2 = not idling; overrun is 2 as well.
* About 40 redraws a minute in normal driving.

### BC 1 and BC 2 with a history (`page 0x30`)

![BC 1](../screens/custom/09_bc1_history.png)

[trip_page.c](../../custom/pages/trip_page.c) moves the stock texts together and adds two of its own, the unit `l/100` and the graph. [history.c](../../custom/pages/history.c) counts from the frames themselves: distance LS `110` b1:b2, fuel LS `130` b1:b2.

* Each page shows the whole way since its own reset in 12 to 24 bars of equal distance: 500 m each at first; when 24 are full, always two become one. Two dots for 1 l/100 km, highest bar 17.
* "All values" and the reset of the average consumption clear the history of that page. The other three resets do not.
* The bar that runs and the arrow follow only every 5 s: fuel comes about every 0.5 s, distance every 0.25 s, the quotient is never still, and each change would draw the page again.
* **Parking:** everything lies in the clock chip (09b, section 3), written every 5 s and after each bar; the stock program saves it when it switches off. The 30 minutes are kept as 15 pairs. After a power loss it starts empty.
* km and l/100 km are fixed in our texts; the stock setting for miles would change only the stock numbers.

### How our pages are built

* **Pictures and bars are characters.** Each stock font is a list of character ranges; [pages.py](../../custom/pages.py) puts a range from `E100` in front and lets the font table (`0xFBCB8`) name the changed copy. Bars are windows into one tall picture, so 35 heights cost 72 bytes.
* **Lines:** `Tpl_Line` (`0x5EEB8`) has the address of its table in the code (`0x5EED4`), the pointer in the template database (`0xF5C7C`) is not used by it. With only the pointer changed, page 5 got rubbish as large filled boxes.
* **At most 7 blocks of 64 KB may differ from stock** (`test_blocks`): more do not fit into the GID's memory at once, and the flasher would send the rest while there is no complete program in the flash.

### Own lines in the Board Computer menu

The stock lines (BC 1, BC 2, Timer, Tyres) stay as they are; Sport and Service come below them. The screen shows six lines; with a seventh (Doom, in the emulator, with Tyres switched on) the list scrolls. General mechanism, limits and how to add one:
[custom/sections/README.md](../../custom/sections/README.md). Tyres is hidden on this car (`EEPROM 0x97` bit 3 = 0), as in stock; the empty line that the
stock menu would leave there is closed.

### Next oil service (`sections/service.c`)

![Service page](../screens/custom/11_service.png)

* **What it shows:** the oil life that the engine ECU calculates, as a distance in steps of 100 km and in percent. It is not the cluster's own count of km and weeks; `InSP` comes at whichever ends first ([IPC_CONFIG.md](../../../../docs/IPC_CONFIG.md), section 2).
* **Way of the data:** ECU HS `0x300` b2 (255 = 100 %) and `0x301` b3-4 (100 km) → CIM `gw_hs_to_ls` (`0E6E21` in `M:10.62`) → LS `130` b4 and b5.0-1:b6.
* **In the GID:** the stock program keeps only b0 to b2 of `130` (length table `0xC0E68`, buffer `0x01045044` with no room behind it). Our `fuel_frame` (`pages/history.c`) takes the place of `rx_ls_130_changed` in the table `0xC0FF4` (number 35), reads the frame from the receive buffer `0x01044E60` and calls the stock function. The board computer gets its fuel as before.
* **0 is ambiguous:** the CIM sends 0 for "0 %" and for "nothing received", so the page then says "Due, or no data".
* **To check in the car, only listening** (OP-COM, ignition on): `python3 tools/opcom_mscan.py -p /dev/ttyUSB0 sniff --bus ls --duration 20 --log ls130.log`, then `grep 130# ls130.log`. The fifth byte should be about `F8` or a little lower, the last about `49`. All LS recordings so far are from before the service reset of 2026-12-24, when the oil life was 0.

### Sport switch (`sections/sport.c`)

- Highlighting **`Sport`** previews live status (`SPORT OFF` / `SPORT ON`, `ECU: Normal` / `ECU: ACTIVE`, `Click to toggle`, `ECT ...°C  ...V`).
- Clicking the knob toggles `RAM_SPORT_REQ` inline (no extra submenu):
  - Repurposes unused LS-CAN TX slot 35 (`0x276`, gateway frame 23) → **`0x305` DLC 7** (`0x0107F000`).
  - Copies the live received `0x305` (`0x0104500C`–`0x01045012`, preserving lights/locks/body bits), ORs byte 4 bit `0x02`, and triggers TX (`0x01045975 |= 0x80`) every **300 ms** while requested (guards against transmitting before a live `0x305` has been received).
  - Always starts **OFF** at boot and **auto-clears to OFF** when ignition turns off (`LS 0x108` b0.0 = 0).
  - Other LS-CAN frames (`0x400`, `0x440`, `0x445`, `0x626`) run completely unaffected; `0x305` TX stops immediately (0 frames) when toggled OFF.

Verified emulator output:
- Sport OFF: [`05_sport_off.png`](../screens/custom/05_sport_off.png)
- Sport ON + ECU confirmed (`0x145` b4.0 = 1): [`06_sport_on_ecu_active.png`](../screens/custom/06_sport_on_ecu_active.png)

---

## 2. Flashing safety, cracked checksums, and non-destructive verification (no spare GID required)

### Both checksums are now 100% solved

1. **Application checksum (`0x13FFFC`, after `F0 0D`):** `(-sum(0x8000..0x13FFFB, unused=0xFF)) & 0xFFFF` (big-endian). Verified across all 9 GID images.
2. **GM GBF 2-byte file header checksum (bytes `0..1`, big-endian) — CRACKED 2026-12-26:**
   ```python
   hdr_ck = sum((-b) & 0xFF for b in payload) & 0xFFFF
   ```
   (16-bit sum of each payload byte's 8-bit two's complement, equivalent to `(256 * count_nonzero - sum(payload)) & 0xFFFF`).
   **Verified 66/66 (0 failures)** across all single-file and multi-file Delphi GBF blobs in `sps/2010` and `sps/2011`, including all 9 Astra-H/Corsa-D GID images, CID images, and the embedded `sbl.bin` RAM flash driver (`24 74` exact match!).

### Decoded GM `sbl.bin` (`sps/2010/blobs/8102312`, 3,154 bytes)

- Contains GM's reprogramming script (18 records: `$3B` DIDs `90/98/99/BB` → `$34`/`$36` download SBL to `0x03FFA000` → `$34`/`$36` download `gid_delta.gbf`) followed at offset `0x13E` by a standard GBF-wrapped 2,816-byte V850 RAM flash driver (`0x03FFA000`–`0x03FFAB00`, header `24 74`).
- Entry points: magic `55 AA 00 00` at `+0x00`, **`erase(cb_tbl, addr, len)`** at `0x03FFA370` (`+0x04`), **`program(cb_tbl, dst, len, src)`** at `0x03FFA410` (`+0x08`).
- Sector table at `0x03FFA00C` (142 entries, word addresses): sectors `0..3` are 8 KB boot sectors (`0x0000`–`0x7FFF`), sectors `4+` start at `0x8000` (application). `erase()` never erases sectors `0..3` for addresses `>= 0x8000`, but it does erase everything else up to the end of the chip, whatever length it is given by the bootloader (seen with the real bootloader in the emulator).
- Checks flash ID (`0x03FFA5FA`): accepts AMD/Spansion `0x0001` + `0x2249` (Am29LV160DB, 2 MB — GID) or `0x227E`/`0x2210`/`0x2200` (S29GL064N, 8 MB — CID).
- The app's `$34` handler (`0x03F0DE`) writes `0xA55A` to internal RAM `0x03FF8000` and calls `0x03F0B6`, which pulls `P4.1` low (`clr1 1` on `0xFFFFF428`/`448`/`408`) to assert the external hardware `/RESET` pin and jump into the bootloader below `0x8000` (not a watchdog reset — stock `8.0.0` locks WDT to NMI-only `0x90`).
- Note: the "Jump Flash" serial loader (`0x0A9B20`) is inside the application area, so it is **not** a rescue path if the app is erased. Recovery relies on the CAN bootloader (`0x0000`–`0x7FFF`).

### Writing and recovering

Bootloader entered and read out in the car on 2026-12-26 ([13_bootloader.md](13_bootloader.md)). Everything after that, including lost
supply and lost frames, runs in the emulator with the real bootloader. The writer, the steps at the car and what is still open:
[docs/GID_FLASH.md](../../../../docs/GID_FLASH.md).

---

## 3. LPG note

The Zavoli LPG controller sits on HS-CAN, which the GID is not wired to, where it asks the engine ECU for OBD PIDs. Whether it also sends the tank level there, or answers a request, is **not known**: every HS-CAN recording up to 2026-12-27 was made with receive filters for the engine ECU's own identifiers, so frames from the LPG controller would not be in them. For an estimate without extra hardware: reset **BC 2** at each LPG fill-up and multiply BC 2's "fuel used" by `litres_pumped / bc2_litres` (petrol warm-up is included in the counter).

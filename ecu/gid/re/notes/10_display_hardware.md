# Who owns the screen, keys, light, contrast, heater and LCD (8.0.0)

How the GID decides who may draw, how a key finds its way, and how it drives its own display. Written so that it can be rebuilt on an ESP32 without the code.
The service console, the test screens and the graphics link are in [10b_console_tests_link.md](10b_console_tests_link.md).

* ✔ = tried in the emulator: `python3 -m tools.gid_emu.scenes.hardware --only priorities|light|contrast|lcd|pictures|testpages|console` prints or draws it.
* 🚗 = also seen in recordings of the car (`traces/drive_2026-12-04_home`, `traces/photos_2026-12-04_0050`).
* The rest was read from the code. Names and addresses: [`symbols/800_hardware.tsv`](../symbols/800_hardware.tsv). "This car" means the values in the EEPROM of this car's GID.

---

## 1. Who owns the screen

There are two places on the screen: the **page** (main) and one **popup** over it. For each there is a table of priorities. The highest used line owns the place.
Task `DAH` keeps both tables (object `10084F0`; main table `+0`, popup table `+198`).

### 1.1 Priorities and who uses them

**Page**

| Number asked for | Goes down by itself | Used by |
|---|---|---|
| 230 | no | main page unit `0C`, attribute 1: start picture, shutdown, display off |
| 210 | no | nobody found |
| **200** | 200 → (2 s) 150 → (10 s) 100 → (10 s) 25, see below | every application that the user opens: radio `03`, climate menu `0A`, board computer `04`, settings `0D`, main page when it is called with a key |
| 190 | 190 → (14 s) 140 | main page unit: blank page with clock, only with the "other radio" bit (see 1.7) |
| 185, 180 | no | nobody found |
| 10 | no | main page `0C`, the normal case |
| 5 | no | main page `0C`, set once at start and never removed, so the table is never empty |

**Popup**

| Number asked for | Goes down by itself | Used by |
|---|---|---|
| 254 | no | main page unit: display disturbed / display not programmed |
| 253, 252, 250 | no | nobody found |
| 200 | 200 → (3 s) 180 | nobody found in the GID; climate unit or radio may ask |
| 190 | no | check control `0A`, urgent class (and the console command `DbgPopup`) |
| **170** | 170 → (1 s) 130 → (10 s) 40 | radio popups (volume, info, traffic…) 🚗 |
| 160 | 160 → (5 s) 140 | nobody found |
| 150 | no | board computer: ice warning |
| 145 | no | board computer: range warning |
| 125 | no | climate unit (residual air conditioning 🚗) |
| 120, 110, 100, 90 | no | nobody found |
| 70 | no | check control, normal class |

"Nobody found" means: not used by the GID's own code and not in our recordings. The radio or climate unit of another car may use it.

The order inside a table is by the present place, highest first:

* page: 230, 210, 200, 190, 185, 180, *150, 140, 100, 25*, 10, 5
* popup: 254, 253, 252, 250, 200, 190, *180*, 170, 160, 150, 145, *140, 130*, 125, 120, 110, 100, 90, 70, *40*

The places in italics **can't be asked for** (answer: refused, reason 3 ✔). A request only gets there by getting old. That is the trick of the whole table:
a new request beats an old one, although both asked for the same number. A radio popup (170) covers the ice warning (150) for one second, then
the ice warning wins, and after 11 s even the check control message (70) is above it.

### 1.2 Rules ✔

1. **One unit per place.** A new request on a place replaces the unit that was there. Nobody is told except through the state message.
2. **Adding on a number that goes down** first clears all lower places of the same row. So a second application at 200 throws out the first one, wherever it is by now.
3. **The main page never leaves** (10 and 5 stay). When the last application is deleted, the main page is back.
4. **Standby of applications (200):** from place 100 the entry goes to 25 when the last key was 10 s or more ago. A key within the last 10 s lifts it from 25 to 100 again.
   The key time is rounded down to whole seconds, so it can be 9 to 10 s. Any key or knob counts (messages `26`, `27`).
   25 is still above the main page: an application stays on the screen for good. The place only decides who may interrupt it (190 → 140 fits in between).
5. **Everything outside always shows the number asked for**, never the present place: after 20 minutes the state still says `C8` (200).
6. Changing a request with the same number only changes the attributes, the age goes on. With another number it starts new.
7. The ages are checked every 100 ms.
8. **Draw or lose it:** a new owner of a place must send its page (`10` or `12`) or popup (`14`) within **2600 ms**. Otherwise its request is deleted and the next one gets the place
   (`3DB58`, `3DB9C`). ✔ 2.5 s after the request.
9. When a control unit disappears from the network, all its requests are deleted (messages `30`, `98`; never those of the GID itself, `46`).
   Message `36` deletes the page requests of all units 1 to 15 except the main page.

Emulator run (`--only priorities`), `25(200):3` = place 25, asked for as 200, unit 3:

```
quiet                      main 10:C 5:C                popup -                      0x7A 46 0c 00 0a 00 00 00 00
audio page, add 200        main 200:3 10:C 5:C          popup -                      0x7A 46 03 00 c8 00 00 00 00
   + 2.0 s                 main 150(200):3 10:C 5:C
   +12.1 s                 main 25(200):3 10:C 5:C      (no key for more than 10 s, so 100 is skipped)
knob pressed               main 100(200):3 10:C 5:C
audio popup, add 170       main 25(200):3 ...           popup 170:3                  0x7A 46 03 00 c8 03 00 aa 00
climate popup, add 200                                  popup 200:A 130(170):3       0x7A 46 03 00 c8 0a 00 c8 00
climate popup, delete 200                               popup 130(170):3             0x7A 46 03 00 c8 03 00 aa 00
page attribute 1                                        popup 130(170):3             0x7A 46 03 01 c8 7f 00 ff 00
popup 254, never drawn     after 2.5 s it is gone and the audio popup is back
```

### 1.3 Attributes

| Bit | Page | Popup |
|---|---|---|
| 0 | **no popups over this page** (start picture, menus of the climate unit) | set in all GID and radio popups, no effect found |
| 1 | entry is deleted by the next "add/change **and clean**" of a page | – |
| 2 | page owner wants the radio knob even if another unit holds it | entry is deleted by the next "add/change and clean" of a popup |
| 3 | other radio only: knob is translated for this owner | same |

When bit 0 of the page is set and a popup exists, the popup stays in its table (and gets older) but is not shown: the state says `7F 00 FF`. ✔ 🚗 It appears when the page changes.

### 1.4 Messages on MS-CAN

**Request**: `0x2E1` radio, `0x2E7` unit 7, `0x2E8` climate unit, 8 bytes 🚗. The GID's own units use the same bytes inside (message `77`).

| Byte | Meaning |
|---|---|
| 0 | control unit: `41` radio, `47`, `48` climate unit, `46` GID |
| 1 | function unit (FU) |
| 2 | kind: page `00` add, `01` add and clean, `02` change, `03` change and clean, `04` delete one, `06` delete all of this unit; popup the same with `10`, `11`, `12`, `13`, `14`, `16` |
| 3 | old number (kinds change) |
| 4 | new number (add, change) or number to delete |
| 5 | 0 |
| 6 | attributes |
| 7 | attributes 2: stored, no use found |

**Answer** to the unit that asked, ISO-TP single frame on `0x2C1`, `0x2C7`, `0x2C8` 🚗: `07` FU, kind, granted (1/0), reason, old number, new number, 0.
Reasons: 0 fine, 1 no such entry, 3 no such number, 4 unknown kind. "Granted" only means *is in the table*, not *is on the screen*.

**State** to everybody, `0x2B0`, 8 bytes, at once after each change and repeated about once a second 🚗:

| Byte | Meaning |
|---|---|
| 0 | `46` |
| 1, 2, 3 | page: FU, attributes, number asked for |
| 4, 5, 6 | popup: FU (0 none, `7F` blocked by the page), attributes, number (`FF` when blocked) |
| 7 | 0 |

An application waits until byte 1 shows its own FU, then draws. For a popup it waits for byte 4. Recorded in the car:

```
0x2E1 41 03 00 00 C8 00 00 00   radio wants the page        0x2B0 46 03 00 C8 00 00 00 00
0x2E1 41 03 06 00 00 00 00 00   radio gives the page back   0x2B0 46 0C 00 0A 00 00 00 00
0x2E1 41 03 10 00 AA 00 01 00   radio popup                 0x2B0 46 0C 00 0A 03 01 AA 00
0x2C1 07 03 10 01 00 00 AA 00   answer: granted
0x2E1 41 03 14 00 AA 00 00 00   popup away                  0x2B0 46 0C 00 0A 00 00 00 00
0x2E8 48 0A 00 00 C8 00 00 00   climate menu                0x2B0 46 0A 00 C8 00 00 00 00
```

All `0x2B0` values in all recordings: page `03`, `04`, `0A`, `0C`, `0D` at `C8`; main page at `0A` or `E6` (attribute 1); popups `03 01 AA`, `0A 01 7D`, and `7F 00 FF`.

### 1.5 Start and switching off ✔

| Time after power | What |
|---|---|
| 231 ms | main page unit asks for 5 |
| 234 ms | asks for 230 with attribute 1: start picture (clock, outside temperature, date), popups blocked |
| 2191 ms | removes popup 254 (there is none: refused, reason 1) |
| about 4240 ms, when the power state becomes "active" (5) | changes 230 to 10: normal main page, popups allowed |
| power state 4 (display inactive) | asks for 230 with attribute 1 again |

### 1.6 The FU numbers

`03` audio, `04` board computer, `0A` climate **and** check control popups, `0C` main page, `0D` settings, `7E` = "the radio" as owner of keys. More in [07_display_protocol.md](07_display_protocol.md).

### 1.7 Other radio

Bit 0 of `10040E0` switches on a mode for another radio (names in the code: EHU2). It adds the blank page (190), `0x696` byte 4 bits `04` and `20`, and translates knob keys.
This car doesn't use it. Meaning of the bit: inferred from the message names.

---

## 2. Keys and knobs

Task `KH` (`A1988`–`A4720`, names in `800_functions.tsv`). A key belongs to a **key group**; a group belongs to one function unit at a time.

### 2.1 Key message

`0x201` (radio), `0x208` (climate unit), 3 bytes. Steering wheel keys are read from LS-CAN `0x175` and sent on as `0x206`.

| Byte | Meaning |
|---|---|
| 0 | bits 0–1: 1 pressed, 0 released · bits 2–3: 0 button, 1 knob absolute, 2 knob relative · bit 4: pressed and released in one message |
| 1 | key |
| 2 | button: time held in 100 ms · knob: clicks, signed |

A held button counts as **long** from `32` (5.0 s) on, once per press. A release without a press is dropped.

### 2.2 Keys and groups

| Group | Keys | Belongs to | Start owner |
|---|---|---|---|
| 0 climate knob | `16` turn, `17` press | climate unit | climate unit |
| 1 | `30`–`3C` | radio | radio |
| 2 radio knob | `6A` turn, `6B` press | **GID** | `7E` radio |
| 3 | `6C`–`6F` | radio | radio |
| 4 steering wheel left | `83` turn, `84` press | **GID** | `7E` radio |
| 5 steering wheel right | `91`, `92` | radio | radio |
| 6 | no key in this software | **GID** | `0C` |
| – fixed | `01` BC → FU `04`; `FF` SETTINGS and `E0` → FU `0C`; `8E`, `8F`, `90` → `7E`; `FE` | never moves | – |

Tables: keys `DA7F0` (32 × 20 bytes), groups `DAA70` (7 × 44 bytes).

### 2.3 Way of a key

1. Key → group → present owner of the group (fixed keys: fixed unit).
2. If the owner is a unit inside the GID: message `26` (FU, key, 0 pressed / 1 long / 2 released) or `27` (FU, key, clicks). Only that unit reacts. If the owner is `7E` or the climate unit, the GID does nothing;
   the other control unit has seen the key itself.
3. The active unit passes the key to the menu or list on the screen ([07_display_protocol.md](07_display_protocol.md)).

### 2.4 Changing hands

Rules in the priority task (`KeyGroupCtrl_Calculate`), run after every change of the state and of page attribute 2:

| Group | Condition | Goes to |
|---|---|---|
| 2 radio knob | page owner has attribute bit 2 and there is no popup | the page owner |
| 2 radio knob | otherwise | back to `7E` |
| 0 climate knob | page owner is `0A` (climate menu) and there is no popup | FU `0C` asks for it: the GID moves the cursor itself |

Talk between control units, 5 bytes (own number, source FU, target FU, kind, group):

| Kind | Meaning | Kind | Meaning |
|---|---|---|---|
| `90` | give me the group | `91` | take the group |
| `92` / `93` | granted / refused | `94` / `95` | taken / refused |

On the bus these are `0x666` from the GID and `0x668` from the climate unit. Climate knob, as recorded: GID `48 06 46 0C 00 90` → climate unit
`46 06 48 00 0C 92`; back again `91` → `94`. Without the answer the cursor in the climate menu does not move.

Answer time 250 ms, up to 3 repeats. If a control unit disappears, its groups go back to the start owner.

### 2.5 Steering wheel

LS `0x175` → keys: left buttons `84`, `81`, `82`, left wheel `83` (5 bits, signed), right buttons `91`, `92`, right wheel `93`. Repeat timers 100 and 250 ms.
EEPROM `81` (this car and default: 2) = wheel clicks per step.

---

## 3. Backlight

### 3.1 Inputs (LS-CAN)

| Signal | Frame | Use |
|---|---|---|
| Dimmer | `0x235` b1, 0–255 (b0 bit 7 = invalid) | brightness while the lights are on; 0 while they are off |
| Parking light (A) | `0x305` b2 bit 6 (b0 bit 6 = invalid) | night |
| Signal B | `0x305` b5 bit 4 (bit 5 = invalid) | night, together with C |
| Signal C | `0x350` b3 bits 0–1 (bit 2 = invalid) | 1 = night, when B is set |

There is **no light sensor**. Without `0x235` the value is 0, or 255 while the lights network is active.

`day = (A = 0) and (B = 0 or C ≠ 1)`. Diagnosis and test pictures can force day or night (message `AF`).

### 3.2 From input to light ✔

All values in ‰ unless noted. Temperatures from the board sensor.

1. `in = input × 1000 / 255`
2. Changes fade over 51 steps of 10 ms (0.5 s), slow at start and end (table `CC938`). No fade after switching on or when day/night changes.
3. Curve: through the points `X = EEPROM 44, 45, 46 × 5`, `Y = EEPROM 47, 48, 49 × 5`, straight lines between them.
4. Day curve: add `EEPROM 4A × 5`. The day curve is used when the input is 0 or it is day; if EEPROM `05` bit 0 is 0, always the night curve except at input 0.
5. LED too hot (LED temperature = board temperature − `EEPROM 135` signed): not more than the line from (`4B` °C, `4D × 5`) to (`4C` °C, `4E × 5`).
6. `× EEPROM 19E / 100`, at most 1000.
7. PWM: `low + p × (1000 − low) / 1000`, `low` = EEPROM `182` (this car `90` hex = 144 ‰). Light off is really 0.

If the EEPROM block can't be read: fixed 25 %.

This car: X 1 %, 58.5 %, 100 %; Y 1 %, 18.5 %, 56 %; day +100 %; limit 100 % at 70 °C to 10 % at 120 °C; factor 100 %.

| `0x235` b1 at night | 0 (lights off) | 1 | 26 | 77 | 128 | 179 | 230 | 255 | forced day |
|---|---|---|---|---|---|---|---|---|---|
| light 0–255 | 255 | 3 | 10 | 25 | 41 | 74 | 120 | 143 | 255 |
| PWM % ✔ | 100 | 15.2 | 17.6 | 22.8 | 28.0 | 39.3 | 54.7 | 62.3 | 100 |

PWM channel 1, pin P2.1, counter 5168.

### 3.3 Light or dark letters

Setting "Day / Night" (menu, in the settings memory): 1 = always normal (light letters on dark), 2 = automatic, other = always inverse (dark on light). After lost settings it is 1.
Forced day (`AF` 1) is always inverse, forced night (`AF` 0) always normal, whatever the setting.

Automatic: input 0 → inverse; else EEPROM `05` bit 1 = 0 → normal; bit 1 = 1 → day inverse, night normal. This car: EEPROM `05` = `07`. ✔ The LCD does it (command `A6`/`A7`), the picture memory stays the same.

### 3.4 What the GID tells the others: `0x696` byte 4 ✔ 🚗

| Bit | Meaning |
|---|---|
| `80` | display is on |
| `10` | normal; 0 = inverse |
| `20`, `04` | other radio only: blank page, knob mode |

The car's recordings show `91` (on, normal), `81` (on, inverse) and `00` (off). Bit 0 is always 1 while on; its meaning wasn't looked for.

### 3.5 On and off

| Order | On (`429C4`, message `A8`) | Off |
|---|---|---|
| 1 | `0x696` b4 bit 7 = 1 | `0x696` b4 bit 7 = 0 |
| 2 | light 0 | light 0 |
| 3 | LCD command `AF` | LCD command `AE` |
| 4 | light to its value, no fade | – |

The power manager decides when (`800_platform.tsv`): it also switches the display off when the supply voltage is wrong and on again later.

### 3.6 Task DCTRL

Task 12, object `104523C`. Messages: `A7` start-up done, `A8` start, `A9` stop and reset everything, `AB` dimmer frame changed, `AC` contrast test, `AE` light test, `AF` force day/night (0, 1, `FF` automatic), `ED` test mode on,
`F0` back to normal, `9E` settings changed (bit 0 contrast, bit 4 day/night). In test mode light and contrast are not controlled any more.
Timers: `B1` 100 ms contrast, `B2` 1000 ms contrast target, `B3` 333 ms sensors, `B4` 10 ms fade. Each sensor is read about once a second; heater, heater model and one log line every 5 s (15 × 333 ms).

---

## 4. Temperatures and analog inputs

10 bits, 5 V. The program's channel numbers go through table `C215C`:

| Program | Pin | Signal | Conversion |
|---|---|---|---|
| 0 | 5 | battery | `adc battvolt` in the console |
| 1 | 0 | board temperature | NTC 10 kΩ with 10 kΩ to 5 V: `R = 10000 / (1023/AD − 1)`, table `CB854` (−45 to 125 °C) |
| 2 | 1 | board variant | resistor code, thresholds `EFF28` |
| 3, 4 | 3, 4 | LCD temperature left/right half (master, slave) | `T = 124.5 − 50.7 × U` °C ✔ within 0.1 °C |
| 5 | 8 | LCD supply | only checked: below 2 counts = missing |
| 6 | 9 | contrast voltage | `U[0.01 V] = (AD × k × 5 / 1023 + 50000) / 100`, k = EEPROM `180`/`181` (this car `9958` hex) |

**Bad sensor** (`465C6`), all three temperature inputs:

| State | Event | Next |
|---|---|---|
| start | value fine | valid |
| start | short to ground or plus | invalid at once |
| valid | short | frozen: keeps the last value |
| frozen | fine for 5 s | valid |
| frozen | 8 s over | invalid |
| invalid | fine for 5 s | valid |

Invalid means the default temperature: EEPROM `131` (board), `132` (LCD), both 30 °C on this car. **LCD sensors:** a jump of more than 4 °C from one reading to the next, or more than 20 °C between both halves, keeps the
old value for up to 30 s (disturbance). Not checked for the first 5 readings.

---

## 5. Contrast ✔

The LCD voltage must follow the temperature. The GID measures the voltage and controls it.

1. **Temperature** = estimated liquid temperature from the heater model (6.2). A new value is only used when it differs by 0.20 °C.
2. **Target** from a table with 13 points, straight lines between them:

| Normal, °C | −40 | −30 | −26 | −20 | −15 | −1 | 23 | 40 | 50 | 60 | 70 | 81 | 86 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| V | 18.0 | 15.5 | 14.7 | 14.0 | 13.6 | 13.2 | 13.0 | 12.9 | 12.6 | 12.2 | 11.8 | 11.4 | 11.2 |
| **Inverse, °C** | −40 | −29 | −26 | −20 | −15 | −1 | 23 | 35 | 47 | 60 | 70 | 80 | 85 |
| V | 18.5 | 16.0 | 15.1 | 14.4 | 14.2 | 13.7 | 13.4 | 13.3 | 13.1 | 12.8 | 12.4 | 11.9 | 11.7 |

   This car's values. EEPROM: normal X `144`–`150` (signed °C), Y `151`–`15D` (0.1 V); inverse X `15E`–`16A`, Y `16B`–`177`.

3. **Offsets**, in 0.1 V: EEPROM `179` (production, signed; this car −2) + EEPROM `4F` (signed) + user setting × EEPROM `50`.
4. **First PWM** after switching on or a change of inversion: `PWM[0.01 %] = (U[0.01 V] × G + 50) / 100 − O`, G = EEPROM `17A`/`17B` (551), O = `17C`/`17D` (3030).
5. **Control** every 100 ms: `d = (target − measured) / 2` (0.01 V); if |d| > 1: `PWM += d × G / 100`; stop when it fits.
6. Limits: EEPROM `17F × 50` (10 %) to `17E × 50` (100 %).

Results in the emulator: −20 °C 13.80 V, 0 °C 12.99 V, 25 °C 12.79 V, 45 °C 12.55 V, 70 °C 11.60 V. PWM channel 3, pin P3.3, counter 3200.
Low byte first in `17A`–`17D` and `180`–`181`.

---

## 6. LCD heater

The LCD is slow when cold. A heating layer on the glass is switched fully on or off (PWM channel 2, pin P2.2).

### 6.1 States (`48546`, every 5 s) ✔ states 0 and 1

`off` = EEPROM `51` − 40 = 15 °C. `first on` = `off` − EEPROM `52` (9) = 6 °C. `on again` = `off` − EEPROM `136` (3) = 12 °C. T = liquid temperature (6.2).

| State | Condition | Heater | Next |
|---|---|---|---|
| 0 start | T < first on (and EEPROM `52` ≠ 0) | on | 1 |
| 1 first heating | T ≥ off | off | 2 |
| 1 | longer than EEPROM `139`/`13A` (5700 s) | off | 5 |
| 1 | three times in a row the LCD got less than EEPROM `13D` (0.50 °C) warmer between two checks (see below) | off | 5 |
| 2 dead time | EEPROM `137`/`138` over (15 s, at least 5) | off | 3 |
| 3 cooling | T < on again | on | 4 |
| 4 heating | T ≥ off | off | 2 |
| 4 | longer than EEPROM `13B`/`13C` (1200 s) | off | 5 |
| any | T ≥ EEPROM `13E`/`13F` (35 °C; not in state 0), or both halves differ by more than EEPROM `133` (20 °C) | off | 5 |
| 5 fault | – | off | stays until reset |
| any but 0 | heater model says "all at one temperature" | off | 3 |

Warm-up check: begins `140` (60 s) after switching on, then every `141` (30 s), in state 1 only (two bytes of the block `136`–`143`; the order in the code is `140` start delay, `141` time between checks). `13D` = 0 switches it off. EEPROM `52` = 0 disables the heater.

### 6.2 Liquid temperature (heater model, `48E6A`, every 5 s)

The sensors sit on the glass edge and get warm later or sooner than the liquid. So the GID calculates. With `A` = average of both sensors:

* **Heater never on or balance reached:** T = A.
* **Heating or cooling down:** `T = T₀ + (c1/c2)·(A − A₀) − 5·c1·(1 + c3/c2)·(T₀ − A₀) + 5·c1·P`, with the values of the step before (`₀`) and heater power `P = (Ubatt − offset)² / R × factor / 10`. Constants: EEPROM `183`–`19D`.
  Structure read from the soft-float calls (`49CCC`); the last term's exact scaling is **not checked**.
* **After a short break** (less than EEPROM `134`, 45 min): `T = A + (T_last − A_last) · (a − b·t + c·t²) / (d + e·t + f·t²)`.
* **Balance** is reached when A is above `on again` (12 °C) and, for EEPROM `143` (10 min), either T and A were within EEPROM `142` (3 °C) of each other or A has not risen.
  At start: balance at once if the break was short and T and A are above `off`, or if it was long and A is above `first on`. Switching the heater on ends it.
* Clock-chip RAM `53`–`5A` keeps T, A and the time over ignition off.

**For a rebuild** this is not needed: a new display has no such heater. Use the average.

### 6.3 Faults

One fault code (index `0A`) for the whole display. Stored reason bits: `1`, `2` board sensor · `4`, `8` program checksums · `10`, `20` left LCD sensor · `40`, `80` right LCD sensor · `100` heater state 5 ·
`200` contrast voltage more than 0.5 V off, more than 5 times · `400` LCD supply missing, more than 5 times. The checksums are calculated 10 s after start (16-bit negative sum of `0000`–`7FFC` and `8000`–`13FFFC`).
DPIDs `13`–`16` byte by byte: see the comments at `44200`, `44358`, `44526`, `44720` in the symbol table.

---

## 7. LCD

### 7.1 What it is

208 × 128 dots, one colour, 1 bit per dot. **Two controllers, one for the upper and one for the lower 64 rows**. Every command fits the **Epson S1D15710** (224 columns × 65 rows,
[data sheet](https://www.mouser.com/catalog/specsheets/seiks01794-1.pdf)). The type is inferred from the commands; the chip is under the glass and nobody has read a marking.
There is only one LCD driver in the program, so no variants of the panel. The board variant (ADC, 7 in the emulator) is only printed and reported.

| Address | Access |
|---|---|
| `2000002` / `2000003` | upper half command / data |
| `2000004` / `2000005` | lower half command / data |
| `2000006` / `2000007` | both |

8-bit bus. Between writes the program reads `1000000` a few times as a delay. LCD clock: pin P3.1, 50 % PWM with counter 3200, about 5 kHz, which gives about 77 pictures per second (5000 / 65; assumes 16 MHz for the timer).

### 7.2 Start ✔

| ms | To | Commands |
|---|---|---|
| 28 | both | `AE` off |
| 192 | both | `A2`, `A0` upper, `A1` lower, `C0` upper, `C8` lower, `E4`, `28` |
| 300 | each | `E1`, `A2`, `A0`/`A1`, `C0`/`C8`, `E4`, `28`, `EE`, then all pages cleared (0–8) |
| then | both | `AF` when the display is switched on |

`E1` leaves power save, `A2` bias 1/9, `A0`/`A1` column direction, `C0`/`C8` row direction, `E4` n-line inversion off, `28` internal voltage supply off (it comes from outside), `EE` ends a read-modify-write.
The same settings are **sent again with each contrast calculation** ✔ (every second and at every change of light; 64 times in the first 5 s), so a disturbed LCD recovers by itself.

### 7.3 Picture

* Memory in the GID: `3FF8304`, 28 bytes per row, 128 rows, top left dot = bit 7 of byte 0. Only 26 bytes are visible.
* The glass can be built in either way up. When `10027F3` = 0 the picture is sent turned by 180°, else straight (both in `ADAA0`). EEPROM `05` bit 2 sets it: this car has bit 2 = 1, straight copy ✔ (flag read in the emulator).
* Each controller gets 8 pages of 8 rows (`B0`–`B7`), column address `1x 0x`, then data. Bit 0 = top row of the page. Visible columns: upper 5–212, lower `25`–`F4` hex (the lower one counts backwards). 5 columns before and 11 after are written with 0.
* Sent only when something was drawn, never by a fixed clock. In 5 s of start-up there were about 6 transfers. Two passes each: data, then borders.
* Drawing library: SEGGER emWin (µC/GUI) with windows and memory devices, 2 colours.

### 7.4 PWM

| Channel | Pin | Use | Counter |
|---|---|---|---|
| 1 | P2.1 | backlight | 5168 |
| 2 | P2.2 | LCD heater, only on/off | – |
| 3 | P3.3 | contrast voltage | 3200 |
| 4 | P3.1 | LCD clock, fixed 50 % | 3200 |

---

## 8. For the ESP32 version

* Needed: chapter 1 complete (tables, ages, `0x2E1`/`0x2E8` in, answers on `0x2C1`/`0x2C8`, `0x2B0` out), chapter 2, `0x696` b4, and 3.1–3.3 for brightness and inversion.
* In every recording the radio and the climate unit draw only after `0x2B0` shows their unit. So a replacement must send it at once after each request.
* Not needed: contrast control, heater, LCD temperature.

## 9. Different from what our older notes say

| Where | Said | Is |
|---|---|---|
| [06_hardware.md](06_hardware.md) | one analog input is a light sensor/dimmer | no light sensor; brightness only comes from CAN. The inputs are in chapter 4 |
| [06_hardware.md](06_hardware.md) | firmware sends the picture turned by 180° | only when EEPROM `05` bit 2 = 0. This car's GID has 1 and sends it straight |
| `docs/GID_CAN_INTERFACE.md` | `0x2B0` b2 = `01` "no GID application" | attribute "no popups"; `E6` = 230 is the start and off picture. The effect described there is right |
| `docs/GID_CAN_INTERFACE.md` | `0x2B0` b3 `C8` "in an app" | the number the unit asked for (200) |
| `docs/GID_CAN_INTERFACE.md` | `0x2E1`, `0x2E7`, `0x2E8` in the list only | display requests (1.4) |
| `docs/GID_CAN_INTERFACE.md` | `0x696` looks like a network frame | byte 4 is the display state (3.4) |
| [gid_symbols.tsv](../symbols/gid_symbols.tsv) | LED temperature limit is new in 8.0.1 | 8.0.0 has it (`48222`). New in 8.0.1 is only the correction of the lowest PWM value |

## 10. Open

| What | How to settle it |
|---|---|
| Signals B (`0x305` b5) and C (`0x350` b3) | record LS-CAN while switching the lights, the ignition and (if there is one) the light switch position AUTO |
| LCD controller type | marking on the glass or its cable of an opened GID |
| Timer clock 16 MHz (LCD clock, PWM frequency) | measure pin P3.1 or the backlight PWM |
| Heater model formula while heating | only for interest; compare with a log of a cold start through the console (`sml dctrl all`) |
| LS `0x425`: passed on with priority when b0 bits 4–5 are set (`2C852`–`2CB90`), meaning unknown | not in our recordings; see the CAN notes |
| Attribute 1 of popups, attribute byte 2 | no effect in 8.0.0 |

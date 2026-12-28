# Main page, climate line, settings, keys (8.0.0)

Overview and signs: [08_functions.md](08_functions.md).

## 1. Main page (unit `0C`, task 9, 92048)

Clock `%2d:%02d`; the colon becomes **`!`** while the clock is not synchronised. Date `dd.mm.20yy`. Everything is refreshed every 2000 ms.

### What is on the screen ✔

| Situation | Screen |
|---|---|
| Start | black, then the big clock page at 2.5 s |
| Radio present, nothing playing (`standby`) | big clock, temperature, date, climate frame at the bottom |
| Radio plays | the radio draws its page (unit 1–3) over this one |
| **No radio on the bus** | tabs and the **board computer tab**: range, average and instantaneous consumption; temperature bottom left, clock bottom right |
| Outside temperature sensor fault, or no LS-CAN | the same with **`F`** in place of the temperature |
| Climate unit silent for 12 s | the frame stays, its texts go away |

Timing: start timer 4000 ms, shutdown timer 1500 ms (end picture = clock page), then the power manager gets message `8C` and switches the screen off.
Power states given to the main page: 5 screen on, 4 screen off, 3 ignition off but bus awake.

### Tabs

EEPROM `96` (kind of radio, this car `19`) says which tabs exist; ✔ for `08`, `09`, `0B`, `0D`, `0F`:

| Bit | Tab | Unit asked when pressed |
|---|---|---|
| 0 | radio | 3 |
| 1 | telephone | 7 |
| 2 | navigation | 9 |
| 3 | board computer | 4 |

* Low half = 8: a display without a radio. Then the first tab is the **settings** (unit `0D`) ✔.
* A tab whose unit is not there now is empty and cannot be chosen; it comes back when the unit reports in ([08](08_functions.md#function-units)).
* The tabs are written over by the kind of radio that the radio reports.
* Pressing a tab sends a data exchange `80` ("open yourself") to the unit. For the board computer the GID opens its own menu.

### Service popups ✔

| Popup | When | Behaviour |
|---|---|---|
| Display SAFE | the display's own service state | stays |
| Display SAFE | the "disturb" variant of that state | 1 s shown, 4 s away, again and again |
| Program Display | EEPROM `84` ≠ `5A` | 1 s shown, 4 s away. Together with the first: both lines |

Priority `0xFE`, above everything. What sets the service state belongs to theft protection and is not described.

## 2. Climate line and climate popups

**The GID does not make them.** No `1xx` frame draws anything. The climate unit sends finished texts on MS `6C8` in the display language ([07, section 5](07_display_protocol.md)):

| Text | Content on this car | Where |
|---|---|---|
| `23` | set temperature, `22°`, `Lo`, `Hi` | climate frame, first field |
| `24` | air direction symbol, letter in the private font (`E059` = automatic) | second |
| `25` | `Eco`, or a space when the compressor is on | third |
| `26` | fan symbol (`E050`) and speed or `A` | fourth |
| `A3`, `A4`, `A5` | the same things for the three big boxes | popup |

* Message `C0 …` repeats all four every 5 s; `40 …` brings changed ones at once ✔.
* **Popup:** the change message carries `A3` (temperature), `A4` (air) or `A5` (Eco, fan) as well. The boxes lie over the bottom of the page of the radio or the board computer ✔. **On the main page they are not drawn**, only the line changes ✔.
* **Duration:** the climate unit takes them away with `41 00 02 0A A3` **2.0 s after the last change** (recordings of 2026-12-04 and 05). If that message is missing, the GID removes them after 8 s.
* Condition ✔: MS `698` b4.1 = 1 and b6-7 with unit `0A`. While b4.1 = 0 the GID refuses all climate texts. When the bit goes away the texts vanish at once.
* The climate menu is unit `0A` as well; its button and knob come on `208` (section 4).

## 3. Settings (unit `0D`) ✔

Key `FF` **on the main page**. On a page `FF` goes back to the menu ✔, in the menu it leaves. `E0` leaves to the main page ✔.

| Entry | Preview on the right | Page and choices | Taken over |
|---|---|---|---|
| Time, Date | time and date | hour 0–23, minute 0–59; day 1–31, month 1–12, year 2000–2100; box "Synchron. clock automatical." | when each group is finished (messages E8, E9) |
| Language | first languages | list, the present one marked. Which ones: EEPROM `336` as bit list (start value `37FF`: 13 languages) | on pressing |
| Units | four circles | Europe-SI, Japan, Great Britain, USA | on pressing |
| Contrast | text | −12 … +12, bar and test pattern | **while turning** |
| Day / Night | Auto, Day, Night | Automatic, Always day design, Always night design | on pressing |
| Ign. logic (check box) | explaining text | no page: pressing changes the box | at once |

* **Hidden entries:** Ign. logic is missing when the display works without a radio (kind 8) ✔. "Synchron. clock automatical." is grey without a source (radio or GPS). Nothing else depends on the configuration.
* Setting the time: press "Time" → hour marked, turn → press → minute, turn → press → the clock is set ✔. While a field is open the clock does not overwrite it.
* Ign. logic on: "Turn on/off Radio via Ignition logic." Off: "Turn on Radio via ON/OFF button only." The GID only stores and sends it; the radio acts on it.

### Where they are kept

One place of 3 bytes **per key**, EEPROM `324` + 3 × key (0–5), low byte first. The last key number is in clock RAM `9C`.

| Bits | Content |
|---|---|
| 0–7 | contrast, signed |
| 8–11 | language |
| 12–13 | units: 0 Europe, 1 Japan, 2 Great Britain, 3 USA |
| 14 | ignition logic |
| 15–16 | 0 day, 1 night, 2 automatic |
| 17 | place is valid |

Without bit 17 the start values count: contrast 0, ignition logic on, night, language from EEPROM `85` b0-3, units from `86` b0-1 ✔ (units).

**LS `425`** (key memory): b0.4-5 command 1 = store, 2 = load; b0.0-3 key. Key 0 with "store" clears all six places. Keys above 5 are ignored. The command is passed on as MS `452`.

**Sent:** MS `454` with language, units and ignition logic (bits: [09a](09a_platform_gateway.md)); contrast and day/night stay in the GID. Inside: message 9E with bits 0 contrast, 1 language, 2 units, 3 ignition logic, 4 day/night.

Second kind of radio: the menu starts with "Audio" and "System", and the entries above are under System (not tried).

## 4. Keys (task 13)

### Frames

MS `201` (radio) and `208` (climate) have the same layout. The GID treats them alike.

| Byte | Content |
|---|---|
| b0.0-1 | 1 pressed, 0 released |
| b0.2-3 | 0 button, 2 knob (relative), 1 absolute knob (refused) |
| b0.4 | cancelled |
| b1 | key code |
| b2 | button: how long it is held in 100 ms. Knob: clicks, signed |

Events for the owner: **0** pressed (b2 = 0), **1** held (b2 reaches `32` = **5.0 s**, once), **2** released, **3** cancelled. There is no repeat and no other long press in the GID; shorter long presses are the radio's own.

### Who gets a key ✔

| Code | Key | Goes to |
|---|---|---|
| `01` | BC | board computer, always |
| `E0` | Main | **owner of the display** (key group 6 too): board computer and settings then give the page back |
| `FF` | Settings | **owner of the display**. On the main page it opens the settings, inside them it goes one step back. **The board computer ignores it** ✔ (the owner saw the same on the car, photo 9408) |
| `6A` / `6B` | knob turn / press | **owner of the display** (key group 2) |
| `83` / `84` | left steering wheel roller / press | owner of the display (key group 4) |
| `8E`, `8F`, `90` | | owner of the display |
| `16` / `17` | climate knob turn / press | climate unit (group 0) |
| `30`–`3C`, `6C`–`6F`, `91`, `92` | | radio; the GID does nothing |
| `FE`, unknown | | nobody |

"Owner" = the unit that has the popup, else the page (priorities: [10](10_display_hardware.md)). When the owner is in the radio or climate unit the GID does not forward the key; that unit hears `201` itself. The GID moves the cursor and reports the
choice ([07, section 12](07_display_protocol.md)).

### What the keys do in the GID's own screens ✔

| Screen | Turn | Press | `01` | `FF` | Hold `FF` 5 s |
|---|---|---|---|---|---|
| Clock page (nothing to choose) | – | – | board computer | settings | test mode on / off |
| Tab page | tab | open tab | board computer | settings | same |
| Board computer menu | entry | open page | stays | nothing | nothing |
| BC 1, BC 2 reset page | value | reset it | back to the menu | nothing | nothing |
| Settings menu | entry | open, or change the box | board computer | leave | test mode on / off |
| Contrast page | value | back to the menu | board computer | back | same |
| Any popup | | **OK** | | | |
| Test mode on | | | next test page | | off (from the main page) |

### Key groups

Other units can ask for a group with data exchange `90` (ask), `91` (hand over), `92` / `93` (yes / no), `94` / `95` (yes / no to handing over), sent as `46 source target type group 00`. The GID waits **250 ms**, 3 tries.
If a unit leaves the bus its groups go back to the start state.

### Steering wheel ✔

LS `175` → MS `206` (3 bytes, same layout as `201`):

| `175` | Code |
|---|---|
| b5.4-7 = 3 | `84` left press |
| b5.4-7 = 4 / 5 | `81` / `82` left up / down |
| b5.0-3 = 4 / 5 | `91` / `92` right up / down |
| b6.0-4, signed 5 bit | `83` left roller |
| b7.0-4, signed 5 bit | `93` right roller |

* Button: `01 code n` at once and then every **100 ms** with n + 1, at the end `00 code n`. 2.0 s held = 21 frames ✔.
* No `175` for 250 ms: released. After 600 counts (60 s) the button counts as stuck.
* Roller: `08 code ±n`. Only every (EEPROM `81` + 1)th frame is used; this car `02`, so 8 frames gave 3 ✔.

## 5. Clock and wake-up timers with other units

Service messages over the long-message channel, answered inside 200 ms. Partners: radio (`41`) and climate unit (`48`).

| Message | Meaning |
|---|---|
| request `01 02` | GPS time from the radio: year, month, day, hour, minute, second |
| `03 00` | set a wake-up timer (days, hours, minutes) for the partner |
| `03 02` | the timer has run out, partner confirms |
| `03 03` | delete the timer |

One job per partner at a time; a second one is refused with reason 2, a malformed one with reason 1. Clock synchronisation: [09, section 2](09_platform.md).

## 6. Data exchange between units

Pages are opened by data exchange, not by keys: main page → unit `80` "open yourself", answer `81` accepted (0) or refused (1). Time-out 400 ms, 3 tries. Two buffers per target; a buffer that hangs for 5 s is reused.
Displays asked for: MS `2B0` shows the owner; other units ask with `2E1` / `2E7` / `2E8` ([10, section 1](10_display_hardware.md)).

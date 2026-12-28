# Check control: all warnings (8.0.0)

Overview and signs: [08_functions.md](08_functions.md). Unit `0B`, one object at 1036460, work every **500 ms** (89A0C). Pictures: `cc_*.png` in [screens/functions/](../screens/functions/).

## 1. The 46 messages

| # | Signal (LS-CAN) | Texts | Picture | Order | Class | Fitted | Debounce |
|---|---|---|---|---|---|---|---|
| 1 | `115` b0.6 or b0.7 (brake switch marked invalid) | Brakelight switch – check | `F4` 1 | 6 | normal | `A1`.5 | 3 |
| 2 | `145` b1.6; only while `145` b4.6 = 1 | Oil level – Check / power steering | `F4` 3 | 40 | normal | `A3`.4 | 1 |
| 3 | none in this version | ACC – Clean / windscreen | `F4` 5 | 41 | normal | `A3`.5 | 6 |
| 4 | `160` b0.3 or `165` b0.3 | Battery – Check / Remote control | `F4` 6 | 42 | normal | `A3`.6 | – |
| 5 | none in this version | Safeguard – check | `F4` 7 | 43 | normal | `A1`.2 | 8 |
| 6 | `350` b0.7 | Washing water level – check | `F4` 2 | 39 | normal | `A1`.1 | 1 |
| 7 | `350` b1.4 | Brake Pad – check | `F4` 8 | 44 | normal | `A3`.3 | 8 |
| 8 | `350` b1.3 | Coolant level – check | `F4` 4 | 5 | high | `A4`.2 | 1 |
| 9 | `340` b0.5 | Fog lamp – check left | `F3` 17 | 32 | normal | `A2`.3 | 4 |
| 10 | `340` b0.4 | Fog lamp – check right | `F3` 16 | 33 | normal | `A2`.3 | 4 |
| 11 | `340` b0.7 | Turn Indicator – check front leftturn | `F1` 2 | 7 | normal | `A2`.2 | 4 |
| 12 | `340` b0.6 | Turn Indicator – check front rightturn | `F1` 1 | 8 | normal | `A2`.2 | 4 |
| 13 | `340` b0.3 | High beam – check left | `F3` 15 | 30 | normal | `A2`.0 | 4 |
| 14 | `340` b0.2 | High beam – check right | `F3` 14 | 31 | normal | `A2`.0 | 4 |
| 15 | `340` b0.1 | Low beam – check left | `F3` 5 | 20 | normal | `A1`.7 | 4 |
| 16 | `340` b0.0 | Low beam – check right | `F3` 4 | 21 | normal | `A1`.7 | 4 |
| 17 | `340` b1.7 | Parking light – check left | `F3` 7 | 22 | normal | `A2`.1 | 4 |
| 18 | `340` b1.6 | Parking light – check right | `F3` 6 | 23 | normal | `A2`.1 | 4 |
| 19 | `360` b0.7 | Brakelight – check left | `F2` 2 | 13 | normal | `A1`.3 | 2 |
| 20 | `360` b0.6 | Brakelight – check right | `F2` 1 | 14 | normal | `A1`.3 | 2 |
| 21 | `360` b1.6 | Trailer – Check / brakelight | `F2` 4 | 16 | normal | `A2`.7 | 5 |
| 22 | `360` b0.3 | Reversing lamp – check left | `F3` 12 | 27 | normal | `A2`.5 | 4 |
| 23 | `360` b0.2 | Reversing lamp – check right | `F3` 11 | 28 | normal | `A2`.5 | 4 |
| 24 | `360` b1.4 | Trailer – Check / reversing lamp | `F3` 13 | 29 | normal | `A3`.1 | 5 |
| 25 | `360` b0.5 | Turn Indicator – check rear leftturn | `F1` 4 | 9 | normal | `A2`.2 | 4 |
| 26 | `360` b0.4 | Turn Indicator – check rear rightturn | `F1` 3 | 10 | normal | `A2`.2 | 4 |
| 27 | `360` b1.2 | Trailer – Check leftturn / signal lamp | `F1` 6 | 11 | normal | `A2`.6 | 5 |
| 28 | `360` b1.1 | Trailer – Check rightturn / signal lamp | `F1` 5 | 12 | normal | `A2`.6 | 5 |
| 29 | `360` b2.7 | Fog lamp – check right | `F3` 8 | 25 | normal | `A2`.4 | 4 |
| 30 | `360` b1.0 | Fog lamp – check left | `F3` 9 | 24 | normal | `A2`.4 | 4 |
| 31 | `360` b1.5 | Trailer – Check rear / fog lamp | `F3` 10 | 26 | normal | `A3`.2 | 5 |
| 32 | `360` b0.1 | Rear lamp – check left | `F3` 2 | 17 | normal | `A1`.6 | 4 |
| 33 | `360` b0.0 | Rear lamp – check right | `F3` 1 | 18 | normal | `A1`.6 | 4 |
| 34 | `360` b1.3 | Trailer – Check / rear lamp | `F3` 3 | 19 | normal | `A3`.0 | 5 |
| 35 | `360` b1.7 | 3rd brake light – check | `F2` 3 | 15 | normal | `A1`.4 | 2 |
| 36 | `530` wheel front left = 3 | Tyre pressure – check front / left / (value in bar) | `F6` 2 | 34 | normal | `A3`.7 | 7 |
| 37 | `530` wheel front right = 3 | Tyre pressure – check front / right / (value in bar) | `F6` 1 | 35 | normal | `A3`.7 | 7 |
| 38 | `530` wheel rear left = 3 | Tyre pressure – check rear / left / (value in bar) | `F6` 4 | 36 | normal | `A3`.7 | 7 |
| 39 | `530` wheel rear right = 3 | Tyre pressure – check rear / right / (value in bar) | `F6` 3 | 37 | normal | `A3`.7 | 7 |
| 40 | `530` b7.0-3 = 5, 6 or A | Tyre pressure – check | – | 38 | normal | `A4`.6 | 7 |
| 41 | `530` wheel front left = 2 | Attention! – Front left tyre / pressure loss / (value in bar) | `F0` 2 | 1 | high | `A4`.0 | 7 |
| 42 | `530` wheel front right = 2 | Attention! – Front right tyre / pressure loss / (value in bar) | `F0` 1 | 2 | high | `A4`.0 | 7 |
| 43 | `530` wheel rear left = 2 | Attention! – Rear left tyre / pressure loss / (value in bar) | `F0` 4 | 3 | high | `A4`.0 | 7 |
| 44 | `530` wheel rear right = 2 | Attention! – Rear right tyre / pressure loss / (value in bar) | `F0` 3 | 4 | high | `A4`.0 | 7 |
| 45 | `530` b6.5-6 = 2 | Pressure difference – Check front / tyre pressure / (value in bar) | `F6` 5 | 45 | normal | `A4`.1 | 7 |
| 46 | `530` b6.3-4 = 2 | Pressure difference – Check rear / tyre pressure / (value in bar) | `F6` 6 | 46 | normal | `A4`.1 | 7 |

* **Order:** the smallest number is shown first inside its class. **Class** high = display priority `0xBE` (190), normal = `0x46` (70).
* **Picture:** two-byte code of the picture item (group, number).
* **Fitted:** EEPROM byte and bit. `A1`.0 switches the whole check control. This car: `A1`–`A5` = `FB 3F 50 04 00`: all lamps of the car itself, brake light switch, power steering oil, washer water, remote battery and coolant level.
  Off: trailer, brake pads, tyres, ACC and Safeguard.
* All 44 messages with a signal were shown in the emulator with exactly these texts and pictures ✔ (with all enable bits set).
* A signal counts only when its status is good (in time, sender awake, not marked invalid).

Details:

* **Brake light switch (1):** not looked at in the first **3 s** after ignition on.
* **Remote battery (4):** each key frame sets or clears its own bit (`160`, `165`). The state is kept in clock RAM `9B`, so the message comes back at the next ignition on until a key reports a good battery.
* **Tyres (36–46):** only when `530` b7.5 = 1 (system present). Wheel state = 3 bits each: b0.4-6 front left, b0.0-2 front right, b1.4-6 rear left, b1.0-2 rear right; 2 = pressure loss, 3 = check. An invalid bit beside it (b0.7, b0.3, b1.7, b1.3) stops the message.
  The popup shows the pressure of the wheel (messages 45, 46: both wheels of the axle) if EEPROM `97`.3 is set, else `-.-` ✔.
  With units Great Britain or USA the same popup says "(value in psi)" and shows psi ✔.

## 2. From signal to warning (84C12)

| Step | Rule |
|---|---|
| Debounce | EEPROM `06`–`0D` hold the time of class 1–8 in 2.5 s. "–" in the table = no debounce. This car: all 0, so the first 500 ms step is enough ✔ |
| Signal gone while waiting | messages 2, 6 and 8 start again from 0; the others count back down |
| Latched | the warning is on |
| Off | when the signal is gone, but **at the earliest 60 s after it was latched** ✔ |
| Ignition off | everything is cleared. No warnings with ignition off |

## 3. From warning to popup (8AA16, 8AC92, 8AE88)

State of each message:

| State | Event | Next |
|---|---|---|
| 0 idle | latched | 1 |
| 1 waiting | gets the popup | 2 |
| 2 was shown | **OK** (knob pressed) | 3 |
| 1, 2 | not latched any more | 0 |
| 3 acknowledged | signal gone | 0, may come again |
| 3 acknowledged | ignition off | 0, but **stays silent**, see below |

Which message is shown:

1. class high before class normal;
2. messages that wait (1) before messages already shown (2);
3. smallest order number.

Time:

* The first popup stays at least **10 s**, each following one **5 s**, as long as another message waits ✔.
* When all have been shown, the first in order stays until OK or until it is over ✔.
* Example ✔: brake light left (order 13) and low beam left and right (orders 20, 21) at the same time: message 19 for 10 s, 15 for 5 s, 16 for 5 s, then 19 stays. Coolant level (class high) comes 15 s later: it replaces it within 0.5 s.
* OK removes only the message on the screen; the next one follows at once ✔.
* **After OK the same fault stays silent**, also after ignition off and on, as long as the fault is there ✔ (watched for 75 s after ignition on). It may come again when
  a) the fault is gone (looked at from 60 s after ignition on), or b) the display itself was switched off in between (power state 4, [09](09_platform.md)): that clears all "acknowledged" marks (8A196).
* It is **not repeated** while driving. The firmware has a repeat after 900 s, but nothing switches it on.
* If another unit takes the popup away, the message goes back to "waiting".
* Speed and engine state play no role. Only ignition on (`170` b0.1-2 ≥ 2) counts.

Layouts: title in the large font, text of up to three lines, picture on the right, `OK` at the bottom ✔. Template 5 for text, the tyre popups add one or two numbers beside the car, message 40 has no picture (template 3).

Tone: see the tone item in [07](07_display_protocol.md); check control asks for one when a popup opens.

## 4. Memory for the workshop

EEPROM `DB`–`E1`: bit n−1 = message n was active. A message is healed after **20 ignition cycles** without it; the counters are in `304`–`323` (six counters of 5 bits in each 32 bits).
Diagnosis can read signals, latched, acknowledged, stored and debounce times (also on test page CC) and can force a message on (89E64).

## 5. Other warnings that use the same popup place

| Warning | Condition | Priority | Page |
|---|---|---|---|
| Tyre loss, coolant level | table above | `BE` | |
| Slippery road | shown temperature ≤ 3.0 °C | `96` | [08a, section 4](08a_board_computer.md) |
| Range / Please refuel! | range limits | `91` | [08a, section 5](08a_board_computer.md) |
| Other check control | table above | `46` | |
| Display SAFE / Program Display | service state of the display itself | `FE` | [08c](08c_main_settings_keys.md) |

There is **no service interval, speed limit or oil level** warning in this area; engine lamps are the instrument cluster's job.

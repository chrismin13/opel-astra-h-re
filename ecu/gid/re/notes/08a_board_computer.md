# Board computer, outside temperature, range, timer, test pages (8.0.0)

Overview and signs: [08_functions.md](08_functions.md). Unit 4, one object at 102A2EC, task message handler 73312.

## 1. Inputs

| Signal | Frame (LS-CAN) | Bits | Scale | Valid when |
|---|---|---|---|---|
| Distance counter | `110` | b1:b2 | 1/64 m, 16 bit, runs over | b0.1 = 0. b0.3 = counter was reset: take the new value without counting |
| Fuel counter | `130` | b1:b2 | 1/32768 l, runs over | b0.0 = counter was reset |
| Fuel cut-off | `130` | b0.1 | 1 = no injection | |
| Particle filter burning | `130` | b0.7 | diesel | |
| Speed | `108` | b4:b5 | /128 km/h | b0.3 = 0 and b0.0 = 1 |
| Engine speed, state | `108` | b1:b2, b0.4-5 | | b0.0 = 1 |
| Coolant | `145` | b3 | −40 °C | b2.0 = 0 |
| Power mode | `170` | b0.1-2 | 2, 3 = ignition on | |
| Tank sensor | `375` | b1 | raw, 8-point curve | b0.0 = 0 |
| Outside temperature | `350` | b1.0-1 : b2 | (raw − 320) / 8 °C | b1.2 = 0 |
| Tyre pressures | `530` | b2 FL, b3 FR, b4 RL, b5 RR | × 4 kPa | b7.5 = 1 |

A counter step is `new − old` in 16 bit. The first value after a reset or a gap only sets `old`.

## 2. Values

All in one step of 500 ms. "1" and "2" are the two trip memories, identical apart from their enable bit and storage.

| Value | Formula | Resolution, limit | Fitted (EEPROM) | Kept in |
|---|---|---|---|---|
| Distance 1, 2 | sum of counter steps × 100 / 64 cm | 0.1 km; after 9999.9 → 0 | `0x14` b4, `0x15` b0 | clock RAM `13`/`19` (rest), `15`/`1B` |
| Average speed 1, 2 | m × 36 / (0.1 s). Time runs with ignition on | 1 km/h, max 512 | `0x14` b5, `0x15` b3 | clock RAM `03`+`07`, `0B`+`0F` |
| Fuel used 1, 2 | sum of fuel steps, kept in 10 µl | 0.1 l | `0x14` b1, `0x15` b2 | clock RAM `1F`+`27`, `23`+`28` |
| Average consumption 1, 2 | fuel [0.1 ml] × 100 / distance [m] | 0.1; see units | `0x14` b3, `0x15` b1 | **EEPROM** `16`+`18`, `1A`+`1C`: km and fuel in 50 ml, written at ignition off |
| Instantaneous consumption | section 3 | 0.1 | `0x14` b2 | – |
| Range | section 5 | 1 km | `0x14` b7 | clock RAM `3B`, `3D`–`52` |
| Outside temperature | section 4 | 0.5 °C | always | clock RAM `61`–`67` |

`0x14` b0 = board computer fitted at all, b6 = fuel counter of a park heater. This car: `0x14` = `BF`, `0x15` = `7F` (everything except the park heater).

When nothing is shown:

* Average speed: blank for **2950 ms** after a reset ("---" ✔).
* Average consumption: "---" until **more than 100 m** are done and the car goes faster than 13 km/h ✔.
* When the time or distance counters of an average run full, both are halved, so the average continues.

**Units** (setting, [08c](08c_main_settings_keys.md)) ✔:

| | Europe SI | Japan | Great Britain | USA |
|---|---|---|---|---|
| Distance, speed | km, km/h | km, km/h | miles, miles/h (÷ 1.609) | same |
| Fuel | l | l | gal (× 0.22) | gal (× 0.26) |
| Consumption | l/100 km | km/l | miles/gal (UK) | miles/gal (US) |
| Average, limits | up to 39.8 | 2.5–99.9 | 7.1–99.9 | 5.9–99.9 |
| Standing | l/h | l/h | gal/h | gal/h |

At a real 7.5 l/100 km the four read 7.6, 13.2, 37.4 and 31.1 ✔.

### States of a value (CBcFunction)

| State | Meaning | Goes to |
|---|---|---|
| 0 | not started | 2 |
| 1 | switched off | |
| 2 | counting and showing | 3 when an input is lost |
| 3 | frozen, last value stays | 2 when the input is back; 4 after **7500 ms** |
| 4 | error, not calculating | 5 when the input is back |
| 5 | error shown, already calculating | 2 after **3500 ms** |
| 6 | reset | 2 |
| 7 | EEPROM cannot be read | 2 |
| 8 | not programmed (EEPROM bit missing) | 2 |
| 9 | range only: not started yet | 2 |

What the page shows: 0 the value · 1 `--.-` (states 7, 8, no data) · 2 **`F`** (states 4, 5, but only later than 7.5 s after ignition on) · 3 nothing.

### Reset ✔

Press the knob on BC 1 or BC 2: page "Reset BC 1" with the cursor on **All values**, then distance, average speed, fuel used, average consumption. Press again: that value starts from 0. Each value is reset alone; "All values" does the four.
Ignition off or refuelling does not reset anything.

## 3. Instantaneous consumption (75C24)

Ring of the last 4 fuel steps and 4 distance steps of 500 ms.

* **Standing:** l/h = `(sum/4 × 72 / 10 + 5) / 10` (sum in 0.1 ml, result in 0.1 l/h).
* **Driving:** l/100 km = `(sum × 10000 / distance + 5) / 10`.
* Changes to "driving" from **13.001 km/h**, back below **10 km/h** (7638A). The unit text changes with it.
* Limits: 39.8 l/100 km; 999.9 for the others.
* Fuel cut-off (`130` b0.1): 0.0 for l/100 km and l/h, 999.9 for km/l and miles/gal.

## 4. Outside temperature (76A9E, every 1000 ms)

First-order filter: `shown += (sensor − shown) × (1 − exp(−step / T))`. Kept with 1/512 °C.

| Situation | T | EEPROM (this car) |
|---|---|---|
| falling | 8 s | fixed |
| rising, below 10 km/h (or below 13 km/h until it was reached) | 3584 s, practically held | `0E` = `CE` |
| rising, the first 60 s after that | held | `11` = `3C` |
| rising, 13–60 km/h | 288 s | `0F` = `89` |
| rising, from 60 km/h, **or engine cold** | 60 s | `10` = `3C` |

* T byte: bits 0–5 × 1, 4, 32 or 256 s, chosen by bits 6–7.
* Engine warm from 73 °C coolant, cold again below 71 °C. Only a warm engine slows the rise.
* The shown value is 0.5 °C lower (EEPROM `12`, steps of 0.5 °C), rounded to 0.5 °C, limits −40 to 70.
* Sensor marked invalid: last value for 7.5 s, then **`F`** ✔. No frame at all: `--.-`, after 30 s `F` ✔.
* Start: with a running clock and a correct checksum the stored temperature is used and filtered on; otherwise the first sensor value is taken directly.
* Parked: the GID wakes itself every 15 minutes and does one step with a longer time (at most EEPROM `13` times, `FF` = no limit).
* Result goes to MS `682` (sensor) and `683` (filtered).

**Ice warning** (77BDE) needs EEPROM `0x15` b5:

| State | Event | Next |
|---|---|---|
| armed | shown ≤ 3.0 °C | warning on, message 0xFD, popup |
| on | OK pressed | off, not armed |
| on | ≤ −5.0 °C | off, not armed |
| on | ≥ 5.0 °C or ignition off | off, armed |
| not armed | ≥ 5.0 °C or ignition off | armed |

Popup "Slippery road" with the temperature and the snow sign, priority `0x96`, tone every 2000 ms while it is open ✔ (8 → 1 °C: popup after 9 s).

## 5. Range (80C46 …)

Two filtered quantities. **Range = tank content / consumption.**

```
tank now  = 8-point line: sensor EEPROM 1E-25 -> half litres EEPROM 26-2D (this car: 54 62 72 81 8F 9F AD B4 -> 52 42 32 22 13 6 2 0 l)
TC-Time   += (tank now - TC-Time) x (1 - exp(-1 / T1))      every 500 ms, T1 = EEPROM 2E (120 steps = 60 s), at most EEPROM 30 x 0.5 l (3 l) per step
TC-Dist   += (TC-Time - TC-Dist)  x (1 - exp(-125 m / D1))  every 125 m,  D1 = EEPROM 2F (8 km)
RC-Time   += (used now - RC-Time) x (1 - exp(-1 / T2))      every 500 ms, T2 = EEPROM 34 (240 steps = 120 s), used now limited to 0.005-0.398 l/km
RC-Dist   += (RC-Time - RC-Dist)  x (1 - exp(-125 m / D2))  every 125 m
range     = TC-Dist / RC-Dist, whole km with hysteresis, at most 1500
```

While the car stands the burnt fuel is simply taken off both tank contents.

**D2** depends on the tank: 1 = EEPROM `38` (55 km) with more than `37` × 0.5 l + 5 l (30 l); 2 = `3A` (30 km) below `37` × 0.5 l (25 l); 3 = `3B` (10 km) below `39` × 0.5 l (15 l). When it leaves 1, RC-Dist is stored as the typical
consumption (EEPROM `35` in ml/km, at least 5; this car `54` = 84 ml/km = 8.4 l/100 km) and used after a power loss.

**Cold start:** after standing with more than `39` × 0.5 l the first `36` × 125 m (500 m) do not count for the consumption ("CSD" on the test page).

**Refill check (RFC):** TC-Dist below `32` × 0.5 l (7 l) → on. While it is on, only the burnt fuel is taken off; the sensor is not believed. TC-Time above `33` × 0.5 l (11 l) → off, averages start again, a warning is cleared when the
range is above the second limit.

**Refuelling with the ignition off** (runs once after ignition on):

| State | Does | Next |
|---|---|---|
| 0 | not started | 1 at ignition on |
| 1 | waits 1 s | 2 |
| 2 | mean of `3C` (4) samples; difference to the stored content below `31` × 0.5 l (10 l) → keep the stored one | 5, else 3 |
| 3 | takes the mean of `3D` (8) samples as new content | 5 |
| 4 | three bad samples: keeps the old content | |
| 5 | done | |

**Low fuel:**

| | First warning | Second warning |
|---|---|---|
| On at | ≤ EEPROM `D2` km | ≤ EEPROM `D3` km |
| Off at | +2 km, or ignition off | ignition off, or refuelled |
| Fitted | `0x15` b6 | `0x15` b6 |
| Popup ✔ | "Range", the kilometres, petrol pump | "Please refuel!", petrol pump, no number |
| Range on the page | the number | **`---`** ✔ |

Both limits are 30 km on this car. The second is looked at first, so the first never appears ✔. Popup layout 2, priority `0x91`. OK closes it. The first one comes back only after the range rose 2 km above its limit or after ignition off; the second only after ignition off or refuelling.
With a navigation unit present the popup gets two more lines, "Petrol station" and "To destination …" (inferred).

`---` also shows while the range has not started (state 9). The GID publishes the range on MS `4EE`.

LPG: the tank sensor and the fuel counter are the petrol ones, so the value hardly moves on gas.

Clock RAM: `3B` b0 refill check, `3D` recognition state, `3E` TC-Time, `42` TC-Dist, `46` RC-Time, `4A` RC-Dist, `4E` range, `52` typical consumption.

## 6. Pages ✔

`BC` key (`01`): menu with **BC 1, BC 2, Timer, Tyres**. An entry exists when its EEPROM bit is set (BC 1 always, BC 2 `0x14` b0, Timer `0x15` b4, Tyres `0x97` b3). `0x85` b7 picks the other pair of names for BC 1 / BC 2.
Turning the knob moves through the menu and the right side changes at once; pressing opens the page. The GID remembers the last page.

| Page | Template | Content |
|---|---|---|
| BC 1, BC 2 | `30` | distance, average speed, fuel used, average consumption |
| Timer | `31` | days (hidden at 0), hh:mm:ss, Start/Stop, Reset, Options |
| Timer options | `16` | three choices |
| Tyres | `32` | four pressures around the car: bar with 0.1 = (kPa + 5) / 10, or psi = kPa × 0.14503 |

On the **main page** (without a radio, or on the board computer tab): range, average consumption (`Ø-Consumption`) and instantaneous consumption ✔.

## 7. Timer

Three timers run together; the option only chooses which is shown (value 0, 1, 2 from top to bottom). Step 1 s.

| Option | Counts |
|---|---|
| 0 Driving Time excl. Stops | only above 0 km/h |
| 1 Driving Time incl. Stops | while the display is on |
| 2 Travel Time | always; the time the GID slept is added from the clock |

Start/Stop and Reset act on all three. After 999 d 23:59:59 it starts at 0. A running timer continues after ignition off. Clock RAM: `29`, `2D`, `31` seconds, `35` time stamp, `39` running, `3A` option (0–2). After a power loss the times are 0 and the
option value is 1 (incl. stops).

## 8. Test mode ✔

**In:** on the main page hold the settings key for 5 s (the press opens the settings, the holding switches the test mode). **Out:** the same again from the main page; on the board computer pages the key does nothing.
Then every press of `BC` shows the next page:

| # | Page | Content |
|---|---|---|
| 0 | normal board computer | |
| 1 | Heater | HW index and date, SW label, code and version (EEPROM 0–4), `LCD-Temp`, `SCL-LS` / `SCL-MS` bus settings (`8E`–`93`), `Heat-St` COOL, FIRST, TIME, HEAT |
| 2 | Dimming | `Mode` NONE, TEMP, PWM, PWM+I; `U-Term30` battery; `Input` bus dimming %; `Chart` after the curve; `LEDs` output; `LED/LCD-Temp` |
| 3 | Clock | GPS and RDS time, whether set, corrections; `Local-Offset`, `RDS-Max-Diff`, `PI-Radio`, `PI-Prog` |
| 4 | OA Temp | `Dist-RC` m/s, speed, coolant, sensor and displayed temperature, `Ice-Enable`, `Ice-Active`, `Ice-Ack` |
| 5 | BC | `Inj-RC` ml/s, range **without** the `---`, `TC-Inst/-Time/-Dist` litres, `RC-…` l/100 km, `FCO` cut-off, `RFC` refill check, `CSD` cold start distance |
| 6 | CC | 7 bytes each: `Bus` signals, `Warn` latched, `Ack` acknowledged, `Store` stored; `1`–`8` debounce times |

The page is rewritten line by line all the time, so a photo can catch it half empty.

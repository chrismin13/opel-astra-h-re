# Platform: power, clock, task system (8.0.0)

What runs below the screens. Area: 008000-02C800, 034000-03C000, 06A000-06E800, 0A4C00-0AC000 (1,385 functions, all named in
[`symbols/800_platform.tsv`](../symbols/800_platform.tsv)). This area shows no screens of its own.

| Note | Content |
|---|---|
| this one | power manager, clock, tasks, reset |
| [09a_platform_gateway.md](09a_platform_gateway.md) | **every frame the GID sends, bit by bit**, both bus managers, long messages |
| [09b_platform_eeprom_diag.md](09b_platform_eeprom_diag.md) | EEPROM and clock RAM maps, diagnostics, fault codes |

✔ = tried in the emulator, 🚗 = seen in the car's recordings, the rest was read from the code.

## 1. Power manager (task 16, 0A5E66)

### 1.1 Inputs

| Name | What |
|---|---|
| **app** | application mode (1.3); 0 = nobody needs the GID |
| **P** | LS `170` b0.1-2: 0 off, 1 accessory, 2 run, 3 crank; 0 when `170` is missing for 3.5 s |
| **HMI** | at least one MS unit has a display session (`69x` b4.1 = 1). A session ends when the unit leaves the ring, or after about 10 s without its frame |
| **ready** | the start and end picture is finished, everything is saved |
| **low** | voltage outside 9.0-18.0 V (1.4) |
| **forced** | voltage above 26.5 V for 60 s |

### 1.2 States (byte 10418BC)

| State | Meaning | Condition | Next | Action |
|---|---|---|---|---|
| 0 off | | app ≠ 0, not forced | 2 | |
| 1 shutdown | saves and waits | app ≠ 0, not forced | 3 | |
| | | both buses asleep, LS pause of 1 s over, ready | power off | section 1.5 |
| 2 no need | start value | app ≠ 0 | 3 | join the MS ring |
| | | app = 0 and both buses asleep, or forced | 1 | save (1.5); after 4 s it goes on even if something did not answer |
| 3 bus on, screen off | | (P ≥ 2 or HMI), not low, not forced | 4 | display control on; `696` b4.0 and b4.7 = 1; VN3 and VN7 on; start picture |
| | | app = 0 or forced | 2 | leave the MS ring |
| 4 start or end picture | | (P ≥ 2 or HMI), picture finished, not low | 5 | |
| | | P < 2 and no HMI, picture finished; or low; or forced | 3 | display off, `696` bits off, VN3 and VN7 off |
| 5 on | | P < 2 and no HMI; or low; or forced | 4 | end picture |

✔ measured from power-on with ignition on: state 3 at 0.2 s, state 4 at 0.22 s, state 5 at 4.24 s.
✔ Ignition off with a radio session: the screen **stays on**; it goes off 0.8 s after the radio's frames stop.
Every change is told to all tasks with message `3B`.

### 1.3 Application mode: why the GID is awake

| Mode | Reason | MS nodes and LS networks it wakes |
|---|---|---|
| 0 | none | none |
| 1 | an LS network runs, or a display session | EEPROM `098`-`09A` |
| 2 | another MS unit asks for the GID | `09B`-`09D` |
| 3 | diagnosis (device control `7D`); overrides all others | given in the request |
| 4 | a wake-up timer has run out | `09E`-`0A0` |
| 5 | voltage came back after a dip, for 2.1 s | all, none |

The nodes are masked with the car's node list `092`-`093`. This car: mode 1 wakes nodes 1 and 8 (radio, climate).

**Wake reasons**: LS-CAN activity, MS-CAN activity, the alarm of the clock chip, reset of the processor. If the clock alarm was the reason and nothing else is active, the timers are checked and the GID sleeps again.

**Transport mode** (`170` b0.3 = 1): MS-CAN stays deaf, app is always 0. The bit is kept in clock RAM `9A` and ends when `170` b0.3 = 0 arrives.

### 1.4 Voltage

ADC channel 5, volts = ADC × 0.034 (512 → 17.4 V ✔).

| Voltage | What | Checked every |
|---|---|---|
| below 11.0 V | interrupt: EEPROM and clock RAM writing blocked for 95 ms | |
| | then a check after 200 ms; below 9.0 V: screen off | 50 ms |
| from 9.5 V | screen on again. After 7 or more low checks: app mode 5 for 2.1 s | 100 ms until 11.5 V |
| up to 16.5 V | normal | 2 s |
| 16.6-17.5 V | nothing, log only | 300 ms |
| 17.6-17.9 V | nothing | 100 ms |
| from 18.0 V | screen off, display control stopped, EEPROM saved ✔ | 50 ms |
| below 16.6 V after that | screen on again ✔ (in the emulator within 0.05 s) | |
| above 26.5 V for 60 s | everything off, supply off ✔ | |

The emulator does not raise the low-voltage interrupt, so the lower half of the table is read from the code only.
There is no temperature limit in the power manager. Heat only dims the light ([10_display_hardware.md](10_display_hardware.md)).

### 1.5 Shutdown

1. Message `A1`: dirty EEPROM pages and the fault memory are written. Message `8E` when done.
2. Message `D6`: the clock stores the time base and sets the next alarm. Message `8F` when done.
3. Transport mode bit → clock RAM `9A`.
4. Both buses asleep and the transceivers off.
5. Reset reason (`01` normal, `80` forced) and all 233 bytes → clock chip, then the good mark.
6. LCD off command, supply pin off (P bit 4 of FFFFF40E), endless loop.

With the whole car silent this takes about 20 s ✔ (table in 09a, section 4).

## 2. Clock (task 6, 034BA8)

### 2.1 Keeping time

* The clock chip counts while the GID sleeps. It has only two year bits, so the year is kept beside it.
* The GID runs its own clock in milliseconds and sends it every second.
* **No jumps:** the seconds that are sent never skip. When the clock is off, the sender runs with 1050 or 950 ms per second until it fits.
* After a power loss: clock RAM 0, date = build date from the EEPROM (`116`), time 00:00.

### 2.2 Settings (EEPROM)

| Address | Meaning |
|---|---|
| `08A` b4 | automatic (the driver's switch) |
| `08A` b5, b6 | RDS allowed, GPS allowed |
| `08A` b0-3 | largest accepted RDS difference in minutes |
| `08B` | minutes to wait for GPS before RDS is used |
| `08C`-`08D` | allowed countries |
| `088`, `087` | offset to UTC, hours and minutes, used for GPS |

**GPS sync is on** when b6 is set. **RDS sync is on** only when b4, b5 and b6 are all set. This car: `08A` = `63`: RDS and GPS allowed, but the driver's switch is off. So GPS sync is on and RDS sync is off.
That is why the GID asks the radio for GPS time every 800 ms all the time 🚗; no recording holds an answer from the radio, so in practice the clock is set by hand.

### 2.3 State machine

| State | Event | Condition | Action | Next |
|---|---|---|---|---|
| any | driver sets time, date or both | | set; source 1 (3 for both). If GPS time was once received and the difference is ≤ 24 h, the difference becomes the new offset | 2 |
| any | offset changed by diagnosis | | clock moves by the change | 3 if display on and GPS sync, else 1 |
| 1 not synchronised | display on | GPS sync | ask for GPS time | 3 |
| 2 synchronised | display off | | | 1 |
| | RDS or GPS time | | ignored ✔ | 2 |
| 3 waiting for GPS | GPS time | plausible | clock = GPS + offset ✔ | 2 if RDS sync is off, else stays 3 |
| | RDS time | RDS sync, valid, and `08B` minutes are over or GPS time was already received | clock = RDS local time ✔; asks for GPS again; 5-min timer | 4 |
| | display off | | | 1 |
| 4 using RDS | GPS time | | learns the offset = RDS − GPS (below 15 min → 0, 15-43 → ±30 min, else ±1 h steps); clock = GPS + offset ✔ | 2 |
| | 5 minutes | | asks for GPS again | 4 |
| | display off | | | 1 |

So the clock is synchronised **once per display-on period**.
✔ Tried with `08B` = 0 (RDS used at once, offset +2 h learned and visible in DID `44`) and `08B` = 2 (RDS ignored for 2 minutes, GPS used without offset).

**GPS request** (766, 09a section 6): 300 ms time-out, again after 500 ms, without end while the state is 3 or 4 🚗.

### 2.4 RDS time, MS `458` ✔

| Bits | |
|---|---|
| b0:b1 | station code (PI); its highest digit is the country |
| b3.0-1, b4:b5.1-7 | Modified Julian Day, 17 bits |
| b5.0, b6.4-7 | hour (UTC) |
| b6.0-3, b7.6-7 | minute |
| b7.5, b7.0-4 | sign and offset in half hours |

🚗 `12 02 41 21 DF 83 15 84` = 3 Dec 2026, 17:22 UTC + 2 h.
Plausible: year from the build year to 2100, and at most 1 day away from GPS. Valid: plausible, and (country allowed, or first RDS time after a power loss, or difference within the limit).

**Time zone and summer time:** there is no rule for summer time. It comes only through the RDS offset. With GPS alone the driver must correct it; the GID then learns the new offset.

### 2.5 Engine-off time and wake-up timers

* When `108` b0.4-5 goes from 1 to 0 the time is stored in clock RAM. Every 10 s the difference is worked out in 4-minute steps and sent in `180` b7 and `440` b3.
* 9 timers. Unit `46` (the GID itself) uses them for the outside temperature. The radio and the climate unit (park heater) set theirs through `761` / `768`.
* A timer that runs out while the GID sleeps wakes it: app mode 4, waits up to 10 s for the nodes of `09E`, then reports it with `766`.

## 3. Task system

Own small real-time kernel. 1 ms tick. Higher number = higher priority. Tasks wait for messages, flags, semaphores or alarms.

| No. | Entry | What |
|---|---|---|
| 0 | 00964C | idle; feeds the "alive" time of the watchdog |
| 1 | 0A4A92 | slow housekeeping, 10 s |
| 2 | 06CB58 | factory test |
| 3 | 0A0D0E | information services (`761` / `766` / `768`) |
| 4 | 06A70C | EEPROM |
| 5 | 0518BC | display manager |
| 6 | 033142 | clock |
| 7 | 02358C | ADC, 8 ms |
| 8 | 087A7E | check control |
| 9 | 092C9E | main page |
| 10 | 099F26 | settings |
| 11 | 073964 | board computer |
| 12 | 0435D2 | light, contrast, heater |
| 13 | 0A1A1A | keys |
| 14 | 03C7CA | drawing |
| 15 | 06E566 | display content from other units |
| 16 | 0A6FAA | power manager |
| 17 | 09F590 | gateway |
| 18 | 0A736A | clock chip |
| 19 | 009A4C | CAN: every 5 ms; both bus managers, ISO-TP, both diagnostic servers every 10 ms |

**Messages:** number + up to 20 bytes, 100 buffers. A task subscribes to a number; every subscriber gets a copy. Some receivers are called at once in the sender's task. Up to 10 alarms per task.

### Watchdog and reset

* The watchdog is fed by the scheduler, but only if the idle task has run within the last 20 s. A task that never waits therefore leads to a reset.
* After 49 days without a reset the GID restarts by itself (from idle).
* A task that overruns its stack mark (`12345678`) is reported.

| Reason | Meaning |
|---|---|
| `01` | normal sleep |
| `02` | watchdog |
| `04` | low voltage |
| `08` | idle task starved for 20 s |
| `10`, `20` | processor exceptions |
| `40` | unexpected interrupt |
| `80` | forced off (above 26.5 V) |

A crash stores counters, date, time, task and stack (63 bytes) in RAM. The next start copies it to EEPROM `362` (DID `01`).

### Start

1. Clock RAM `02` = `AA` with good mark → loader (180000).
2. Both RAM copies (EEPROM, clock RAM) with right sums → warm start: they are kept.
3. Else: wait shortly for "Jump Flash" on the service line, then read the chips.
4. Start all tasks. Power state 2.

## 4. Corrections to older notes

* `gid_symbols.tsv`: 00E6C4 is the LS network manager, not ISO-TP.
* [02_eeprom.md](02_eeprom.md): `084` is the "programmed" mark, language is `085`.
* `GID_CAN_INTERFACE.md`: `180` b1 is not constant (09a 2.12).
* `108` b0.0 does not mean "engine runs" (09a 2.1).

## 5. Open

| Question | How to settle |
|---|---|
| Low-voltage behaviour | let the emulator raise the P5.2 interrupt, or read `7E` and `17` during a crank |
| First `626` after wake-up | 09a, section 9 |

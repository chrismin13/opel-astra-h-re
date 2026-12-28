# The gateway and the two networks (8.0.0)

Everything the GID puts on MS-CAN and LS-CAN by itself, byte by byte, and how it keeps both buses awake. Written so that an ESP32 can send the same frames.
Overview, power, clock and task system: [09_platform.md](09_platform.md). EEPROM and diagnostics: [09b_platform_eeprom_diag.md](09b_platform_eeprom_diag.md).

* ✔ = proven in the emulator. The gateway in section 2 exists as a small Python model, `Gateway` in
  [`tools/gid_emu/scenes/platform.py`](../../../../tools/gid_emu/scenes/platform.py). It was compared with the real firmware on random LS-CAN values and gaps:
  72 rounds, about 17,000 frames, **no difference**. Run it again with `PYTHONPATH=. python3 -m tools.gid_emu.scenes.platform`.
* 🚗 = also seen in recordings of the car. * The rest was read from the code.
* `b2.4` = byte 2, bit 4 (bit 0 is the lowest). `b2.0-3` = four bits. `b2:b3` = 16 bits, high byte first. Bytes count from 0.
* "Valid" bits are 1 when the value can be used.

## 1. All frames the GID sends

### MS-CAN (95 kbit/s)

Byte 0 of every gateway frame is `46` (the GID's address: node 6). Gateway frames run only while the GID is part of the MS-CAN ring (section 4).

| Id | Length | Sent every | Also at once when | What |
|---|---|---|---|---|
| `180` | 8 | 1 s, by the clock | clock was changed | date and time (2.12) |
| `188` | 6 | 1 s | any change of its values; 🚗 about 96 ms while driving | fuel and distance counters |
| `189` | 4 | 1.6 s | change | 12-bit value of LS `188` |
| `18A` | 6 | 1.6 s | never | always 0 after byte 0 |
| `206` | 3 | event | a steering-wheel button on the GID's own input | same layout as the received `206`: b0.0-4, b1, b2 |
| `2B0` | 8 | 1 s | change | who owns the display (2.13) |
| `2C1`, `2C7`, `2C8` | 8 | event | | flow control of the long messages `6C1`, `6C7`, `6C8` |
| `450` | 4 | 2.5 s | change, 50 ms pause | ignition and dimming |
| `452` | 3 | event | LS `425` with a command | key memory command |
| `454` | 8 | 2.5 s | change, 100 ms pause | language, units, ignition logic |
| `4C6` | 8 | | | theft protection, not analysed |
| `4E8` | 7 | 1 s | change; 🚗 about 48 ms while driving | engine speed, vehicle speed, reverse |
| `4EC` | 5 | 1.1 s | change, 50 ms pause | coolant temperature and value of LS `155` |
| `4EE` | 4 | 2 s | change | range |
| `4F0` | 5 | 2.5 s | change, 50 ms pause | lamps, doors and more |
| `4F1` | 3 | 2.5 s | change, 50 ms pause | LS `090` |
| `4F2` | 3 | 1.5 s | change, 50 ms pause | LS `470` |
| `506` | 8 | the ring, section 4 | | network management |
| `546`, `646` | 8 | event | | diagnostics |
| `666` | 8 | event | | flow control of `661`, `667`, `668` |
| `680` | 6 | 2.5 s | | `46 00 41 00 00 00`, never changes |
| `681` | 5 | 2.5 s | change | LS `450` |
| `682` | 3 | 2.5 s | change | outside temperature, raw |
| `683` | 3 | 1 s | change, 50 ms pause | outside temperature, smoothed |
| `696` | 8 | 2.5 s | change | display status (2.14) |
| `766` | 8 | event; 🚗 every 800 ms while nobody answers | | GPS time request and wake-up timers |

A change does not send the frame directly. It only marks it as due (`il_send` 0120A4). The next 10 ms pass sends it, unless the pause is still running.
So a frame goes out at most every 10 ms, or every 50 / 100 ms where a pause is given.

After the GID joins the ring all gateway frames go out within about 20 ms (✔ 2191-2209 ms after power-on), then each at its own period.

### LS-CAN (33.3 kbit/s)

| Id | Length | Sent every | What |
|---|---|---|---|
| `100` | 0 | at wake-up | wake-up call in high-voltage mode, at most every 4.5 s, 3 tries |
| `276` | 5 | event | nobody writes it, never sent |
| `400` | 5 | with every received MS `4E0` (at most every 100 ms) | climate values for the engine unit and others (2.11) |
| `440` | 8 | 1 s | date and time (2.12) |
| `445` | 2 | 1 s, and at a change with 100 ms pause | smoothed outside temperature |
| `546`, `646` | 8 | event | diagnostics |
| `626` | 8 | 3 s | keeps virtual networks running (section 5) |

`400`: the first one is sent before `4E0` arrived: `21 00 00 00 00` in the emulator when the climate unit is there. **Without `4E0` no `400` is sent** ✔.

## 2. The gateway, signal by signal

### 2.1 When a source is missing

Each LS frame has a time-out. When it is over, the receive buffer gets fixed values: `new = old & keep | set`. The values below are also the start values.

| LS frame | Time-out | keep → set (byte by byte) | Used for |
|---|---|---|---|
| `090` | 3 s | `7C`→`00` | `4F1` |
| `108` | 130 ms | `46 00 00 FF 00 00` → `88 00 00 00 00 00` | `4E8`, and switch for others |
| `110` | 250 ms | `F0 FF FF FF FF` → `03 00 00 00 00` | `188` |
| `115` | 3.5 s | `33` → `C0` | check control |
| `11A` | 3.5 s | `7F 0F 7F` → `80 90 00` | reverse gear |
| `130` | 1.25 s | `7D FF FF` → `00 …` | board computer |
| `145` | 3.5 s | `FF BF FF 00 3F` → `00 00 01 71 00` | `4EC`, switch for `189` |
| `155` | 2.5 s | `F0 00` → `01 00` | `4EC` |
| `160` | none of its own | b0.3 = 0 together with `170` | check control |
| `165` | none | | check control |
| `170` | 3.5 s | `19` → `80` | `450`, power manager |
| `175` | none of its own | lost together with `170`: b0.2 = 0, b5 = 0, b6 and b7 `& E0` | `4F0` |
| `188` | 2.5 s | `FE 00 0F` → `01 00 00` | `189` |
| `230` | 3.5 s | `FF FF FC 00 00 FF E0` → `00 00 01 00 …` | `4F0` |
| `235` | 3.5 s | `7F FF` → `80 00` | `450` |
| `305` | 3.5 s | `BE FF BE 7F FF CF` → `40 00 00 00 00 20` | `4F0` |
| `340` | 3.5 s | `00 3F` → `00 00` | check control |
| `350` | 3.5 s | `65 E0 00 F8` → `08 04 00 04` | `4F0`, `682`, reverse |
| `360` | 3.5 s | `00 00 7F` → `00 …` | check control |
| `375` | 1.25 s | `FE 00` → `01 FF` | board computer (tank) |
| `425` | 3.5 s | `C0` → `00` | `452`, key memory |
| `450` | 2.5 s | `FE 00 00` → `00 …` | `681` |
| `470` | 3.5 s | `F0` → `09` | `4F2` |
| `530` | 2.5 s | `00×6 87 D0` → `88 88 00 …` | check control (tyres) |

Time-outs run only while one of the frame's networks is active (section 5). A frame that nobody asks for keeps its last value.

**Three switches** decide whether a value counts at all ("the sender says it has data"). If the switch is 0 the value is treated as not valid:

| Switch | Needed for |
|---|---|
| `108` b0.0 "engine data present" | everything from `108`, `110`, `115`, `130`, `155`, and `145` b3 |
| `145` b4.7 | `188`, `530` |
| `11A` b2.7 | `11A` |

`108` b0.0 is **not** "engine runs": it is 1 with ignition on and engine off (🚗 `03 00 …`). The engine state is b0.4-5 (0 off, 1 idling, 2 running otherwise, overrun too; the CIM copies it from HS `300` b3.6-7).

### 2.2 `450`: ignition and dimming

| Bit | Value |
|---|---|
| b1.0 | `235` valid: received and b0.7 = 0 |
| b1.1 | `170` received |
| b1.2 | `170` received and b0.7 = 0 |
| b2.0-1 | `170` b0.1-2, power mode (0 off, 1 accessory, 2 run, 3 crank) |
| b2.2 | `170` b0.6, or 0 when b0.7 = 1 |
| b2.3 | `170` b0.3 (transport mode) |
| b3 | `235` b1, dimming level. When not valid: `FF` while network 1 runs, else `00` |

### 2.3 `4E8`: engine and speed

| Bit | Value |
|---|---|
| b1.0, b2:b3 | `108` b1:b2, engine speed (rpm × 4). Valid when switch on, received, `108` b0.7 = 0. Else 0 |
| b1.1, b4:b5 | `108` b4:b5, speed (km/h × 128). Valid when switch on, received, `108` b0.3 = 0. Else 0 |
| b1.2, b6.0-1 | `108` b0.4-5, engine state. Valid when switch on and received. Else 0 |
| b1.3 | reverse is known: `350` received with b0.3 = 0, **or** `11A` valid (received, b0.7 = 0, b2.7 = 1) |
| b6.2 | reverse: `350` b0.4 = 1 or `11A` b1.4-7 = 8, each only if valid |

### 2.4 `4EC`: coolant

| Bit | Value |
|---|---|
| b1.0, b2 | `145` b3 (coolant temperature, °C + 40). Valid when switch on, received, `145` b2.0 = 0. Else `71` |
| b1.1, b3 | `155` b1. Valid when switch on, received, `155` b0.0 = 0. Else 0 |
| b1.2, b4.0, b4.1-2 | `155` b0.1 and `155` b0.2-3. Valid when switch on and received. Else 0 |

### 2.5 `4F0`

| Bit | Value |
|---|---|
| b1.0, b2.0 | `305` received; `305` b3.7 |
| b1.1, b2.1-2, b3:b4 | `230` received; `230` b2.0-1; `230` b3:b4 |
| b1.2, b2.3 | `170` received (not `175`!); `175` b0.2 |
| b1.3, b2.4 | `350` received; `350` b0.1 |
| b1.4 | `305` b0.0 |
| b2.5 | `305` b2.0, but 0 when `305` b0.0 = 0 |

After a time-out b2.1-2 reads 1 (the set value of `230`), the others 0.

### 2.6 `188`: counters

| Bit | Value |
|---|---|
| b1.0 | `110` b0.3; 0 when the counter is not valid |
| b1.1, b2:b3 | valid when switch on, received, `110` b0.1 = 0; value `110` b1:b2 |
| b1.2 | `110` b0.2; 0 when the counter is not valid |
| b1.3, b4:b5 | valid when switch on, received, `110` b0.0 = 0; value `110` b3:b4 |

The two counters are copied **even when they are not valid** ✔.

### 2.7 `189`

b1.0 = `188` received, `188` b0.0 = 0 and `145` b4.7 = 1. b2.0-3:b3 = 12 bits `188` b1:b2.4-7. Not valid: 0.

### 2.8 `4F1`, `4F2`, `681`, `682`

| Frame | Content |
|---|---|
| `4F1` | b1 = 3 when `090` was received, else 0. b2.0-1 = `090` b0.0-1, b2.2 = `090` b0.7 |
| `4F2` | b1.0 = `470` received and b0.3 = 0. b2.0-2 = `470` b0.0-2; when b0.3 = 1 always 1 |
| `681` | b1 = 3 when `450` was received, else 0. b2.0 = `450` b0.0, b3 = `450` b1, b4 = `450` b2 |
| `682` | b1.0 = `350` received and b1.2 = 0. b2 = 10-bit value `350` b1.0-1:b2, divided by 4 = (°C + 40) × 2. Not valid: 0 |

### 2.9 `683` and LS `445`: smoothed outside temperature

b2 of `683` and b1 of `445` = (°C + 40) × 2, worked out by the board computer. `683` b1.0 = 1 valid. `445` b0.7 = 1 **not** valid. Not valid: value `82` (07BD08).

### 2.10 `452`, `454`, `4EE`

* **`452`** ✔: only when LS `425` arrives with b0.4-5 ≠ 0. b1.0-1 = command (`425` b0.4-5: 1 store, 2 recall), b2.0-3 = key number (`425` b0.0-3). `425` = `12` gives `46 01 02`.
* **`454`**: b1 = 0. b2.0-3 language, b2.7 changes at every change of language. b3.0-1 units. b4.0 ignition logic. b4.1 from message `7B`. b5-b7 = 0. 🚗 `46 00 01 00 01 00 00 00`.
* **`4EE`**: b1.0 and b1.1 range valid. b2.0-3:b3 = range in km × 2. b2.4 = flag of the range calculation (82E10; board computer area).

### 2.11 LS `400` from MS `4E0` (climate unit) ✔

| Bit of `400` | Value |
|---|---|
| b0.0 | 1 when `4E0` b1.2 = 0 (so also 1 when the climate unit has left the ring) |
| b0.1 | 1 when `4E0` b4 ≠ 0 |
| b0.2 and b0.3 | both `4E0` b2.4 |
| b0.4-5 | `4E0` b2.0-1 |
| b1 | `4E0` b3 |
| b2.6 | `4E0` b1.5 |
| b3:b4 | `4E0` b5:b6 |

Byte 1 of `4E0` counts as 0 while its sender (b0 & `1F`) is not in the ring. The same rule holds for byte 1 of `691`-`69F` (024830).

### 2.12 Time: MS `180` and LS `440`

| `180` | Value |
|---|---|
| b1.0 | always 1 |
| b1.1 | 1 = automatic time is not fully on (EEPROM `8A` bits 4, 5 and 6 are not all set) ✔ |
| b1.2-3 | source of the last change: 0 none, 1 driver, 2 RDS or GPS, 3 offset or date + time by driver; back to 0 after 60 s |
| b2 | year − 2000 |
| b3.0-3 | month |
| b4.3-7 | day |
| b4.0-2:b5.6-7 | hour |
| b5.0-5 | minute |
| b6.0-5 | second |
| b7 | time since the engine was switched off, in 4-minute steps. `FF` = longer than 254 steps or not known |

| `440` | Value |
|---|---|
| b0.3-7 | hour |
| b1.2-7 | minute; b1.0-1 source as above |
| b2.2-7 | second |
| b3 | engine-off time as in `180` |
| b4 | 0 |
| b5.3-7 | day |
| b6.4-7 | month |
| b7 | year − 2000 |

### 2.13 `2B0`: display owner

Seven bytes come straight from the display manager (message `7A`, 06F0D0); byte 0 is the address. b1 = active application, b3 = its attribute. Start: b1 `0C`, b3 `05`.
Meaning: display area ([10_display_hardware.md](10_display_hardware.md)). 🚗 b1 `03 04 0A 0C 0D`.

### 2.14 `696`: status of the GID as a display

`46 00 60 <b3> <b4> 00 B0 10`.

| Bit | Value |
|---|---|
| b3 | `06`. Bit 7 = 1 when EEPROM `124`-`125` differs from the text in the program (display set mismatch) |
| b4.0 | display is on (power state 4 or 5) |
| b4.2 | EEPROM `AA` bit 0 |
| b4.3 | "start again" to all display users: set at start and after a restart by diagnosis, cleared after three frames |
| b4.4 | 1 = normal picture (day), 0 = inverted (night) |
| b4.5 | set by the main page unit (039E30) |
| b4.7 | display control is running |
| b6:b7 | `B0 10`, version of the display language |

🚗 `46 00 60 06 91 00 B0 10` (day, on), `81` (night), `00` (off).

### 2.15 Order of work

The LS receive interrupt compares each signal with the old value and marks the changed ones. Task 17 gets message `BF` with a number 0-16 and runs one handler per LS frame (table filled by 09F76C):
`110 188 170 11A 235 425 108 145 155 305 350 175 230 450 090 470`, 16 = MS `4E0`.
A change of `108` b0.0 also repeats `110`, `145`, `155`. A change of `145` b4.7 also repeats `188`.

## 3. All frames the GID uses

| Bus | Ids | For |
|---|---|---|
| MS | `500`-`51F` | ring (section 4) |
| MS | `691`-`69F` (not `696`) | display users: b2, b3.7, b4.1 = display session active, b4.3 = asks for a new start. `691` b3 = radio type. `691`, `697`, `698` b6:b7 = version. No time-out: they live as long as the node is in the ring |
| MS | `6C1`, `6C7`, `6C8` | long messages (ISO-TP) with display content |
| MS | `661`, `667`, `668` | long messages, address byte `41`, `47`, `48` |
| MS | `761`, `768` | answers of the information services (radio `41`, climate `48`) |
| MS | `4E0` | climate values |
| MS | `458` | RDS time |
| MS | `201`, `202`, `208` | keys of other units (3 bytes, message `23`) |
| MS | `206` | steering-wheel buttons from another unit |
| MS | `2B8`, `2E1`, `2E7`, `2E8`, `46B`, `462` | display and key service, see the display notes |
| MS | `4C0`-`4CF` | theft protection, not analysed |
| both | `246`, `101` | diagnostics |
| LS | the table in 2.1, `100`, `620`-`63F` | gateway, check control, board computer; wake-up; virtual networks |

Bits that are used but not passed on:

| LS frame | Bits | Reader |
|---|---|---|
| `115` | b0.2 (not valid b0.6), b0.3 (b0.7) | check control |
| `130` | b1:b2, b0.0, b0.1, b0.7 (b4 to b6 = oil life, not kept: [12](12_custom_features.md)) | board computer |
| `145` | b1.6 (needs b4.6) | check control |
| `160`, `165` | b0.3 | check control |
| `170` | b0.5 = 1 stops the module fault tests | diagnostics |
| `175` | b5, b6.0-4, b7.0-4 | message `2F` |
| `230` | b6.0-4 | |
| `305` | b2.6 (b0.6), b5.4 (b5.5) | power / dimming |
| `340` | b0 (all bits), b1.6, b1.7 | check control |
| `350` | b0.7, b1.3, b1.4, b3.0-1 (b3.2) | check control |
| `360` | b0, b1 (all bits), b2.7 | check control |
| `375` | b1 (b0.0) | board computer: tank |
| `530` | tyre pressures b2-b5 with their "not valid" bits b0.7, b0.3, b1.7, b1.3; states b0.0-2, b0.4-6, b1.0-2, b1.4-6; b6.3-4, b6.5-6, b7.0-3, b7.5 | check control |

## 4. MS-CAN network management: the ring

Every unit with node number *n* sends `500 + n`. The GID is node 6 → `506`. The units pass a token around: only the one whose number is in the last frame may send next.

### The frame

| Byte | Content |
|---|---|
| b0 | high half: next node; low half: own node (6) |
| b1:b2 | bit list of the nodes that are present: bit *n* of the 16-bit number (b1 = nodes 8-15) |
| b3.0 | "I am logging in" |
| b3.1 | I need the bus |
| b3.2 | somebody asked me to stay awake |
| b3.3 | going to sleep |
| b3.4 | all wanted nodes are there |
| b3.5 | the next node was skipped because it did not answer |
| b3.6, b3.7 | bus-off, restart after it |
| b4.0-3 | what b5-b7 hold: 1, 2 or 4 (they alternate) |
| b4.5 | limp home; b4.6 application flag; b4.7 always 1 |
| b5:b6 | type 1: nodes that shall stay awake for me. Type 2: nodes that have vanished. Type 4: 0 |
| b7 | type 4: running LS networks: bit 0 = VN7, 1 = VN3, 2 = VN8, 3 = VN6 |

🚗 `86 01 42 16 81 01 02 00` (next 8; nodes 1, 6, 8 present; needs nodes 1 and 8) and `86 01 42 16 84 00 00 03` (networks VN7 and VN3 run).

Receiving type 1 with bit 6 set keeps the GID awake for 3 more rounds. Receiving b7 bits 0-3 starts the LS networks VN7, VN3, VN8, VN6. That is how the radio or climate unit gets LS data.

### Times

| Time | What |
|---|---|
| 90-100 ms | the GID holds the token this long, then sends. With three nodes one round is about 290 ms 🚗 |
| 140 ms | the next node must answer. After 2 misses it is taken out of the list |
| 120 ms | not in somebody's list → log in again |
| 160 ms | first listening time after start |
| 190 ms | first own frame after start |
| 2 s | silent ring → start again, limp home |
| 10 s | from "nobody needs the bus" to the sleep bit b3.3 |
| 500 ms | quiet after the sleep bit → bus off |

If the GID is alone it passes the token to itself: `66 00 40 02 …` every 100 ms ✔.
The next node is searched in the order 7…15, 0…5. Nobody there: itself.

**Bus-off:** pause = level × 100 ms, the level doubles each time up to 6.4 s. From level `40` on fault code `E10400` is tested as failed.

**A node goes missing:** its frames lose byte 1 (2.11), its display session ends about 0.8 s after the last frame ✔, message `30` and `8B` tell the applications.
After 3 s its fault code is set, if EEPROM `92`-`93` asks for the node.

**Sleep, step by step** ✔ (all other units silent from t = 0):

| t | |
|---|---|
| 0.8 s | the last display session is over |
| 2.2 s | LS `170` timed out (3.5 s after the last one) → power mode 0 → display off (power state 5 → 4), end picture |
| 3.7 s | display control stopped (state 3) |
| 8-9.2 s | the LS networks end; the last one 8 s after its last request. App mode 0 → state 2, the GID no longer needs MS-CAN |
| 13.2 s | LS-CAN asleep (4 s after the last network) |
| 19.2 s | MS sleep bit sent, 10 s after the wish |
| 19.4 s | state 1: save everything |
| 19.7 s | MS-CAN off |
| 20 s | supply off |

## 5. LS-CAN network management: virtual networks

LS-CAN frames belong to numbered groups ("virtual networks", VN). A unit that needs a group keeps it alive with its own frame `620 + n`. The GID uses **`626`**.

| Byte | Content |
|---|---|
| b0 | 1 = start, 0 = keep running |
| b1… | bit list, **highest bit first**: VN *n* = byte 1 + n/8, bit 7 − n mod 8 |

`00 11` = VN3 and VN7 🚗 ✔. The body unit's `625` = `00 48 50` = VN1, VN4, VN9, VN11.

| Rule | Time |
|---|---|
| Repeat own `626` | 3 s |
| A network ends after the last `62x` that names it | 8 s ✔ |
| Receive time-outs of a network stop | 1 s before its end |
| Bus sleeps after the last network ended | 4 s ✔ |
| Bus sleeps when it woke up and no network started | 8 s |
| Wake-up `100` to first `626` | about 85-100 ms |
| Bus-off, next try | 2 s |
| High speed for programming | 83 kbit/s after 500 ms |

The first `626` after a wake-up by the GID is `01 48 50 …`: the start call repeats the networks that the body unit has just announced in `625` (seen in the emulator; the exact rule was not traced).
150 ms later comes `01 11 …` for the GID's own two networks.

### Which frames belong to which network

(tables C1958 and C198C; network 0 runs always)

| VN | GID sends | GID receives | Who may ask the GID |
|---|---|---|---|
| 0 | `546` | | always on |
| 1 | `546 445 440 400 276` | all LS frames of 2.1 | body unit (ignition on) |
| 2 | | `425 235 170` | |
| 3 | `445 440 400` | `450 350 305 235 230 170` | GID while the display is on; MS ring b7.1 |
| 4 | | `470 235 230 170 165 160` | |
| 5 | `440` | `425 230 170` | |
| 6 | `546 276` | `170` | MS ring b7.3 |
| 7 | `445 440 400` | `350 305 235 230 175 170` | GID while the display is on; MS ring b7.0 |
| 8 | `440 400` | `305 230 170` | MS ring b7.2 |
| 9 | | `360 350 340 305 235 170` | |
| 11 | `276` | `350 175` | |

A frame is received when at least one of its networks runs. **With the ignition off only VN3 and VN7 are up**, so `108`, `110`, `145`… are not read, even when they are on the bus.

Bus states (1003088): 1 asleep, 2 awake without a network, 3 sending switched off by diagnosis, 4 normal, 5 / 6 high speed, 7 bus-off.
Transceiver pins (P0): `30` normal, `00` sleep, `20` high speed, `10` wake-up.

## 6. Long messages (ISO-TP) and information services

| Channel | Receive | Flow control / send | Address byte |
|---|---|---|---|
| 0 | MS `246` | `646` | none |
| 1 | LS `246` | `646` | none |
| 2, 3, 4 | `6C1`, `6C7`, `6C8` | `2C1`, `2C7`, `2C8` | none |
| 5, 6, 7 | `661`, `667`, `668` | `666` | `41`, `47`, `48` (one at a time, 1 s at most) |
| 8, 9 | `761`, `768` | `766` | `41`, `48` |

The answers of `761` / `768` start with the address of the receiver (`46`), then the ISO-TP control byte.

Payload of the services on `766` / `761` / `768`: `<sender> <operation> <function> <sub> <data…>`.

| Function | From GID | To GID |
|---|---|---|
| 1.2 GPS time | `46 04 01 02 00 00` = please send. 🚗 frame `41 06 46 04 01 02 00 00`. No answer for 300 ms counts as an error (code 5), next try 500 ms later ✔ | operation 2: `41 02 01 02 <month> <day> <year high> <year low> <hour> <minute> <second>` in UTC ✔. The GID confirms with `46 00 01 02 00 00`. Operation 3 = error, b5 = code |
| 3.0 set wake-up timer | confirm `46 01/00 03 00 00 <code>` | operation 2: b4.3-7 day of the month (0 = every day), b4.0-2:b5.6-7 hour, b5.0-5 minute (same packing as `180`) |
| 3.2 timer has run out | `46 02 03 02 <day, hour> <hour, minute> <timer>` | operation 0 or 1 = confirmed / error |
| 3.3 delete timer | confirm as 3.0 | operation 2: b4 = timer |

Errors: 1 not supported, 2 busy, 5 time-out.

## 7. For the ESP32

1. Take over node 6 of the ring: `506` with the times of section 4. Without it the radio and climate unit treat the display as missing.
2. Keep VN3 and VN7 alive with `626` while the display is on. Wake LS-CAN with `100` in high-voltage mode.
3. Send the frames of section 1 from the model in `platform.py`. It holds every rule of 2.2-2.8 in about 60 lines.
4. Copy the *invalid* behaviour as well, because the radio relies on the valid bits.

## 8. Differences from older notes

| Older statement | Now |
|---|---|
| `docs/GID_CAN_INTERFACE.md`: `188` and `450` are the only shared ids | Correct, but the contents differ between the buses: MS `188` is LS `110`, MS `189` is LS `188`, MS `450` is LS `170` + `235`, MS `681` is LS `450` |
| `180` b1 "is always `03`" | b1 holds the automatic flag and the source (2.12). `03` = automatic time off and no change in the last minute |
| `gid_symbols.tsv`: 0E6C4 is ISO-TP | It is the virtual network manager. ISO-TP is 0222C2-023066 |

## 9. Open

* Meaning of `155` b1, `090`, `450` b1 / b2, `470`: the GID only passes them on. Compare with the other units' firmware.
* Why the first `626` names the body unit's networks: watch 00DEC0 with a different `625` in the emulator.
* `276` and `18A` have no source in this firmware. Other GID versions may show what they were for.

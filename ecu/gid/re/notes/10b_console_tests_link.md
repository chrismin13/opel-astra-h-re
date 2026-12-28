# Service console, test screens, graphics link (8.0.0)

Second part of [10_display_hardware.md](10_display_hardware.md). ✔ = tried in the emulator. Pictures: [`screens/hardware/`](../screens/hardware/), made again with
`python3 -m tools.gid_emu.scenes.hardware --only pictures|testpages`.

---

## 1. Service console

### 1.1 Connection

| | |
|---|---|
| Port | serial 0 of the processor (`FFFFFA00`) |
| Pins | P1.7 = output of the GID, P1.6 = input (port register `FFFFF402`). Where they come out on the board is **not known** |
| Level | logic level of the processor (3.3 V or 5 V **not known: measure first**) |
| Speed | **38400 baud**, 8 bits, no parity, 1 stop bit. Registers: clock divider 1, counter `68`. Calculated for 16 MHz; not measured |

The speed fits a standard value only for 16 MHz (38400) or 32 MHz (76800, unlikely), so 38400 first. After power the console prints `> ` and `INFO:` lines.

### 1.2 Use ✔

Letters are echoed. At most 79 characters and 4 arguments, separated by space or comma, `"…"` for texts with spaces. Capital letters don't matter. Backspace works, arrow up/down brings back the last 10 lines. Enter = `\r`.
`help` lists the commands, `help <command>` explains one. Works at any time while the GID is awake, no login.

### 1.3 Commands ✔

| Command | Short | Arguments | Does |
|---|---|---|---|
| `alias` | | name, command | own short names, up to 10, lost at power-off |
| `help` | `?` | command | |
| `SetModuleLogging` | `sml` | module + level, `start`, `stop`, `print`, `info on/off` | **log output**, see 1.4 |
| `CalculateDisplayChecksum` | `cdc` | | checksum of the picture, e.g. `Checksum: 0xCA069EB5` |
| `Reset` | | `wd`, `cause` | restart through the watchdog; last reason |
| `SetDebugPinMask` | | group 0–3, mask | signals on test pins |
| `EEPROM` | | `verify`, `read a n`, `write a v`, `write_immediate a v`, `dump shadow`, `dump physical`, `fill v`, `clear`, `delphi [clear]` | **`clear`, `fill`, `delphi clear` destroy the car's settings** |
| `RTC` | | `r a n`, `w a v`, a 0–233 | clock-chip RAM |
| `Memory` | `mem` | `r a n`, `w a v` | any address |
| `DbgText` | | `off`, `toggle_frame`, `size`, `uncoded`, `font`, `alignment` | frames and raw codes around texts on the screen |
| `DbgPopup` | | `on`, `off` | popup with an OK button, number 190 (`debug_popup.png`) |
| `DbgSwc` | | `lu ll lwu lwd lwp ru rl rwu rwd` | steering wheel buttons |
| `DbgInfo` | | `text` | use of the text memory |
| `TaskTime` | | –, `clear`, name, `profile` | running time per task |
| `adconverter` | `adc` | `battvolt` | `extern 30 volt: 12.40 volt` |
| `ver` | | | `10.11.2006`, `8.0.0/-----`, `4.2/6.0/-.-` |
| `Crashlog` | `cl` | `read`, `clear` | watchdog, trap and illegal-instruction counters with program counter |
| `HWIndex` | | | board variant |
| `TheftCtrl` | | | **not analysed on purpose** |
| `CheckCtrl` | | id 1–46, 0/1 | check control warning on/off |
| `PowerMgr` | | `status` | power state, active networks, sleep conditions |
| `StackInfo` | `si` | `startlogging`, `stoplogging`, `read`; 64/128/256 ms; warning % | stack use per task |

Group `dctrl` (display):

| Command | Short | Arguments | Does |
|---|---|---|---|
| `SetScreen` | | `square`, `lines`, `lines_inv`, `pattern`, `default`, `off` | test pictures, see 2.2 |
| `TestModePage` | `tmpage` | `on`, `off`, `next` | test pages, see 2.1 |
| `SetDimming` | | 0–100 | light in %, stays until `SetScreen off` |
| `SetContrast` | | 0–10000 | contrast PWM in 0.01 %, stays until `SetScreen off` |
| `GetRawADValue` | | 0–11 | one analog input, 0–1023 |

### 1.4 Log

Modules: `all`, `furucom`, `dah` (priorities), `adc`, `dctrl`, `dbg`, `fumain`, `fusetting`, `kh` (keys), `gateway`, `powermgr`, `diag`, `disp mgr`, `eeprom`, `commserv`, `can`, `fubc`, `fucc`, `clockdate`, `ivlanserv`, `factoryte`,
`memtest`, `theftctrl`, `cgi`, `rtc`, `stacklog`, `segger`.
Levels: `n` none, `a` all, `e` error, `w` warning, `g` general, `v` verbose, `s` special, `f` function, `m` message. Several levels of a module add up. Only `e` is on after start.
Example: `sml dah a` prints every display request with both tables.

---

## 2. Test screens

### 2.1 Test pages for the workshop ✔

**In:** hold SETTINGS for 5 s (`0x201`: `01 FF 00`, …, `01 FF 32`). The settings menu opens with the test mode on. Each press of BC (key `01`) goes one page on. **Out:** hold SETTINGS again, or switch off.
On the console: `tmpage`. While on, `0x454` byte 4 bit 1 is set (`46 00 01 00 03` instead of `01`, in the car's recordings too).

| BC presses | Title | Shows | Picture |
|---|---|---|---|
| 0 | Settings | normal menu | `testmode_0.png` |
| 1 | Board Computer | normal BC 1 page | `testmode_1.png` |
| 2 | Testmode: Heater | `HW` hardware number and date · `SW` software date and version · `Code`, `Ver`: variant coding · `DD` compatibility · `LCD-Temp` · `Heat-St` heater state (`FIRST` = first heating) · `SCL-LS`, `SCL-MS` CAN values | `testmode_2.png` |
| 3 | Testmode:Dimming | `Mode` · `U-Term30` battery · `Input`, `Chart`, `LEDs`: light at the input, after the curve, at the LED, in % · `LED/LCD-Temp` · `U-Reference`, `Brightness`, `DelayA`, `DelayB` stay empty | `testmode_3.png` |
| 4 | Testmode: Clock | GPS and RDS time, corrections, offset, PI codes | `testmode_4.png` |
| 5 | Testmode:OA Temp | distance pulses, speed, coolant, outside sensor and shown value, ice warning (allowed, active, confirmed) | `testmode_5.png` |
| 6 | Testmode: BC | injected fuel, range, tank content (now, by time, by distance), consumption, `FCO`, `RFC`, `CSD` | `testmode_6.png` |
| 7 | Testmode: CC | check control: bits on the bus, warnings, confirmed, stored; eight switches | `testmode_7.png` |
| 8 | Board Computer | starts again | `testmode_8.png` |

Pages 4–7 belong to the units that show them ([functions](../symbols/800_functions.tsv)).

### 2.2 Test pictures ✔

They cover the whole screen, no priority needed. Console `SetScreen` = message `C8`; diagnosis = device control number (CPID) `01` with one byte n, service `AE` = message `C7`; factory test `3D` = message `C8`. Away with `C9`, and `F0` gives light and contrast back.

| Console | No. | Picture |
|---|---|---|
| `square` | 1 | filled box, 101 × 51 dots, in the middle |
| – | 3 | all dots on (second byte 1) or off (0), factory test only |
| `lines` | 5 | every even row on |
| `lines_inv` | 6 | every odd row on |
| `pattern` | 7 | rows 0–32 and 64–96 filled, a thin line in the middle of each of the four bands |
| `default` | 0 | normal screen, still in test mode |

| Diagnosis, n | Dots | Forced to |
|---|---|---|
| `01` | all off | night |
| `02` | all off | day |
| `04` | chessboard, 8 × 8 dots | day |
| `08` | the other chessboard | night |
| `10` | all on | day |
| `00` | normal screen | – |

Forced "day" always turns the LCD to inverse. So `02` looks bright on the real glass and dark in our pictures: the picture memory is not inverted. Other values of n are refused with `31`.

### 2.3 Factory test (over diagnosis)

A routine of the diagnosis (`31`, 6 bytes, `40FEA`) hands a request to the factory test task (message `EC`, answer message `D0`). First digit: `4` read EEPROM chip, `6` write it, `7` information, `9` level command, `A` command, `F` test mode on.
What touches the display:

| Command | Does |
|---|---|
| `A0 12 n` | analog input n |
| `A0 3C on s` | LCD heater on (1) or off (0), off by itself after s seconds |
| `A0 3D n x` | test picture 0, 1, 3 (x = on/off), 5, 6, 7 |
| `90 81 00 v` | light v % |
| `90 81 01 v` | contrast PWM v % |
| `A0 00` | end, everything normal |

The first two hex digits are the group digit and 0; the number has 12 bits. **`A0 02`–`A0 04` put EEPROM areas back to factory values: never send them to the car.** There is no picture of its own for the factory test and no menu to get in. Module `memtest`
exists in the log list; no code that prints with it was found in my address ranges.

---

## 3. Graphics link ("CGI")

A second serial line on which another control unit sends **ready-made pictures**: maps, arrows and lane pictures of a navigation radio. The Astra-H Opera radio doesn't have it, and it is off in this car.

**When used:** only if the radio variant (`10001F0`) with the matching bit in `10001F5` says so (`39B60`). Variant 4, 5: bit 0; 2, 3: bit 1; 6–11: bit 2; 12, 18: bit 3; 13, 19: bit 4; all others never. Then DMA collects into a 4096-byte ring (`1050F48`).

### 3.1 Line

Serial 1 (`FFFFFA40`), 8N1, divider 0, counter `0D`: **about 614 400 baud** (for 16 MHz, not measured). Pins P0.6 input, P0.7 output. The GID only answers with single bytes.

### 3.2 Protocol

| From the radio | Meaning |
|---|---|
| `80` | sign of life, wanted every 90 s |
| `10` LH LL CH CL | "I want to send": length (up to 3350), checksum = sum of the first three bytes |
| `50` data… CH CL | the data; checksum = sum from the `50` on |

| Answer of the GID | Meaning |
|---|---|
| `20` | I'm here |
| `21` | go on |
| `22` | busy, wait |
| `23` | received |
| `31` | wrong checksum |
| `32` | too long |
| `33` | busy too long, given up |

| State | Event | Answer | Next |
|---|---|---|---|
| 0 idle | `80` | `20` | 0 |
| 0 | `10`, fine, buffer free | `21` | 2 |
| 0 | `10`, fine, buffer in use | `22` | 3 |
| 0 | `10`, wrong checksum / too long | `31` / `32` | 0 |
| 2 wait for data | `50` | – | 4 |
| 2 | other byte, or 15 ms over | – | 0 |
| 3 busy | buffer free again | `21` | 2 |
| 3 | 40 ms over, up to 4 times | `22` | 3 |
| 3 | after that | `33` | 0 |
| 4 receive | all there, checksum fine | `23`, message `101` | 0 |
| 4 | wrong checksum | `31` | 0 |
| 4 | longer than (20 µs × length + 2 µs) + 10 ms | – | 0 |

The display manager gives the buffer back with message `102`. Five missing signs of life in a row (7.5 min) store fault code **U1500** (`D5 00`); only if the link is configured and the radio is active.
Inside the data: `[object][number][length 16 bit][dots]`, 8 bits per dot or finished planes ([07_display_protocol.md](07_display_protocol.md), "navigation picture"). Exact length count: the header length includes the `50` and leaves out one checksum byte;
the display manager gets length − 3 bytes. This was read, not tried.

---

## 4. Different from what our older notes say

| Where | Said | Is |
|---|---|---|
| `docs/GID_CID_FIRMWARE.md`, console | pads and baud unknown | P1.6/P1.7 of the processor, 38400 8N1 calculated. Pads on the board still unknown |
| `docs/GID_CID_FIRMWARE.md`, console | it writes the EEPROM like any other command | right, and three sub-commands erase it: warning in 1.3 |
| `docs/GID_SIMULATOR.md`, test mode | on by holding SETTINGS | confirmed: the limit is `32` in byte 2, 5.0 s ✔ |

## 5. Open

| What | How to settle it |
|---|---|
| Console pads, voltage and real speed | oscilloscope on the row of about 7 pads near the processor at power-on; the prompt comes at once |
| Meaning of `Code`, `Ver`, `SCL-LS`, `SCL-MS` on the heater page | compare with a photo of the car's own page and its variant coding |
| `memtest` module | find who gets log handle `memtest` |
| Graphics link timing | only with a navigation radio; not needed here |

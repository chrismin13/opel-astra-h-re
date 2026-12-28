# EEPROM, clock RAM and diagnostics (8.0.0)

Part of the platform notes: [09_platform.md](09_platform.md) (power, clock, tasks), [09a_platform_gateway.md](09a_platform_gateway.md) (gateway, networks).
✔ = tried in the emulator. The rest was read from the code. "This car" = the backup of this car's GID.

## 1. How the EEPROM is organised

* Chip: 25C080, 1 KB, 32-byte pages. Page 0 is the maker's area (Delphi): no checksum, byte `1F` = `A5` means "programmed".
* Page *k* ≥ 1 holds 30 data bytes and a checksum: the 15 words (high byte first) added up, stored low byte first.
* All code uses **logical addresses** `000`-`3A1`. Chip address = *a* + 2 × (*a* / 30) + 32.
* At start the whole chip is copied to RAM (3FFA174). Reads and writes go to that copy. A changed page is only marked "dirty".
* The dirty pages go into the chip when message `A1` (flush) comes: at shutdown, above 18 V, and after a write by diagnosis. Every page is read back; after 3 tries it is marked "defect".
* A warm start (reset without power loss) keeps the RAM copy if its sum is right.
* Below 11 V writing is blocked for 95 ms.
* Two marks: chip byte `1F` = `A5` (Delphi area) and logical `084` = `5A` (Opel area). `3A1` = `7D` is the version of the map.

### A page is bad ✔

| Case | Result |
|---|---|
| Wrong checksum or defect | every read that touches the page returns **default values** (result 0). Writes are refused |
| Delphi mark missing | the same for everything |
| Only the Opel mark missing | values are used (result 1); fault code test "area marks" fails |

Tried with one wrong bit in the page with `085`: language and units fall back to the defaults, DIDs `42` and `BB` in that page answer `7F 1A 22`, and
fault code `900036` is set. The bus settings are on the same page, so `E10100` (configuration) and `E10200` (unknown node) follow. The rest of the GID works on.

### Default values

Table F3790 (copied to RAM 10005C0): 8 bytes per address, `{value, partition}`. Partitions are used for "reset to defaults" by the factory test:

| Bit | Contents |
|---|---|
| `10` | Opel configuration `000`-`113` |
| `02` | board data and calibration (`114`-`119`, `124`-`125`, `12E`-`130`, `179`-`182`, `19E`, `2E8`-`2F3`) |
| `01` | display tuning (`131`-`178`, `183`-`19F`, unused ranges) |
| `04` | first-use date `11A`-`123`, driver settings `324`-`337` |
| `08` | fault memory, theft area, crash record (`1A0`-`27B`, `2F4`-`2FD`, `304`-`323`, `362`-`3A1`) |

## 2. The logical EEPROM map

"Default" is the firmware's own; "car" only where different. Words are low byte first unless noted.

| Address | Meaning | Default → car | Read by / written by |
|---|---|---|---|
| `000`-`004` | hardware text, DID `73` | `00000` → `00900` | diagnosis |
| `005` | display options: bit 0 always night chart, bit 2 turned by 180° | `07` | DisplayCtrl_Init |
| `006`-`00D` | check control delay classes 1-8 | 0 | CCcMonitor |
| `00E`-`013` | outside temperature smoothing; `012` ice warning, `013` permission to calculate | `CE 89 3C 3C 01 08` | OAT_… |
| `014` | board computer options; bit 6 park heater counter | `BF` | cfg_load, board computer |
| `015` | more options; bit 4 stop watch, bit 7 (sign) used by check control; ice flags | `7F` | same |
| `016`, `018` | consumption BC1: fuel × 500, distance × 1 km (default 10.0 l/100 km) | 100, 180 | CAvgConsumption, read and written |
| `01A`, `01C` | same for BC2 | 100, 180 | same |
| `01E`-`025`, `026`-`02D` | tank curve: 8 sensor values, 8 contents (0.5 l) | | CRange |
| `02E`-`03D` | range calculation; `030` largest step, `032`/`033` refill check, `035` typical consumption (ml/km, **written** by the GID), `036` cold-start distance (125 m) | | CRange |
| `044`-`050` | dimming curve | | display |
| `04F`-`050` | contrast start | | display |
| `051`, `052` | heater | `37 09` | display |
| `055`-`07B` | filled on this car, no reader found in 8.0.0 | 0 | none |
| `07F` | rest time of lists | 2 | CList |
| `080` | time until a menu collapses | `19` | CMenu |
| `081` | steering-wheel roller: every (n+1)th frame counts | 2 | Swc_Handle |
| `082` | style of the navigation arrows | `41` | CNaviPictogram |
| `083` | permission bits for display users | 4 | cfg_load |
| `084` | **`5A` = Opel area programmed** | 0 → `5A` | eeprom_opel_mark, CFuMain_Init |
| `085` | default language (bits 0-3) | `01` → `81` | SettingsDB, DID `42` |
| `086` | default units (bits 0-1) | 0 | SettingsDB, DID `43` |
| `087`, `088` | clock: offset to UTC, minutes and hours (signed) | 0 | clock, DID `44` |
| `089` | how long the RDS label is shown (× 0.5 s; 0 never, `FF` always) | 0 | clock |
| `08A` | bits 0-3 largest RDS difference (min), bit 4 automatic, 5 RDS, 6 GPS | `73` → `63` | clock |
| `08B` | wait for GPS before RDS is used (minutes) | 0 | clock |
| `08C`-`08D` | allowed country codes of the RDS station (bit list) | `02 20` → `02 00` | clock |
| `08E`-`091` | LS modules in the car, bit list (section 5) | `00 00 00 00` → `7F 00 04 00` | fault codes, DID `BA` |
| `092`-`093` | MS nodes in the car, bit list | `42 00` → `42 21` (1, 6, 8, 13) | power, ring, DID `BB` |
| `094`-`095` | bus check value | 0 → `2D 01` | fault code 6, DID `B9` |
| `096`-`097` | radio type before the first `691`; `097` bit 3 tyre pressure | `1F 18` → `19 11` | cfg_load, DID `45` |
| `098`-`099`, `09A` | app mode 1: MS nodes to wake, LS networks (bit 0 VN7, 1 VN3, 2 VN8, 3 VN6) | `0186`, 0 | power, DID `24` |
| `09B`-`09C`, `09D` | app mode 2 | 0, 0 | DID `25` |
| `09E`-`09F`, `0A0` | app mode 4 | `0100`, 0 | clock timers, DID `26` |
| `0A1`-`0A5` | check control: enable bits; `0A1` bit 0 = check control exists | `FF FF FF 47 00` → `FB 3F 50 04 00` | CFuCC, DID `46` |
| `0A6`-`0A9` | feature bits, **0 = there** | `FF FF FF 03` → `FF FF F7 03` | diagnosis, DID `4C` |
| `0AA` | bit 0 → `696` b4.2 | `01` → 0 | DID `47` |
| `0C1`-`0D1` | VIN | spaces | DID `90` |
| `0D2`, `0D3` | range warning and critical warning (km) | `50 1E` → `1E 1E` | CRange, DID `4D` |
| `0D4` | configuration | `24` → `04` | cfg_load, DID `4F` |
| `0DB`-`0E1` | check control: stored messages, 46 bits | 0 | CFuCC |
| `0E2`-`0FF` | status of the 33 fault codes, 4 bits each, rebuilt before every read | 0 | diagnosis |
| `100`-`109` | text, DID `98` | spaces | |
| `10A`-`10D` | DID `99` | 0 | |
| `10E`-`111` | part number, **high byte first** | 13265116 | DID `CB` |
| `112`-`113` | `AT`, DID `DB` | | |
| `114`-`115` | `D2`, hardware version, DID `72` | | |
| `116`-`119` | build date, BCD `20 yy mm dd`; also the start date of the clock | 2006-03-09 → 2007-11-02 | DID `7F`, clock |
| `11A`-`123` | software date, written at first start | 0 → `10.11.2006` | DID `7B` |
| `124`-`125` | display set, compared with the program (`696` b3.7), DID `D1` | `ZZ` | |
| `12E`-`143` | display calibration, DID `10` | | display |
| `144`-`181` | contrast curves, DID `11`; `182` limit | | display |
| `183`-`19E` | heater model, light limit | | display |
| `1A0`-`223` | fault memory, 33 × 4 bytes | 0 | diagnosis |
| `2E8`-`2ED` | ADC calibration, signed per channel: × 800 / (800 + value) | 0 | adc_calibrated |
| `2F4`-`2FF` | theft protection, not analysed | | |
| `304`-`323` | check control heal counters, 5 bits each | 0 | CFuCC |
| `324`-`335` | driver settings of keys 0-5, 3 bytes each (section 2.1) | 0 | SettingsDB |
| `336`-`337` | display set and language set in use | 0 → `FF 37` | CFuMain |
| `362`-`3A0` | crash record (09_platform, section 1) | 0 | DID `01` |
| `3A1` | `7D` map version | `7D` → 0 | start |

(The backup of this car was read with a window that ends before `3A1`, so its 0 there means nothing.)

### 2.1 Driver settings

24 bits, lowest byte first ✔ (`425` = `12` stored them at key 2):

| Bits | |
|---|---|
| 0-7 | contrast (signed, 0 = middle) |
| 8-11 | language |
| 12-13 | units |
| 14 | ignition logic |
| 15-16 | day / night (1 day, 2 automatic, else night) |
| 17 | entry is valid |

LS `425` command 1 stores the present settings for the key, command 2 loads them. A key without valid entry gets the defaults: contrast middle, ignition logic on, language `085`, units `086`.
Command 3 does nothing but is still passed on as `452`. Keys 0-5 only. The last key is kept in clock RAM `9C`.

## 3. Clock RAM

240 bytes in the clock chip, supplied while the car sleeps. Address *n* here = register `16` + *n*. A copy lies in RAM. It is loaded at start and saved as a whole at shutdown, with the good mark `AAEE55AA` in register `10`.
If the mark is missing after a power loss everything here is 0.

| Address | Content |
|---|---|
| `00`, `01` | reset reason and its inverse |
| `02` | `AA` = start the loader |
| `03`-`12` | BC1 / BC2 average speed (time and distance, 4 bytes each) |
| `13`-`1E` | BC1 / BC2 trip distance (2 + 4 bytes each) |
| `1F`-`28` | BC1 / BC2 fuel used (4 bytes, 1 rest byte) |
| `29`-`3A` | stop watch and its mode |
| `3B`-`52` | range calculation |
| `53`-`5A` | heater model of the display |
| `5B`-`5E` | engine switched off at (seconds since 2000) |
| `5F` | 1 = engine was never off since power loss |
| `60` | GPS time was received once |
| `61`-`68` | outside temperature |
| `69`-`95` | 9 wake-up timers, 5 bytes each: number / state, time |
| `96`-`99` | time base of the timers |
| `9A` | transport mode (`170` b0.3) |
| `9B` | battery of the remote control |
| `9C` | last key |
| `9D`-`BA`, `BD`-`E8` | not used by 8.0.0. Our firmware keeps the consumption history there (`ecu/gid/custom/pages/history.c`) |
| `BB` | first RDS time after a power loss was used |
| `BC` | clock was set once |

## 4. Diagnostics

### 4.1 Transport

| | MS-CAN | LS-CAN |
|---|---|---|
| Request to the GID | `246` | `246` |
| Request to all | `101` | `101` |
| Answer | `646` (ISO-TP) | `646` |
| Answer without transport (measuring packets, fault codes) | `546` | `546` |

* Session: 5.05 s. Service `3E` restarts it. At the end the GID answers `60` by itself and stops all device controls and packets.
* Work that takes longer: `7F <service> 78`, again every 4.8 s.
* While a session runs the GID stays awake (8 s after the last request).

### 4.2 Services

| Service | Buses | Does |
|---|---|---|
| `04` | both | clears the fault memory; `7F 04 78` first, `44` after writing ✔ |
| `10 02` / `10 03` | MS | no new fault codes / device controls also with fault codes; `50` ✔ |
| `1A dd` | both | read DID; `7F 1A 31` unknown |
| `20` | both | back to normal; `60` ✔ |
| `23 aa aa aa ll ll` | MS | read EEPROM, logical `000`-`3FF`, 1-251 bytes |
| `27` | both | security access, not analysed |
| `28` | both | stop normal frames; `68` ✔ |
| `31` | MS | engineering routine, not analysed |
| `34`, `36` | MS | download; needs programming mode |
| `3B dd …` | both | write DID; `7B dd` |
| `3E` | both | stay in session; `7E` ✔ |
| `A2` | both | programming state; `E2 00` = software complete, `02` = not ✔ |
| `A5 01` / `02` / `03` | both | programming mode asked / with high speed / go |
| `A9 80 code` / `81 mask` / `82 mask` | both | fault codes on `546`: one / list / count on change ✔ |
| `AA rate dpid…` | MS | rate 0 stop, 1 once, 2 every 1 s, 3 every 0.5 s, 4 every 20 ms; at most 20 packets |
| `AE id …` | MS | device control |

`A9 81 12` gives one frame per code, `81 <3 bytes code> <status> 00 00 00`, and a frame with code 0 as the end ✔.

### 4.3 DIDs

R = read, W = write. "Locked" needs security access. "both" = also on LS-CAN.

| DID | Content |
|---|---|
| `01` R both | crash counters (16) and crash record (63) |
| `02` RW both | highest stack use of the 20 tasks |
| `0F` RW both | debug pins |
| `10` RW | display calibration `12E`-`143`, clock RAM `53`-`5A`, `183`-`19E` |
| `11` RW | contrast curves `144`-`182` |
| `13` RW both | `100`-`127` and `000`-`004` |
| `24`, `25`, `26` RW | app modes 1, 2, 4: `<high> <low node bits> <networks>` |
| `3E` W | block of EEPROM bytes |
| `40` RW | time and date: minute, hour, day, month, year; ✔ `00 0C 1A 0C 1A` = 12:00, 26.12.2026 |
| `42`, `43` RW | `085` language, `086` units |
| `44` RW | clock settings `087`-`08D` |
| `45`, `46`, `47` RW | `096`-`097`, `0A1`-`0A5`, `0AA` |
| `4C`, `4D`, `4F` RW | `0A6`-`0A9`, `0D2`-`0D3`, `0D4` |
| `5E` W | `01` = save everything and restart |
| `72` both | `D2.07`: `114`-`115`, dot, board number |
| `73` both | `000`-`004` |
| `76`, `77` both | compatibility number, checksum (from the program) |
| `7B`, `7C` both | software date with `/O` (original) or `/U` (updated); name |
| `7F` both | build date |
| `90` RW | VIN |
| `92`, `95`, `97`, `9A` | `DELPH…`, `04`, `CID/GID Delta`, `14 02` |
| `98`, `99` RW locked | `100`-`109`, `10A`-`10D` |
| `A0`, `B0` | constants `FE`, `62` |
| `B9`, `BA`, `BB` RW both | `094`-`095`, `08E`-`091`, `092`-`093` |
| `C1`, `C2`, `CC`, `DC` | software texts and numbers from the program |
| `CB`, `D1`, `DB` RW both | part number `10E`, `124`, `112` |

### 4.4 Measuring packets (DPID)

| DPID | Content |
|---|---|
| `01` | b0.0-1 power mode, .2 `170` b0.6 valid, .3 `170` b0.6, .4 transport mode; b1-b3 all keys seen since the last request |
| `02` | b0 language `085`, b1 units `086` |
| `03` | clock: b0 = `08A`; b1 flags (.0 RDS used, .1 GPS received, .2 source RDS, .3 source GPS, .4 label shown); b2 country, b3 offset h, b4 offset min, b5 hour, b6 minute |
| `04`-`0A` | check control: enabled, signals, latched, acknowledged, stored, delay classes 1-4, 5-8 |
| `0B` | outside temperature raw and shown, coolant; b5, b6 = `014`, `015` |
| `0C`-`10` | board computer: counters, distances, speeds, fuel, consumption |
| `11`, `12` | tank content, range |
| `13`-`16` | light, LCD temperatures, heater, display flags ([10_display_hardware.md](10_display_hardware.md)) |
| `17` | b4 battery in 0.1 V (`FF` above 25.5 V) |
| `18` | b0-b1 and b2-b3 channels 3 and 4: (158 − ADC × 5 / 1023 / 2.8 − EEPROM `12E` or `12F`) × 10, low byte first; b5-b6 channel 6: ADC × 50000 / 1023 / 180. ✔ ADC 512 gives `23 06 23 06 00 8B 00` |
| `19` | b1 = channel 1 × 50 / 1023 (0.1 V) ✔ 512 gives `19` |
| `5E` | theft protection, not analysed |
| `7E` | b0-b1 nodes present, b2-b3 nodes missing, b4 bus-off level, b5.6 ring asleep, b5.7 all there. ✔ `01 42 00 00 00 80` |

### 4.5 Device controls (`AE`)

| Id | Data | Does |
|---|---|---|
| `01` | 1 byte: 0, 1, 2, 4, 8 or `10`, else error `31` | display test: message `C7` |
| `7D` | mode, 2 bytes MS nodes, networks | app mode 3: keeps the GID, the MS nodes and LS networks awake |

Answer `EE id`; refused: `7F AE E3 xx yy`.

## 5. Fault codes

33 codes, 4 bytes each in RAM and in EEPROM `1A0`-`223`. A test sends message `CE` {code, passed / failed}. A code heals after 40 clean ignition cycles (a cycle counts when `170` goes to run).

| No. | Code | Set when | Test |
|---|---|---|---|
| 0 | `900000` | the display's own test fails (temperature sensors, contrast voltage, I²C bus; 044AFC) | display task |
| 1 | `900036` | an EEPROM page has a wrong checksum ✔ | at start |
| 2 | `900100` | EEPROM area marks missing: not programmed | at start |
| 3 | `D50000` | the external graphics unit on the serial link fails (02CF90, [10b](10b_console_tests_link.md)); its sign of life `80` passes the test | event |
| 4 | `E10000` | MS-CAN bus-off | 500 ms |
| 5 | `E1007F` | LS-CAN bus-off | 500 ms |
| 6 | `E10100` | configuration not plausible: `08E`-`091` or `094`-`095` fewer than 2 bits, `08E` bit 5 or `092` bit 6 not set ✔ | 500 ms |
| 7 | `E10200` | a node is in the ring that `092`-`093` does not list ✔ | 500 ms |
| 8 | `E10400` | bus-off pause at level `40` | 500 ms |
| 9 | `E11300` | `090` missing, module bit 6 | 400 ms |
| 10 | `E11600` | `235` missing, bit 4 | 400 ms |
| 11 | `E11671` | `305` b5 or b0.6, or `235` b0.7 "not valid", bit 4 | 100 ms, 40 times |
| 12 | `E13971` | engine data "not valid" (`108`, `110`, `145`, `130`, `530`), bit 0 | 100 ms, 40 times |
| 13 | `E14000` | `340` missing, bit 2 | 400 ms |
| 14 | `E14071` | `350` b1.2 or b3.2 "not valid", bit 2 | 100 ms, 40 times |
| 15 | `E14100` | `360` missing, bit 3 | 400 ms |
| 16 | `E14171` | `375` b0.0 "not valid", bit 3 | 100 ms, 40 times |
| 17 | `E17400` | `450` missing, bit 15 | 400 ms |
| 18 | `E18100` | `470` missing, bit 19 | 400 ms |
| 19-32 | `E20100`…`E21500` | MS node 1, 2, 3, 4, 5, 7, 8 … 15 is configured and missing for 3 s | 500 ms |

The LS tests (9-18) run only when the module's bit is set in EEPROM `08E`-`091`, power mode has been "run" for 3 s and `170` b0.5 = 0.
Nothing is stored while a session has switched it off (`10 02`, `28`).

In the emulator, with the traffic of this car, `E13971` and `E21300` stay set: the second one because node 13 is in `092`-`093` but not on the bus.

## 6. Corrections to older notes

| Older | Now |
|---|---|
| [02_eeprom.md](02_eeprom.md): `084` = language | `084` = `5A` "Opel area programmed". Language is `085`, units `086` |
| `02_eeprom.md`: `12E`-`143` display calibration only | correct, but `133`-`143` belong to the heater |
| Fault memory `80` bytes | 8.0.0 uses 33 × 4 = `84` bytes |

## 7. Open

* `055`-`07B` hold tables on this car (looks like more curves) that 8.0.0 never reads. Another GID version may use them: search its readers.
* The factory test (task 2): the commands are named in `symbols/800_platform.tsv` (06CB58 and after); the frame that starts it was not tried.

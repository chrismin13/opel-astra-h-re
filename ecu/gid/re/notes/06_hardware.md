# The GID's hardware, as the firmware sees it

Read from the boot code, the drivers and six photos of an opened GID (2026-12-26). It is what the emulator `tools/gid_emu` is built on: the real 8.0.0
firmware boots on it, draws its screens and answers on CAN, so these addresses are proven. Only the photos show another unit (13381053, software 8.1.2).

## Parts

| Part | What | How sure |
|---|---|---|
| Processor | NEC **V850E/CA2 "Jupiter"** µPD703129, 144 pins, no program memory of its own, 16 KB internal RAM, two FCAN channels | registers match the manual (U15839EE1V0UM00, data sheet U16307EE2V0DS00) |
| Flash | program at `0x7FE4` (1.16 MB), boot loader below | image |
| RAM | external, `0x01000000`; start values in flash at `0xF31D0` (8.0.1: `0xF4568`) | boot code |
| Display | 208 × 128, one colour, two controller halves at `0x02000002`–`07`, 28 bytes per row of which 26 are visible. The picture is sent turned by 180° **only when EEPROM `05` bit 2 = 0**; this car has bit 2 = 1, so it is sent straight (flag `10027F3`, `ADAA0`) | driver `ACDDC`, `AD53A`, [10_display_hardware.md](10_display_hardware.md) |
| EEPROM | ST 25C080, 1 KB, on serial port CSI0 | driver, chip dumps |
| Clock | PCF8583 on I²C address `A0`, with 240 bytes of RAM that keep the board computer values while the car sleeps | driver |
| Serial 0 | service console (text, 8 levels of log per module) | runs in the emulator |
| Serial 1 + DMA | link to an external graphics unit (navigation pictures); not used in the Astra-H | code |
| Analog inputs | supply voltage and display temperature (**no light sensor** — brightness comes only from CAN `0x235`); table at `0xC215C` | [10_display_hardware.md](10_display_hardware.md) |

## Addresses

| Range | What |
|---|---|
| `00000000`–`000FFFFF`+ | flash (the address space is 64 MB, higher bits are ignored) |
| `01000000` | RAM |
| `01800000` | FCAN: 2 channels, message buffers, search register `180101A` |
| `02000002`–`07` | LCD controllers |
| `03FF8000` | internal RAM |
| `FFFFF000` | registers of the processor |

Interrupts: control register `FFFFF110` + 2n, vector `0x8080` + `0x10`·n. Used: 1 = 1 ms tick, 29 = analog converter, 31–36 = CAN, 43 = EEPROM, 46–48 = serial 0, 49–51 = serial 1,
52–55 = DMA.

## EEPROM pages

The chip is not used byte for byte. Every 32-byte page holds 30 bytes of data and a checksum, so chip addresses and the addresses in the firmware (and in diagnostic service `0x23`) differ:

```
page  = address // 30 + 1            chip address = 32 * page + address % 30
checksum = (sum of the bytes at even places * 256 + sum of the bytes at odd places) & FFFF, little-endian in bytes 30-31
```

Checked against two chip dumps: all 31 data pages of both are right. Page 0 is not data. Function: `tools/gid_emu/replay.py`, `eeprom_from_logical`.

## Clock, cache and bus

Read from the start-up code of 8.0.0 (`0x8680`–`0x8858`) and the data sheet; the clock itself has not been measured on a unit.

| What | Value | How sure |
|---|---|---|
| CPU clock | probably 32 MHz, the most this chip allows | the 1 ms tick counts 8,000 steps (`FFFFF542` = `1F3F`), so the timer runs at 8 MHz; the console's baud divider fits 16 MHz; both are plain fractions of 32 |
| Instruction cache | 4 KB, 2-way. **Switched on for flash** by `FFFFF06A` = 1 (NEC's BHC register). The code that writes it runs from internal RAM (`3FF8006`), as NEC demands | code, data sheet |
| Code in internal RAM | works, see above | code |
| Flash (CS0) | 16 bit, 2 wait states, page mode (`FFFFF484` = `0332`, `480` = `8009`, `49A` = 0) | code; which bits mean what is from the V850E manuals |
| RAM (CS3) | 16 bit, no wait states | same |
| PLL | `FFFFF800` unlocks each of the writes to `822`, `828`, `826` | code |
| Watchdog | `FFFFF571` = 6, `582` = 0, `580` = 0, `572` = `90`, repeated until `582` reads 0 (NMI-only mode; stock `0x8010` handler `03bc60` and `hard_reset` `03f0b6` then pull **`P4.1`** low via `clr1 1` on `FFFFF428`/`FFFFF448`/`FFFFF408` to assert the external hardware `/RESET` pin) | code + live car |

`Cpu(timing=32000)` in `tools/gid_emu` estimates clocks from these values instead of counting 10,000 instructions per millisecond.

## Clock chip RAM

`10` = marker `AAEE55AA`: when it is missing, the values are taken as lost. `04` control, `14`/`15` year.

## Connecting to the console

On the photos a row of about 7 pads near the processor could be the serial 0 connector. That is a guess from the layout, nobody has measured it. The console works in the emulator
(`c.b.type("help\r")`), so there is no need to open the GID for it.

## Photos

[`docs/img/gid_board/`](../../../../docs/img/gid_board/README.md)

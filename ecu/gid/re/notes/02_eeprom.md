# GID Delta EEPROM

`0x3A2` bytes, behind `eeprom_read(addr, buf, len)` (`0x6AA30` in 8.0.0, `0x6AAB0` in 8.0.1).
The map comes from the callers of that function in 8.0.0; addresses that are missing are either
unused or reached with a computed address.

Diagnostic service `0x23` can read all of it on MS-CAN **without security access**: its window
table (`0xCABA0` / `0xCB9F8`) has one entry, start `0x000`, length `0x400`, security level 0,
with at most `0xFB` bytes per request.

## Map

| Address | Content |
|---|---|
| `0x0E`–`0x13` | Outside temperature smoothing ([04_all_versions.md](04_all_versions.md#how-the-astra-h-smooths-the-outside-temperature)) |
| `0x14` | Board computer configuration (also DPID `0B`) |
| `0x1E`–`0x25`, `0x26`–`0x2D` | Tank table: sensor breakpoints, litres (0.5 L) |
| `0x2E`–`0x3D` | Range calculation configuration |
| `0x44`–`0x50` | Dimming curve (13 bytes) |
| `0x4F`, `0x51`, `0x52` | Contrast / heater settings |
| `0x84` | "Opel area programmed" mark (`0x5A` when set), **not** language — see [09b](09b_platform_eeprom_diag.md) |
| `0x85` | Default language (DID `42`); `0x86` default units (DID `43`). Both also go out as DPID `02` b0, b1 |
| `0x8E`–`0x95` | Bus configuration (DIDs `BA`, `BB`, `B9`) |
| `0xA1` | DID `46` |
| `0xA6`–`0xA9` | DID `4C` (variant) |
| `0xC1`–`0xD1` | VIN (DID `90`) |
| `0xD2`, `0xD4` | DIDs `4D`, `4F` |
| `0xE2` | DTC status (30 bytes) |
| `0x100`–`0x127` | Identification: `0x10A` DID `99`, `0x10E` part number (DID `CB`), `0x112` DID `DB`, `0x114` DID `72`, `0x116` date (BCD), `0x124` DID `D1` |
| `0x12E`–`0x143` | Display calibration (DID `10`) |
| `0x144`–`0x181` | Contrast against temperature (DID `11`) |
| `0x183`–`0x19E` | Heater settings, `0x19E` = PWM low limit |
| `0x19F` | PWM low gradient, 8.0.1 only |
| `0x1A0`–`0x223` | DTC memory (`0x84` bytes; `0x80` in 8.0.1) |
| `0x2E8`–`0x2ED` | ADC calibration |
| `0x338` | Not read in 8.0.0 / 8.0.1. Holds the Speed setting in the Corsa-D 8.1.x |
| `0x362` | DID `01` (63 bytes) |

## Default values

The firmware holds a default for every byte, used when a read fails: a table of
`{u32 value, u32 partition mask}` per address at `0xF3790` (8.0.0) / `0xF4B2C` (8.0.1), copied to
RAM at start-up. These are defaults only; what a given unit holds was written at the factory.

Differences between the two versions:

| Address | 8.0.0 | 8.0.1 | What |
|---|---|---|---|
| `0x4B`, `0x4C` | 70, 110 | 75, 95 | Dimming curve |
| `0xA8` | 255 | 247 | DID `4C`, byte 3: bit 3 cleared |
| `0x10F`–`0x111` | 13265116 | 13275077 | Part number |
| `0x112`–`0x113` | `AT` | `BG` | DID `DB` |
| `0x114`–`0x115` | `D2` | `D3` | DID `72` |
| `0x116`–`0x119` | 2006-03-09 | 2007-04-16 | Date |
| `0x146`–`0x14A` | 234 244 255 16 29 | 230 236 241 255 23 | Contrast curves |
| `0x151`–`0x156` | 198 145 137 134 132 131 | 180 155 147 140 136 132 | |
| `0x15F`–`0x164` | 226 235 244 254 10 22 | 227 230 236 241 255 23 | |
| `0x16B`–`0x170` | 206 153 143 139 136 135 | 185 164 155 146 142 137 | |
| `0x19F` | 0 | 8 | PWM low gradient |

(`0x338` also has a different partition mask, 1 → 16, with the same value.)

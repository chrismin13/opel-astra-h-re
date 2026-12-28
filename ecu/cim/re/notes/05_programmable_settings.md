# Every CIM setting we can program, byte by byte

2026-12-25. Read from the `M:10.62` program code: each byte was followed from its EEPROM block to every instruction that uses it.
**The car runs `M:10.57`**, of which no image exists. The same 12 settings with the same lengths and plausible values were read from it
(2026-12-13), so the layout matches, but small differences in behaviour are possible.

`python3 -m tools.cim_config explain [backup.json]` prints a backup in these words. (The newest file, 2026-12-13 21:11, is from just
before the changes to `04`, `05`, `0B` and `0D`; what is on the car now is in [APPLIED_MODIFICATIONS.md](../../../../docs/APPLIED_MODIFICATIONS.md).) "Stock" is the car's own factory value; "flash" is
what the program falls back to when a block's checksum is bad (`0E200B`).

Confidence: **sure** = reader and effect read in the code. **likely** = the use is proven, the name of the signal is inferred.
**unused** = no instruction reads the byte (direct, bit test, indexed and block copies checked; 91 % of the program bytes are disassembled, checked against a second disassembler).

## What can be written

| Access | Settings |
|---|---|
| Car Pass needed, `tools/cim_config.py` reads them all | DID `02`–`0D` (below) |
| Car Pass needed, no tool | `12` fault-code mask, `40`, `98`, `A1` (identification) |
| **No code needed** | `B9`, `BA`, `BB` (which modules the car has), `99` (programming date), `1A` (steering angle calibration, an action), `A3`/`A4` (free text blocks, 252 bytes) |
| Car Pass **and** the factory unlock | `CB`, `CC`, `D1`, `DB`, `DC`, `7F` (part numbers), `B4` |
| Out of scope | `0E`–`11` and all `3x`, `41`, `60`–`6D`, `90`: keys, remote control, immobiliser, VIN. **Never write these**: a mistake can stop the car from starting |

A write is stored and takes effect in RAM at once. Timers count in 10 ms ticks. This is read from the scheduler (2026-12-26): a 1 ms timer
starts tasks every 1, 10, 5 and 15 ms (`0x0FCF38`); sounds and diagnostics run in the 10 ms task (`0x0FDAD9`), stalks, wheel buttons and key in every
second pass of the 5 ms task (`0x0EF00E`).

## DID 02: equipment (2 bytes, stock `15 00`)

| Bit | Meaning when set | Car | Sure? |
|---|---|---|---|
| 0.0 | Radio/phone buttons on the steering wheel are read (`0F2720`, `0F2869`). Off: ignored, their fault codes cleared | on | sure |
| 0.1 | Two more steering-wheel switches (5 and 6) are read and sent on HS-CAN (`0F2428`). Probably the Easytronic shift buttons | off | likely |
| 0.2 | Cruise control buttons on the indicator stalk (`0E51D4`), and the stalk is expected to be the type with cruise (`0EE511`) | on | sure |
| 0.3 | Another type of wiper stalk is expected (`0EE504`, `0EE530`). The stalk check never recognises that type, so setting it can only cause fault `B3840` | off | sure |
| 0.4 | Rear wiper and washer switch is read (`0E5B48`) | on | sure |
| 1.0 | The two stalks are swapped left/right: other input pins, mirrored turn-signal cancelling, other expected stalk types. **Wrong setting = both stalks wrong** | off | sure |

All other bits are not tested anywhere.

## DID 03: ignition switch (2 bytes, stock `05 00`)

| Byte | Meaning | Sure? |
|---|---|---|
| 0 | **Minutes** the "still on" signal (LS-CAN `0x170` byte 0 bit 4) stays set after ignition off (`0E850E`, 6000 ticks per step). Opening a door with the key out ends it at once (`0E84B9`). Stock 5. Probably what keeps the radio and similar on | sure; what listens to it is likely |
| 1 bit 0 | Which signal counts as "key in" (`0E81CA`): the switch alone, or the switch plus an accepted key. Probably Open&Start. Leave at 0 | likely |

## DID 04: wipers and turn signals (12 bytes, stock `32 0C 1E 04 01 40 00 A0 64 64 FF 64`)

| Byte | Stock | Meaning | Sure? |
|---|---|---|---|
| 0 | `32` = 0.5 s | Rear switch held longer than this washes; a shorter tap toggles the rear wiper | sure |
| 1 | `0C` = 6 s | **Default front interval pause**, in half seconds | sure |
| 2 | `1E` = 15 s | **Longest** pause the driver can teach | sure |
| 3 | `04` = 2 s | **Shortest** pause the driver can teach | sure |
| 4–5 | `0140` = 20° | Turn signal cancels when the wheel comes back inside this angle (1/16°) | sure |
| 6–7 | `00A0` = 10° | Added to the above: how far the wheel must have turned first | sure |
| 8 | `64` | unused | |
| 9 | `64` = 1 s | Front wiper stalk held for this long moves one more step up or down (`0E570F`…) | sure |
| 10 | `FF` | unused | |
| 11 | `64` = 1 s | After a cancel, turn signal starts again if the first stop is still held this long | sure |

Teaching a pause (`0E553D`, `0E5AC0`): the CIM times from switching the interval off to switching it on again and keeps the result
between bytes 3 and 2. It goes out in LS-CAN `0x175` byte 3; the UEC does the wiping. 3 `<=` 1 `<=` 2 must hold.

## DID 05: steering-wheel button light (4 bytes, stock `54 A8 FF FF`)

Bytes 0, 1, 2 = brightness at 33 %, 67 %, 100 % of the dashboard dimmer (`00` off, `FF` full). Byte 3 unused. Sure.

## DID 06: key lock magnet (4 bytes, stock `FF FF 00 5A`)

For automatics/Easytronic, where the key can only be removed in park. **Off on this car.**

| Byte | Meaning | Sure? |
|---|---|---|
| 0–1 | Minutes until the magnet is released by itself after ignition off, `0000` = never (`0E861E`) | sure |
| 2 bit 0 | Key lock fitted. Then a missing magnet also sets a fault (`B2961`) | sure |
| 2 bit 1, bit 2 | Two ways to decide when to lock (`0E8740`: from HS-CAN, `0E8698`: from LS-CAN). Exact gearbox signals not traced | likely |
| 3 | Must be `5A` = "settings were programmed". Any other value sets fault `B1001` (`0E2976`) | sure |

## DID 07: volume by speed (4 bytes, stock `80 60 30 00`)

At 0, 20, 60, 160 km/h, straight lines between. `00` loudest, `FA` silent. Applies to clicks and chimes. Sure.

## DID 08: volume per sound (20 bytes, stock `80 80 DC C0 FF 00 3C F0 41 F0 44 F0 80 80 FF FF…`)

| Byte | Meaning |
|---|---|
| 0 | All chimes, unless listed in bytes 2–11 |
| 1 | Clicks, when their own value (12–14) is not usable; also the test sounds |
| 2–11 | Five pairs *chime priority, volume*: that chime gets its own volume. Volume `00` = pair not used |
| 12, 13 | Turn signal tick, tock |
| 14 | Wiper-off click |
| 15–19 | unused |

Keep changed values at `FA` or below: above that the loudest samples wrap around and crackle ([01](01_audio_and_chimes.md)).

## DID 09: chime handling (4 bytes, stock `1E 0A 0A 03`)

| Byte | Meaning | Sure? |
|---|---|---|
| 0 | A chime from another module stops if its request is not repeated for this × 10 ticks (`0EF86B`): 3 s | sure |
| 1 | Shortest time a chime plays before a more important one may interrupt it (`0E1036`, `0EF9C3`): 0.1 s | likely |
| 2 | unused | |
| 3 | Chimes that can wait at the same time, less one: 3 = 4. The program limits it to 2…9 | sure |

## DID 0A: warnings the CIM sounds itself (12 bytes, stock `FF FF FF 5A 00 FF 0F 04 00 FF FF FF`)

| Byte | Stock | Meaning | Sure? |
|---|---|---|---|
| 0–2, 5, 9–11 | `FF` | unused | |
| 3 | `5A` = 90 | How often the "still open" gong repeats, about once a second (`0F05AC`) | sure |
| 4 | `00` = off | **Key left in when the driver's door opens**, ignition off: number of gongs (`0EF3A0`, `0F06CC`). `FF` = keeps going. **Factory-disabled feature** | sure; door identity likely |
| 6 | `0F` | Clicks per turn-signal message from the UEC, a safety stop if messages end | sure |
| 7 | `04` km/h | Above this speed, engine running: one gong if a door is open, again whenever a door changes (`0F069F`) | sure |
| 8 | `00` km/h | At or below this speed the warning is armed again. Must be below byte 7 | sure |

The 90-times gong watches a fifth opening in LS-CAN `0x230` (byte 3 bits 3:2 next to the four doors; tailgate or bonnet, **not settled**).

## DID 0B, 0C, 0D

| Byte | Stock | Meaning | Sure? |
|---|---|---|---|
| 0B.0 | `32` = 1 s | High beam push is ignored this long while a turn signal is being used | sure |
| 0B.1 | `04` = 80 ms | Normal high beam push delay (× 20 ms) | sure |
| 0B.2–3 | `FF` | unused | |
| 0C.0 bit 0 | on | Passes the engine ECU's data messages (`0x5E8`, `0x5E9`) on to LS-CAN, ignition on (`0E7D6B`) | sure |
| 0C.0 rest, 0C.1 | | unused | |
| 0D.0 | `32` = 1 s | Cruise buttons are ignored this long while a turn signal is being used | sure |
| 0D.1 | `04` = 80 ms | Normal cruise button delay (× 20 ms) | sure |

## DID 12: fault codes on/off (12 bytes, all `FF` when never written)

One bit per fault code: list position *n* is byte *n*/8, bit *n* mod 8. Bit 0 = the CIM never stores that fault (`0E2445`, called at the start of
the only store routine, `0E3ED5`). It hides the fault, it repairs nothing. The list (`0E1A8A` in the image) in order:

```
00 P0815-08 P0815-5A P0816-08 P0816-5A B1000-00 B1001-00 B1012-00 B1016-00
08 B1020-0F B1319-04 B2657-04 B2961-08 B3055-00 B3056-00 B3057-00 B3055-48
10 B3109-00 B3110-00 B3111-00 B3112-00 B3113-00 B3114-00 B3115-00 B3116-00
18 B3117-00 B3118-00 B3362-08 B3362-5A B3601-04 B3634-5A B3635-5A B3636-5A
20 B3637-5A B3638-5A B3639-5A B3640-5A B3641-5A B3642-5A B2510-5A B3643-5A
28 B3644-08 B3644-5A B3645-08 B3645-5A B3646-04 B3646-08 B3646-5A B3647-08
30 B3647-5A B3648-08 B3648-5A B3649-04 B3649-08 B3649-5A B3650-5A B3651-5A
38 B3652-5A B2501-5A B3794-08 B3794-5A B3840-00 B3925-00 B3928-00 B3929-00
40 B3977-00 U2100-00 U2100-0F U2101-00 U2101-0F U2105-00 U2106-00 U2108-00
48 U2111-00 U2112-00 U2113-00 U2116-00 U2117-00 U2120-00 (none)   U2140-00
50 U2141-00 (none)   (none)   U2146-00 U2147-00 U2173-00 B1020-11 B1020-5A
58 B1000-36 U2149-00 B3077-00 B1000-34 B1000-35 B1000-37 U2108-7F U2173-7F
```

## DID B9, BA, BB: which modules the car has

A set bit means "this module should be there": if its messages stop, the CIM stores the matching U-code. Fewer than two bits set in `B9` or in `BA`
sets `U2101`. That is the only effect found. Module names from TIS2000's texts for those codes.

| Bit | Module | Bit | Module |
|---|---|---|---|
| B9 0.0 | Engine ECU (U2105) | BA 0.4 | Instruments (U2116) |
| B9 0.1 | Gearbox ECU (U2106) | BA 0.5 | Display (U2117) |
| B9 0.2 | ABS (U2108) | BA 0.6 | Airbag (U2113) |
| B9 0.3 | Power steering (U2111) | BA 1.3 | Shift lever (U2146) |
| B9 1.1 | Headlamp levelling (U2120) | BA 1.5 | Auxiliary heater (U2147) |
| B9 1.2 | Damper control (U2112) | BA 1.6 | Tyre pressure (U2149) |
| BA 0.2 | UEC (U2140) | BA 2.0 | Open&Start (U2173) |
| BA 0.3 | REC (U2141) | | |

`BB` (2 bytes) is stored and read back, nothing uses it. This car's values have never been read.

## What this offers

Not proposals to flash, just what the settings allow:

- **Key-left-in gong** (`0A` byte 4), switched off by the factory.
- **Wiper pause:** other default and limits (`04` bytes 1–3).
- **Door-open gong** at another speed (`0A` bytes 7–8), volume of single chimes (`08` pairs), radio-on time after ignition off (`03` byte 0).
- **Not possible by setting:** three-flash count (in the UEC/REC), horn delay, chime melodies, a click when the turn signal goes off.

## Still open

- The car's own values of `12`, `B9`, `BA`, `BB`: read them once (`1A 12`, `1A B9`, `1A BA`, `1A BB`, read-only).
- What the fifth `0x230` signal is: open the tailgate, then the bonnet, while logging LS-CAN `0x230`.
- Who listens to `0x170` byte 0 bit 4: log it for 6 minutes after ignition off with the radio on.
- Any difference between `M:10.57` and `M:10.62`: only a read-out of our own CIM would show it.

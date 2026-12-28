# The colour display (CID) next to the GID

Read from CID Delta 8.0.0 and 8.0.1, run in the emulator, compared function by function with the GID of the same number.
✔ = seen in the emulator. Addresses are CID 8.0.0 unless marked.

## The short version

**The CID is the GID with another screen.** Same processor, same operating system, same gateway, board computer, check control, menus,
display language, diagnostics and theft protection. What differs is everything between "draw this rectangle" and the glass,
the pictures and fonts, and the light control. So the GID notes also describe the CID, except where the notes here say otherwise.

| Functions, CID 8.0.0 against GID 8.0.0 | Number |
|---|---|
| same code | 4 596 |
| same code, other constants | 153 |
| changed a little | 69 |
| new or rewritten | 236 |
| **all** | **5 054** |

The 236 are: drawing through the FPGA, start pictures and palettes, colour pictures, light and temperature control, and smaller parts of the diagnostics.

## What the driver sees

| | GID | CID |
|---|---|---|
| Glass | 208 × 128, one colour, inverted at night | **400 × 234, 256 colours**, a day and a night design |
| Two sizes of glass | no | 5.8" and 6.5", chosen by an EEPROM value. Same picture, other video timing ✔ |
| Fonts | one-colour, small | 16, 26 and 36 lines, and 26 bold |
| Start picture | logo | animation of 15 pictures, then a logo: Opel, Griffin, Holden, Chevrolet, OPC or VXR ([03](03_pictures_and_templates.md)) |
| Settings menu | time, language, units, **contrast**, day/night, ignition logic | the same **without contrast** ✔ |
| Texts | 14 tables of 158 | **the same, letter for letter** |
| Navigation | small arrow page | arrow pages and a window for the **map picture of the radio** |
| Heater for the LCD | yes | no (a lamp boost for the cold is in the code but never called) |

Pages only the CID has: `0F`, `40`, `42`, `48`–`4B`, `8A`, `8B`, `FF` and sub panel 4. Pages only the GID has: `90`–`93`, `A0`–`A3` and info 1.
A radio picks its pages by the kind of display it finds.

## What other units see

**Nothing changes on the bus.** The table of identifiers the display sends is the same (29 on MS-CAN, 8 on LS-CAN) ✔, sent as often and with
the same lengths ✔ (`test_cid_emu.Sends`). Differences are only in the diagnostics:

| Service | CID |
|---|---|
| DID `10`, `11` | missing (contrast and heater of the GID) |
| DID `12`, `14`, `15` | sensor offsets, cold light curves, brightness and FPGA settings |
| DPID `14`, `15`, `18` | all zero |

## Versions in the archive

| Name | Blob in `sps/2010/blobs` | Size | Freeze date | For |
|---|---|---|---|---|
| `cid800` | `8102308` | 7 378 304 | 10.11.2006 | **Astra-H / Zafira-B 8.0.0** |
| `cid801` | `8454378` | 7 339 912 | 25.04.2007 | **Astra-H / Zafira-B 8.0.1** |
| | `7736282`, `8454408`, `9373251` | | | Corsa-D 8.0.0, 8.0.1, 8.1.0 |
| | `8102317`, `8454418` | | | "Gamma" platform |
| | `8102325`, `8454398` | | | "Epsilon" platform |

The checksums of all nine are right. Only the two Delta versions are taken apart. The older `CID-DIS_MY04_5` programs (`7306102`, `8904182`, `8905975`, under
500 KB) are a different program.

**8.0.0 to 8.0.1**: 4 936 functions same, 96 other constants, 22 changed, 23 new. The 23 are the same ones, with the same code, that 8.0.1 of the GID has: the
switched-off Speed item of the board computer and two diagnostic additions. Texts, fonts and pictures are identical, and the emulator draws identical pages ✔.
So [the GID comparison](../../../gid/re/notes/01_800_vs_801.md) holds for the CID.

## Can this car's GID be replaced by a CID?

Not answered here. The program would run with the same CAN traffic. Open are the plug and supply, the radio (CDC 40 Opera has no map or video output, so
those windows stay empty), and the pairing of a used unit.

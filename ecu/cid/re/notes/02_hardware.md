# CID hardware, as the firmware sees it

This is what `tools/gid_emu/cid.py` is built on. The real program boots on it and draws every page, so addresses and drawing commands are proven ✔.
Names of parts are inferred; no CID has been opened. Everything not listed is as in [the GID](../../../gid/re/notes/06_hardware.md): processor V850E/CA2,
CAN, EEPROM 25C080, clock PCF8583, serial console.

## Memory

| Range | What |
|---|---|
| `00007FE4`–`0077FFFF` | flash: program. Trailer with the checksum at `77FFE0` |
| `000EC468` | FPGA configuration, 212 392 bytes (length word at `120210`) |
| `0012C60C` | pictures and fonts, 6 180 664 bytes (8.0.1: `123014`) |
| `01000000` | RAM, 8 MB. First **frame buffer 1** |
| `01080000`, `01083288` | start values, variables |
| `01131148` | copy of all pictures and fonts |
| `01731148` | heap |
| `01780000` | **frame buffer 2** |
| `02000000` | FPGA |
| `03FF8000` | internal RAM |

## Start

1. The FPGA gets its configuration byte by byte at `2000000`, then reports ready on pin P4.3. The size fits a **Xilinx Spartan-3 XC3S400** (inferred).
2. Video timing registers are written, the FPGA fills the frame buffers.
3. Pictures and fonts are copied from flash to RAM by DMA. That ends about 1 s after power-on (message `C6`) ✔. Until then nothing is drawn.
4. The template database is told the new addresses, and the start picture appears.

## FPGA registers

16 bit, offset from `02000000`.

| Offset | What |
|---|---|
| `00` | status; bit 2 = a new picture starts |
| `08`, `0A`, `18`, `20`–`4C`, `36` | video timing; `18` = position of the sync feedback (EEPROM `302`/`303`, `1B1`) |
| `10` | bit 2: 1 = 5.8" glass, 0 = 6.5" |
| `14` | which buffer is shown: 0 = first, F = second |
| `16` | phase of the external sync: 5 for the Delphi radio (EEPROM `2FE`), 8 for the Siemens radio (`300`) |
| `50`/`52` | source address, low and high |
| `54`/`56` | target address |
| `58`, `5A` | bytes per line of source and target (target `400`) |
| `5C`, `5E` | width − 1, height − 1 |
| `60` | write `80` = start; reads busy |
| `64` | bit offset in the source for one-colour pictures |
| `66` | command, below |
| `68`, `6A` | drawing and background colour (index) |
| `2000400`+4·n | palette entry: first word green × 256 + blue, second word red |

| Command | What |
|---|---|
| `2` | copy a picture |
| `4` | copy, colour 0 stays out |
| `A` | one-colour picture with two colours (letters) |
| `B` | one-colour picture, only the set dots |
| `C` | fill a rectangle |

## Picture memory

* One byte per dot, 1 024 bytes per line, 400 × 234 visible.
* Two buffers. The program draws into the hidden one; `Lcd_SwapBuffers` (`0AAC3C`) shows it and changes the palette at the same moment.
* **Colour 0 is see-through** (written `FF00FF` in the program). There the FPGA shows the video that comes from outside. That is how the map of a
  navigation radio gets onto the glass: the CID only leaves a hole ([03](03_pictures_and_templates.md#windows-for-the-map)). The emulator shows these areas in pink.
* The graphics library is SEGGER emWin, as in the GID, with a new driver underneath.

## Pins and outputs

| Pin | What |
|---|---|
| P2.1 | PWM 1, lamp |
| P3.1 | PWM 2, brightness |
| P7.6 | supply of the panel |
| P4.3 | FPGA ready |
| P4.0 | day/night, when chosen by EEPROM `005` |
| ADC, 5 channels | supply and temperatures (`0231B6`); channels 0, 1, 3 and 4 have a correction in EEPROM `2E8`, `2E9`, `2EE`, `2EF` |

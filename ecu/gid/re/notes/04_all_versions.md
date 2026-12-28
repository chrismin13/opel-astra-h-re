# All GID versions compared

Compared 2026-12-17, static analysis only. Covers the nine GID images in the archived SPS
databases: two for the Astra-H / Zafira-B ("Delta") and seven for the Corsa-D ("S44xx"). The
colour CID images are compared in [ecu/cid/re](../../../cid/re/notes/01_cid_vs_gid.md). Short names (`c801`) are the ones `tools/gid_fw.py` uses;
blobs and hardware numbers are in [03_driving_school.md](03_driving_school.md#the-versions).

## Family tree

All nine come from one code base. Time runs downwards.

```
Astra-H / Zafira-B             Corsa-D                        Corsa-D driving school

8.0.0  (800, this car)         8.0.0  (c800)
   |                              |------- + Speed ---------> 1.0.2  (c102ds)
8.0.1  (801)                   8.0.1  (c801)
                                  |------- Speed on --------> 2.0.3  (c203ds)
                                  |                              |- new LCD -> 2.0.4 (c204ds)
                               8.1.0  (c810)
                                  |-- Speed on, new LCD ----> 8.1.4  (c814ds)
```

The Corsa catalogue also lists 1.0.0, 1.0.1, 2.0.1, 8.1.1 and 8.1.2, and 7.7.0 to 7.9.0, but no
application file for them is in the archive.

## Each step

| Step | Same / moved / changed / added / removed functions | What it does |
|---|---|---|
| `c800` → `c102ds` | 4935 / 92 / 18 / 20 / 1 | Speed item in the board computer, always on. LCD supply check only while the display is on |
| `c102ds` → `c801` | 4859 / 166 / 41 / 3 / 0 | Everything else that came with 8.0.1 (below); Speed gets an on/off check, set to off |
| `800` → `801` | 4858 / 172 / 46 / 23 / 0 | The two steps above in one |
| `c801` → `c203ds` | 5067 / 0 / 2 / 0 / 0 | Speed check set to on. Nothing else |
| `c203ds` → `c204ds` | 5061 / 5 / 3 / 0 / 0 | Newer LCD: controller commands and contrast curves |
| `c801` → `c810` | 4911 / 39 / 96 / 10 / 26 | CAN clean-up, and the Speed check prepared for EEPROM |
| `c810` → `c814ds` | 5046 / 5 / 5 / 0 / 0 | Speed on, and the same LCD change as 2.0.4 |

**Every function that changed between the Astra's 8.0.0 and 8.0.1 also changed in the Corsa
steps.** The reverse holds as well, except for five small helpers whose CAN or fault numbering
differs. So [01_800_vs_801.md](01_800_vs_801.md) describes the Corsa's 8.0.1 too: start-up
delay, LED temperature correction, temperature constants, EEPROM at power-down, DID `04`, and DTC
U1500 removed.

### 8.1.0 (2009)

* Twelve CAN messages are no longer received: node messages `4C0 4C3 4C4 4C5 4C8 4C9 4CA 4CB 4CC
  4CE 4CF` on MS-CAN and `230` on LS-CAN. Most of the 96 changed functions are the CAN layer
  renumbered because of this.
* **Speed was being made configurable.** At start-up 8.1.0 loads EEPROM byte `0x338` into RAM
  (`0x10040F5`), and the Speed check looks at bit 0 of it. But the check first clears that bit, so
  Speed stays off whatever the EEPROM says. 8.1.4 sets the bit instead. 8.0.1 does not read
  `0x338` at all, so writing it in the Astra does nothing.
* SW compatibility `3.2/6.0` → `3.6/6.0`.

### 2.0.4 and 8.1.4 (2011)

Both were released on the same day for the new part numbers 13316558, 13316657, 13381054 and
13381055 as well as the old one.

* LCD controller start-up: extra commands (`40`, `EE`), and the inverse setting `A6`/`A7` is applied
  differently.
* New defaults for all contrast-against-temperature curves (`0x146`–`0x177`), one heater setting
  (`0x52`: 9 → 0) and `0x182` (160 → 169).

This matters for the car as a precedent: new LCD hardware needed both new commands and new
curves. The contrast curves also changed from 8.0.0 to 8.0.1.

## Astra-H against Corsa-D

Same version on both sides (`801` / `c801`; the 8.0.0 pair gives the same list). About 4 600 of
5 100 functions are identical.

| Area | Astra-H | Corsa-D |
|---|---|---|
| LS-CAN, received | also `470 360 340 165` | also `5E9 5E8 445 365 320 191` |
| LS-CAN, sent | also `445` (outside temperature) | also `202` |
| MS-CAN | same | same |
| Outside temperature | The GID smooths it and sends it on `445` (below) | Shown as received |
| Tyre pressures (four values) and their warnings | yes | removed, the functions return 0 |
| Fuel level for the range | raw sensor through the EEPROM tank table | can also take a volume in litres from CAN |
| Configuration bit `0x14` bit 6 (board computer option, meaning not known) | used | ignored |
| DTC table | 32 rows (33 in 8.0.0) | 28 rows (29): four fewer "no communication" codes |
| Services, DPIDs, DIDs, message enum | same | same |

Default values that differ: outside temperature filter `0x0E`–`0x13`, tank table `0x1E`–`0x2B`,
`0x45`, `0x48`, `0x49`, and the identification fields. The Corsa also has dimming values
`0x4B`/`0x4C` = 80/120 in 8.0.0 (Astra 70/110); both have 75/95 in 8.0.1.

### How the Astra-H smooths the outside temperature

Found while comparing. It is the same in the car's 8.0.0 (`0x76EE4`; 8.0.1: `0x77386`):

The displayed value follows the sensor through a filter whose time constant depends on the
situation (values are this firmware's defaults; the unit is most likely seconds):

| Situation | Time constant | EEPROM |
|---|---|---|
| Temperature falling | 8 | fixed |
| Rising, car slow (below 10 km/h, or below 13 km/h when speeding up from slow) | 3584, so practically held | `0x0E` |
| Rising, first 60 s after that | frozen | `0x11` (the 60) |
| Rising, below 60 km/h | 288 | `0x0F` |
| Rising, 60 km/h and above | 60 | `0x10` |

Engine heat reaches the sensor in traffic, so this keeps the display from climbing. The display
also shows **0.5 °C less** than the filtered value (EEPROM `0x12`, in 0.5 °C steps, default 1). That
fits the test page photo with `Sensor: 10.5°C` and `Display: 10.0°C`.

## Identical in all nine

Diagnostic services, the 27 DPIDs, the 280 internal messages, the open `0x23` EEPROM window, the
pairing (theft) handler, the MS-CAN transmit list, the UART shell and the checksum method.
DIDs are the same except for `04`, which came with 8.0.1.

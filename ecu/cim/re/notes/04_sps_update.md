# CIM software update `M:xx.57` → `M:xx.62` (why, how, and what the firmware requires)

Researched 2026-12-17. **Not done on this car.** This car: CIM `13250221`, `M:10.57`, made 2007-03-28.

## Why GM issued it

TIS2000 field remedy **2115** (`../TIS2000/site/si/ar/E0002115.html`, 2007-09-18), Astra-H 2004–2007 and Zafira-B 2005–2007:

- **Complaint:** engine does not start, DTC `P1614` / `P1616` (engine ECU) and/or `B3055` (CIM).
- **Cause:** "software weakness" of the CIM. MY2008 cars got new software from the factory.
- **Remedy:** reprogram `M:--.57` → `M:--.62`, "in case of customer complaint". It is not a blanket recall.
- Cars with PEPS (Open&Start) are not affected and cannot be programmed.

SPS lists `13250221` for `M:10.62` (ECUID 8061913) and has no files for `M:10.57`, so **there is no way back** from
SPS, and what changed cannot be diffed unless our own CIM is dumped first. Remedy 2129 (`B1020`, steering angle) is an
older fix and applies to cars built before December 2004.

## GM's procedure

1. Tech2: year, vehicle → Body → CIM → Additional Functions → **SPS programming set up** ("Prepare SPS Programming").
2. **Ignore every "switch off ignition" message** and leave the ignition on.
3. Run the SPS programming of the CIM from TIS2000 (DVD 83 or later) / GlobalTIS.

## What the "special" step is

It unlocks the CIM with the **Car Pass code**. Evidence:

- Tech2 (v121 `func 0x202e`) runs the immobiliser programming routine (`func 0x1220`), which also contains the generic
  "Turn Ignition Off !" prompt, then shows "System Is Now Prepared For SPS Programming!".
- In `M:10.62`, `$34 RequestDownload` (`0x0F2048`) is refused with the "conditions not correct" result unless
  programming mode is active on **channel 1** (`0x28BE` bit 6, set by `$28` then `$A5 01`, `$A5 03`) **and** the Car Pass
  lock is open (`0x2636` bit 6 clear, or no Car Pass stored: `0x2641` bit 1). `3B 60 <code>` opens that lock
  ([02_diag_and_eeprom.md](02_diag_and_eeprom.md)).
- The lock closes again when the ignition leaves the run position (`0x0EC0F1`), at start-up (`0x0EC000`) and at
  `0x0EC1E8`. That is why switching off makes the programming fail.
- `$27` is not the gate: the seed is always `00 00`.

Channel 1 is HS-CAN (confirmed 2026-12-26 through its buffers and bit timing, [02](02_diag_and_eeprom.md)). `$34` is also refused when
the processor's part number register (`PARTIDH`, `0x1A`) reads 06, another chip variant. The running car has `M:10.57`, so all of this is inferred for it, not read from it.

## What gets written

`12dp1062.bin` (`tools.sps_utl`): unlock, write VIN / workshop code / date (`$3B 90`, `98`, `99`), load a flash driver into
RAM, then nine blocks in 1,000-byte pieces: `0x4000–0x7E7F`, `0xC000–0xE70F`, `0xE912–0xECF9` and pages `0x38–0x3D`.

- The **boot block is not in the update**. The application hands over to it at `0xEA00` / `0xEB00`, and the update has
  only `0xFF` from `0xE9C0` up. An interrupted flash should therefore be repeatable, but this is untested.
- **No EEPROM data is in the update** (it is a separate chip, [02](02_diag_and_eeprom.md)), so keys, Car Pass and our changed DIDs (`04`, `05`, `08`, `0B`, `0D`) should
  survive. GM's remedy does not mention relearning keys. Whether `.62` resets any EEPROM block at first start is unchecked.

## If it is ever needed

Only with `P1614` / `P1616` / `B3055` and a real no-start. Before that: back up all DIDs (`tools/cim_config.py`), have the
Car Pass at hand, use a stable 12–14 V supply, and ideally a spare CIM or a bench dump of ours. A CIM that fails to come
back means no start.

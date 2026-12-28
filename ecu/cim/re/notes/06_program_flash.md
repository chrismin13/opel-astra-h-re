# CIM whole-program flashing: mechanism, what we understand, and a plan for a flasher

Researched 2026-12-26 from the `M:10.62` image (`~/Code/ghidra/cim/img/cim_10_lin.bin`) and GM's SPS
update payload (`12dp1062.bin`, via `python3 -m tools.sps extract 2010 8061913 <out>`). **Nothing here has
been sent to the car. This car runs `M:10.57`, which has no SPS image, so all of this is read from the
`.62` files, not from our module.**

This note is about the **program** flash path (the whole firmware). The **settings** path (EEPROM DIDs
`02`–`0D`, what `tools/cim_config.py` writes) is in [05_programmable_settings.md](05_programmable_settings.md)
and is unrelated and fail-safe. See also [04_sps_update.md](04_sps_update.md) for GM's field-remedy procedure.

## 1. Two separate write paths (don't confuse them)

| | Settings (DIDs `02`–`0D`) | Whole program |
|---|---|---|
| Service | `$3B WriteDataByIdentifier` | `$34 RequestDownload` + `$A5` programming mode |
| Target | blocks in a separate 2 KB SPI EEPROM chip ([02](02_diag_and_eeprom.md) §4) | the 9 flash blocks below |
| Gate | Car Pass lock open for DIDs `02`–`0D` ([05](05_programmable_settings.md)) | HS-CAN, programming mode **and** Car Pass lock open |
| If it goes wrong | bad CRC → block ignored, flash default used → stock behaviour | **can brick: no start** |
| Tool today | `tools/cim_config.py` (safe) | none |

A "flasher for modified software" is unavoidably the **program path** — the CIM has no separate tuning
sector like the engine ECU's calibration. So the whole discussion below carries real brick risk.

## 2. The gate (what makes `$34` work)

`$34 RequestDownload` (`0x0F2048`) returns NRC `0x22` (*conditions not correct*) unless **both**:

- **Programming mode active on channel 1:** `$28 DisableNormalCommunication`, then `$A5 01` and `$A5 03`
  (`0x0F2099`), which set bit 6 of `0x28BE`. `$34` checks `brclr $28BE,#$40` first.
- **Car Pass lock open:** `0x2636` bit 6 clear, or no Car Pass stored (`0x2641` bit 1). Opened by
  `$3B 60 <4 digits>` (see [02_diag_and_eeprom.md](02_diag_and_eeprom.md)). The lock re-closes whenever the
  ignition leaves "run" (`0x0EC0F1`) and at start-up — which is why GM's procedure says to ignore every
  "switch ignition off" prompt and leave it on.

`$27 SecurityAccess` is **not** a real gate here: the seed is always `00 00`.

## 3. GM's SPS recipe (`12dp1062.bin`, decoded with `tools/sps_utl.py`)

Sequence: connect → `$27` → (loop) `$F2`/`$F1` set region+size → `$34 RequestDownload` → `0xB0` transfer in
1000-byte pieces → nine blocks → `$3B 90/98/99` write VIN / workshop code / date. A **RAM flash driver** is
downloaded first (to RAM `0x216C`) and run from there to erase/program flash.

At file offset `0x620` the script carries a block table of 8-byte records `{addr32, length32}`:

| Flash block (full addr) | Window | Length | Firmware checksum (§4) |
|---|---|---|---|
| `0x014000` | fixed `0x4000–0x7FFF` | `0x3DD4` | `0x4EB2` |
| `0x03C000` | fixed `0xC000–0xFFFF` | `0x23E5` | `0x4FB2` |
| `0x03E912` | fixed (jump table) | `0x00AE` | `0x93CF` |
| `0x388000` | paged PPAGE `0x38` | `0x3FE2` | `0x32D2` |
| `0x398000` | PPAGE `0x39` | `0x3F02` | `0x5275` |
| `0x3A8000` | PPAGE `0x3A` | `0x3F85` | `0x0F13` |
| `0x3B8000` | PPAGE `0x3B` | `0x3FAB` | `0x46BD` |
| `0x3C8000` | PPAGE `0x3C` | `0x3FC8` | `0xE259` |
| `0x3D8000` | PPAGE `0x3D` | `0x323A` | `0x41AE` |

The lengths equal `end − window_base` of the firmware's own checksum directory (§4), confirming the two
tables describe the same nine regions.

The MEM files from SPS (`MEM014000.bin` …) are a GM container, **not** raw flash: round-decimal sizes and a
`86`-prefixed directory at the head. Building a flasher means either parsing that container or, more simply,
rebuilding each block from our own dump (see §7).

## 4. The program checksum — **fully cracked and verified**

The application carries a directory of 9-byte records at CPU `0x4000` (linear `0xF8000`), terminated by a
`0x00` byte:

```
86 00 PP  START_hi START_lo  END_hi END_lo  CK_hi CK_lo
```

Verify routines `0x0FD43A` and `0x0FD3FF` (the latter also kicks the watchdog, reg `0x37` bit 7, via
`0x0F00FF`, during the long loop) run, per record:

```
A = B = 0
for each byte from START up to (not including) END:
    A += 0x80                         ; adda #$80   (carry if A was >= 0x80)
    {B,A} <<= 1 through carry          ; rolb ; rola
    B ^= byte                          ; eorb 1,y+
stored CK == (~((A<<8) | B)) & 0xFFFF  ; coma/comb, then compare to the stored word
```

i.e. a block passes iff **one's-complement(accumulator) == stored CK word**. If any block fails, `0x27BC`
is set to `0xFF` (program-invalid flag; this is what `$A2 ReportProgrammedState` reflects).

Reference implementation and self-test: **[`../scripts/cim_checksum.py`](../scripts/cim_checksum.py)**.
It reproduces all nine stored checksums in the `M:10.62` image:

```sh
python3 ecu/cim/re/scripts/cim_checksum.py ~/Code/ghidra/cim/img/cim_10_lin.bin --selftest   # ALL MATCH
```

**Consequence for a flasher:** any modified block must have its CK word recomputed and written back into the
directory at `0x4000`, or the module marks itself invalid at startup and will not run the application.

## 5. The RAM flash driver (`0x216C`) — decoded in part

The 1000-byte driver downloaded to RAM `0x216C` is present in `12dp1062.bin` (payload at file offset
`0x2F8`, base `0x216C`) and disassembles as an erase/program state machine over a per-operation descriptor
(structure offsets `8/14/20/48/261/262`, status bytes `0x40/0x41/0x42`, command byte `0x47`/`0x30`). It is
the HCS12 FTMRG-style flash command sequence. **Open:** the exact command/status protocol, erase
granularity (sector vs block), and timing are not fully written up yet — read the disasm at `0x216C` before
relying on it. This driver, not the application, does the real writing during an update.

## 6. Fail-safe and recovery (why an interrupt *should* be survivable — untested)

- The **boot block is not in the update**: the payload is `0xFF` from `0xE9C0` up, and the application hands
  control to the boot block at `0xEA00`/`0xEB00` (`0x0F2156`). So an interrupted application flash should
  leave the boot block able to re-accept a download — **but this is inferred, never tested on this
  hardware**, and there is no `M:10.57` image to fall back to from SPS.
- A module that fails to come back = **no start**. Treat recovery as unproven until we have a bench setup
  that can deliberately interrupt and recover a *spare* module.

## 7. Plan for a whole-program flasher (staged, like the engine flasher)

The engine flasher earned trust by (a) only ever touching a fail-safe sector, (b) a decoded boot loader,
(c) a fault-injection simulator, (d) a proven recovery path. The CIM has none of those yet. Order:

**Stage A — read and back up our own `M:10.57` CIM (hardware-gated, owner-run). Blocks everything else.**
- **Method chosen (owner, 2026-12-26): in-car over OP-COM, on HS-CAN** (`$23` is refused on LS-CAN). (BDM over the `MC9S12`
  pads would bypass the lock and is safest, but in-car needs no disassembly.)
- **First step, needs no code: `python3 -m tools.cim_read --state`.** It asks for live data packet `7E` and shows the attempts left and
  the lock state. It also proves the wiring and that `M:10.57` answers the way `M:10.62` does.
- **The dump: `python3 -m tools.cim_read`** (read-only, asks for the Car Pass). It checks the state first and stops if a wrong code
  was entered before or the waiting time is running; opens the lock with **one** `3B 60`, never a second; sends the factory unlock
  `3B A2 DE 2C D9 AC E9` (a RAM flag, gone after the next start); reads pages `38`–`3F` in 256-byte pieces plus RAM `0x2000`–`0x3FFF`;
  and checks the result with `cim_checksum.py`. `--no-factory-unlock` leaves that step out and reads only the fixed 32 KB and the RAM.
- *Corrected 2026-12-26:* the first version of the tool would have failed on the car. It expected `63 <data>`, but the CIM answers
  `63 PP Ahi Alo <data>`. It did not send the factory unlock, without which the CIM silently reads page `30` instead of the page
  asked for. Its test passed because its simulator had the same mistakes. The tool now compares the page and address in every answer,
  and its simulator follows the firmware. `10 03` is not needed.
- Offline: `python3 -m tools.cim_read --sim ~/Code/ghidra/cim/img/cim_10_lin.bin`; tests `python3 -m unittest tools.test_cim_read`.
  Real dumps hold the Car Pass and keys: gitignored (`traces/cim/cim_dump_*`), never committed. Simulator output ends in `_sim`.
- **What the dump does not contain:** the EEPROM chip. The RAM holds the settings, Car Pass and key records but not all 110 blocks. For
  a full copy, read the chip with a clip.
- Deliverable: a verified linear dump of our module + its RAM/EEPROM snapshot, checksums re-validated. Without
  this there is no backup and nothing to diff `.57` vs `.62`.
- **Still to confirm on the car:** that `M:10.57` answers the same way. The tool stops at the first answer that does not match.

**Stage B — finish the mechanism RE (software only, no car).**
- Fully reverse-engineer the RAM flash driver at `0x216C` (§5): command/status protocol, erase unit, timing.
- Nail the on-the-wire `$34`/`0xB0` framing for this HCS12 (block sizing, flow control, positive/negative
  responses) — GM's `.utl` is a recipe, not CAN frames.
- Checksum is already done (§4).

**Stage C — build against a simulator first.**
- A CIM flash simulator mirroring the engine flasher's `simulate` with injected faults (power cut during
  erase/download, lost reply, no-ack, lost frame), plus a modelled boot loader to prove the recovery path.
- Unit tests, like `tools/simtec_flash/test_flash.py`.

**Stage D — bench-prove on a spare module** before the car is ever in scope. Deliberately interrupt and
recover. Only after that, consider the car, and only with `P1614`/`P1616`/`B3055`-class reasons or a
verified reason to run modified software.

## 8. Open items

- Stage A read-out method (owner decision) and the actual dump.
- RAM flash driver protocol (§5).
- `$34`/`0xB0` wire framing.
- Confirm the boot block really re-accepts a download after an interrupt (Stage C/D).
- Diff `M:10.57` vs `M:10.62` once our dump exists.

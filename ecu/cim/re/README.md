# Valeo A3300 CIM (`M:10.62` / `M:20.62` / `M:70.62` / `M:80.62`) reverse-engineering workspace

Reverse engineering of the Opel Astra-H / Zafira-B **Column Integration Module (CIM)** firmware from GlobalTIS SPS (`sps/2010/` and `sps/2011/`), following the same layout and symbol-table conventions as [`ecu/simtec75/re/`](../../simtec75/re/README.md).

## Hardware & firmware variants

- **Hardware:** Valeo A3300 CIM, main MCU **Freescale `MC9S12DG128`** (`3L40K` / `1L59W`, 8 MHz crystal; string at `0xF8063` says `MC9S12DP256`, which is the 256 KB superset of the same HCS12 family), secondary SAS MCU (`0L72A`), `AU5790D` LS-CAN transceiver, `82C250`/`6250G` HS-CAN transceiver, onboard dynamic speaker (`XD42Y-1H`, ~100 Ω), and a **separate 2 KB SPI EEPROM chip** for settings, faults, VIN, keys and the Car Pass (seen in the code; the marking cannot be read on the photos). Reference PCB photos are in [`../photos/`](../photos/).
- **SPS software releases (upper 128 KB flash, pages `0x38`–`0x3F`):**
  - `M:10.62` (`12dp1062.bin` + `MEM*.bin` → `~/Code/ghidra/cim/img/cim_10_lin.bin`) — **primary Ghidra target (`cim10`)**
  - `M:20.62` (`cim_20_lin.bin`), `M:70.62` (`cim_70_lin.bin`), `M:80.62` (`cim_80_lin.bin`)
  - Older Astra-H revisions (`M:70.29`..`M:80.57`) appear as metadata-only rows (0 blobs) in GlobalTIS 2010/2011.

## State (2026-12-26)

- The whole program is disassembled and every instruction agrees with a second disassembler (GNU objdump).
- **Every function is named** — 1,011 functions, of which 1,007 carry a `func` symbol; the other 4 (`0f91b9`/`0f91c1`/`0f91c2`/`0f91c4`) are interior bytes of a
  data table (`tbl_dispatch_91a6`) that the walker shows as code. 1,686 symbols in all. 157 of the functions are the small ones that read or write one CAN signal;
  their names give frame and byte, the meaning of the signal is only known for some.
- Well understood: sounds, stalks and wheel buttons, all settings, diagnostics, EEPROM, scheduler (OSEK tasks/alarms/events), Car Pass, program checksum, the LS/HS
  CAN network management and gateway signal routing, the CAN0/CAN4 tx/rx drivers and their ISRs, sleep and wake-up, the transponder key reader and its timer ISRs, and
  the steering-angle SPI. Left out on purpose: the key calculations and the ECU↔CIM Car-Pass exchange ([07](notes/07_immobiliser_security.md)), named only at the
  architecture level and marked "do not document".
- Many low-level RAM state bytes stay generic on purpose (per-task OS stacks and scratch, interior state of named state machines): the named RAM symbols cover the
  globals and buffers; roughly 728 referenced RAM addresses remain unnamed scratch/state.
- **Everything is read from `M:10.62`. The car runs `M:10.57`**, of which we have no image until Stage A of [06](notes/06_program_flash.md) is done.

## Memory map (`cim_10_lin.bin`, HCS12 linear addressing)

| Range (linear) | 16-bit CPU view | Contents |
|---|---|---|
| `0x00000–0x003FF` | `0x0000–0x03FF` | MC9S12 SFR / I/O registers (`PWM` `0xA0–0xC3`, `PORTS` `0x240–0x27F`, etc.) |
| `0x02000–0x03FFF` | `0x2000–0x3FFF` | Internal RAM (audio engine `0x2002–0x20FA`, copies of the EEPROM settings `0x21FA–0x2296`, chime state `0x271D–0x27D3`, HS/LS CAN buffers `0x2EA0–0x3066`) |
| `0xE0000–0xF7FFF` | `0x8000–0xBFFF` via `PPAGE` `0x38–0x3D` | Paged flash (`lin = (ppage << 14) | (addr16 & 0x3FFF)`) |
| `0xF8000–0xFBFFF` | `0x4000–0x7FFF` (fixed `PPAGE 0x3E`) | Fixed flash (CAN ID tables `0xF83F6`/`0xF846E`/`0xF9469`, signal accessors) |
| `0xFC000–0xFFFFF` | `0xC000–0xFFFF` (fixed `PPAGE 0x3F`) | Fixed flash (ISRs including XIRQ PCM feeder `0xFD09D`, jump table `0xFE912`, vectors) |

## Layout

| Path | What |
|---|---|
| `symbols/NN_<area>.tsv` | Verified symbols (`kind addr name comment confidence`). `kind` is `func`, `ram`, `sfr`, `table`, or `data`. |
| `tables/*.tsv` | Services, all 121 sub-commands, live data packets, all 110 EEPROM blocks and all 95 CAN frames, made from the image by `scripts/cim_tables.py` (`--check` compares). Do not edit by hand. |
| `notes/NN_<area>.md` | Subsystem write-ups with addresses, tables, CAN IDs, and diagnostic commands. |
| `notes/05_programmable_settings.md` | **Every programmable setting, byte by byte.** Start here for what can be changed. |
| `notes/06_program_flash.md` | **Whole-program flashing mechanism** (not settings): the `$34`/`$A5` gate, GM's SPS recipe, the cracked program checksum, the RAM flash driver, fail-safe analysis, and a staged plan for a flasher. Brick-risk path. |
| `notes/07_immobiliser_security.md` | **Immobiliser / Car Pass / security architecture**: the lock state machine, Car Pass store/check/program/erase (EEPROM blocks `0x48`/`0x61`/`0x62`), the waiting times, the `3B 60`–`6D` commands, key storage, the ECU↔CIM link (`0x488`/`0x490`/`0x480`). Read-only understanding; never written. |
| `scripts/cim_dis.py` | Whole-program disassembler with cross-references (all 1,011 functions, 91 % of the program bytes): `uv run --with capstone ecu/cim/re/scripts/cim_dis.py IMG list\|refs\|callers\|stats …`. It corrects capstone's mistakes for this processor (wrong register in `F0`–`FB`, one byte too many after an indirect `call`, `sex` shown as `tfr`). |
| `scripts/check_dis.py` | Compares every instruction with GNU `m68hc11-objdump` (Debian/Ubuntu package `binutils-m68hc1x`). |
| `scripts/check_symbols.py` | Checks the symbol files against the code; `--missing` lists functions without a name, most used first. |
| `scripts/cim_checksum.py` | Offline calculator for the program checksum (verify routines `0x0FD43A`/`0x0FD3FF`). `python3 ecu/cim/re/scripts/cim_checksum.py IMG --selftest` → ALL MATCH. A modified block needs its checksum word rewritten or the module rejects the image. |
| `ghidra_scripts/` | Copies of Ghidra scripts (master copies live in `~/Code/ghidra/cim/scripts/`). |

Master Ghidra project: `~/Code/ghidra/cim/proj` (`cim10`, program `cim_10_lin.bin`). Rebuilt 2026-12-25 (Ghidra does not find the code by itself there: use `scripts/cim_dis.py` for listings and references). To rebuild, extract ECUID 8061913 with `tools.sps`, cut `MEM38…MEM3D` to 16,384 bytes at `0xE0000 + n × 0x4000`, put `MEM014000` at `0xF8000`, `MEM03C000` at `0xFC000`, `MEM03E912` at `0xFE912`, and import at base `0xE0000` as `HCS-12:BE:24:default`. Apply symbol TSVs to the Ghidra project with:

```sh
flatpak run --command=/app/lib/ghidra/support/analyzeHeadless org.ghidra_sre.Ghidra \
  ~/Code/ghidra/cim/proj cim10 -process cim_10_lin.bin -noanalysis \
  -scriptPath ~/Code/ghidra/cim/scripts -postScript ApplySymbols.java \
  "$PWD/ecu/cim/re/symbols/01_audio_diag.tsv"
```

## Naming conventions

Functions use `lower_snake` with subsystem prefix:
- `aud_` — audio PWM engine, PCM mixer, volume ramp, speaker self-test, chime scheduler
- `diag_` — KWP2000/GMLAN diagnostic dispatcher, `0x1A`/`0x3B`/`0xAE` handlers
- `nvm_` — settings memory blocks (queue, checksum, protected half bytes); `eep_`/`spi0_` — the SPI EEPROM chip itself
- `os_`, `task_`, `wdt_`, `sys_` — scheduler, the six tasks, watchdog, self-tests
- `sw_`, `adc_`, `stalk_`, `swc_`, `key_` — switches, stalks, wheel buttons, ignition switch
- `dtc_` — fault records
- `imm_` — immobiliser / Car Pass security code check (`0x3B 0x60`) and `0x488`/`0x490` ECU protocol; `key_` — the transponder key reader
- `can_` — HS-CAN / LS-CAN; `can_get_ls_305_b1` reads LS-CAN `0x305` byte 1 (`_a`, `_b` = several functions for the same byte)
- `canls_` / `canhs_` — LS-CAN / HS-CAN network management and the CAN0 / CAN4 hardware tx/rx drivers; `gw_` — the gateway signal-routing engine (timeout/resend groups)
- `isr_` — interrupt handlers and their OS wrappers; `trap_`/`cb_` — fault traps and no-op callback slots; `rt_` — compiler runtime helpers (32-bit math)
- `pub_` — functions that publish a CAN frame; `sas_` — steering-angle sensor over SPI0; `pwr_` — power / sleep / wake

RAM variables use `v_<name>`, SFRs use hardware datasheet names (`PWM_*`, `PORT*`), flash tables use `tbl_<name>`, and PCM waveforms use `pcm_<name>`.

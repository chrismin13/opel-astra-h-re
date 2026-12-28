# CIM immobiliser, Car Pass and security — how it works

Decoded 2026-12-26 from the `M:10.62` image (`~/Code/ghidra/cim/img/cim_10_lin.bin`). The car runs
`M:10.57`, so this is inferred for it, not read from it. **Nothing here has been sent to or written on the
car, and no tool we build writes any of it** — AGENTS.md: never write DIDs `0E`–`11` or the `3x`/`6x`
services. This note is for understanding, backup, no-start diagnosis (the `P1614`/`P1616`/`B3055` remedy),
and a possible CIM replacement.

> **Largely rewritten 2026-12-26 after a check against the code.** The first version was wrong about: `3B 68` (it **erases** all keys, it does not
> load them), the ECU's answer IDs (`0x490`/`0x480`, not `0x188`), the block at `0x264A` (it is the VIN), `1A 56`, and what happens after
> wrong codes. The engine ECU's side is in [simtec75 note 16](../../../simtec75/re/notes/16_immobiliser.md).

## Scope and the one boundary

This documents the **architecture**: the lock state machine, where the Car Pass lives, how it is checked,
the attempt counter, the diagnostic service surface, the key-data storage layout, and the ECU↔CIM message
structure. It deliberately does **not** work out the engine-start authentication secret into anything that
could start the car without the genuine key/code or emulate a key/CIM onto another vehicle. That line is the
difference between understanding our own module and building a theft tool; the former is all we need.

## 1. The lock

One "security lock" protects the diagnostics. RAM, filled from the EEPROM chip at start-up:

| RAM | Name | Meaning |
|---|---|---|
| `0x2636` bit 6 | `v_imm_sec_flags` | **The lock.** Set = locked |
| `0x2641` bit 1 | `v_imm_status_flags` | A Car Pass is stored |
| `0x2635` bit 0 | `v_imm_lockout_flags` | The correct code was entered (some commands want this, not just an open lock) |
| `0x2635` bit 1 | `v_imm_lockout_flags` | Waiting time after a wrong code is running |
| `0x2633` | `v_imm_pin_attempts` | Attempts left, 10 at most, EEPROM block `0x61` |

It closes at start-up (`0x0EC000`), when the ignition leaves "run" (`0x0EC0F1`) and when the CIM goes to sleep (`0x0EC1E8`). With no Car Pass
stored it does not block anything.

`diag_dispatch_subid` (`0x0E239A`) refuses a sub-command marked "Car Pass" with `22` while a code is stored and the lock is closed.
`$27 SecurityAccess` protects nothing: its seed is always `00 00`.

**The state can be read without any code:** live data packet `7E` (`AA 01 7E` on HS-CAN, `0x0EBA58`) gives the attempts, the state (0 no code
stored, 1 locked, 2 open, 3 locked again), whether the waiting time runs, and four counters (Car Pass erased, VIN written, a third one, ECU
pairings). `python3 -m tools.cim_read --state` shows it.

## 2. Car Pass: check, store, erase

Four ASCII digits, compared as they are. In RAM at `0x2661`–`0x2664`, in the EEPROM in block `0x48`.

**`3B 60 <4 digits>`, check (`0x0EAED7`):**
- **Correct:** attempts back to 10, lock open.
- **Wrong:** one attempt less, lock closed, waiting time starts. The attempts are written to block `0x61` either way.
- **During the waiting time** the code is not even compared; the answer is `37`. That costs no attempt.
- **No code stored:** any four digits open the lock and are kept in RAM only. Storing is `3B 62`.

**Waiting time after a wrong code (`0x0EABC6`).** It doubles, but the module never locks for good:

| Attempts left | 9, 8 | 7 | 6 | 5 | 4 | 3 | 2 | 1 | 0 |
|---|---|---|---|---|---|---|---|---|---|
| Wait | 10 s | 10 min | 20 min | 40 min | 1 h 20 | 2 h 40 | 5 h 20 | 10 h 40 | 21 h 20 |

The time only counts while the CIM is awake, and it starts again after a restart. This is why a code is entered once, correctly.

**`3B 62 <4 digits>`, store (`0x0EAF89`):** only if none is stored; writes block `0x48`.

**`3B 6D`, erase (`0x0EB9D4`):** clears the stored code and counts it in `0x2666` (block `0x62`, 250 at most).

## 3. The diagnostic commands (handler 0, `0x0EB633`)

From [`../tables/subids.tsv`](../tables/subids.tsv). **None of the writing ones may ever be sent to the car** (AGENTS.md).

| Command | Car Pass | What it does |
|---|---|---|
| `3B 60` | no | Check the Car Pass, opens the lock |
| `3B 61` | yes | Has the engine ECU compare the secrets |
| `3B 62` | yes | Stores a Car Pass if there is none |
| `3B 63` | yes | Teaches the engine ECU this CIM's secrets |
| `3B 66` | no | Sends the last `0x488` message again |
| `3B 67`, `3B 69` | yes | Learn a key (`0x0EAE86`), two variants |
| **`3B 68`** | yes | **Erases all keys** (`0x0EB079`). Their IDs are kept in block `0x60` |
| `3B 6C` | yes | Fetches the secrets from the engine ECU |
| **`3B 6D`** | yes | **Erases the Car Pass** |
| `3B 90` | yes | Writes the VIN (block `0x47`) |
| **`3B 32`–`3B 3B`** | **no** | **Write to the key that is in the lock.** No code needed, so a stray command can damage a key |
| `1A 31`–`1A 3B` | no | Read pages of the key in the lock |
| `1A 44`, `1A 45`, `1A 50`, `1A 56` | yes, except `50` | Key IDs, IDs of the last erased keys, counters, five key records of 7 bytes |
| `1A 90` | no | Reads the VIN |
| `1A`/`3B 0E`–`11` | mixed | Immobiliser blocks `0x36`–`0x39`; `0F` holds secrets |

## 4. Keys (architecture only)

- Five key records of 20 bytes in RAM at `0x254F`, `0x2563`, `0x2577`, `0x258B`, `0x259F`; the first 4 bytes are the key's ID. `0x2647` is the
  **number of learned keys** (none = a fault, `0x0EA9BA`). In the EEPROM: blocks `0x41`–`0x46` and `0x54`–`0x58`.
- `0x25B3` holds the IDs of the keys that were erased last (block `0x60`).
- Learning a key is a step-by-step process in the 1 ms and 10 ms tasks; task 4 (`0x0EB521`) does the calculations one at a time.
- The key secrets and the calculations are **not worked out here, by choice** (see boundary). `0x0EC8E6`–`0x0ED2A0` is that part of the code.

## 5. The link to the engine ECU (architecture only)

- On HS-CAN the CIM sends **`0x488`** (buffer `0x2F2F`, built at `0x2E66`) and receives **`0x490`** (buffer `0x2EE9`) and **`0x480`** (buffer `0x2EE1`).
  The receive table starts at `0xF846E` and has 24 IDs; reading it from the middle (`0xF8496`) had hidden these two. The engine ECU's own
  table agrees.
- `0x480` is the ECU's status and question, `0x488` the CIM's answer, `0x490` the ECU's replies to ordered commands.
- `imm_ecu_handshake_task` (`0x0E91AE`) and `imm_ecu_receive` (`0x0F70FD`) run it. The **content is left undocumented on purpose**. For a no-start it is
  enough to see which side stops answering.
- The CIM also reports its immobiliser status on LS-CAN `0x040`.
- **`$AE 6E` resets the engine ECU's immobiliser**: never send it (AGENTS.md). A wrong Car Pass on the ECU's `$AE 60` or `0x488 $3B 6C` costs an
  attempt there and rewrites its adaptation flash.

## 6. What this means for us

- **Reading our module** ([06](06_program_flash.md) Stage A) needs one correct `3B 60`. Read the state first; it is free.
- **A backup needs the EEPROM chip too.** The `$23` dump has the program and the RAM (Car Pass and key records included), not all of the chip.
- **Our tools stay read-only here.** The only two `3B` commands used are the Car Pass check and the factory unlock, which only sets a RAM flag.

## 7. Open

- Watch `0x480`/`0x488`/`0x490` on HS-CAN at key-on (listening only) to see the normal rhythm, for later no-start diagnosis.
- What the third counter (`0x2668`) in packet `7E` counts.
- Everything left out in §4 and §5 stays out unless the goal changes from understanding and repair.

# GID/CID Delta — CAN interface (firmware-side notes)

What the display firmware itself says about its CAN behaviour. Companion to
[GID_CID_FIRMWARE.md](GID_CID_FIRMWARE.md) (image layout, ISA, shell) and
[OPCOM_PROTOCOL.md](OPCOM_PROTOCOL.md) (bus captures).

Addresses are 8.0.1 at the load address `0x7FE4` (corrected 2026-12-17, see
[GID_CID_FIRMWARE.md](GID_CID_FIRMWARE.md)). The car runs 8.0.0: same tables and behaviour, other
addresses. Convert with `python3 -m tools.gid_fw map --from 801 <addr>`.

**Status: architecture verified; per-bus ID matrix extracted from firmware (§9); rates confirmed by running the firmware (§11).**

---

## 1. Two CAN channels

The MCU has two on-chip CAN controllers (`FC1`, `FC2` — the linker's vector names
are `INTFC1RX/TX/ER` at `0x8270/0x8280/0x8290` and `INTFC2RX/TX/ER` at
`0x82A0/0x82B0/0x82C0`). They are LS-CAN (the display bus the EHU/ECC/BC live on)
and MS-CAN (the diagnostic bus on OBD 3/11). The `Gateway` module bridges them.

Peripheral registers sit at the top of the address space and are reached with
16-bit displacements off `r0` (`set1 0x5,-0xbfe[r0]` → `0xFFFFF402`):

| Window | Base | Used for |
|---|---|---|
| 1 | `0xFFFFF400` | control/enable |
| 2 | `0xFFFFF420` | control/enable |
| 3 | `0xFFFFF440` | control/enable |

Three 0x20-byte windows are driven with the same bit pattern, so they are the
per-channel controls rather than one register bank; which window belongs to LS vs
MS is not yet pinned down. Bit 5 of `+0x02` (`0xFFFFF402/422/442`) is the channel
enable: set to bring the channel up, cleared with bits 3/4/5 in the fatal-trap
handler at `0x3BA8C` before the MCU halts. The LS transceiver has an explicit wake mode:

```c
// FUN_00024132(arg)  — "LS Transceiver HVWU Mode"
if (arg == 1 && FUN_000a80b2() == 0) {
    *(volatile u8*)0xFFFFF400 = (*(u8*)0xFFFFF400 & ~0x10) | 0x20;  // HVWU
    log(..., "LS Transceiver HVWU Mode");
}
```

## 2. CAN task and per-channel pipeline

`FUN_00023E98` is the periodic CAN task, called from the main loop
(`0x09808` block). Order of operations:

```
FUN_00010B54(0); FUN_00010D32(0); FUN_0000E6C4(0)   // channel 0 in
FUN_00013B72(); FUN_000140CA(); FUN_00009E68()      // other channel housekeeping
FUN_00010B54(1); FUN_00010D32(1); FUN_0000E6C4(1)   // channel 1 in
FUN_0002492E()                                       // self-test / DTC posting
FUN_0002C88A()                                       // ...
if (NVRAM[0x03FFA05D] && flag[0x0100355F] == 1) {    // bus-off latched in boot-safe RAM
    NVRAM[0x03FFA05D] = 0;
    log("MS_CAN BusOff end");
}
```

Consequences worth knowing:

* **Bus-off counters persist in boot-safe NVRAM** at `0x03FFA000` (the
  `.bs_consistency_key` / `.bs_crashlog_nvram` / `.bs_powermanager_nvram` block).
  A bus-off survives ignition cycles and is visible to the `crashlog`/`ver` shell
  commands — a useful health signal when debugging a retrofit.
* `FUN_0002492E` is **not** a frame dispatcher. It reads I²C/SPI device registers
  (`FUN_6AAB0(0x8E/0x92/0x94, …)`) and posts message `0xCE` (= `MSG_DS_DTC_TEST_PASSED`)
  with a 20-byte payload — i.e. it is the display's self-test/DTC reporting.
* `FUN_0000E6C4` is the **per-channel virtual network manager**, not the ISO-TP
  transport (corrected 2026-12-26 — the actual ISO-TP state machine is `0x222C2`–`0x23066`,
  see [notes/09](../ecu/gid/re/notes/09_platform.md)). It keeps the network awake and tracks
  node presence; its per-channel state lives in `.bss`:

| Address | Meaning |
|---|---|
| `0x01003080 + ch*4` | state block: flags at `+0`, `+1`, `+2`, `+3` |
| `0x01003088 + ch*4` | state (`0..7`) |
| `0x01003090/94/9C + ch*2` | three timers (decremented each tick) |
| `0x010030A0/A4/A6 + ch` | retry/attempt counters |
| `0x01003F20`, `0x01003F70`, `0x01003F80` | shared buffers passed as frame arguments |

**Both buses do run ISO-TP (ISO 15765-2)** with Flow Control, separation time and
timeout handling (in `0x222C2`–`0x23066`) — matching what OP-COM sees on `0x241/0x641`,
`0x246/0x646` and the GID's own `0x2C1/0x2C7/0x2C8` flow-control replies.

## 3. Message plumbing

* `FUN_0003A250(msgId, payload, len)` is `CS_PostMessage` — the firmware's internal
  post. Message IDs are the 280-entry enum in
  [gid_cid_msg_enum.tsv](gid_cid_msg_enum.tsv).
* `MSG_GATEWAY_CAN_MSG_INDICATION` = **191** is the gateway's "a frame crossed the
  bridge" indication; `MSG_FURUCOM_WOD_IND` = 118 and `MSG_DAH_WOD_IND` = 49 are
  the display-text paths; `MSG_KH_KEY_GROUP_*` (36–43) is the display/soft-key
  arbitration; `MSG_EHU2_ACTIVATE_BLANK_PAGE` = 249.
* FuRuCom ("function unit remote communication") is the DAH-style layer that maps
  an FU id to a bus address. Its error strings are present but unreferenced in a
  way the decompiler can follow (`FU was not found in the addresstable`,
  `Local FU id 0x%x not known by COMMSERVICE (no CS_ID)`).

## 4. TheftCtrl at frame level

`FUN_00021250(dlc, frame)` receives 8-byte TP frames:

```c
if (!FUN_00023F14(1)) { log("TP frame (mode=%02x) discarded, SIL_COMM not active"); return; }
mode = frame[1] & 0x0F;              // 0..7, each with a required DLC
if (mode invalid) { log("Unknown mode in TP frame (mode %02x)"); return; }
if (len < required || FUN_00021414() < required) { log("TP Frame dropped ..."); return; }
FUN_00021434(required, frame);       // store into the TP assembly buffer
```

`FUN_00021414()` returns the assembled length; `FUN_00021434` appends. The assembled
request is then parsed by `FUN_00021B5C`, which dispatches on `data[1] & 0x0F`.
**Corrected table** (full disassembly in
[ecu/gid/re/notes/05_theft.md](../ecu/gid/re/notes/05_theft.md); an earlier reading of
this table had modes 1/3/5 wrong). The 16-bit **id** is `data[2..3]`, the 32-bit
**code** is `data[4..7]`:

| mode | action |
|---|---|
| 0 | **Do ID comparison** `(id)` — process a received id (`FUN_00020DF4`) |
| 1 | **Start ID comparison** `(id)` — announce ours (`FUN_00020D1A`) |
| 2 | another-node ID response / ignore |
| 3 | **Handle code query** (`FUN_00020FE6`) |
| 4, 6 | handle error frame (`FUN_00020F88`) |
| 5 | **Start marriage** `(id, 32-bit code)` (`FUN_00020E34`) |
| 7 | **Start return to delivery condition** `(id, 32-bit code)` (`FUN_00021016`) |
| else | `Unknown mode in input buffer` |

Assembly state is a producer/consumer pair at `0x010034C9/CA`, so this is a normal
framed request/response, not a one-shot. It is gated by *"TP disabled in EEPROM"*,
which is why the pairing state is an EEPROM item and not only a bus handshake. The
boot ID-comparison exchanges only the **16-bit id** in the clear (→ SAFE on
mismatch); the **32-bit code** (the secret) rides only in the marriage / delivery
frames. The stored `(code, id, tries, time)` block is at **EEPROM `0x2F4..0x2FF`**,
readable/writable over `0x23`/`0x3B` with no security access.

## 5. What we can read and change today

Firmware-confirmed or capture-confirmed, and each one is a lever on GID state:

| Path | Effect | Source |
|---|---|---|
| `0x246` diag, `0x1A` | read data by local id (DIDs `0x40` date/time, `0x46` EHU type, `0xB9/0xBA/0xBB` bus config) | captures + DIS behaviour |
| `0x246` diag, `0x3B` | write DIDs, incl. **`0xBB` MS-CAN module presence** (no security access, no commit) | captures |
| `0x246` diag, `0x3B 0x5E 01` | commit/apply variant config | captures |
| `0x246` diag, `0x23` | read memory by address | captures |
| `0x246` diag, `0x3B 0x40` | set date/time | captures |
| TP frames (§4) | drive the marriage / ID-compare state machine | firmware |
| `MSG_EHU2_ACTIVATE_BLANK_PAGE` (249) | blank the display page (EHU2 request) | firmware enum |
| `0x6C1/0x2C1`, `0x6C7/0x2C7`, `0x6C8/0x2C8` | push 3-line WOD text; GID answers with FC | captures |
| `0x50D` | DAB45 node in the MS-CAN NM token ring (not a heartbeat, see [OPCOM_PROTOCOL.md](OPCOM_PROTOCOL.md)); suppresses "DAB box error". Sent out of turn or on a sleeping bus, it left the GID on its car-off screen (2026-12-05) | captures |
| UART shell (`EEPROM`, `Memory`, `RTC`, `TestModePage`) | read/write EEPROM+RAM, toggle service page | firmware |

Two firmware-only findings worth exploiting:

* The service/test page is toggled by a **long press on SETTINGS** — the shell text
  says so explicitly (`Send long press on SETTINGS to activate test mode page`).
  That page exposes display/board temperature, voltages, CAN state and bright­ness
  without any tool.
* Because `MSG_EHU2_ACTIVATE_BLANK_PAGE` exists as a first-class message, "make the
  GID go blank" is a real EHU capability rather than a side effect of breaking the
  video stream.

## 6. The gap: the per-ID matrix

> **Update:** the ID list was found later as `.rodata` tables of `id << 2` values;
> see §9. The rest of this section is kept for the reasoning.

What we do **not** have yet is the authoritative list of "ID → handler" and
"ID → payload builder". Reason: no 11-bit identifier appears as a plain constant in
the code paths examined. The channel state blocks are `.bss`, so the acceptance
filters and per-message identifiers are installed at init from data, and the TP
layer receives its ID per session rather than embedding it. Byte-scanning for
`0x246`/`0x646`/`0x541` style values only hits instruction encodings.

That makes the ID set either:

1. **config-driven** (very plausible — the DIS already stores an MS-CAN module
   presence list in DID `0xBB`, and DID `0xB9/0xBA` describe the HS/LS bus), or
2. **installed by an init table** whose layout we have not matched yet.

Either way there are only two reliable ways to finish it:

* **Static:** find the CAN init and read the descriptor table. Best leads:
  `FUN_000233FA` (392 B), `FUN_00023ADA` (670 B), `FUN_0002310E` (378 B) in the
  `0x23000` cluster; follow the `0x01003080` writes backwards from
  `FUN_0000E6C4`, and check whether the ISO-TP session struct carries the ID
  (look for a field written once at init and used as the TX ID).
* **Dynamic:** run the firmware (or a slice of it) and observe, or capture the
  display in a car with all other ECUs present. A passive LS-CAN capture in the
  actual vehicle would give the full TX picture in one go.

Until then, treat [OPCOM_PROTOCOL.md](OPCOM_PROTOCOL.md) as the authoritative ID
list — it is empirical and matches what the firmware should be doing.

## 7. Emulation: what is realistic

**QEMU is not an option.** QEMU has no V850 target (no `qemu-system-v850`), so
"boot the image in QEMU" cannot work without writing a new target from scratch.

Options, cheapest first:

1. **Function-level emulation (days).** Ghidra's SLEIGH spec for V850 is already
   loaded and `pyghidra`/the p-code emulator can execute a single function with
   mocked RAM. Excellent for pinning down the TP state machine (`0xE6C4`) and the
   theft handler (`0x21B5C`) without hardware, and it can *reveal* which fields are
   IDs by observing what gets written to the controller model.
2. **Instruction-set simulator (weeks).** A V850 ISS exists in binutils/GDB
   (`sim/v850`), and the image is a flat binary with a documented load map (§3 of
   the firmware doc), so loading it is easy. The cost is peripherals: LCD
   controller, CAN (2×), EEPROM (SPI/I²C), timers, ADC, watchdog, and the
   boot-safe NVRAM block. Realistically this ends up as "enough of a V850 to run
   the init path", not a bootable display.
3. **Behavioural emulator (recommended, incremental).** Don't run the code — model
   the protocol. The GID's externally visible behaviour is a small state machine:
   answer diagnostics on `0x246`→`0x646`, emit its periodic frames, render WOD from
   `0x6C1`/`0x6C7`/`0x6C8`, handle `0x201`/`0x206` keys, keep `0x50D` alive.
   That is exactly what an ESP32 (or a PC with a CAN dongle) can do, and it is the
   only route that actually delivers "replace the GID without having it plugged in".

For (3) the missing ingredient is the same as §6 — the ID/DID matrix — plus the
WOD template semantics, which are partially documented in
[GID_CID_FIRMWARE.md §6](GID_CID_FIRMWARE.md). A sensible order of work:

1. Finish the ID matrix (static init analysis, or one passive capture in the car).
2. Enumerate the DIS DIDs/DPIDs the GID answers (start from `0x246` probes already
   captured, extend with the firmware's DID switch once found).
3. Implement a diagnostic-only responder; verify against OP-COM.
4. Add the periodic frames, then the `0x6C1` text path, then the menu/key handling.

Steps 1–2 unblock everything; they are also the cheapest. The full "run the real
firmware without the hardware" idea is a much larger project and is not required
for a faithful CAN-level replica.

## 8. Diagnostic service table and DPIDs (firmware-verified, 2026-12-03)

### Service table (`0xCB970`)

The GMLAN diagnostic dispatcher uses a table of 8-byte entries
`{u8 sid, u8 flags, u16 pad, u32 handler}`, starting at `0xCB970` (8.0.0: `0xCAB18`). Up to
`0x230EE` the code did not move, so the handler addresses are the same in both versions. Flags `03` appear
to mean physical + functional addressing and `01` physical only (inferred).

| SID | flags | entry | SID | flags | entry |
|---|---|---|---|---|---|
| `04` | 03 | `0x1B5E0` | `34` | 01 | `0x1BF2C` |
| `10` | 03 | `0x1B686` | `36` | 01 | `0x1C07C` |
| `1A` | 03 | `0x1B734` | `3B` | 03 | `0x1C24A` |
| `20` | 03 | `0x1B8AA` | `3E` | 03 | `0x1C3CE` |
| `23` | 01 | `0x1B8E6` | `A2` | 03 | `0x1C46A` |
| `27` | 03 | `0x1BC0A` | `A5` | 03 | `0x1C4E8` |
| `28` | 03 | `0x1BE8E` | `A9` | 03 | `0x1C65A` |
| `31` | 03 | `0x1CFAE` | `AA` | 01 | `0x1C982` |
| | | | `AE` | 01 | `0x1CCD6` |

### `0x23` ReadMemoryByAddress = external EEPROM only

Request must be exactly `23 AA AA AA LL LL` (3-byte address, 2-byte length,
`1 ≤ len ≤ 0xFB`), followed by a one-entry permission window check (`0xCB9F8`:
`{u32 start, u32 length, u32 level}` = `0x000`, `0x400`, `0`, so everything is readable without
security access). The read itself goes through `FUN_3EEB6` → `FUN_6AAB0(addr16, buf, len)`,
which is the same serial-EEPROM/RTC driver used elsewhere. So `0x23` dumps the **GID
EEPROM over MS-CAN without opening the unit**, but it **cannot** read RAM or the
frame buffer. For RAM, the UART shell's `Memory` command remains the only route.
What is where in the EEPROM: [02_eeprom.md](../ecu/gid/re/notes/02_eeprom.md).

### `0x1A` / `0x3B` DIDs

Table `0xCBB84` (8.0.0: `0xCAD38`), 16 bytes per DID:
`{u8 did, u8 min, u8 max, u8 0, u32 read, u32 write, u32 reader}`, where permission 0 = open,
1 = never, 2 = after security access. No DID uses 2. In 8.0.0:

* **Writable with `0x3B`, no security:** `02 0F 10 11 13 24 25 26 3E 40 42 43 44 45 46 47 4C 4D 4F
  5E 90 98 99 B9 BA BB CB DB`. `3E` and `5E` are write-only (`5E` = commit).
* **Read-only:** `01 72 73 76 77 7B 7C 7F 92 95 97 9A A0 B0 C1 C2 CC D1 DC`.

The 45 readable ones are exactly the 45 the car answered in §10. 8.0.1 adds read-only `04`.
This is what the table allows; a write handler can still refuse the data. A second table
(`0xCC00C` / `0xCB1B0`, 25 / 24 DIDs) serves a second diagnostic session, presumably the one on
LS-CAN.

### `0xAA` ReadDataByPacketIdentifier

The handler at `0x1C982` supports sub-functions `00` stop, `01` one-shot (≤10 DPIDs),
and `02/03/04` periodic (≤20 DPIDs, internal reload 100/50/2 ticks). It validates each
DPID against a table at `0xCBE84` with 8-byte entries `{u8 dpid, u8 len, u16 pad, u32 builder}`.
DPID `0x15` → `FUN_443D6`, which logs *"Unknown heating phase when compiling DPID 15"*;
this confirms the layout.

| DPID | len | builder | content (from decompile) |
|---|---|---|---|
| `01` | 7 | `0x409D6` | status bits |
| `02` | 7 | `0xA01F0` | EEPROM bytes `0x85`, `0x86` |
| `03` | 7 | `0x32FBA` | status bits |
| `04` | 5 | `FUN_8A8A0(4)` | same builder as `05`–`0A` |
| `05`–`0A` | 7 | `FUN_8A8A0(dpid)` | shared vehicle-data builder (not decoded yet) |
| `0B` | 7 | `0x74C7E` | FuBC: EEPROM word `0x14` + instantaneous-consumption object. EHU32 reads coolant here |
| `0C`–`10` | 7 | `0x74D14`…`0x74E88` | **FuBC objects** (`+0x74`, `+0x78` = BC1/BC2 sets, `+0x2C4`, `+0x7C`) |
| `11`, `12` | 7 | `0x74F06`, `0x74F58` | FuBC object `+0x2C8` (range / OAT candidates) |
| `13` | 7 | `0x440B0` | display/power state (EHU32 reads voltage here) |
| `14` | 7 | `0x44208` | LCD master/slave temperatures + validity bits |
| `15` | 7 | `0x443D6` | LCD heater phase / temperature |
| `16` | 7 | `0x445D0` | display status flags |
| `17` | 7 | `0x237FE` | ADC voltage (÷10) |
| `18` | 7 | `0x2387E` | ADC-derived float conversions (2 channels + 1) |
| `19` | 7 | `0x23ADA` | — |
| `5E` | 1 | `0x21148` | **theft-protection status bits** |
| `7E` | 6 | `0x246C8` | status words at `0x0104570E…` |

So the GID's own trip computer values are readable on demand: `0x246: AA 01 <dpid…>` →
`0x546` responses. The table above gives the DPID list only. Byte meanings still need one
live poll per DPID, read alongside the GID's BC page.
The table has 27 entries and is complete: it is exactly what the car answered (§10). An earlier
version of this list missed `01`–`04` because of the load-address error.
FuBC offsets in 8.0.0: `+0x2C4` is `+0x1A0` and `+0x2C8` is `+0x1A4`.

## 9. CAN message matrix (firmware tables, 2026-12-03)

This closes the gap described in §6. The message objects are configured from two
`.rodata` tables of IDs in V850 FCAN register format (`u16 = id << 2`), sorted descending
and concatenated per bus:

* **TX table `0xC1968`** (37 IDs, followed by a DLC table at `0xC19B2`)
* **RX table `0xC1BE8`** (79 IDs, followed by an index map at `0xC1C88`)

The bus split is unambiguous: `0x6C1`/`0x2C1` (radio ISO-TP) are only in the first half,
and `0x175` (LS steering wheel) only in the second.

| Bus | Dir | n | IDs |
|---|---|---|---|
| MS | **GID TX** | 29 | `766 696 683 682 681 680 666 646 546 506 4F2 4F1 4F0 4EE 4EC 4E8 4C6 454 452 450 2C8 2C7 2C1 2B0 206 18A 189 188 180` |
| LS | **GID TX** | 8 | `646 626 546 445 440 400 276 100` |
| MS | **GID RX** | 52 | `768 761 6C8 6C7 6C1 69F–691 (no 696) 668 667 661 4E0 4CF–4C0 (no 4C6) 46B 462 458 2E8 2E7 2E1 2B8 246 208 206 202 201 101 100` |
| LS | **GID RX** | 27 | `530 470 450 425 375 360 350 340 305 246 235 230 188 175 170 165 160 155 145 130 11A 115 110 108 101 100 090` |

What it tells us:

* **Bounded problem.** A complete GID replacement has to handle 116 frame IDs,
  37 of them transmitted. Anything outside these tables is filtered out in hardware.
* **The GID is the source of most of the "engine" frames on MS-CAN.** `0x4E8/0x4EC/0x4EE`,
  `0x180` (date/time), `0x188–0x18A`, `0x450–0x454` (power mode), `0x680–0x683` (OAT) and
  `0x206` (steering wheel) are GID TX on MS. Only `0x188` and `0x450` share an ID with
  an LS RX frame, so most of the MS side is **re-packed by the GID from different LS IDs**
  (e.g. LS `0x175` → MS `0x206`), not copied.
* **The GID's own outputs to LS are few** (`0x100` wake, diag `0x546/0x646`, `0x276`,
  `0x400`, `0x440`, `0x445`, `0x626`). The ECC heated-window request must be one of these.
* `0x691–0x69F` on MS RX are the per-node NM/identity frames (the radio sends `0x691`);
  `0x4C0–0x4CF` on MS RX is the other NM-style block. **`0x696` on MS TX is more than NM:
  its byte 4 is the GID's display state** (on/off, normal/inverse, test mode) — see
  [notes/10 §3.4](../ecu/gid/re/notes/10_display_hardware.md).
* `0x2E1` (radio), `0x2E7` (unit 7) and `0x2E8` (climate unit) on MS RX are **display
  requests** — a unit asking the GID to draw a page or popup; the GID answers on
  `0x2C1`/`0x2C8` and publishes the result in `0x2B0` ([notes/10 §1](../ecu/gid/re/notes/10_display_hardware.md)).
* The check-control inputs (doors, bulbs, oil, coolant, tyres) can only arrive on LS RX
  (`0x3xx`/`0x1xx`). They are **not** in the MS TX list, so an MS-only sniffer can't see them.

`opcom_mscan.py sniff [--bus ls]` tags every frame with its role from this table
(`GID->`, `->GID`, `GID<>`).

## 10. Live validation — drive capture 2026-12-03

Capture: `traces/drive_2026-12-03/` (`can.log` = MS + 9 min LS, candump format with
`mscan`/`lscan`/`*-tx` interface names; `events.log` = phases + user marks; `can_tail.log`
= listen-only MS until engine off). Made with `tools/gid_drive_capture.py` on the OP-COM.

**The car's GID runs SW `8.0.0` (DID `C1`, freeze date `10.11.2006`, DID `7B`)**, i.e. the
older `8102314_gid_delta.gbf` image, not the 8.0.1 image analysed above. Its TX/RX
CAN tables are **byte-identical** to 8.0.1 (TX at `0xC0AA8`, RX at `0xC0D28`). For everything
else that differs see [01_800_vs_801.md](../ecu/gid/re/notes/01_800_vs_801.md).

### ID matrix vs. reality

* **MS-CAN:** 39 IDs seen in ~46 min. Every one is in the firmware tables except `0x501`,
  `0x508` (Opera) and `0x46C` (`41 00` every 1.5 s, from the climate side), which the GID
  doesn't receive. All 29 GID-TX IDs appeared except `0x206` (no steering-wheel press during
  capture) and `0x2C7` (FC for the unused `0x6C7` UHP channel).
  Rates: `0x4E8` 16 Hz, `0x188` 8.6 Hz, `0x506` 2.7 Hz, `0x4EC` 1.8 Hz, `0x189` 1.3 Hz,
  `0x766` 1 Hz, `0x180/0x450/0x4F0/0x682/0x683/0x2B0` ≈ 0.8 Hz, `0x4EE` 0.4 Hz.
* **LS-CAN (OP-COM `sniff --bus ls` works):** GID TX seen `0x400`, `0x440`, `0x445` (1 Hz)
  and `0x626` (0.3 Hz). GID RX seen: `090 108(20 Hz) 110(10 Hz) 115 11A 130 145 155 170 188
  230 235 305 340 350 360 375 425 530`. LS IDs the GID ignores: `190 295 315 330 370 500
  520 625(10 Hz) 631 635`.

### Diagnostics

* DPIDs answered: `01`–`19`, `5E`, `7E`, the same as the firmware table in §8. All others → `7F AA 31`.
* DIDs answered (45): `01 02 0F 10 11 13 24 25 26 40 42 43 44 45 46 47 4C 4D 4F 72 73 76 77
  7B 7C 7F 90 92 95 97 98 99 9A A0 B0 B9 BA BB C1 C2 CB CC D1 DB DC`. `10` and `11` are
  long calibration blocks (58 / 64 bytes); `40` = clock, `42–4F` = variant config, `90` = VIN,
  `97` = `CID/GID Delta`, `9A` = `14 02`.

### Buttons (`0x201`, from the Opera)

Format `[state] [key] [arg]`: state `01` pressed/held (arg = hold counter, +1 per ~100 ms),
`00` released, `08` knob rotate (arg `01`/`ff`). Keys seen: `FF` = **SETTINGS**, `01` = **BC**,
`6A` = knob rotate, `6B` = knob press.

**GID test page:** hold SETTINGS until the counter reaches `0x37` (~5.6 s), then press BC
five times. The first press opens the normal BC menu; each further press steps to the next
test page, so BC ×5 = test page 4, where the coolant was read. Exit: BC, leave the BC menu, then hold SETTINGS again (~5.6 s).

### ECC

Turning the temperature knob produced **no `0x208`**. The ECC drives the display itself
over `0x6C8` ISO-TP: a full refresh with command `C0` every ~5 s (fields `23` temp
`"24°"` UTF-16, `24` airflow, `25` `"Eco"`, `26` fan), and on change an immediate `40`
update carrying field `23` plus `A3` (bit 7 set: the enlarged popup copy). The popup of the airflow is `A4`,
that of the fan is `A5` (not `A6`). The GID draws them for 2 s over the BC and radio pages, not over its main page.

### BC DPIDs — decode

Checked against each other over the drive (fuel ÷ distance = the GID's own average
consumption in both slots) and against the BC reset capture. Byte offsets are after the
DPID byte (`0x546 [dpid] b0 … b6`).

| DPID | bytes | meaning | status |
|---|---|---|---|
| `0B` | b3 | outside temperature, /2 − 40 °C (same as `0x683`) | confirmed |
| `0B` | b4 | **coolant, −40 °C** (the user read 66–68 °C on the test page at 19:30; replay shows 66) | confirmed |
| `0C` | b2 | fuel flow, 0.1 L/h (0.4–0.8 idle, 9.1 at 68 km/h / 3270 rpm) | tentative |
| `0D` | b0–1 / b3–4 LE | **BC1 / BC2 distance, 0.1 km** | confirmed |
| `0E` | b0–1 LE | vehicle speed, /128 km/h (EHU32 reads the same) | confirmed |
| `0E` | b2 / b4 | **BC1 / BC2 average speed, km/h** (23 / 42) | confirmed |
| `0F` | b0–1 / b3–4 LE | **BC1 / BC2 fuel used**: in **0.1 L** while the slot's bit in `10` b6 is set (11.0 L / 107.9 km = 10.2 ≈ the GID's 10.3), in **0.1 mL** while it is clear (live 02:25: `0x5989` = 2.29 L, the GID showed 2.2 L, so it truncates). The fine count would overflow at 6.5 L, which is presumably when the GID switches | confirmed (live) |
| `10` | b0–1 LE | **instantaneous consumption ×10**; unit from b6 | confirmed |
| `10` | b2 / b4 | **BC1 / BC2 average consumption, 0.1 L/100 km** (10.3 / 8.9) | confirmed |
| `10` | b6 | bit 0 fuel cut-off (shows 0), bits 1–3 set = L/100 km (moving), clear = L/h (< ~13 km/h, as the owner's manual says); bit 4 / bit 5 = BC1 / BC2 fuel counter in 0.1 L (clear = 0.1 mL). It is cleared by a BC reset. **Not** a "valid" flag: the average consumption in b2 / b4 is shown whatever these bits are (12.3 on the GID live with b6 = `00`) | confirmed |
| `10` | b6 bit 0 | also the test page's `FCO` (fuel cut-off) flag | confirmed (photo) |
| `12` | b0–1 LE | test page `RC-Time`, 0.1 (8.6 = `56 00`); reference consumption | confirmed (photo) |
| `12` | b2–3 LE | test page `RC-Dist`, 0.1 (7.3 = `49 00`) | confirmed (photo) |
| `12` | b4–5 LE | **range, km** (miles with imperial units): 514 on the GID with `02 02`, `F2 01` = 498. Sent only with the **ignition ON** (`0x450` b2 = `06`), otherwise 0. The GID keeps showing its held range (515 on IMG_9268). See [Range](#range-crange-firmware) | confirmed (photo + firmware) |
| `12` | b6 | bit 7 fuel sensor valid (not range valid: `84` in ACC with range 0), bit 5 range warning active (`+0x54C`), bit 4 `FUN_70F86` (set while the engine runs), bit 3 RFC (`+0x4B0`, test page `RFC`), bit 2 `+0x540` (set at init, toggles `94`/`90` while driving, meaning unknown), bit 1 / bit 0 `+0x544` = 2 / ≠ 0 | firmware |
| `11` | b2–3 / b4–5 LE | **test page `TC-Time` / `TC-Dist`**, tank content in 1/500 L, shown truncated (`4A8F` = 38.1 l, `4A28` = 37.9 l on IMG_9405; both fall ~1.1 L/h at idle). Time- and distance-averaged, `FuBC+0x480` / `+0x47C` | confirmed (photo + firmware) |
| `11` | b1 | **test page `TC-Inst`**, 0.5 L (`4F` = 39.5 l on IMG_9405), from the fuel sensor through the EEPROM tank table | confirmed (photo + firmware) |
| `11` | b0 | raw fuel-sensor value; `FF` = invalid (ignition off) | firmware |
| `13` | b3 | **test page `LED/LCD-Temp`**, 0.5 °C − 40, rounded (`BE` = 55 °C on IMG_9402; live `D8`/`DA` = 68/69 °C as the owner read them) | confirmed (photo + live) |
| `13` | b5 | battery voltage, 0.1 V (matches EHU32) | confirmed |
| `14` | b0–1 / b2–3 / b4–5 LE | LCD temperatures, 0.1 °C − 40 (firmware: master/slave + validity in b6 = `07`); b4–5 equals `15` b4–5 | tentative |
| `15` | b4–5 LE / b6 | **test page `LCD-Temp`**, 0.1 °C − 40 (`027E` = 23.8 → 24 °C on IMG_9401); b6 = heater state, `42` = `COOL` | confirmed (photo) |

**This car runs on LPG** (aftermarket conversion). It only burns petrol for the first couple
of minutes after a cold start, while the engine warms up. The petrol tank level therefore
hardly changes, so **range (DPID `12`) stays almost constant from day to day**. That is not a
decode error. Instantaneous and average consumption (DPID `10`) and fuel used (`0F`) keep
working on LPG and look "mostly correct" to the owner. This is presumably because the
Motronic still calculates them from its petrol injector timing, which the LPG controller
follows. So when checking range against the GID, use the GID itself, not the expected burn.

### Range (CRange, firmware)

Decompiled from `gid_delta_801.bin` (the `CRange` class; DPIDs `11`/`12` go through
`FuBC+0x2C8` → vtable `+0x34` → `0x80A70`). All values are floats internally; tank content in
10 µL.

* **Formula** (`CalcRange`, `0x8154E`): `range = TC-Dist / RC-Dist`, where TC-Dist is the
  distance-averaged tank content (`+0x47C`) and RC-Dist the distance-averaged reference
  consumption in L/km (`+0x514`). It is rounded to the nearest km with a little hysteresis
  (`0x81606`), capped at 1500 km (`0x5DC`), and 1500 if RC-Dist = 0. Captures agree:
  37.662 L at RC-Dist 0.0764 = 493 km.
* **What the bus carries**: DPID `11` b4–5 = TC-Dist exactly (1/500 L), but DPID `12` b2–3 =
  RC-Dist × 1000 **truncated**. That is why the test page shows 7.6 while the true value is
  0.07639 L/km. From the bus alone, range is only known to within about 1.3 % (489–496 km at
  37.66 L and `4C`).
* **When it is sent**: b4–5 = the range only while the CRange state is 2 (ignition ON).
  Otherwise it is 0. Observed: `0x450` b2 `05` (ACC) and `00` (off) give 0, while `06` gives
  the range within 3 s, before the engine is started.
* **Where it is kept**: the GID's battery-backed "RTC" RAM, shadowed at `0x03FFA064 + addr`
  and read by `FUN_A922A(addr, buf, len)`: `0x4E` range (u32 km), `0x4A` RC-Dist, `0x46`
  RC-Time, `0x42` TC-Dist, `0x3E` TC-Time, `0x3D` and `0x3B` flags, and `0x52` typical consumption
  (checked against the EEPROM default). `0x23` ReadMemoryByAddress only reaches the external
  EEPROM (`FUN_6AAB0`, `< 0x3A2`), so **the held range cannot be read over CAN**. Only the UART
  shell (`RTC` / `Memory`) could read it.
* **Tank table**: `CalcTankContent` (`0x8224C`) maps the raw sensor through two 8-byte EEPROM
  tables (`0x1E` sensor breakpoints, `0x26` litres in 0.5 L), and other range configuration is at
  EEPROM `0x2E–0x3D` (`GetConfigData`, `0x8058C`). Those can be read with `0x23`.
* **Display**: `CalculateFunction` (`0x80E3A`) formats `+0x70`, converting to miles
  (× 1000 / 1609) for imperial units. Below the range-warning threshold (`+0x550`, EEPROM)
  and while the warning is active it prints a different string, not decoded yet.

**BC reset capture** (`traces/parked_2026-12-03/`, engine idling): BC1 reset = knob press
(`0x201 01 6B`) at 20:13:17.8, and BC2 reset at 20:13:31.5. Each reset zeroes its slot:

| | BC1 slot | BC2 slot |
|---|---|---|
| `0D` | b0–1 (distance) | b3–4 |
| `0E` | b2 (avg speed) | b4 |
| `0F` | b0–1 (fuel) | b3–4 |
| `10` | b2 (avg consumption), b6 bit 4 | b4, b6 bit 5 |

After a reset the unit bit is clear and `0F` counts in 0.1 mL, about 2 per second at idle.
The GID shows **0.0 L** until the count reaches 100 mL (IMG_9269/9400). Until 2026-12-04 02:25
the emulator read the bit as "slot valid" and showed 0.0 L/100 km and 0.0 L for any BC reset
since 12-03. The owner noticed: the GID showed 12.3 L/100 km and 2.2 L. `TC-Time`/`TC-Dist` (`11`), both LCD temperatures (`13`, `15`) and the heater
state are decoded. Still dimmed in the emulator, because no DPID matches them:
- BC page: `Inj-RC` (0.290 ml/s), `RC-Inst`, `RFC`, `CSD`.
- Dimming page: `Mode`, `Input`, `Chart`, `LEDs`.
- Heater page: `SCL-LS`/`SCL-MS`.
- Clock page: GPS / RDS flags and offsets, apart from `CorrRDS`, which follows the GID's
  RDS-clock setting.
- CC page: every bit field.

`0C`, `16`, `19` and `5E` are the next candidates. Reading the page values while
`--live` runs is the fastest way to pin them down.

### GID test mode (photographed 2026-12-04, IMG_9401–9406)

Long SETTINGS (~5.6 s) toggles test mode. The first BC press opens the normal BC menu, each
further press shows the next page, and after page 6 it goes back to the BC menu. Pages: 1
`Heater` (HW `D2.05//02.11.2007`, SW `10.11.2006/O//8.0.0/-----`, `Code:009 Ver:00`,
LCD temperature, heater state, `SCL-LS`/`SCL-MS`), 2 `Dimming` (mode, input, chart, LEDs,
`U-Term30` = DPID `13`), 3 `Clock` (GPS/RDS set and correction flags, local offset,
`RDS-Max-Diff 03min`, PI codes), 4 `OA Temp` (`Dist-RC`, speed, coolant = DPID `0B` b4,
`Sensor` = `0x682`, `Display` = `0x683`, ice enable/active/ack), 5 `BC` (`Inj-RC`, `TC-*`,
range and `RC-*` = DPID `12`, `FCO` = DPID `10` b6 bit 0, `RFC`, `CSD`), 6 `CC` (check
control bit fields `Bus`/`Warn`/`Ack`/`Store`, 15 digits each, and eight `n:OFF` flags).

### Other GID broadcasts (decoded for the emulator)

| ID | bytes | meaning |
|---|---|---|
| `0x180` | b2 year − 2000, b3 month, **day = b4 >> 3**; hour = ((b4 & 7) << 2) \| (b5 >> 6), minute = b5 & 0x3F, second = b6 & 0x3F. b7 = **how long the engine has been off, in 4-minute steps**, `FF` = longer or unknown (firmware `0x34536`, 8.0.0). b1 is **the automatic-time flag and time source**, not a constant (`03` = automatic time off and no change this minute; firmware `0x34008`, see [notes/09a §2.12](../ecu/gid/re/notes/09a_platform_gateway.md)) — an earlier version wrongly read it as the day | GID clock, matches the PC clock to ~1 s over the whole drive; day 3 / 4 on the 2026-12-03 / 04 captures |
| `0x683` | b1 ≠ 0 valid, b2 / 2 − 40 °C | outside temperature as displayed |
| `0x682` | same | raw sensor (test page `Sensor: 10.5°C` while `Display: 10.0°C`) |
| `0x691` | b4 bit 7 | **radio power**: `82` on, `00` off (`02` in between). From the Opera |
| `0x208` | like `0x201` | **climate-panel button and knob** (`01 17 00` press, `08 16 ±n` turn). Opens the climate menu; inside it the GID moves the cursor itself, like the radio menus. It asks for the knob first: `0x666` → `0x668`, [notes/10 §2.4](../ecu/gid/re/notes/10_display_hardware.md) |
| `0x4E8` | b2–3 / 4 rpm, b4–5 / 128 km/h | engine speed, vehicle speed |
| `0x2B0` | b2 | `01` = no GID application (b3 `E6`). The display is **dark** while the radio is off. While the radio is starting (`0x691` b4 bit 7 set, ~4 s), it shows the clock splash (big clock, OAT, date; IMG_9265). `00` = normal. b3 is **the screen number the owner asked for** (`0A` = 10 main, `C8` = 200 inside an app), not a fixed "in an app" flag; `E6` = 230 is the start/off picture. The GID keeps sending `0x2B0` at ~1 Hz while dark, so b2 is the only sign. Confirmed live 2026-12-04; full table in [notes/10 §1](../ecu/gid/re/notes/10_display_hardware.md) |
| `0x2B0` | b1 | **active GID application**: `0C` main page, `03` audio (Opera owns the screen and the SETTINGS key), `04` Board Computer, `0D` GID settings, `0A` climate menu. Changes exactly with the BC / SETTINGS / knob presses in both captures |

**Display messages, newly decoded (2026-12-04):**

* `0x6C1` cmd `50`, type `03`: status attributes, `[tag][value]` with 2-byte values for
  tags < `0x80` and 1-byte for tags ≥ `0x80`. Tag `80` = **TP indicator**: `01` `TP`, `03`
  `[TP]` (each TP press toggles, IMG_9410–9412), `00` hidden. Radio off sets `80/82/83` to
  `00` and `00/01/02/33/34` to `FF00`.
* `0x6C1` cmd `41`: delete fields `[type][tag…]` (sent at radio off).
* `0x6C8` carries a full **climate menu** in the Opera's menu format (type `0A`): cmd `10`
  create (Air distribut., AC, Autom. blower), `12` panes, `13` updates (cursor `FF` = keep
  the GID's), `11` focus `[type][menu][1 list / 0 pane][80 / 88 + pane][item id or FF]`,
  `50` icon variants (tags `C0–C3`: the air-distribution arrows), field `01` = title.
  Items with flags bit 3 (`88`) are attribute-only updates `[id][flags][attr]`.
* Headlights / dimmer: **not on MS-CAN**. Nothing changed on MS-CAN while they were switched
  (01:51:00–01:51:30); `0x458` is only a once-a-minute counter.

The main page's music / car tab, the BC and Settings cursors and every GID setting are
local to the GID: knob turns only show up as `0x201` events. See
[GID_SIMULATOR.md](GID_SIMULATOR.md) for the page model and the `0x6C1` menu format.

## 11. The emulated GID sends the same (2026-12-26)

`python3 -m tools.gid_emu.cancheck` feeds a recorded drive to the real 8.0.0 firmware on the PC
([README](../ecu/gid/re/README.md#running-the-firmware-on-the-pc)) and compares what it sends with what the car's GID sent in the
same 40 s. **Every identifier the real one sent also comes out of the emulator, no extra ones, with the same length and the same
rhythm.** So these are the rates an ESP32 replacement must keep on MS-CAN, engine running:

| Every | Identifiers |
|---|---|
| 50 ms | `4E8` |
| 100 ms | `188` |
| 500 ms, and at once when a value changes | `4EC` |
| 800 ms | `766` |
| 1 s | `180` `2B0` `682` `683`; also at once on a change: `450` `4F0` |
| 1.5 s, 1.6 s, 2 s | `4F2`, `18A`, `4EE` |
| 2.5 s | `454` `4F1` `680` `681` `696` |
| in bursts | `189` `506`; answers to others: `2C1` `2C8` (flow control), `546` `646` (diagnosis) |

With the ignition off, `188`, `4E8` and `4EC` slow down to once per second (photo session of 2026-12-04).

Not equal, and why: the recordings hold one bus at a time, so values that come from LS-CAN (temperature, speed, consumption, power
mode bits) are those of another day, and `180` b7 is `FF` because the emulated clock chip does not know when the engine stopped.
On LS-CAN `400`, `440`, `445` (1 s) and `626` (3 s) agree as well. `100` is the wake-up frame, sent once.

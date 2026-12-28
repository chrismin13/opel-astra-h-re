# CID/GID Delta display firmware — static analysis notes

Static reverse-engineering notes for the **Delphi CID/GID Delta** instrument display
firmware, done to understand the LS/MS-CAN gateway, the display protocol used by the
EHUs (CDC 40 Opera etc.) and the theft-protection pairing. Companion to
[WIRING_AND_POWER.md](WIRING_AND_POWER.md) and [AUDIO_ARCHITECTURE.md](AUDIO_ARCHITECTURE.md).
CAN-side detail lives in [GID_CAN_INTERFACE.md](GID_CAN_INTERFACE.md).

Status: **both GID versions (8.0.0, which the car runs, and 8.0.1) loaded, analysed and
compared.** The colour version (CID) is in [ecu/cid/re](../ecu/cid/re/README.md). Every function decompiles; only the parts described here have been read.

**Addresses in this file are 8.0.1 unless marked.** For the car's 8.0.0, convert with
`python3 -m tools.gid_fw map --from 801 <addr>`, or see [§12](#12-800-the-cars-version-against-801-2026-12-17)
and [ecu/gid/re](../ecu/gid/re/README.md). RAM addresses and object offsets differ too.

> **Corrected 2026-12-17:** the image used to be loaded `0x20` too low (`0x7fc4` instead of
> `0x7fe4`), so code and table addresses read from the old listing were `0x20` too low. They are
> fixed in this file and in GID_CAN_INTERFACE.md. Older commits and the old Ghidra project still
> have the old numbers.

---

## 1. Provenance

The analysed images are the **GID Delta** application firmware, extracted from the
local TIS2000 GTIS database (`../TIS2000/.scratch/gtis/out/cidgid/`), where it is
shipped gzip-compressed as a GM service package:

| TIS2000 file | Package | Decompressed | Identity |
|---|---|---|---|
| `8454384_gid_delta.gbf` | **84 54 384** | 1 163 360 B | **GID Delta, SW 8.0.1, 25.04.2007** ← analysed first |
| `8454379_cid_delta.gbf` | 84 54 379 | 7 339 912 B | CID Delta, SW 8.0.1, 25.04.2007 ← analysed 2026-12-26, [ecu/cid/re](../ecu/cid/re/README.md) |
| `8102314_gid_delta.gbf` | 81 02 314 | 1 158 340 B | **GID Delta, SW 8.0.0, 10.11.2006** ← analysed, **runs in the car** |
| `8102309_cid_delta.gbf` | 81 02 309 | 7 378 304 B | CID Delta, SW 8.0.0, 10.11.2006 ← analysed 2026-12-26 |
| `7306089_*` / `8904186_*` | — | 1.98 / 1.99 MB | CID variant (`CID SW V %s`, `CID-DIS_MY04_5 Tester`) |
| `7306097_*` / `8905961_*` | — | 1.23 / 1.24 MB | GID variant (`GID SW V %s`, `GID-DIS_MY04_5 Tester`) |

The working copies are `~/Code/ghidra/ehuconnect/gid_delta_801.bin`
(MD5 `da9b9feeb3bfc2ebd54ad2bf3cf45d38`) and `gid_delta_800.bin`
(`a9d5da42a4191d3cf3a89f1d7f4b133f`), byte-identical to the decompressed packages. The same
packages are in the repo as `sps/2010/blobs/8454383` and `8102313`;
`python3 -m tools.gid_fw image 800 out.bin` unpacks them.

**Nothing here is the CDC 40 Opera (EHU) firmware.** The TIS2000 `cidgid` module
only carries CID/GID display images; the radio is not in it.

Build identity, from the `.sw_vers` section at `0x8550`:

```
SW version nbr:     0x42   SW ver. label:  8.0.1/-----
SW version info:    8.0.1_DS-2.0.3_w736.3
SW freeze date:     25.04.2007
SW compatibility:   4.2/6.0/-.-
Supplier:           DELPH04        Part name: CID/GID Delta
```

## 2. CPU and toolchain

**NEC V850E/CA2 "Jupiter" (µPD703129), very likely the Green Hills compiler.** Identified on 2026-12-26 from its registers;
parts, addresses and interrupts are in [ecu/gid/re/notes/06_hardware.md](../ecu/gid/re/notes/06_hardware.md). The CDC 40 Opera's
`D70F3079AYGJ` is also a V850. The firmware runs in the PC emulator `tools/gid_emu`.

Evidence:

* Section names `.secinfo`, `.fixaddr`, `.fixtype`, `.syscall`, `.ROM.*`, `.sdabase`, `.zdata`
  and `.tdata` are the ones the Green Hills linker uses. No compiler banner is in the image, so
  this is an inference (earlier versions of this file said IAR, which does not fit).
* Vector symbols are named in the image (`INTGCC…`, `INTTMG…`,
  `INTFC1RX/TX/ER`, `INTMAC`, `INTCSI…`, `INTSER/INTST`, `INTDMA…`).
* Code idioms are textbook V850: `add -4,sp` / `st.w lp,0[sp]` prologues,
  `jarl disp,lp` calls, `jmp [lp]` returns, `movhi`+`ld` absolute addressing.
* Control-flow check (`python3 -m tools.gid_fw info`): all of `.text` decodes into
  instructions, and every branch and call lands on an instruction start except two that leave
  `.text`.
* The decompiler produces readable C for individual functions (see §8).

The graphics library is SEGGER emWin (µC/GUI).

Ghidra setup: language `V850:LE:32:default`, base address `0x7fe4`
(see [tools/ghidra/README.md](../tools/ghidra/README.md)).

## 3. Image layout

File offset 0 = address `0x7fe4`; a `0x1c`-byte header precedes the reset vector at `0x8000`.
The header is big-endian and carries the entry point, payload length and flash top:

```
0x7fe4: b8 bc 00 01  mag…  |  0x7ff0: 00 00 80 00  = 0x00008000   entry
                             0x7ff4: 00 11 c0 24  = 0x0011C024   payload length
                             0x7ff8: 00 13 ff e0  = 0x0013FFE0   flash top − 0x20
```

`0x0011C024` + the `0x1c` header + a `0x20`-byte trailer = the 1 163 360-byte file. The trailer
(ends `f0 0d 8b a2`; `f0 0d 7e 91` in 8.0.0) goes to flash at `0x13FFE0`; its last two bytes are the
application checksum ([how it is calculated](../ecu/gid/re/notes/03_driving_school.md#application-checksum)). The program area ends at `0x140000`; the chip itself is
2 MB or more, going by the device codes GM's flash driver accepts ([12_custom_features.md](../ecu/gid/re/notes/12_custom_features.md)).

Checks that `0x7fe4` is right: the header's entry point, 3 333 of 3 878 code pointers in
`.rodata` hit a function start (with `0x7fc4`: about 100), and `.secinfo`'s address for
`.sw_vers` is exactly where the version strings are.

Section table of 8.0.1, recovered from `.secinfo` (`0xf2d48`):

| Section | Address | Size | Notes |
|---|---|---|---|
| RESET / NMI / TRAP / INT stubs | `0x008000`–`0x008460` | — | 16-byte slot per vector source |
| `.bl_int_boot_bs` | `0x008500` | 8 | boot-safe consistency key |
| `.sw_vers` | `0x008550` | 0x74 | version strings |
| `textb` | `0x008650` | 0x222 | boot text |
| `.text` | `0x00897c` | **0xB8C94** | 756 KB of code |
| `.syscall` | `0x00C1610` | 6 | |
| `.rodata` | `0x00C1618` | 0x31730 | strings, message/command tables |
| `.secinfo` | `0x00F2D48` | 0x17F8 | this table |
| `.fixaddr` / `.fixtype` | `0x00F4540` | 0x20 / 8 | linker fixups |
| `.ROM.dat` | `0x00F4568` | 0x2AA0 | initialised data image |
| templates | `0x00F7008` | `0x110`, `0x5D1C`, `0x271F0` | WOD template database (~295 KB) |

RAM: `.data` @ `0x01000000`, `.bss` @ `0x01002AA0`, `.bss_uni` @ `0x01046C90`,
heap @ `0x0107B378` — i.e. ~512 KB of internal RAM plus external RAM windows.

Ghidra metrics after analysis: **5 136 functions**, 244 466 instructions, 3 724 defined strings
(3 095 of them referenced). For 8.0.0: 5 112, 243 241 and 3 699 (3 070).

## 4. Module map

The log module table (`0xCA8C8`, 30-byte records) enumerates the firmware's
subsystems — a ready-made architecture diagram:

```
0 FuRuCom    5 FuMain     10 Diag       15 FuBC        20 MemTest
1 Dah        6 FuSettings 11 DISP MGR   16 FuCC        21 TheftCtrl
2 Adc        7 (unused)   12 EEPROM     17 ClockDate   22 CGI
3 DCTRL      8 Gateway    13 CommServ   18 IVLANServices 23 RTC
4 Dbg        9 PowerMgr   14 CAN        19 FactoryTest
```

`FuRuCom` (function-unit remote communication) is the inter-ECU message service
carried over the display bus; `Dah` is the display/application-host protocol;
`Gateway` bridges LS-CAN and MS-CAN; `TheftCtrl` owns the pairing state.

## 5. Internal message layer

A complete message enum is present as a 280 × 50-byte string table at
`0x0C71E4` (`MSG_INVALID` = 0 … `MSG_NET_CONF_LIST_EBUS` = 279). Extracted to
[gid_cid_msg_enum.tsv](gid_cid_msg_enum.tsv).

Highlights that map directly onto this project:

| ID | Message | Relevance |
|---|---|---|
| 36–43 | `MSG_KH_KEY_GROUP_REQUEST/RELEASE/LOCK/TRANSFER…` | ECC key-group arbitration — who owns the display / soft keys |
| 49 | `MSG_DAH_WOD_IND` | WOD frame received from an EHU |
| 112, 122 | `MSG_FURUCOM_DISPLAY_PRIO_STATE`, `MSG_DAH_DISPLAY_PRIO_STATE` | display priority state machine |
| 118, 124 | `MSG_FURUCOM_WOD_IND`, `MSG_FURUCOM_TP_WOD_IND` | WOD over FuRuCom |
| 167–176 | `MSG_DCTRL_*` | display controller: start/stop, contrast, dimming, RGB |
| 191 | `MSG_GATEWAY_CAN_MSG_INDICATION` | the LS↔MS gateway path |
| 245–248 | `MSG_TP_MODE_NORMAL/SAFE/DISTURB`, `MSG_TP_NOT_PROGRAMMED` | theft-protection modes |
| 249–256 | `MSG_EHU2_*`, `MSG_EHU_TYPE` | EHU type detection / blank page |
| 260 | `MSG_CGI_EHU_ACTIVE` | EHU ownership |

## 6. Display / WOD pipeline

The display is driven by **WOD** (Window Object Description) frames sent by the
EHU. The firmware contains the full parser and renderer:

* Control panels: `CMenuCtrlPanel`, `CPageCtrlPanel`, `CPopupCtrlPanel`,
  `CPopupInfoStringPanel`
* Widgets: `CTypewriter` (scrolling text), `CScale` / `CGraphicalScale` (bargraphs),
  `CNaviPictogram` (turn arrows / side-street / orientation bars)
* WOD sub-types seen in the dispatcher: `CM`, `CP`, `WM`, `WP`, `CPS`, `WPS`,
  `SINFOSTR`, `DINFOSTR`, `CONFIGURATOR`, `LIST_DATASET`, `LIST_DELTA_UPDATE`,
  `SET_TYPEWRITER_TOKEN`
* `CTypewriter` scrolls by cursor position and falls back to a default "Function
  Control" string when the EHU sends the TIA default bit — this is the mechanism
  behind the scrolling station/text lines the Opera drives.
* Templates are pre-compiled in the `.templat` sections (0xF7008…), addressed as
  `mov 0xf7008,rX` then indexed — a menu/page template database, not code.

## 7. TheftCtrl and diagnostics

The display owns the pairing state. Full disassembly-level write-up (what trips
SAFE, where the code lives, the lockout, the EEPROM map) is in
[ecu/gid/re/notes/05_theft.md](../ecu/gid/re/notes/05_theft.md). In short, the TP
frame dispatcher at `0x21B5C` acts on `mode = frame[1] & 0x0F`, with the 16-bit
**id** at `frame[2..3]` and the 32-bit **code** at `frame[4..7]`:

| mode | action |
|---|---|
| 0 | **Do ID comparison** `(id)` — process a received id |
| 1 | **Start ID comparison** `(id)` — announce ours |
| 2 | another-node ID response / ignore |
| 3 | **Handle code query** |
| 4, 6 | handle error frame |
| 5 | **Start marriage** `(id, 32-bit code)` |
| 7 | **Start return to delivery condition** `(id, 32-bit code)` |

The message enum exposes `TP_MODE_NORMAL / SAFE / DISTURB / NOT_PROGRAMMED`. Two
values matter and the difference is the whole story: the **16-bit ID** is exchanged
in the clear during the boot ID-comparison and a mismatch against the display's
stored ID is what shows **SAFE** (sniffable); the **32-bit code** (the secret, ~ the
4-byte XOR-encoded CarPass) is never on the bus at boot — only inside a marriage /
return-to-delivery an initiator sends. The marriage handler checks the supplied code
against the display's **own** stored code (this car's CarPass), with a GID-side,
EEPROM-backed retry lockout. The pairing block (code + id + tries + time) lives at
**EEPROM `0x2F4..0x2FF`**, inside the `0x23`/`0x3B` CAN window (no security access) —
so the display's own `(id, code)` can be read over the bus. Relevant before swapping
the EHU or the display.

## 8. The firmware contains a UART diagnostic shell

The most useful find so far: **an interactive console** with line editing, history
and ~20 commands.

* Character handler / line editor: `0x2DEFE` — handles `\r`, `\n`, ESC, and
  `ESC [ A` / `ESC [ B` for history (10 entries × 80 bytes at `0x010035C0`).
* Dispatcher: `0x2DDCE` — looks the command up, then tail-calls the handler from a
  **20-entry function-pointer table at `0x0C351C`** with `(argc, argv)`.
* Output: `0x2EFE2` (`print`-style), prompt `> `.

Commands (from the embedded help text):

| Command | Alias | What it does |
|---|---|---|
| `Help` / `?` | `help` | command help, `help <cmd>` |
| `Alias` | `alias` | define command aliases (stored in EEPROM) |
| `print` | — | list defined aliases |
| `SetScreen` | `setscreen` | test pictures: `lines`, `lines_inv`, `square`, `pattern`, `default`, `off` |
| `TestModePage` | `testmodepage`, `tmpage` | on/off/next; *"Send long press on SETTINGS to activate/deactivate"* |
| `EEPROM` | `eeprom` | `read`/`write`/`write_immediate`/`clear`/`fill`/`verify`/`dump shadow|physical` — **dumps to the UART port** |
| `RTC` | `rtc` | read/write RTC RAM |
| `Memory` | `memory`, `mem` | **arbitrary address read/write** (`addr`, `length|byte`) |
| `SetDimming` | `setdimming` | 0–100 % |
| `SetContrast` | `setcontrast` | PWM 0–10 000 |
| `CalculateDisplayChecksum` | `cdc` | checksum over a screen rectangle |
| `Reset` | `reset` | `cause` (read reset cause), `wd` (force watchdog reset) |
| `Crashlog` | `cl` | read/clear crash log (watchdog / trap / illegal-op counters) |
| `StackInfo` | `stackinfo`, `si` | task stack usage logging |
| `SetModuleLogging` | `setmodulelogging`, `sml` | per-module log level (`info on/off`, `all/error/warning/verbose/special`) |
| `HWIndex` | `hwindex` | hardware index |
| `SetDebugPinMask` | `setdebugpinmask` | drive debug pin groups |
| `GetRawADValue` | `getrawadvalue` | raw ADC channel value |
| `ver` | — | SW version / freeze date / compatibility block |

Implication: the GID has a **debug UART** (the EEPROM dump command names it
explicitly) that gives read/write to EEPROM, RTC and arbitrary memory, plus display
test patterns and log control. Locating those pads on the PCB is worth doing —
it is a root-level console on the ECU that stays in the car as the CAN gateway.
Which header/pads and what baud rate are still unknown.

## 9. Reproducing / known limitations

See [tools/ghidra/README.md](../tools/ghidra/README.md) for the exact headless
commands, the script list, and the V850 base address.

Known gaps:

* A few library functions (39 in 8.0.0) have a jump table the decompiler does not follow.
* Struct and class types are not defined, so objects show up as `param_1 + offset`.
* The reset/vector region `0x8000–0x8460` is only partly decoded; the 16-byte
  slots are named by the linker but their trampoline encoding needs a closer look.
* The **CID** images (7.3 MB, colour) have their own workspace since 2026-12-26: [ecu/cid/re](../ecu/cid/re/README.md). The program is the
  GID's with a colour screen; both versions are named, decompiled and run in the emulator.

## 10. The BC test mode (2026-12-04)

Can the emulator ask the GID whether its test mode (SETTINGS held ~5.6 s, then BC steps
through Heater, Dimming, Clock, OA Temp, BC, CC) is on? From the 8.0.1 image: **no, not over
CAN.**

* The state lives in the **FuBC object** (`this` = r29): byte `this+0x8DD4` = test mode
  enabled, byte `this+0x8DD5` = BC screen shown, word `this+0x8DD8` = test page index 0–6
  (0 = "Normal view", then the six pages; table of names at `0xD4844`).
* The constructor (`0x728C6`) clears all three, so the mode **does not survive a GID
  restart**. It is set from a message (`0x73888`, the value comes from the message) sent by
  the settings side on the SETTINGS long press, and logged as
  *"Activate FU BC - Test mode %s"* (`0x7405A`).
* The BC-button handler `0x74326` reads `+0x8DD5`: the first press only sets it (normal BC
  menu), later presses step `+0x8DD8` 0→6→0. Leaving BC for another app clears neither:
  BC pressed from the main page or after the climate menu reopens the test page it was on
  (live 2026-12-04 22:50). That is the emulator's model.
* Nothing exports it: `0x23` reads only the external EEPROM (§8 of
  [GID_CAN_INTERFACE.md](GID_CAN_INTERFACE.md)), and the DPID builders don't touch these
  offsets. Checked live as well: DPIDs `01 0B–16 19 5E` polled across the 2026-12-03 test
  session (19:30:02–19:31:55) show no change, and no MS-CAN broadcast changes when it is
  toggled.
* The UART console's `TestModePage` (`0x2F362`) only fakes the SETTINGS long press (posts
  key messages `0x32` / `0x33`) and keeps its own copy at `0x010001D0`; the console's
  `Memory` command could read the FuBC bytes, but only with the unit opened.
* Not checked yet: LS-CAN while toggling (the GID sends `0x400/0x440/0x445/0x626` there,
  and `SendHmiSystemSettings - test mode: %s` at `0x93A7E` suggests the mode is passed
  around inside the HMI; whether any of it leaves the box is open).
* A patched image (e.g. a DPID builder that also returns `+0x8DD4`) could expose it, since
  `0x34/0x36` download is in the service table, but the GID is the car's LS/MS gateway, so
  that is a last resort.

**In the car's 8.0.0 the code is the same, but the offsets are not:** test mode enabled
`+0x8C08`, BC screen shown `+0x8C09`, page index `+0x8C0C`. Handlers: BC button `0x73FAE`,
constructor `0x72486`, message `0x735CA`, page names `0xD373C`, UART command `0x2F604`.

## 11. Main-page tab and menu cursors (2026-12-04)

Question: when the emulator starts while the GID is already on, can it find out which
main-page tab (music / car) or which BC / Settings line is selected? From the 8.0.1 image
and the captures: **no, not without the user turning the knob.** It is all GID RAM.

* **FuMain** is a singleton at RAM `0x01037E08` (getter `0x93136`, vtable `0xDA920`). Its
  main page is at `+0x74`. The tab bar is an ordinary menu control (`+0x74+0xAFC`). The
  cursor of that control *is* the selected tab, set through `0x95030` → `0x8E7A0`. The tab
  list is `+0x74+0x2100[0..3]`, as FU ids, built by `0x9493E` from the fitted-FU mask: `3`
  audio, `7`, `9`, `4` BC. This car has audio + BC. `+0x74+0x2112` keeps a "last tab" byte
  (`0x95534`), which `0x9487E` restores when the main page is rebuilt.
* Nothing outside FuMain reads that object. No DPID builder, broadcast builder or
  diagnostic service references `0x01037E08` or the getter, and `0x23` reads only the
  EEPROM. The 2026-12-04 21:21:38–41 capture flips the tab five times, and no GID-sent
  MS-CAN frame changes, `0x2B0` included. Only the `0x201` knob frames appear.
* **What the firmware does give us: the tab chosen when the GID returns to the main page.**
  `CFuMain::OnDataExchange` (`0x93E58`), request `0x80`:
  * Value `2`, `REQ_MAIN_PAGE_OF_REQ_FU`: select the tab of the FU that asked
    (`0x954F8`: FU id → tab position).
  * Value `3`, `REQ_MAIN_PAGE`: keep the current tab.
  * A sender with no tab keeps the current one. Settings (`0x0D`) uses `+0x2368`, which is
    0 on this car.

  FuBC sends request `0x80` to FuMain (`0x74AA2`) on **Main** and on the top-level
  **Return** (`0x79E94`, item `0xFE`). So leaving the BC lands on the car tab, and leaving
  the audio app lands on the music tab. Every BC/audio → main return in the captures (9 of
  them) agrees. One detail is not proven: whether FuBC's payload is `2` or `3`. That
  matters only when the BC was opened with the BC button from the music tab, and no
  capture has that case yet.
* `0x2B0` b3 is not the tab. FuMain posts its screen through `0x90210(this, screen,
  flags, prev)` (message `0x77`), and the values match `0x2B0` b2/b3 one-for-one:
  * `0A`: main page after power-up (HMI active, `0x9317A`)
  * `C8` = 200: main page after an application, or any application screen (`0x939D6`
    and `0x94500`)
  * `E6` with b2 = `1`: the blank page

  The 21:21 tab flips happen with b3 staying at `0A`.
* The BC and Settings cursors live the same way in their FU objects' menu controls. Each
  menu opens with the cursor on its first line (FuBC rebuilds the screen, §10), so after a
  start-up mid-menu only the page is known (from `0x2B0`), not the line.

Emulator consequence (`tools/gidsim/model.py` `_app_changed`): BC → main sets the car tab,
audio → main the music tab. A start directly on the main page still assumes music until
the first knob turn, because a turn is absolute there (right = car, left = music).

In 8.0.0 the FuMain singleton is at RAM `0x010374E0` (getter `0x92770`) and
`OnDataExchange` is `0x93492`.

## 12. 8.0.0 (the car's version) against 8.0.1 (2026-12-17)

8.0.1 is a small maintenance release. Of 5 075 functions, 4 858 are identical, 172 differ only
in moved offsets, 46 changed, and 23 were added. The CAN tables, services, DPIDs, message enum
and pairing code are the same, so the behaviour described in these notes applies to the car.

What differs:

* **Offsets and addresses.** Code above about `0x230EE`, all tables, most RAM addresses and the
  FuBC object offsets move (§10).
* **Speed in the board computer.** 8.0.1 contains it, but behind a function that always returns
  0, so it never shows. 8.0.0 does not have it. The Corsa-D driving school firmware is the same
  code with it switched on ([03_driving_school.md](../ecu/gid/re/notes/03_driving_school.md)).
* **DID `04`** (version info string) exists only in 8.0.1.
* **DTC `D5 00` / U1500** (graphics link to the EHU lost) exists only in 8.0.0.
* Display start-up waits 75 ms for the temperature readings, the dimming is corrected for LED
  temperature, the temperature conversion constants changed, and the EEPROM is closed more
  carefully at power-down.
* New default contrast and dimming curves.

There is no reason here to update the car, and SPS lists 8.0.1 only for hardware 13275077, not
for this GID (13265116).

The Corsa-D GID versions, including the later 8.1.x, are compared in
[04_all_versions.md](../ecu/gid/re/notes/04_all_versions.md).

Details: [01_800_vs_801.md](../ecu/gid/re/notes/01_800_vs_801.md). EEPROM map and defaults:
[02_eeprom.md](../ecu/gid/re/notes/02_eeprom.md).

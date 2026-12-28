# GID TheftCtrl — what trips "SAFE" and where the code lives

Static analysis of the 8.0.0 image (this car), 2026-12-23, from the disassembly of the
TheftCtrl handlers. Addresses are 8.0.0; the whole block is byte-identical in 8.0.1
(`funcs` shows `same` for every function here). Nothing was flashed. Driven by the
question "can we recover an incoming used Opera's code without opening it?".

## 1. Summary / short answer

The **display owns theft protection**, and its state is a code-based handshake over TP
frames. Two different values are involved, and the distinction is the whole answer:

- A **16-bit ID** — the pairing identifier. Exchanged **in the clear** on the bus during
  the boot ID-comparison. A mismatch between the EHU's announced ID and the GID's stored
  ID is what puts the display into **SAFE**. **Sniffable.**
- A **32-bit code** — really just the 4-digit CarPass in the clear: the GID stores it as
  reversed-ASCII (§5–6), the radio as an XOR-encoded copy (§6). **Never on the bus during the
  boot check**; it appears only inside a **marriage** or **return-to-delivery** frame, i.e. an
  action an initiator performs with a code it already holds. The genuinely unexplained value is
  the ID, not this.

So capturing the GID↔EHU handshake yields the foreign radio's **ID**, not its unlock
**code**. And the GID validates a marriage against **its own** stored code (the car's
CarPass), not the radio's — so the GID is not the obstacle to adopting a used
radio. The obstacle is the **radio's own divorce**, enforced in its sealed V850, which the
GID firmware cannot reveal.

> **Update (§6):** the GID *does* store its married 4-digit code in plaintext — as
> **reversed ASCII at physical EEPROM `0x346`** (confirmed against a dump whose code is
> known). So a car's CarPass reads straight out of its own GID image; this does not recover
> a bare incoming radio's code, which still lives only in the radio.

## 2. TP frame dispatcher (`0x21B5C`, `theft_tp_dispatch`)

8-byte TP frames are received by `0x21250` (`theft_tp_frame_rx`), reassembled, then parsed
here. `mode = frame[1] & 0x0F`; the 16-bit **id** is `frame[2..3]` (BE), the 32-bit
**code** is `frame[4..7]` (BE). Corrected mode table (supersedes the earlier guess in
[docs/GID_CAN_INTERFACE.md](../../../docs/GID_CAN_INTERFACE.md) §4):

| mode | handler | log string | meaning |
|---|---|---|---|
| 0 | `0x20DF4` | `Do ID comparison (id=%04x)` | process a received ID; `flag = frame[1] & 0x20` |
| 1 | `0x20D1A` | `Start ID comparison (id=%04x)` | announce our ID / begin compare |
| 2 | — | `Another node ID response frame ignored` | ignored |
| 3 | `0x20FE6` | `Handle code query` | advance state on a code query |
| 4 | `0x20F88` | `Handle error frame (mode=%02x)` | error |
| 5 | `0x20E34` | `Start marriage (id=%04x, code=%08x)` | **marry** (id + 32-bit code) |
| 6 | `0x20F88` | `Handle error frame` | error |
| 7 | `0x21016` | `Start return to delivery condition (id=%04x, code=%08x)` | **divorce** (id + code) |
| else | — | `Unknown mode in input buffer (mode=%02x)` | — |

## 3. The ID check — what sets SAFE (`0x21728` / `0x216C0`)

`ID Check (id=%04x, valid=%d, self=%d, other=%d)` (`0x21728`):

- Loads the stored **self ID** from RAM `0x10027F8` (mirror of EEPROM, see §5).
- Compares the received id against it. Match → increment the `self` counter
  (`0x10034C0`); mismatch → increment the `other` counter (`0x10034C1`).
- `Init ID Check` (`0x216C0`) zeroes both counters and runs one compare.

So the display counts, over a session, how many announced IDs equal its own vs differ.
The EHU announcing an ID that is not the GID's stored ID is exactly the mismatch that
drives the state out of NORMAL into SAFE (state setters `0x2187E` normal / `0x2181C`
theft / `0x217BC` disturb, each also honouring the *"TP disabled in EEPROM"* enable flag).

## 4. Marriage & the wrong-code lockout (`0x20E34`, `0x2202E`)

`Start marriage` (`0x20E34`) — the only path that checks the secret:

- Virgin test: stored code `0x10027F4 == 0` **and** stored id `0x10027F8 == 0`
  → delivery state, marriage proceeds without a code match.
- Otherwise it compares the **received 32-bit code against the GID's own stored code**
  (`0x10027F4`) and the received id against the stored id (`0x10027F8`). All-match →
  `0x221B6` (release block) and the state advances to "married"; the new pair is persisted
  by `ECU married (id=%04x, code=%08x)` (`0x21570`).
- Any mismatch → `0x2202E`, the lockout.

`0x2202E` (wrong code): decrements the **tries** byte at `0x10027FB`, then sets an
escalating time-block at `0x10027FC` — `600 → 1200 → 2400 → 4800 → 9600 → 19200 → 38400 s`
as tries count down, and **blocked forever** once tries hit 0
(`TP code input is blocked (tries=%d, time=forever)`). An out-of-range tries byte resets to
9 (`TP retries in EEPROM has illegal value`). The whole 12-byte block is written back to
EEPROM at the end.

**The compare and the lockout counter are entirely GID-side.** (This says nothing about
whether the radio runs its own independent counter in its V850 — it does enforce its own
`3B 5F` divorce, see [docs/OPCOM_PROTOCOL.md](../../../docs/OPCOM_PROTOCOL.md).)

## 5. EEPROM layout — and it is CAN-readable

`0x21570` and `0x2202E` both persist the block with the EEPROM-write helper
`0x6A7F2(off=0x2F4, &0x10027F4, len=12)`. So the marriage block lives at **EEPROM
`0x2F4..0x2FF`**:

| EEPROM | RAM mirror | field | example (`sample_gid_logical.bin`) |
|---|---|---|---|
| `0x2F4..0x2F7` | `0x10027F4` | **code** = 4 ASCII bytes of the **reversed** CarPass | `34 33 32 31` = `"4321"` → **1234** |
| `0x2F8..0x2F9` | `0x10027F8` | 16-bit **ID** (BE) | `12 34` = `0x1234` |
| `0x2FA` | `0x10027FA` | (byte, role/state — not yet pinned) | `00` |
| `0x2FB` | `0x10027FB` | **remaining tries** | `0A` = 10 |
| `0x2FC..0x2FD` | `0x10027FC` | lockout **time** (s) | `00 00` |

**Confirmed live over CAN (2026-12-23, read-only `0x23` on `0x246`,
`tools.opcom_mscan gid-theft`).** The "32-bit code" the firmware compares (§2, §4) is **not**
the radio's XOR-encoded value — it is literally the **four ASCII bytes of the reversed
4-digit CarPass**. So §5 and §6 describe one and the same field; this is the datum stored at
physical chip offset `0x346` ([../eeprom/README.md](../eeprom/README.md)), and
**physical `0x346` ↔ logical `0x2F4`**. A **second, identical copy** of the whole block sits
at logical **`0x3EC`**.

**`0x2F4` is inside the `0x000–0x3FF` window that diag `0x23` reads — and `0x3B` writes —
on `0x246` with security level 0, no security access** ([notes/02_eeprom.md](02_eeprom.md)).
Consequences:

- **A car's CarPass reads straight out of its own GID over CAN, in plaintext, no security.**
  Reversing the 4 ASCII bytes at `0x2F4`/`0x3EC` recovers the car's CarPass directly.
- The lockout counter at `0x2FB` is in the writable window, so a GID-side brute force would
  be lockout-free — but the GID marriage checks *this car's* known code, so there is nothing
  to brute force there.

## 6. The GID stores the 4-digit code in the clear (reversed ASCII)

**Correction (2026-12-23, from the GID dumps, [../eeprom/README.md](../eeprom/README.md)):**
an earlier draft of this section claimed the GID does not store the PIN. That is **wrong**.
The GID keeps the **4-digit theft code as reversed ASCII at physical EEPROM `0x346`**:

| dump | `0x346..0x349` | ASCII | reversed = code |
|---|---|---|---|
| reference (`6565 25c080.bin`) | `35 36 35 36` | `5656` | **6565** (= the dump's own known code / filename) |
| this car's donor GID | `31 37 35 30` | `1750` | **0571** (the donor car's CarPass) |

The reference dump's field decoding to its own known code (`6565`) confirms both the field
location and the back-to-front byte order. So the code is recoverable in plaintext from a
GID image — no XOR, no V850. The radio's separate XOR-encoded binary copies
([eeprom/95640_ANALYSIS.md](../../../eeprom/95640_ANALYSIS.md) §2) decode to the same digits
by a different scheme; the GID's `0x346` ASCII is a third representation.

**Live read settles the caveats (2026-12-23, `gid-theft` on the car):**
- `0x346` physical **= logical `0x2F4`** — the exact marriage block of §5. So the `0x346`
  ASCII and the §5 "32-bit code" are the *same field*: the code is the four ASCII bytes of
  the reversed PIN, not a separate binary. (Physical≠logical overall still holds — the VIN is
  physical `0xED` ↔ logical `0xC1` — so the mapping is interleaved, not a constant offset;
  only these two anchors are pinned so far.)
- Confirmed over CAN: reading `0x2F4`/`0x3EC` and reversing the ASCII recovers the car's CarPass directly.
- What this does and does **not** buy: it recovers the code from a *GID you can read*.
  For an incoming bare Opera radio (no GID), it does not help — that code still lives only in
  the radio's M95640 (clip-read) / V850. It does mean **any car's CarPass reads straight out
  of its GID** over CAN with no security access.

**For CarPass recovery the ID no longer matters** — the PIN is stored in plaintext next to it,
so there is nothing to invert. **But whether the ID is computable from the PIN is NOT settled**
(an earlier draft called it "a pairing token, not a PIN derivation" — that was over-stated and
is unproven). What we actually have:

| source | car | CarPass | 16-bit ID |
|---|---|---|---|
| test car (live, logical `0x2F4`) | car A | *(redacted)* | *(changed on re-marriage)* |
| donor GID (physical `0x346`) | donor | 0571 | `0x0375` |
| reference dump (physical `0x346`) | other | 6565 | `0xBB17` |

- No standard CRC16 (CCITT/XMODEM/KERMIT/MODBUS/ARC/… over ASCII, reversed-ASCII, BCD or
  digit-array) maps code→ID across all three, and there is no constant offset/XOR. **But this
  is inconclusive**: the three samples are from three *different* cars, so PIN, VIN and ID all
  co-vary — a fit to the PIN can't be told apart from a fit to the VIN or a per-marriage token.
- **One fact does constrain it:** the *same physical GID*, re-married from the donor's `0571`
  to a new CarPass, changed its 16-bit ID (from `0x0375` to a new value). So the ID is **set at
  marriage, not a fixed hardware serial** — consistent with `ID = f(PIN[, fixed data])`, but
  also with a value regenerated each marriage.
- **The GID does not compute the ID**: it reads a *stored* self-ID (RAM `0x10027F8` ← EEPROM
  `0x2F8`, §3) and stores whatever ID arrives in the marriage frame (§4). So any PIN→ID
  algorithm lives in the **marriage initiator** — the radio's sealed SC540207 firmware, or the
  diagnostic tool — **not** in the GID firmware we hold.
- **Checked both things we hold; the ID-generation is in neither (2026-12-23):**
  1. **GID firmware** — every reader/writer of the stored code (`0x10027F4`) and ID
     (`0x10027F8`) was traced (`gid_fw xref`): the three writers (`0x2118E` delivery-reset,
     `0x21522` delivery-restore, `0x21570` `ECU married`) all take id and code as *arguments*
     and just `st.w`/`st.h` them, then push the 12-byte block to EEPROM `0x2F4` via `0x6A7F2`.
     The state-machine tick `0x204b0` persists id/code from received staging vars
     (`0x10034B0`/`B4`). **Nothing derives the ID from the code anywhere in the GID.**
  2. **The tool** — a live OP-COM marriage capture
     sent **only** `3B 5F {80,40,20} <4 ASCII>` + `3B 5E 01` to the **radio** `0x241`, never a
     16-bit ID and never a frame to the GID `0x246`. This was read as the GID being re-married as
     a *side effect* of the radio — **but the 2026-12-24 on-car test contradicts that** (a radio
     divorce left the GID untouched; see the BLOCKED note below). So either that era's GID
     re-marriage came from a separate, uncaptured step, or only a radio *marry* (not divorce)
     drives the GID. Unresolved. The **Tech2** "Activation Theft Protection" script (`tech2_script dis 01b0`,
     121.000) likewise only renders the prompt, reads the entered Car Pass bytes and sends them
     via the KWP helper — it constructs no 16-bit value. So the tool is a pure 4-digit
     pass-through (index-programmer-style payload building is absent here).
  → **The ID is generated by the radio's internal SC540207 firmware** (not in the M95640 or
  M25P10 dumps, not readable over CAN) and distributed to the GID. That is the one place we
  cannot read, same wall as the radio's own divorce.
- **Likely meaning of the ID: a GM "system community" identifier,** not a PIN hash. The Tech2
  error string is *"theft protected for another **system community**"* — i.e. the 16-bit ID
  marks which community a module belongs to, and SAFE = "this display is in a different
  community than the radio now on the bus". Whether the community ID is `f(PIN)` (both modules
  compute the same value from the entered code) or an assigned/number is exactly what is
  undetermined.

**Decisive experiment (marry our radio to known PINs, read the GID ID each time):**
the idea is sound and **`tools.ehu_theft` writes work on the car** (2026-12-24), so the
experiment was tested with a validation round-trip using the car's own CarPass:

- **The first attempt (2026-12-23) failed; two bugs, both now fixed and verified on the car.**
  Then, `unpair <PIN>` reported positive on all steps but did **not** divorce the radio (it
  stayed `ID O.K.`); `pair` returned NRC `0x22` conditionsNotCorrect and a failed *confirm* cost
  one code-entry attempt (radio `10 → 9`). Causes:
  1. **No per-step keepalive.** A TesterPresent `01 20` → `01 60` precedes every `0x3B 0x5F`
     step in VAUX-COM; the tool woke only once, so the staged divorce was never registered and
     the commit applied nothing while still replying `7b 5e`. (The ~5–6 s gaps are human time,
     not required: the capture's own confirm→commit gap is 5.7 s with no keepalive and works.)
  2. **The CLI never opened the MS-CAN channel** (`OpCom()` only opens the port; the
     bitrate/filters/enable live in `init_interface()` + `open_mscan()`), so standalone
     `status`/`pair`/`unpair` received nothing on `0x541`/`0x641`. The 2026-12-23 experiment ran
     through a script that had already opened the channel, so it hit bug #1 instead.
- **2026-12-24 validation round-trip (verified working):** `unpair <PIN>` →
  DPID `0x5F` `09 00 00 09` (`ID O.K.`, 9 left) → `00 00 00 0a` → i.e. **status `0x00` = DELIVERY
  STATE (divorced), counter reset to 10**. Then `pair <PIN>` → silent commit (radio restart) →
  tool reported **indeterminate** → status caught a transient `0x02` (applying) → after reboot
  back to `09 00 00 0a` (`ID O.K.`, 10). GID unaffected: still married at `0x2F4` and `0x3EC`,
  DPID `0x5E` `a6` (married), not locked. **Zero attempts burned** (9 → 10). The marry restart
  locked the DAB line-in; re-ran `dab --once` to restore audio.
- **Tech 2 cross-check + tool follow-up (the "indeterminate" is now resolved):** the official
  Tech 2 "Activation Theft Protection" routine (file1 `0x0266`/`0x0267`, `tools.tech2_script`)
  does, after the write, **poll the status DID in a loop** — `0x30/0x31/0x32` = fail, `0x39` =
  wait (delay + loop), `0x09` = ID O.K. = done — and sends **no "power the radio on" frame** (the
  success helper `0x01E1` only sets result flags). So the radio needing a manual power-on after a
  re-marry is its own post-reset behaviour, not a missing step. `tools.ehu_theft` now mirrors
  this: after the commit it polls DPID `0x5F` until the terminal state (`0x09` pair / `0x00`
  unpair), waiting out `0x02`/`0x08` and the reboot gap and holding the session across the
  restart — so a silent marry commit resolves to a **confirmed** success, and only a never-
  settling poll stays "indeterminate".
- **Still to design around before the real `f` experiment:** marrying the *radio* to a new code
  may push a marriage frame to the already-married GID; if that code ≠ the GID's stored code,
  the **GID lockout counter `0x2FB` could decrement** (§4). The round-trip above used the GID's
  existing code so this never triggered. Any multi-PIN run must read `0x2FB` at every step and
  stop if it drops, and always divorce with the PIN just married so no radio attempt is burned.
- **2026-12-24, attempted the multi-PIN experiment — and it is BLOCKED by two findings:**
  1. **Theft writes require the radio powered ON, not just diagnostic-awake.** With the radio in
     standby (display off) the diagnostic responder still answers reads (`status` = `0x09`), but
     `3B 5F 80` (divorce) is rejected `7F 3B 22` conditionsNotCorrect. Powering the radio on made
     the identical divorce succeed. So every theft write needs the owner to switch the radio on
     first — and every marry restarts it back to standby, needing another manual power-on.
  2. **A radio divorce does NOT virgin the GID.** Driving `unpair <PIN>` on the radio left the GID
     **still married** (`virgin=False`, tries 10) when read immediately
     after, and the full `unpair`→`pair` round-trip left the GID byte-identical. So the
     radio's `3B 5F` theft state and the GID's stored `(code,id)` are **not coupled the way the
     side-effect inference below assumed** — at least a radio *divorce* does not divorce the GID.
  → **This breaks the "marry radio to test pins, read the GID ID" plan:** if the radio does not
  drive the GID's block, marrying the radio to `0000` would leave the GID on its old code (learns
  nothing about `f`, and trips a bus ID-mismatch → SAFE); and *if* the radio does push a mode-5
  marriage with `0000` to a non-virgin GID, that is the `0x2FB` lockout.
- **2026-12-24, settled by a promiscuous MS-CAN sniff during a live radio `pair`:** the
  capture contains **zero frames carrying the code** (either endianness) **or the 16-bit id**,
  and **zero `0x246`/`0x646` TP frames** to the
  GID. So a radio *marry* does **not** drive the GID's marriage block over MS-CAN either — the
  radio↔GID coupling is not on this bus. The bus during the marry showed only the GID's own
  display updates (`0x6C1` text), a ~1 Hz `0x180` counter, and one `0x691` change. The earlier
  GID re-marriage must therefore have been a **separate GID marriage**
  (Tech 2, uncaptured), not a side effect of the radio — the "side-effect of the radio" inference
  is **withdrawn**. If any radio↔GID ID exchange exists it is on **LS-CAN at boot** (the SAFE
  ID-compare, modes 0/1), which this MS-CAN sniff cannot see.

→ **Conclusion: the "marry radio to test pins, read the GID ID" plan is a confirmed dead end.**
The radio neither divorces nor marries the GID over MS-CAN, so marrying the radio to `0000` would
teach nothing about `f(PIN)→ID` and would only trip a boot SAFE ID-mismatch. The only remaining
on-car routes to more `f` points are (a) an **LS-CAN sniff at boot** during a SAFE-mismatch (may
catch the 16-bit id on the wire, read-only, no writes), or (b) **driving the GID's own marriage
directly**, which still needs the incoming TP-frame CAN ID pinned (handlers known at `0x20E34`/
`0x21016`, the request ID is not) and carries the `0x2FB` lockout risk. This matters only
academically: the CarPass / PIN is **plaintext in the GID** (`0x2F4`, readable with no security),
so recovery never needs `f`.

Also confirmed on the car this session (tooling / behaviour, not `f`):
- **Re-marry needs a preceding divorce in the same session.** A bare `pair <PIN>` on a radio left
  in DELIVERY (`0x00`) did **not** bond (stayed `0x00`); a full `unpair`→`pair` cycle
  restored it to `0x09`. The activate (`3B 5F 40`) wants a fresh divorce before it.
- **The radio's power button looks internal (faceplate↔mainboard), not a CAN message.** A 40 s
  promiscuous capture across two OFF→ON button presses showed **no `0x201` faceplate frame and no
  power command** — only the GID reacting to the radio coming up. So we **cannot** replay a frame
  to power the radio on ourselves; the owner's manual power-on after a marry is unavoidable (the
  radio does self-power-on after some restarts, but not on a command we can send).

**The "code" is just the PIN digits in two different encodings — no secret in it.** The thing
whose origin is unknown is the **16-bit ID** (above), not the code:

- The **GID** stores the code as **reversed-ASCII** of the four digits (§5: e.g. `0x2F4` =
  `34 33 32 31` = `"4321"` for `1234`). The `code=%08x` the GID compares in the marriage frame
  (§2) is therefore this **ASCII value**, not the radio's encoding — confirmed
  by live reads matching the stored bytes. (This corrects an earlier guess that the frame
  carried the radio's canonical `0xA6C40031`.)
- The **radio** stores the same digits a *different* way — three XOR-encoded copies in its
  M95640, each `key = unregistered_copy XOR C5C5C5C5`, decoding to the canonical
  `0xA6C40031` for `6401` (low nibble per byte = digit):

  | copy | key | paired(6401) enc | decoded |
  |---|---|---|---|
  | `0xC0` | `E8 61 E6 73` | `4E A5 E6 42` | `A6 C4 00 31` |
  | `0xE0` | `17 9E 19 8C` | `B1 5A 19 BD` | `A6 C4 00 31` |
  | `0x100` | `B2 3B BC 29` | `14 FF BC 18` | `A6 C4 00 31` |

- The diagnostic tool passes **only the four ASCII PIN digits** (`3B 5F … 36 34 30 31`);
  each module derives its own stored form internally. So neither "code" is a secret and
  neither is the unknown — both are the PIN in the clear.

The **radio's main firmware** (Motorola `SC540207FU`, internal — not in any dump, not readable
over CAN; earlier notes called it "V850" loosely) is the one place that could hold a PIN→ID
algorithm we cannot read. Whether the ID is in fact derived from the PIN is the open question
settled by the experiment above, not by this note.

## 7. Open items

- Pin the **init reader** that loads EEPROM `0x2F4 → 0x10027F4` at boot, and the
  *"TP disabled in EEPROM"* enable-flag offset.
- Byte `0x2FA` role.
- On the car (read-only first): `0x23` read of GID EEPROM `0x2F4` to capture this car's
  `(id, code)`; passive LS-CAN capture of the boot TP frames to see the IDs exchanged.
- Whether the radio can be forced to delivery without its own old code (V850, not visible).

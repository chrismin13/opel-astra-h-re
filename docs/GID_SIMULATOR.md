# GID emulator (`tools/gidsim`)

Started 2026-12-03. A Linux program that rebuilds what the Delphi GID shows, from MS-CAN
alone. It replays a capture or listens live through the OP-COM, and draws the screen in a
browser. The renderer is plain HTML/JS on purpose, so the same page can later run in an
Android WebView next to the Jancar UI.

This one redraws the screen from recordings or the live bus. To press buttons and see what the real firmware does, use
`python3 -m tools.gid_emu.play` ([ecu/gid/re/README.md](../ecu/gid/re/README.md#with-the-cars-controls-in-the-browser-or-on-the-phone)).

```bash
python3 -m tools.gidsim.server                                    # newest traces/*/can.log
python3 -m tools.gidsim.server --log traces/parked_2026-12-03/can.log --speed 4
python3 -m tools.gidsim.server --live --open                      # live from the OP-COM on /dev/ttyUSB0
python3 -m tools.gidsim.server --live --no-poll                   # pure listen-only (nothing sent on the bus)
python3 -m tools.gidsim.server --log … --at 19:50:30 --dump       # state as JSON, no server
python3 -m unittest tools.gidsim.test_gidsim -v                   # regression checks against the captures
```

Then open <http://127.0.0.1:8765/>. You get a timeline (purple ticks are the event marks
from `events.log`), speed 1–64×, a capture picker, an **All screens** gallery, the decoded
values with a confirmed/tentative tag on each, and buttons that inject the popups the
captures don't contain.

### Live mode

`--live` opens the OP-COM and sets MS-CAN to promiscuous. Every frame goes straight into the
same model the replay uses, so the browser shows the GID screen as the car draws it. By
default it also asks the GID for the BC DPIDs every 0.5 s (read-only `AA 01` on `0x246`, plus
TesterPresent). Without that, the BC values, coolant, battery and range stay empty, because
the GID only sends them when asked. The header shows the following instead of the replay
controls:

- **LIVE pill**: one of `receiving`, `bus quiet` (no frame for 2 s: car asleep), or
  `no OP-COM` with the error. While the OP-COM is missing it is retried every 2 s, so you can
  plug it in or wake the car after starting the emulator.
- **DAB unlock**: the same thing as `opcom_mscan.py dab --once`, sent through the port the
  emulator already holds. The normal command can't run while live mode has the port. Use it
  after turning the radio off and on, or after an Audio Index flash. The result
  (Opera ACKed or not) appears next to the buttons.
- **Mark**: writes a `USER-MARK` line to `events.log`, the same as the capture tool.
- **BC polling**: turns the DPID requests on or off without restarting.
- **GID test mode**: the GID's test mode (SETTINGS held ~6 s) is not on MS-CAN: no
  broadcast and no DPID changes while it is on, a BC press keeps `0x2B0` at `04` in both
  modes, and the knob still sends `0x201` (the GID ignores it on test pages). In the firmware
  it is one RAM byte in the BC object, cleared when the GID boots and not readable over
  diagnostics ([GID_CID_FIRMWARE.md](GID_CID_FIRMWARE.md) §10). If the emulator was started
  with test mode already on, set this button to match once; after that the BC presses step
  through the test pages in sync. On a test page the knob does nothing, and the BC press after
  the last page opens a fresh BC menu with the cursor on BC 1, not where it was before (live
  21:42). Leaving BC for another app (climate, then Return; or Main) keeps the page: the next
  BC press reopens the test page it was on, not the BC menu (live 22:50). It writes `GID test mode set on/off by
  hand` to `events.log`, and replays apply it at that time.

Each session is saved as a normal capture in `traces/gidsim_live_<date>_<time>/` (`can.log` in
candump format plus `events.log`). Afterwards it replays like any other capture, with the marks
on the timeline. Ctrl+C turns the CAN channel off again, so `opcom_mscan.py` can use the
OP-COM straight away.

The first real session was 2026-12-04 at 02:13, ignition on and engine off
(`traces/gidsim_live_2026-12-04_0213/`). The owner turned the radio on, walked the Audio menu
and the CD page, opened FM and turned the radio off again. That session exposed three bugs:
- The dark GID was drawn as the standby clock.
- The source pages were garbled.
- The menu cursor was off by one.

All three are fixed and covered by `test_gidsim.LiveSession`. Live mode hasn't been run on a
drive yet. The reconnect, DAB and mark paths are covered by
`test_gidsim.LiveMode` with a fake OP-COM.

![Emulator screens rebuilt from the 2026-12-03 captures](img/gidsim_screens.png)

## Reference images

**Photos of this car's GID**, 2026-12-04, next to two captures: 145 LCD crops in
[`img/gid_photos/`](img/gid_photos/README.md), with the time of each photo and what the
emulator shows at that moment. They cover start-up, both main-page tabs, BC menu / Reset BC /
Timer / Options, GID Settings and every sub-page, all six test pages, and the radio menus
(DAB, Audio, FM/AM/CD, Sound, Settings). These now set the layouts of the GID's own pages.

**Climate popups** on this car: `../JancarAstraHMods/docs/gid-reference/` (2026-11-19, no
capture alongside). The field being changed pops up enlarged in **its own box above its place
in the bottom bar**: airflow alone as one large box, auto airflow and fan level as two boxes
next to each other. The emulator draws it that way: each field from the `0x6C8` popup copy
(tag | `0x80`) gets its own box, centred over the same field in the bar.

**Residual air conditioning** (IMG_9431, car recently switched off + AUTO button; captured
2026-12-13 in `traces/2026-12-13_ecu/ms_residual_ac.log`) is available as a simulated popup
("Residual AC" button). It shows the tab row with neither tab selected, the message centred,
and a thick bar on the right edge.

Earlier sources, still used for what wasn't photographed:

* `docs/img/gid.jpg`: a real Delta GID photo, used for the colours (amber on near-black) and
  the climate popup (big framed fields over the bottom bar).
* The Astra-H owner's manual illustrations reproduced on opelbook.ru,
  <https://www.opelbook.ru/en/astra/H/main/manual/graficheskiy-informacionnyy-displey-gid>
  (images `img/astra/2032–2044.webp`): main/BC page with the tab bar (17.57), "Slippery road"
  popup (17.59), Settings (17.60), Time/Date (17.61), Languages (17.62), Units (17.63),
  Contrast (17.64), BC menu (17.65), "Range" warning (17.66), Reset BC (17.67), Timer (17.68),
  Tyres (17.69). Linked, not copied.
* `docs/CDC40_Opera_manual_DE.pdf` p. 12 and p. 21: Opera audio menu, dwell page and main
  page (bottom bar `-0.5° | 21° AUTO ECO 21° | 22:28`).

**Not photographed yet:** a check-control message, the ice / range warnings, editing the
time or date, and the top-right radio-text popup. This car's main page has only two tabs
(music, car). There is no phone tab.

## What each screen is built from

| Screen | Data | How sure |
|---|---|---|
| **Start-up clock** (`0x2B0` b2 = 1) | big clock, OAT, date, empty climate frame | photo |
| **Display off** (`0x2B0` b2 = 1 with the radio off, or no `0x2B0` for 3 s) | dark | live session 02:14 / 02:15:54: b2 = 1 means "no GID application"; the clock splash only shows while the radio is starting (`0x691` b4 bit 7 set), for ~4 s before `0x2B0` switches to the main page |
| **Main page, music tab** (`0x2B0` = `0C`) | `0x6C1` type 3 fields `16/17/18`, bottom bar `0x683` / `0x6C8` / `0x180` | photo, status line `DAB AS [TP] REG CDin` from `0x6C1` cmd `50` (below) |
| **Main page, car tab** | range (DPID `12`), Ø consumption (BC1), instant consumption | photo. The tab is GID-local: knob right = car, left = music. With the radio off (`0x691` b4 bit 7 clear) the music note disappears and the car tab is forced. The tab is never on the bus (GID RAM only, [GID_CID_FIRMWARE.md](GID_CID_FIRMWARE.md) §11). Leaving the BC lands on the car tab, leaving audio on the music tab, so only a start directly on the main page has to guess (music) until the first knob turn |
| **Range while parked** | DPID `12` b4–5 is 0 unless the ignition is ON (`0x450` b2 = `06`; ACC `05` and off `00` give 0) | The GID shows its held range from RTC RAM, which no diagnostic service reads ([GID_CAN_INTERFACE.md](GID_CAN_INTERFACE.md#range-crange-firmware)). The emulator uses, in order: the value on the bus; the last value seen this session (`held`); the last value seen in an earlier live session if DPID `11` TC-Dist and `12` RC-Dist are unchanged since, meaning nothing has been driven (`saved`, `~/.local/state/ehuconnect/gidsim_range.json`); else TC-Dist ÷ RC-Dist (`estimated`, ±3 km, drawn dimmed). **Key to position 2 for ~3 s gives the exact value** |
| **Audio page / Audio menu / radio menus** | `0x6C1` cmd `10`/`12`/`13`, below | data exact including the cursor; drawing still generic, see the photo index for the real look |
| **Climate popup** | `0x6C8` cmd `40` with field `0xA3` | data exact; **lasts 2.0 s and the climate unit removes it** (firmware, [notes/08c](../ecu/gid/re/notes/08c_main_settings_keys.md)) — the earlier 3 s was a guess. Real layout (per-field boxes over the bottom bar) in the JancarAstraHMods photos; emulator still draws one centred box |
| **Climate menu** (`0x2B0` = `0A`, climate-panel button) | `0x6C8` cmd `10/11/12/13/50` (same menu format as the Opera), knob on `0x208` | **photo, IMG_9416–9430 all match** (cursor, Air distribution checkboxes, blower Strong/Normal/Weak). AC's checkbox follows the bar's `Eco` field |
| **Residual air conditioning** (car recently off, AUTO button) | `0x2B0 = 0A 01 7D 00`, `0x6C8` cmd `14` (`"[cmResidual air conditioning on"`), then `0x6C8` cmd `40` with field `0x23` only | **photo + bus (2026-12-13 `ms_residual_ac.log`)**: ECC clears fields `23/24/25/26` on key-off, then sends the `0x14` popup + only set temp (`0x23`) while active, and clears `23/24/25/26` on exit. Not wired into the live parser yet (simulated popup exists) |
| **Radio-text popup, top right** | `0x6C1` cmd `40` with field `0x90` (`0x10 \| 0x80`), dismissed ~4 s later by `41 00 02 03 90` | **bus (2026-12-13 `ms_residual_ac.log`, Preset 1 while on BC)**: same `tag \| 0x80` popup convention as ECC climate popups. Not photographed or drawn yet |
| **BC menu, Reset BC, Timer, Options** | DPIDs `0B–13`, navigation from `0x201` | **photo + bus, every photo matches** (cursor included). Return is the title row; a hidden **Main** item after the last entry (inverted box) jumps to the main page. The timer runs three counters at once (excl. stops / incl. stops / travel time) and Options picks which one is shown |
| **GID Settings + sub-pages** | Time/Date, 13 Languages, Units, Contrast (−11…+11), Day/Night, Ign. logic | **photo, every photo matches**. The values aren't on the bus: the emulator starts from this car's settings (English, Europe-SI, 0, always night, ign. logic on, no RDS clock sync) and follows the knob. Day design = dark on amber (Automatic showed it at night with the lights off) |
| **Test mode** | 6 pages: Heater, Dimming, Clock, OA Temp, BC, CC | **photo**. Coolant, battery, both temperatures, speed, range, RC-Time/Dist, FCO and ice flags come from the bus; the rest are drawn dimmed with the photo's values |
| **Ice warning**, **Range warning** | `0x683`, DPID `12` | trigger rules from the manual; not seen yet, so injectable |
| **Check control** | texts from the firmware | **simulated only**: the inputs are LS-CAN and haven't been decoded |

## `0x6C1` / `0x6C8` display messages

**The complete format, read from the firmware and proven on it, is in
[ecu/gid/re/notes/07_display_protocol.md](../ecu/gid/re/notes/07_display_protocol.md) (2026-12-26).** What follows is how the
emulator was first built from captures; where the two differ, the firmware page is right.

An ISO-TP payload is a chain of records `[cmd u8][len u16 BE][body]`. The old EHU32 parser
assumed `[cmd][00][len u8]`, which breaks on long menus.

* **cmd `40` (update) / `C0` (periodic full refresh, every ~5 s):** `[type]` then
  `([tag][nchars][UTF-16BE…])*`. Type `03` main audio (`01` title, `10/11/12` lines, `04`
  status line), `01` FM/AM list, `06` CD, `0E` DAB, `0A` climate (`23` temp, `24` airflow,
  `25` Eco, `26` fan; tag | `0x80` = popup copy).
* **cmd `10`, create menu:** `[type][menu id][?][?][selected left item id]`, then the
  left-column items. The Audio menu (`00`) opens on the current source (`03` DAB, or `04` CD
  after returning from the CD page). Menus with one blank left item (`01 80 00 01 " "`) are
  full-width pages (the DAB / FM / AM / CD source pages, lists).
* **cmd `12` dataset / `13` update:** `[type][menu id][pane mask]` +
  `[?][?][?][?][cursor item id]`, then items. Cmd `13` repeats the pane with only the
  changed items and cursor `FF` (= keep the GID's cursor). Pane mask = `1 << left index`: the Opera sends every pane at once and the GID
  switches between them locally.
* **Item:** `[id][flags][attr][n][UTF-16…]`. Flags bit 7 = selectable / active, bit 0 =
  static label, bit 4 = scale: then `[attr][kind] val:s16 min:s16 max:s16 step:u16` plus two
  short strings. Attr `0x20` = has a control: bit 2 radio button, bit 1 checkbox, bit 3
  checked.
* **Text:** U+A0xx is a GID string-table id put in front of localisable words (`On`, `Off`,
  `Automatic`); the text after it is drawn. `ESC[tlNNm` / `ESC[trNNm` = left / right tab at
  NN × 2 pixels, `ESC[fS_gm` / `_bm` / `_dm` = large / small / default font. U+E050 = fan
  icon, U+E059 = airflow-mode icon.
* **Knob handling:** rotations move the cursor (or change an EQ value while it's being edited)
  **inside the GID**. Only presses go to the Opera, which answers with a new menu or a cmd `13`
  update. So a replacement must implement this local navigation itself.
* **Which pages have Main** (owner, 2026-12-04):
  - **Have it:** menus and option pages. On the GID's own pages: BC menu, Reset BC, Timer,
    Timer options, Settings, Time / Date (after "Synchron. clock"), Units, Day / Night. Main
    pops up near the bottom only while selected.
  - **Don't have it:** scrolling lists (13 Languages, station / PTY / CD lists) and sliders
    (Contrast).
  - Every Return press in the captures went to the parent menu. None pressed Main inside an
    Opera menu, so Main on the Opera's slider pages (Treble / Bass, Equalizer) is assumed, not
    seen.
* **Return and Main:** every Opera menu has two extra cursor positions:
  - **Return** is the title row, always at the very top. The title is replaced by an inverted
    "◂ Return".
  - **Main** comes after the last item and is drawn only while selected.

  The cursor stops at both ends; it doesn't wrap. On a left-list menu the order is
  Return, the left items, Main. On a full-width page it is Return, the pane's selectable
  items in data order, Main.

  The live session proves it: counted this way, every press lands where the Opera's answer
  says it did. CD → CD page opens, Return → back to the Audio menu with CD selected,
  FM → FM page.

### Status line (`0x6C1` cmd `50`, matches IMG_9302, 9309, 9310, 9347, 9395)

Cmd `50` is `[WOD type]` then `[tag][value]` pairs. Tags below `0x80` take 2 bytes and
tags from `0x80` take 1. Type `03` (main audio) drives the status line. Types `01` (tuner),
`0E` (DAB) and `10` send the same tags for their own sources.

| Tag | Meaning |
|---|---|
| `80` | TP: `1` = `TP`, `3` = `[TP]` (traffic station received) |
| `02` | low byte bit 0 = `CDin` (magazine in the changer) |
| `01` | low byte: bit 0 = `AS` (autostore level: FM AS `0F`, FM `0E`, AM AS `17`, AM `16`, DAB `07`, CD `06`); bit 3 = FM. Bits 1–2 always set |
| `82` | active band: `00` CD, `01` FM, `02` AM, `03` DAB. The main page prints it at the left (`DAB`), but nothing for CD (IMG_9438; the owner saw no `CD` on the main page, live 22:16). Only type `03` counts: type `10` carries the tuner's band (`02` AM) while CD plays |
| `00` | `07 07` while the Opera owns the screen, `07 00` otherwise (main page, climate menu) |
| `33`, `34`, `83` | unknown; `FF 00` / `00` when the radio switches off |

The main page shows band, AS, TP, REG and CDin, REG on every band (DAB too, IMG_9395 / 9433; REG was set to Automatic, Off not tested yet). Menu pages show TP and CDin, and REG only while FM is the band (IMG_9302 DAB, 9310 FM, 9347 CD). Tag `00` is `0x0700` while the main page is up and `0x0707` on menus.

### Radio source pages (DAB, FM/AM AS / Manual, CD)

These now match the photos (IMG_9302–9350):

* **Layout records:** items `[id] 00 00 01 [2 bytes]` (`0000`, `0301`, `0422`, `0C20`, `8000`,
  `0200`, `0E01`…`0E03`, `8300` …). They place the page's lines and columns. They aren't drawn,
  because drawn as text they are the CJK / Cyrillic glyphs (`耀`, `Т`, …) seen in early live
  runs. They are places in the page template: `[unit][text type]` for a text
  (`0301` = audio text 1, `0C20` = clock, `0422` = outside temperature) or `[code][sub-code]` for an icon (`8000` = TP). The emulator still uses a fixed layout.
* **Icon buttons**, flags `C0`, are drawn only while the cursor is on them:
  - `E004` is the ▸ box at the top left. Only DAB has it (IMG_9305). It is **not** Return.
  - `E005` |◀, `E006` ◀◀, `E007` ▶▶, `E008` ▶|. The CD page has all four.
* **Text buttons:**
  - Flags `82` (`Station`, `CD:`, `Track:`) go on the left, with their icons on the same row
    (|◀ Station ▶|).
  - Flags `80` (`Store` / `Autostore`, `Manual`, `Extras`) go in a column on the right.
  - Both sit below a line, under the main-audio text: the status line plus the big
    `DAB box error` / `103.7 MHz`.
* **Audio menu preview:**
  - The right half shows the highlighted source's big text from cmd `40`: type `01` field 1 =
    FM, field 2 = AM; `0E` field 1 = DAB; `06` field 2 = CD.
  - Below it come only the right-hand buttons. `Station` isn't shown there (IMG_9308/9309).
  - It is really the source page itself, covered on the left by the source column: the
    status line, the big text and the buttons sit at the same LCD x as on the full page
    (IMG_9309 vs 9310, IMG_9347 vs 9348). The emulator draws the CD preview that way.
* **Rows (IMG_9441, DAB AS with the media bridge):** every source page has the same layout
  records as the CD page, and the same rows:
  - a small line at y ≈ 86 with audio line 2 (type 03 tag `11`; DAB: the channel `11D`, also
    in the DAB source's field 3). DAB's ▸ box (x 40–134) sits on this row;
  - the big text (tag `10`) left-aligned at x 140, not centred;
  - a line, then the buttons. The bottom row sits at the same height on every page, so the
    line moves up with the number of right-hand buttons: y 163 for DAB's Store / Extras,
    y 134 for FM's Autostore / Manual / Extras. The big text moves up with it.
  - `Station` is centred in x 104–218 and the right-hand column starts at x 272.
* **Tabs in the text:** `ESC[trNNm` / `ESC[tlNNm` put the rest of the text right / left of
  x0 + NN × 4 px, where x0 is where the text starts (FM `103.7` ends at x 264 and `MHz`
  starts at 276, IMG_9310). `ESC[fS_bm` is the small font (`MHz`), `fS_gm` the large one.
  The code ends at its first `m`, so it reads as `fS_b`. The emulator used to look up `bm`
  and so never shrank `MHz`.
* **Frame:** source pages have their left rail at x 38, reached by a diagonal from under the
  title's note (list pages have theirs further left). The big text is centred on x ≈ 240,
  right of the rail, so it clears DAB's ▸ box (x 40–135). The status line sits at fixed LCD
  positions on every menu page: `[TP]` ends at x 222, `REG` starts at 240, `CDin` at 272
  (x on a 416-wide LCD).

### CD page, CD List, CD Extras, CD-Changer (IMG_9347–9361)

* **CD page (menu `21`):**
  - The pane's layout records `0601` / `0602` / `0603` point at the CD source's text fields
    (cmd `40` type `06`), the way DAB's page has `0E01`–`0E03`.
  - Field 1 goes beside the label `CD:` in the normal font (`Scan Magazine`,
    `③ Scan Magazine`). Field 2 goes beside `Track:` in the big font (`Invalid CD!`,
    `No CD loaded`). Field 3 has always been empty.
  - There is no big audio text at the top: the two rows take its place.
  - The labels are text buttons (flags `82`). Their text starts with `ESC[rm`, which means
    right-aligned: they end at x ≈ 132, and the cursor box runs from the rail to there
    (IMG_9355 / 9356 / 9357).
  - Under a line (from x 140 to the right edge) come the icon buttons, drawn only while
    selected: `|◀` x 140, `◀◀` x 180, `▶▶` x 262, `▶|` x 302 (IMG_9351–9354). `Extras` is
    right-aligned on the same row.
  - The knob goes Extras → ▶| → ▶▶ → ◀◀ → |◀ → Track: → CD: turning left.
* **CD Extras (menu `22`):** radio buttons Normal / Random CD / Random Magazine / Repeat Track /
  Scan CD and the check box Show title. The icons after `ESC[tl68m` are `E041` Random CD,
  `E042` Random Magazine, `E043` Repeat Track, `E040` Scan CD (drawn as rough text stand-ins).
* **CD List (menu `23`):** `① CD in` … `⑥ CD in`, attr `16`. Attr bits `04` (radio) and `02`
  (check box) both set means no mark: the GID draws no circles here (IMG_9358).
* **CD-Changer (menu `25`, CDC button twice):**
  - cmd `10` byte 2 is `02`, as for the Opera's test pages: full width, no left rail. The
    title has the changer's own icon (a row of discs) instead of the note.
  - The pane holds a list slot `05 90 10 02 0022 0000`: flags `90`, not `80`. Sliders always
    have flags bit 0 (`11` / `91`), so flags `x0` with attr bit 4 is read as a list slot, not
    as a slider (the emulator used to draw a "34" slider here).
  - The list (`0022`, cmd `30`, then cmd `32` repeats) holds `Eject all CDs` and the six
    slots: `① CD in`, or `① -----` while the changer is scanning. IMG_9359's `CD-in-` is the
    LCD caught between the two.
  - The pane's second item (`06 80 …`) is a line under the list: what pressing the
    highlighted entry does. The Opera updates it with cmd `13` as the cursor moves (`Eject all
    CDs`, `⑤  Load CD`, `Scan Magazine`, `No CD loaded`), and it is blank while the cursor is
    on Return.
  - It shows five rows in a frame whose right edge carries a small scroll thumb, then the
    line. Scrolling follows the other lists, with five rows: cursor on ⑤ shows ②–⑥
    (IMG_9360).

### Radio Info popup (`0x6C1` cmd `14`, IMG_9435–9438)

The radio's own Info button (it never shows on `0x201`) opens a popup over any screen,
BC and main page included. Format: `[type 03][popup id][00][cursor item]` + the usual items
(text `[id][flags][attr][n][utf16]` and 1-character layout records). Popup `0E` carries
Traffic stations / Position (labels = the two higher item ids, values = the two lower ones);
`0F` (DAB) carries a single line, `Radio text is not available`. Item flags `01` = the date,
`80` = Close, the only selectable item. It is sent twice, ~0.3 s apart.

While it is up, `cmd 50` tags `33/34` are `0101` and `0x2B0` bytes 4–6 are `03 01 AA`
(`0x2B0` changes just *before* cmd `14` arrives). Close (knob press) or Info again closes it:
`33/34` back to `0100`, `0x2B0` bytes 4–6 to `00`, and for `0E` also `cmd 41 03 04`. The
knob does nothing else while it is up.

The GID draws the radio's title bar, the main-page status line (no band on CD), the big
audio text (type 3 field `0x10`), a line, the rows (or the one text line, lower down for
`0F`), and at the bottom the date, Close highlighted, a large `i` on the left and a bar down
the right edge with a tick whose height varies between the photos (not decoded).

### Radio popup (`0x6C1` cmd `40` type 03 tags `90`–`92`, IMG_9439 / 9440)

* **When:** a preset number button on any band, a track skip with the DAB media bridge, TP on
  or off (`ALLAZEI ` / `TP off`, photo session 01:12:17).
* **Data:** the audio text tags `10` / `11` / `12` with bit 7 set, in cmd `40` only:
  - tag `90`: the big text (`① DEEJAY`);
  - tag `91`: a line above it (DAB channel `11D`, `TP off`);
  - tag `92`: never seen.
* **Timing:**
  - Each change is sent two or three times, often with `cmd 41 03 91 92` (clear lines 2 and 3).
  - `cmd 41 03 90` closes the popup about 5 s after the last change.
  - `cmd 41 03 90 91 92` is also sent when the radio switches off.
* **Where it shows:** over every screen (owner), but never over the Info popup, and it doesn't
  come up while the Info popup is up. The emulator ignores tag `90` while the Info popup is up.
* **Layout:**
  - It blanks the top band of the LCD (down to y 66) and a block on the right, x 117 to the
    edge, down to a 5 px line at y 160.
  - A tab outline with the note sits at x 14–118, y 27–65.
  - The screen underneath stays visible below the tab.
  - The status line has no band: `TP` at x 154, `REG` 238 (on every band, as on the main page),
    `CDin` 273.

### Opera service pages (IMG_9434)

With the Opera's service mode enabled, some buttons open its test pages: `SOFTWARE` (menu 62),
`Sound Testmode` (menu 60, SOUND pressed twice) and menu 61. Their pane header starts `FE`,
and every item is plain text (flags `00`) with the Opera's own spacing for columns. The GID
draws them full width under the title bar, six packed rows, cut off at the right edge, with
no cursor and no Return / Main (the knob does nothing).

### Lists and sliders (IMG_9311, 9327, 9363, 9366)

* **Lists:** cmd `30` sends a list chunk and cmd `32` the CD changer list (same format):
  `[type][list id u16][last index u16][cursor u16, FFFF = keep][count][first index u16]`, then
  `count` entries `[flags][attr][n][UTF-16 × n]`.
  - The third field is the **last index**, not a count. The "62 FM Station" list says 63 and
    sends entries 0–63, with 107.5 MHz at 63; the CD list says 0 and sends one entry. Reading it
    as a count dropped the bottom station.
  - Station names (attr `16`) start with `U+25B6` plus one character holding the length of the
    rest. That prefix is a format marker, not text. `U+2780…` are the preset circles (①).
  - A flags-`00` blank entry is the half-height gap under the presets.
  - The page's pane holds a single item with attr bit 4 whose text is the list id (`05 80 10 02
    0001 0000`).
  - The page shows six rows and a scroll bar. The Opera sends the whole list at once (in chunks
    of 8) and never moves the cursor afterwards: all scrolling is local to the GID. The owner
    described it on the live run (02:35):
    - Going down, the window scrolls one row early, so the next entry is always visible. This
      holds at the end too: on the last entry, the row below it is blank.
    - Going up, the cursor stops at the top visible row, and the next turn goes to **Return**.
      Return acts like a row just above the window: further turns up scroll the list while the
      cursor stays on Return, and turning down returns to the top visible row.
    - There is **no Main** at the end of a list, even before the list's entries have arrived.
  - The GID's own 13 Languages page scrolls the same way. IMG_9286–9288 and the knob counts
    between them confirm it. It opens with the current language on the top row; ten turns up
    from Português reach Return and scroll up to Deutsch, and one turn down lands on Deutsch.
    No other menu in the captures is longer than the screen (at most 6 left items, 7 pane
    buttons).
* **Sliders:** Treble / Bass are scale items `[id] 11 00 07 val min(-12) max(12) step` after
  label items (`81`).
  - Pressing a label moves bit 7 from the label to its scale (`91`). That is edit mode, drawn
    inverted, and the knob then changes the value.
  - The bar is drawn from the zero tick to the value.
  - Three or more scales make the Equalizer page instead.
* **Titles:** the Opera sometimes sends the new title (cmd `40` type `03` tag 1) just *before*
  cmd `10` (Sound, 01:08:54), so a title from up to 0.6 s earlier is used.

## Next captures that would close gaps

1. **LS-CAN with warnings set off on purpose** (doors, boot, lights, handbrake) for check
   control, with photos.
2. **LS-CAN while switching the headlights and turning the dimmer wheel**: Day/Night
   "Automatic" follows the headlights and the display dims with them, but nothing changes on
   MS-CAN (checked 2026-12-04 01:51), so the signal is on LS-CAN.
3. **REG set to Off**, main page and an FM menu: does REG disappear from the main page? The
   REG setting itself has not been found in cmd `50` yet (tags `00`, `33`, `34`, `83`).
4. **A longer drive with the BC test page open**, to tie `TC-*` / `Inj-RC` to DPIDs `11/14/15`.

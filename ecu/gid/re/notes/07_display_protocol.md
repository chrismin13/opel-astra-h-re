# How other units draw on the GID (8.0.0)

The radio, the climate unit and the GID's own functions (main page, board computer, settings) all use **one small display language**.
They never send pixels. They send "open page template 23h, put this text in place 6, cursor on 7". The GID does the drawing,
moves the cursor and only reports what was chosen. Firmware names: *WOD* for the messages, *FU* (function unit) for the sender.
A replacement display has to speak this language, so this page is the specification.

Everything marked ✔ was proven by letting the real firmware run on the PC: `python3 -m tools.gid_emu.scenes.display OUT` draws every
control and checks the behaviour. The rest was read from the code. Function names: [`symbols/800_display.tsv`](../symbols/800_display.tsv).

![Everything the language can draw](../screens/display/overview.png)

## 1. Transport

ISO-TP on MS-CAN: `0x6C1` radio (answer `0x2C1`), `0x6C7` and `0x6C8` climate unit (answers `0x2C7`, `0x2C8`). The GID's own functions put the
same messages into an internal queue. One transfer can hold several messages in a row:

| Byte | Meaning |
|---|---|
| 0 | kind of message |
| 1–2 | number of bytes that follow, big-endian, **including** the unit byte |
| 3 | function unit (FU) that speaks |
| 4… | data |

A message that is too short, malformed or not allowed is dropped. The rest of the transfer is still read (`66494`, `670fe`).

**Units:** `1` tuner, `2`, `3` audio (the radio's active source), `4` board computer, `5`, `6` CD (6 on this car), `7` telephone, `8`, `9` navigation, `0A` climate, `0B`,
`0C` main page, `0D` GID settings, `0E` DAB, `0F`. Only the unit that currently owns the display may send pages, menus and lists; only the unit that owns
the popup may send popups. Who gets the display is decided by a priority table (area "display control", [10_display_hardware.md](10_display_hardware.md)).
Texts, icon states and navigation pictures are accepted from every unit that is present, at any time.

## 2. Kinds of message

| Kind | Name in the log | Data after the unit byte |
|---|---|---|
| `10` | CM, new menu | menu id, layout (16 bit), cursor, menu entries. **Must be followed by the first page (`12`) in the same transfer**, otherwise it is dropped |
| `11` | WM, change menu | same; the menu id must be the current one |
| `12` | CP, new page | menu id, menu entries it belongs to (bit mask, bit 0 = entry 1), template, flags, box mask (16 bit), cursor, items |
| `13` | WP, change page | same; only the items that change |
| `14` | CPS, new popup | template, flags, cursor, items |
| `15` | WPS, change popup | same |
| `20`, `A0` | navigation picture | see 9 |
| `30` | list data | see 7 |
| `31` | list preview | see 7 |
| `32` | list change | see 7 |
| `33` | list invalid | see 7 |
| `40`, `C0` | info texts | repeated: type, number of characters, UTF-16 big-endian |
| `41` | delete info texts | the types, one byte each |
| `50` | icon states | repeated: number, then below `80h`: mask, bits; from `80h`: value |
| `60` | typewriter letters | see 8 |
| `70` | windows for the external graphics unit | see 10 |

`A0` and `C0` mean the same as `20` and `40` (the radio uses `C0` for its regular repeats).

**Cursor byte:** item number, `00` = Return, `FE` = Main, `FF` = leave it where it is (not allowed in `10`, `12`, `14`) ✔.

**Page flags:** `01` room for the menu tab, `02` no Main, `04` no Return, `08` sub panel or typewriter in front of the menu, `10` sub panel hidden at first.

**Box mask:** boxes this page does not want (section 5) ✔.

## 3. Items

A template is a list of controls (places) numbered from 1. Which control is where: [`assets/800/templates.json`](../assets/800/templates.json), pictures in
[`screens/layouts`](../screens/layouts). 62 pages, 17 popups, 11 menu forms, 6 boxes, 4 sub panels, 1 typewriter.

`[number][attributes][flags][n][n × 2 bytes of data]`, or with attribute bit `08` only `[number][attributes][flags]`.

| Attribute | Meaning |
|---|---|
| `80` | can be selected |
| `40` | hidden |
| `20` | has a frame (thin line, or filled, as the template says) ✔ |
| `10` | **report** when the cursor arrives, leaves, or the value changes ✔ |
| `08` | only attributes and flags change, the data stays ✔ |
| `06` | on a page: `02` = only visible while the menu is narrow. On a menu entry: `04` = turning on it opens the wide menu, `06` = pressing it too |
| `01` | second text colour when it is not selectable |

What the data means depends on the control type of the template:

| Type | Control | Data |
|---|---|---|
| 2 | info text | unit, text type. The control shows whatever that unit last sent as `40` |
| 3 | icon | code, sub-code. Drawn from state and `Tpl_FindIcon` (`F93C4`: code, sub-code, state → picture) |
| 4 | navigation picture | unit, 0 |
| 5, 13 | list | see 7 |
| 6 | menu entry | text, see 4 |
| 7 | text line | text, see 4 |
| 8 | bar or dial scale with number | see 6 |
| 9 | vertical bar (equalizer) | see 6 |
| 10 | typewriter | see 8 |
| 11 | number to set (clock, date) | see 6 |
| 12, 19 | area for the external graphics unit | see 10 |
| 20 | (nothing) | accepted, never drawn |
| 25 | sub panel | a group of further controls with a frame |

So the "layout records" of the radio pages that looked like odd characters are simply places: `03 01` = text 1 of the audio unit, `0C 20` = clock,
`04 22` = outside temperature, `80 00` = icon `80h`.

A text control updates by itself when its text or state changes. The page does not have to be sent again.

## 4. Menu entries and texts

**Flags of an entry:** bits 1–2 mark: `02` check box, `04` radio button, `06` own character; `08` = it is on; bits 4–5: `00` mark at the right edge, `10` mark in front,
`20` an indent byte follows; `01` = no text in the data, keep the old one. Data in this order ✔:

* own character (2 bytes, only with `06`), then one byte: indent (with `20`) or filler
* with `20` and no own character: indent byte (`80` = mark in front, rest × 2 pixels)
* if one of these is present: one byte with the number of characters; otherwise `n` is the number of characters
* the text, UTF-16 big-endian

The cursor jumps over entries that are not selectable or hidden ✔. It stops at both ends. Return is above the first entry (it replaces the title), Main below the last one and
visible only while selected.

**Texts** may be up to 255 characters and 10 lines; longer ones are drawn empty. A line break is `0A`. A text that is too high is centred and cut ✔.
Codes inside a text (`1B 5B … 6D`, i.e. `ESC[…m`), `4a7dc`:

| Code | Effect |
|---|---|
| `ESC[0m` | everything back to normal |
| `ESC[1m` | bold on/off. **No visible effect in this firmware**: the bold table points to the same fonts ✔ |
| `ESC[4m`, `ESC[5m` | underline on/off, strike-through on/off ✔ |
| `ESC[cm` `lm` `rm` | centre, left, right ✔ |
| `ESC[tm` `pm` | top, bottom |
| `ESC[l30m` | text continues at column 60 (number × 2 pixels) ✔ |
| `ESC[r90m` | text ends at column 180 |
| `ESC[fS_xm` | size: `b` 13 px, `d` 16, `g` 23, `j` 36, `z` 16 bold ✔ |
| `ESC[fDEFm` | size of the template |
| `ESC[km` | (at the start) one line, breaks are ignored |
| `ESC[nm` | (at the start) one line; if too wide, the next smaller font |

Correction to [GID_SIMULATOR.md](../../../../docs/GID_SIMULATOR.md): the tab codes are pixel columns / 2, not percent.

**Fixed words:** a character `A0xx` in front of a word is the number of a text in the GID's own table. The GID ignores it here and draws the word that follows.

## 5. Info texts, boxes and how long they live

Each unit has its own numbered text places. A page only says which place it wants to see, so the radio keeps sending station and title while another page is on.

| Unit | Types |
|---|---|
| 1 | 01–04 |
| 2, 0B, 0D | 01–02 |
| 3 | 01–05, 10–12, boxes 90–92 |
| 4 | 01–0A, 22 (outside temperature), boxes B0, B1 |
| 5, 6, 8, 0E, 0F | 01–03 |
| 7 | 01–05, 30–34 |
| 9 | 01–07, 30–34 |
| 0A | 01, 23–27, boxes A3–A5 |
| 0C | 01, 20 (clock), 21 |

40 characters each, some 80; longer texts are cut. An unknown type drops the whole message.

**They age** (checked every 0.5 s, `52cbc`):

* page texts: gone **12 s** after they were last sent ✔ (12.0 s)
* box texts: gone **8 s** after they were last sent ✔ (8.4 s)
* never: units 4, 0B, 0C, 0D
* at once: when the control unit leaves the bus or switches its display part off (`MSG_PM_HMI_ACTIVE_CHANGED`)

**Boxes** lie over the page and appear as soon as their text arrives ✔:

| Text | Box | Place (x, y, w, h) | Page mask bit |
|---|---|---|---|
| 90, 91, 92 | audio: 90 large in the middle, 91 above, 92 below. With only 90 a smaller box is planned (template 1) | 52, 0, 156, 87 | `01`, `02`, `04` |
| A3 | climate, temperature | 0, 87, 69, 41 | `08` |
| A4 | climate, air direction | 69, 87, 70, 41 | `20` |
| A5 | climate, Eco or fan | 139, 87, 69, 41 | `10` |
| B0 | board computer line at the top, only with its equipment bit | – | `40` |
| B1 | small box at the top left | 3, 0, 36, 36 | `80` |

The audio box goes when all three texts are gone. It is not shown for texts ending in "Extern In" or "External In".

## 6. Scales and numbers

Data: value, minimum, maximum (signed 16 bit), option byte, step, then for types 8 and 9: length and left text, length and right text.

* Flags: `80` = only a new value follows (n = 1), `60` number of decimals (0–3), `10` = show a plus sign.
* Options: `80` leading zeros, `40` runs around at the ends, `01` turning direction reversed.
* Minimum must be below maximum, otherwise the control is hidden.
* Type 8 has two looks, chosen by the template: a bar that starts at zero (bass, treble) or a dial with a pointer (tuning) ✔. Type 9 is a vertical bar with a slider ✔.
* While the cursor is on a scale, **turning changes the value**, not the cursor ✔. The GID changes the picture itself and reports the value (`A3`). So a page on which you first
  choose a line and then change it works with two states: the unit switches `80` on and off between line and scale.

## 7. Lists

The GID holds only a part of a list and asks for more. 200 text places of 107 bytes are shared by all lists, one list keeps at most 128 entries.

**The control** (type 5): data = list id (16 bit), filler, characters of the title, title; flags `80` selectable, `40` report when the cursor rests, `20` cursor in a one-line list, `10` title is
"Return", `08` preview.

| Message | Data |
|---|---|
| `30` | list id (16), number of entries − 1 (16), cursor (16; `FFF1`… = leave, `FFFE` = none), count (8), first position (16), entries `[attributes][flags][characters][text]` |
| `31` | preview: list id, count, entries. Shown inverse and not selectable until the real data comes |
| `32` | like `30`, for entries that are already loaded |
| `33` | list id: forget everything, ask again |

How it runs (`56a0e`, `55c92`) ✔:

1. The unit sends the page and, without being asked, the first part.
2. **At most 10 entries of one message are kept**, further ones are lost. The radio sends 8.
3. The GID asks for the next 8 (report `B0`) and goes on until the list is complete or 72 entries are loaded (28 in a one-line list). Later it asks again when fewer than 18 (7) loaded
   entries are left above or below the visible ones.
4. A part that starts at another position than the one asked for is ignored. After 4.5 s without an answer it asks once more, then it shows empty lines.
5. The cursor rests on an entry for EEPROM `7F` × 0.1 s → report `C0`. **This car: 2 = 0.2 s**, default 50.

Scroll bar: height = track × visible / total, at least the height of its picture.

## 8. Typewriter

Three lines of letters with a magnifier and a row of function keys ✔. Only one exists.

* **Page item** (type 10): data = id (16), filler, number of characters, text for the line above the letters ("Cancel" if none is given). Flags `01` runs around, `02` use that text instead of the built-in one, `04` letters that make no sense are drawn as `.` and skipped,
  `70` set of keys: 0 delete and "List n", 1 delete and OK, 2 shift, symbols, left, right, delete, OK.
* **`60`**: id (16), letters in line 1, 2, 3 (max. 40, 40, 15; `FF` = keep), cursor (position; `F0`… = function key), number of validity bytes, hits (16, shown as "List 42", max. 999),
  picture of the shift and symbol key, letters (UTF-16), validity bits (first letter = bit 7), function keys that are **off** (`01` the line above the letters, `02` shift, `04` symbols, `08` left, `10` right,
  `20` delete, `40` OK, `80` list).

## 9. Navigation picture

Two short messages, each starting with `01` and a byte that says what is in it ✔:

* `[01][08 arrow | 04 second arrow | 02 bar kind | 01 bar value][arrow 16][second arrow][bar kind][bar value]`
* `[01][80 | 40 side streets | 20 orientation bars][side streets][bars 16]`

91 arrows are known: `01–20`, `62–90`, `3E8–3EB`, `578–587` (roundabouts and special cases), `76C–77B` (compass), `7D0`. Bar kind `FE` = 5 steps, `FF` = 9 steps. Side streets, bars and second arrow only
in the large form (page 41h), not on the main page. EEPROM `82` bit 0 = 0 selects a second drawing style. Without new data for 12 s the picture goes back to empty. This car has no navigation, so none of this is seen.

## 10. External graphics unit (CGI)

Message `70` opens a window for pictures that arrive over the second serial port: frames (numbers `10`–`37`), texts (`40`–`5F`) and up to 8 pictures (from `80`). Only pages A0–A3 use it. The Astra-H radios don't.

## 11. Menu forms

A menu has up to 6 entries, and **each entry has its own page**. The GID keeps all six pages in memory and asks for the missing ones in advance, nearest first: report `BF` every 0.85 s, three times, then
it skips the page. So the change from one entry to the next is immediate and needs no message.

Layout word of `10`/`11`:

| Bits | Meaning |
|---|---|
| 0–2 | number of outer menus (draws one more step at the left) |
| 3–5 | where the cursor starts: 0 menu, 1 page |
| 6–7 | width of the wide form (3 templates) |
| 8–9 | 0 narrow, 1 wide, 2 hidden |
| 10–12 | family: 0 stays as it is; 1 (`0400`) **closes by itself**; 2, 3, 4 (`0800`, `0C00`, `1000`) = 2, 3 or 4 tabs across the top (main page) |
| 13 | no Main |
| 14 | no Return |

Family 1 closes after EEPROM `80` × 0.1 s ✔ (**this car: 25 = 2.5 s**, default 50), but not while the cursor is on Return or Main. This car's radio uses `0008`, `0009`, `000A`, `0100`, `0140`, `0181`, `0182`, `0208` and `6001`: all family 0,
so its menus never close by themselves.

## 12. What the GID reports

Seven bytes, sent to the control unit of the display owner (CAN form: [08_functions.md](08_functions.md)). Panel: high half = 0 menu, 1–6 page of that entry, 8 page without a menu; low half = form of the menu: 1 narrow, 2 wide.

| Byte 1 | When | Bytes 3–6 |
|---|---|---|
| `80` | entry pressed (`FE` = Main, `00` = Return) ✔ | item |
| `90` | page is now visible; **for a menu only just before the next menu is drawn, with the cursor of the old one** ✔ | item |
| `A0` | cursor arrived or left; only with attribute `10`, also on menu entries; never for Return and Main ✔ | item, 0 arrived / 1 left |
| `BF` | page needed | menu id, entry as bit mask ✔ (byte 2 = menu id) |
| `81`, `A1` | typewriter: pressed, moved ✔ | item, letter (16), `FF` or function key |
| `82`, `92`, `A2`, `C0` | list: pressed, shown, moved, resting ✔ | item, position (16), row on the screen |
| `B0` | list entries needed ✔ | bytes 2–3 list id, 4 count, 5–6 first position |
| `83`, `93`, `A3` | scale: pressed, shown, changed ✔ | item, value (16) |
| `BE` | graphics window ready | – |

One turn event with several steps is carried out completely: 12 steps move 12 entries ✔.

## 13. For the ESP32

What a replacement needs so that this car's radio and climate unit work: messages `10`–`13`, `30`, `32`, `40`/`C0`, `41`, `50`; control types 2, 3, 5, 6, 7, 8, 9; the cursor and list logic (it is in the GID,
not in the radio); the reports `80`, `90`, `BF`, `82`, `92`, `B0`, `C0`, `83`, `A3`; the ageing times. The rest is for equipment this car doesn't have.

## Open

* What bit `01` of an item (second colour) looks like: both colours are the same in this version.
* Whether the smaller audio box (template 1) can appear. With only text 90 the large one was drawn.
* Exact use of box B0 (needs an equipment bit that this car does not have set).

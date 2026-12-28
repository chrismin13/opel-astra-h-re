# Pictures, colours and page layouts

Everything here is extracted by `python3 -m tools.cid_assets cid800` into [`assets/800`](../assets/800). 8.0.1 has the same content; only the two files with
addresses are kept for it.

## What is there

| | |
|---|---|
| `texts.tsv` | 14 languages × 158 texts, identical to the GID |
| `fonts/` | 16, 26, 36 and 26 bold, as BDF (usable in any program) and as a picture |
| `pictures/icons_*` | 197 colour icons, once for day and once for night |
| `pictures/nav_*` | arrows, lanes, bars and distances for the navigation page, day and night |
| `pictures/start/` | 22 start pictures |
| `palettes.json` | 8 palettes |
| `templates.json` | 103 page, menu, box and list layouts with every rectangle |

![start pictures](../assets/800/pictures/start.png)

## Start picture

The high half of EEPROM `097` picks it (`StartPicture_Select`, `065C24`):

| Value | Switching on | Later | Palette |
|---|---|---|---|
| 0 | Opel with word | Opel | 0 |
| **1** (default, this car) | animation, a picture every 125 ms, then Opel with word | Opel | 1 for the animation, then 0 |
| 2 | Holden | Holden | 2 |
| 3, 5 | Chevrolet | Chevrolet | 3, 5 |
| 4 | Griffin | Griffin | 4 |
| 6 | OPC | OPC | 6 |
| 7 | VXR | VXR | 7 |

Every logo brings its own palette (`0CBAC0`, 256 × 4 bytes each). The first 155 colours of palettes 0 and 2–7 are the same, so menus look the same behind any logo.

## Day and night

There are two full sets of icons and colours. Which one is used ✔:

1. Menu setting "Always day" or "Always night": that one.
2. "Automatic" (default): night when the light input (LS-CAN `235`) is not 0 and the parking light is on.
3. **But during the start phase it is always the night set.** With the radio off or missing the phase ends about 5 s after power-on. With the radio's display
   session running (`691` b4 bit 1) it ends only when the radio shows its first title text (field `10`, `11` or `12`). A radio that never sends one would
   leave the display dark, even by day.

Measured on the drawn pages:

| Use | Day | Night |
|---|---|---|
| Page | `E7EFCE` | `081021` |
| Title line, menu, bottom line | `A5B58C` | `000000` |
| Text that can be chosen, values | `000000` | `C69C00` |
| Other text | `424A42` | `6B736B` |
| Cursor bar | `A52100`, white text | `5A635A`, black text |
| Box (warnings) | `F7FFC6` | `101829` |

## Layouts

The template database (`125EC0`, 86 pointers at `125D64`) works as in the GID: 8 bytes `{x, y, w, h}` and a few attributes per control, lists of controls per page.
New are:

| Slot | What |
|---|---|
| 67, 70 | control types D and C (list window; area for outside pictures) |
| 68 | control type 1, a fixed picture |
| 69 | pictures that belong to a page: `{x, y, w, h, picture}`. Frames, bars and shadows are such pictures, not lines |
| 71 | picture for the moving bar |
| 72–79 | night versions of the picture tables |
| 80, 81 | start pictures |

All pages drawn by the real program with test texts: [`screens/all_pages.png`](../screens/all_pages.png), boxes: [`all_popups.png`](../screens/all_popups.png).

### Windows for the map

Measured in the drawn pages ✔. Dots, left, top, width, height:

| Page | Window | Remark |
|---|---|---|
| `40`, `49` | 38, 36, 362 × 198 | `49` has a panel on top of a corner |
| `48` | 38, 36, 362 × 163 | |
| `42` | 143, 73, 146 × 146 | small window in the middle |
| `4A`, `8A` | 210, 36, 190 × 198 | right half |
| `4B`, `8B` | 44, 36, 356 × 198 | with panels on top |
| `FF` | 3, 3, up to 394 × 228 | full screen |

A CDC 40 Opera has no picture for them.

# Own sections in the board computer menu

Adds lines to the BC menu of the GID firmware 8.0.0. The stock lines stay as they are. Shared scrolling (`scroll.c`) is also used by our custom GID Settings entry (`settings.c`).

![Six lines: BC 1, BC 2, Timer, Tyres, Sport and the example section](../../re/screens/custom/08_six_sections.png)

| Section | What it does |
|---|---|
| [sport.c](sport.c) | Sport switch: the knob toggles it on the menu line. In the normal custom image |
| [service.c](service.c) | km to the next oil service and oil life, from the engine ECU. In the normal custom image |
| [doom.c](doom.c) | asks "Start Doom?" and starts [Doom](../../doom/README.md). Only in the image of `ecu/gid/doom/build.py --menu` |
| [example.c](example.c) | the smallest one with a button; used by the test |

## Add one

1. Write `name.c` here: copy `example.c`. It ends in `const Section name = {...}`; the fields are explained in [sections.h](sections.h).
2. Add `"name"` to the list in `build_image(sections=...)` in [build_gid_custom.py](../build_gid_custom.py).
3. `python3 -m ecu.gid.custom.test_gid_custom`

A section is a list of places and two or three functions:

* **Places** on the page (x 54-207, y 21-127): `TEXT` (font, alignment), `ICON`, `BUTTON`. [sections.py](../sections.py) turns them into a page layout.
* **`refresh()`** says what stands there, with `set_text(place, u"...")`. It runs every 100 ms while the board computer is on the screen.
* **Knob on the menu line:** `press()` runs, as in Sport. Without `press` the page opens, with the cursor on the first `BUTTON`.
* **Knob on a button:** `choose(place)`. `close_page()` goes back to the menu.
* **Something that should not start by accident:** no `press`, and a `BUTTON` "No" in front of "Yes", as in Doom.
* **New picture:** give `build()` its dots under a free icon code below `0x80`, and set `own` in the place.

## Limits

* **3 own sections**, so up to 7 lines with BC 1, BC 2, Timer and Tyres. More do not fit in the 8 KB of RAM. The screen shows 6 lines; the seventh scrolls in (below).
  Tyres is only there if EEPROM `0x97` bit 3 is set. On this car it is not; the empty line that the stock menu leaves for it is closed.
* 5 places per section, 128 characters per text.
* Variables start at 0. Start values (`static int x = 5;`) are not supported; the linker refuses them.
* The stock firmware must not wait: a function that takes long stops the display and the gateway between the two CAN buses.

## How it works

The stock menu is made of C++ objects in RAM. `sections.c` builds the same objects (menu line, page, items) and hands them to the stock functions, so
drawing, cursor, day and night colours and languages all stay stock. Three calls in the stock code are redirected:

| Call at | Stock function | Ours |
|---|---|---|
| `7B0F0` | makes the menu (`CBcMainMenu_ctor`) | `sections_menu_ctor`: the same, then adds our lines |
| `7B418` | `CTimerPage_Refresh` | `sections_refresh`: the same, then our `refresh()` |
| `7B4CE` | which line is open, for the title | `sections_title`: our titles |

### More than 6 lines: the list scrolls (`scroll.c`)

![Sport chosen, scrollbar at top](../../re/screens/custom/08_scroll_1.png) ![one step further: list slid up, scrollbar at bottom](../../re/screens/custom/08_scroll_2.png)

The screen program knows 6 lines and one page for each, and moves the cursor by itself. So the menu object always holds 6 lines of the longer list. When the
cursor comes to the outer line and the list goes on there, the list moves on by one under it; `scroll_menu_on_paint` (hooking `CMenuCtrlPanel_OnPaint` at `0xCEC54`) draws a crisp 2-px vertical scrollbar thumb just outside the right menu border, matching stock `CList`. Shared by both the BC menu (`unit 4`) and Settings (`unit 13`).

* **Where the cursor is:** attribute `10` on each line makes the screen report it (`A0`; the stock board computer ignores that). "Return" and "Main" are not reported and a quick turn
  can jump there, so our code also reads the cursor of the screen program every 100 ms.
* **Which list the screen shows:** every position of the list has its own menu number. The screen keeps the number of the menu it has drawn; as long as it is another one, a cursor
  or a press still belongs to the list before the move.
* **Report `90`:** the screen sends the old cursor just before it draws a new menu. The stock code takes it as the present one and may send it back up to 0.5 s later, so the cursor jumped.
  It is ignored while our own menu is on the screen.
* `CWodMenu_SetCursor` with a fixed line (BC key: 1, back from the timer: 3) goes to `menu_go_to`, which means a line of the list.

### Other things to know

* **Page layouts and pictures:** the stock tables are copied behind our code with our rows added, and the pointers to them changed. Single controls are found
  by table + number x size, so ours simply have high numbers.
* **RAM:** `0107C000`-`0107F1FF`, shared with our own pages (`../pages`), Settings, and Auto-close. The stock start-up does not clear it, so our `rescue` entry clears `0107C000`-`0107F1FF` before jumping to `APP_START`.
* **Pictures are drawn only when their state is not `FF`** (table at `010252A8`, 3 bytes per code). Stock ones get it from the car; `own` sets ours to 1.

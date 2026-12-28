# Building a modern version from this

For an app in the Android head unit, or any other screen. What to take from where, and what a copy has to do.

## Why the CID is the better model

* The **inputs are the same** as for the GID in this car: same CAN messages, same display language, same texts. An app that understands what the radio and
  the climate unit send to the GID can draw the CID's pages without any change to the car.
* 400 × 234 in colour scales well. The layouts are lists of rectangles, the fonts are ordinary bitmaps, the icons are single PNG files.

## Parts to use

| Need | Take |
|---|---|
| Position of everything on each page | `assets/800/templates.json` |
| Icons, arrows, frames | `assets/800/pictures`, day and night. Colour 0 is already transparent in the PNG files |
| Letters | `assets/800/fonts/*.bdf`, or a modern font in the same boxes |
| Colours | table in [03](03_pictures_and_templates.md#day-and-night) |
| Texts in 14 languages | `assets/800/texts.tsv` |
| How a page must look | `screens/` — pictures drawn by the real program, to compare with |

## What it must understand

| Job | Written up in |
|---|---|
| Messages of radio and climate unit (pages, menus, lists, texts, boxes) | [GID 07](../../../gid/re/notes/07_display_protocol.md), decoder and sender in `tools/gid_emu/wod.py` |
| Who owns the screen, keys, how long boxes stay | [GID 10](../../../gid/re/notes/10_display_hardware.md) |
| Board computer, warnings, settings, main page | [GID 08a](../../../gid/re/notes/08a_board_computer.md), [08b](../../../gid/re/notes/08b_check_control.md), [08c](../../../gid/re/notes/08c_main_settings_keys.md) |
| Day or night | [03](03_pictures_and_templates.md#day-and-night), and drop the rule of the start phase |

**As long as the GID stays in the car, the app only listens.** The GID keeps answering the radio, passing messages between the two networks and driving the board computer.
If the GID is ever to go, its jobs are listed in the [replacement plan](../../../../docs/GID_REPLACEMENT_PLAN.md); the CID adds nothing to them.

## Checking a copy

1. Put the same messages into the emulator and into the copy.
2. Compare the pictures. `CidBoard.picture()` gives the firmware's one.

```python
from tools.gid_emu.car import Car
from tools.gid_emu.wod import Radio
c = Car(ver="cid800", ls="run")       # quiet car, engine running, radio and climate unit present
c.lights(False)                       # day
c.run(7000)
c.radio_text("Radio 1")               # this radio is on: its first title ends the start phase, day colours appear
c.png("out.png", 2)
```

## Not possible from this

* The map picture itself: it comes ready-made as video from a navigation radio.
* Smooth letters: all fonts are one bit per dot.

The pictures and logos belong to GM/Opel. For private use in this car only; do not publish them with an app.

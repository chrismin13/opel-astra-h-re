# Working brief: understand the GID firmware 8.0.0, area by area (2026-12-26)

The owner wants to know **every screen, every behaviour and every message** of the GID (Delphi GID Delta 8.0.0, 2007 Astra-H), so that it
can be rebuilt later on an ESP32. Behaviour matters more than labels: conditions, times, limits, priorities, what happens at the edges.
You get one area (address range). Another worker has every other area.

## What exists

- `ecu/gid/re/README.md`, `notes/01`–`05`, `docs/GID_CID_FIRMWARE.md` (8.0.1 addresses!), `docs/GID_CAN_INTERFACE.md`, `docs/GID_SIMULATOR.md`, `docs/gid_cid_msg_enum.tsv`
- `decomp/800/<addr>.c`: C and disassembly of all 5,112 functions. `inventory_800.tsv`: size, callees, callers, data.
- `strings_by_function.tsv`, `symbols/auto.tsv` (names from log texts), `symbols/gid_symbols.tsv` (older, by hand), `classes.tsv` (C++ method
  tables; an object's table pointer is often at +0x2C or +0; method i is at table + 8 + 8 i, called as `(**(obj_table + 0xC + 8 i))`).
- `assets/800/`: all texts (`texts.tsv`), fonts, pictures, screen templates. `screens/layouts`: every page and popup layout drawn.
- **The real firmware runs on this machine: `tools/gid_emu`.** Use it to prove things instead of guessing:

```python
from tools.gid_emu.car import Car          # run from the repo root: PYTHONPATH=. python3 script.py
c = Car()                  # ignition on, radio and climate unit present; ls="run": engine running; ls=None/ms=False: silence
c.run(4000)                # 4 s after power-on
c.lines()                  # what the firmware logged since the last call: (ms, module, level, text, caller). mods=(), skip=() shows all
c.b.send(0, 0x201, b"\x01\x6b\x00")        # bus 0 = MS-CAN, 1 = LS-CAN
c.override[0x108] = lambda d: d[:4] + b"\x20" + d[5:]      # change a signal of the recorded background traffic; c.block.add(0x130) removes one
c.b.tx                     # frames the GID sent: (ms, bus, id, data)
c.png("x.png")             # what is on the screen; look at it with the Read tool
c.b.cpu.u8/u16/u32/read/w8/w16/w32/write, c.b.cpu.call(addr, *args)      # memory; call a firmware function
c.b.hook(addr, f)          # f() whenever the CPU gets there (c.b.cpu.s.r = registers)
c.b.adc[n], c.b.rtc, c.b.eeprom, c.b.type("help\r"), c.b.console          # voltages/temperatures, clock, EEPROM, service console
```

  4 s of GID time take about 0.6 s. `tools/gid_emu/replay.py` replays a recorded session, `wod.py` speaks the radio's display language.
  Instructions per millisecond (10,000) are an assumption. The firmware's log is the best guide: it names states, messages and reasons.
- Recordings: `traces/photos_2026-12-04_0050`, `traces/drive_2026-12-04_home` (MS-CAN), `traces/2026-12-06_sport_mode` (LS-CAN); `grep -rl` for others.

## What to deliver

1. **`notes/<NN>_<area>.md`**: how the area works, written so that someone could rebuild it without the code. State machines as tables (state, event,
   condition, action, next), formulas with units, timers in ms, priorities, exact CAN bytes and bits in and out, every EEPROM and clock-RAM setting that
   changes something, and every screen, popup and text the area can show with the condition for it. Then: differences from what our older docs say,
   and what is still open and how to settle it. Plain English, short sentences, addresses in brackets.
2. **`symbols/800_<area>.tsv`**: `kind<TAB>addr<TAB>name<TAB>comment<TAB>confidence`, no header needed. kind = func, ram, table, class, field, eeprom; addr = 6
   hex digits (RAM 7). **Every function in your range gets a row**, plus the RAM variables, tables and classes that matter. Small
   repeated code (container, destructor, getter copies) may be named in bulk, but look at each one. `high` = you read it and it is proven; otherwise
   `med`/`low` with `; inferred: ...` or `; unknown: ...` in the comment. Keep names from `gid_symbols.tsv`/`auto.tsv` unless wrong. Class methods: `CFuMain_OnKey`.
3. **Screens** the area can show, as PNG in `screens/<area>/` (2x, `B.png(frame, 2)`), and the script that makes them in `tools/gid_emu/scenes/<area>.py`
   so that they can be made again.

Check with `python3 ecu/gid/re/scripts/check_symbols.py ecu/gid/re/symbols/800_<area>.tsv --range <lo> <hi> [--missing]` until it shows 0 problems.

## Rules

- **Evidence over labels.** Read the code, then try it in the emulator. If they disagree, say so. A wrong statement is worse than an open one.
- Steer clear of security functions (theft protection 0x20000–0x22600, seed/key, Car Pass, codes): no analysis of how to get around them. Only say, where
  another function depends on them, what the visible effect is.
- Do the work yourself, no subagents. **No git commands that change anything**; the coordinator commits. Write only your own files (names above). If a shared
  tool (`tools/gid_emu/*.py`) has a bug or lacks a feature, make the smallest fix that can't break others and mention it.
- Shared machine with 7 GB of memory: at most 2 emulators at once, no command over about a minute, scratch files in your own directory under `/tmp`.
- Nothing about the car, the owner or the project goes to outside services. Public data sheets may be looked up.
- Save often (every 20 to 30 functions), so that partial work survives.

Final reply, at most 20 lines: what is finished, the most important discoveries for rebuilding the GID, corrections to older docs, what is open.

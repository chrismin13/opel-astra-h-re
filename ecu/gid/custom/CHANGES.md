# GID Delta `8.0.0` Custom Firmware Changelog

Repo-side version tracking for our custom GID Delta `8.0.0` (SPS `8102313`) firmware images.
Version numbers live only in the repo, changelog, and build filenames — never displayed on the car's screen.

---

## `v3` (2026-12-31 — built & verified in emulator, not yet flashed)

- **Automatic window closing on fob Lock (`sections/autoclose.c`):**
  - Hooks LS-CAN `0x160` (`rx_ls_160_hook` at `0xC0FF4[32]`) and `0x230` (`rx_ls_230_hook` at `0xC0FF4[27]`), and shares LS-CAN TX slot 35 (`0xC0C44[35]` pre-send callback `ls_tx_slot35_presend`) cleanly alongside Sport (`0x305`).
  - When enabled, ignition is OFF (`0x170` / `0x108`), and all doors/tailgate are closed (`0x230`), a single fob Lock press (`0x160` `b1 = 0x40`) waits **1.5 s**, then transmits **`0x160` `b1 = 0xC0`** (reusing the live `b0`/`b2`/`b3` from the CIM) for **7.5 s** so the REC closes all four windows, followed by **`0x160` `b1 = 0x00`** to release.
  - **Double-press Lock** during the 1.5 s delay cancels (zero close frames sent); pressing Lock again while closing stops immediately with `0x00`.
  - Immediately aborts on Unlock (`0x160`), any door/tailgate opening (`0x230`), ignition ON (`0x170`/`0x108`), or manual fob hold (`0xC0`).
  - Holds LS-CAN VN 7 awake in power state 3 (screen stays dark) until 0.5 s after release, then lets the GID and bus sleep normally.
- **GID Settings entry (`sections/settings.c`):**
  - Hooked via OS task 10 pointer `0xC080C` (Block `0x0C` — zero Block `0x09` flash patches; lower-app build stays at **7 changed 64 KB blocks**).
  - Adds **`Autoclose`** inline checkbox (`0x801A`/`0x8012`, layout `0x16` explanation page matching `Ign. logic`) as the 7th Settings entry, persisted in GID EEPROM `0x350` (`{0xA5, enabled}`, flushed immediately via `eeprom_write_flush`, defaults to ON on fresh EEPROM).
- **Shared native-style scrolling for both BC and Settings (`sections/scroll.c`):**
  - Refactored BC scrolling into a reusable `ScrollMenu` shared by both BC (`unit 4`) and Settings (`unit 13`).
  - Replaced cramped inline `▲`/`▼` text arrows with a crisp 2-px Opel-native vertical scrollbar thumb drawn outside the right menu border (`CMenuCtrlPanel_OnPaint` hook at `0xCEC54`, matching stock `CList` / `13 Languages`).
- **All 13 stock GID languages (`translations.py`, `sections/tr.c`):**
  - Translates every custom string (Settings `Autoclose` + ON/OFF explanations, BC `Sport` / `Service` / `Doom` menu labels, titles, pages, buttons, and BC 1 / BC 2 `"per bar"` header) into all 13 stock GID languages (`DE, EN, ES, NL, FR, IT, SV, PT, NO, FI, DA, TR, PL`) using a build-time validated 1-byte codepage pool (~4.9 KB) that checks every glyph and pixel width against stock `8.0.0` fonts.
  - Updates live when switching language in **Settings → Language** (`language_now` at `0x010418A8`).
  - Changed Doom's `viewangletox[4096]` (`0..104`) from `int` to `unsigned char`, reclaiming 12 KB in `const` (`0x12B400`) so the full 2 MB `BC + Doom` image fits all 13 languages with ~6.5 KB free.
- **Artifacts:**
  - BC + Settings + Auto-close + 13 languages (7 blocks): `ecu/gid/custom/gid_delta_800_custom_v3.delta` (`sha256 24d86b7d7ad6`, rebuilt by `python3 -m ecu.gid.custom.build_gid_custom`)
  - Full 2 MB `BC + Doom + Settings + Auto-close + 13 languages`: `~/.cache/ehuconnect/doom/doommenu_v3.gbf` (`sha256 57490710ee53`, built by `python3 ecu/gid/doom/build.py --menu`)

---

## `v2` (`8482843618f6`, flashed 2026-12-27 18:10 EET — currently on the car)

- Full 2 MB `BC + Doom` image (`doommenu.gbf`, built by `python3 ecu/gid/doom/build.py --menu`).
- Everything in `v1` plus Doom (E1M1) as a BC menu section with parked-only interlock, ignition-off (`0x170`) & 5-minute idle auto-exit, PWM-safe handoff, Opera button debounce, and 5-boot rescue hook.
- See [APPLIED_MODIFICATIONS.md](../../../docs/APPLIED_MODIFICATIONS.md) §19.

---

## `v1` (`3adb8b96b0cf`, flashed 2026-12-27 15:54 EET — superseded by `v2`)

- 7-block lower-flash image (`gid_delta_800_custom_v1.delta`, built by `build_gid_custom.py`).
- 5 Hz main page (speed, gear, 30-min consumption bars, engine load bar, coolant, calculated oil temp, battery, Sport badge), BC 1 & BC 2 consumption history graphs, Sport & Service BC menu sections, and 5-boot rescue hook.
- See [APPLIED_MODIFICATIONS.md](../../../docs/APPLIED_MODIFICATIONS.md) §18.

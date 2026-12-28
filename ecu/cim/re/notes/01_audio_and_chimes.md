# CIM Audio, Chimes, Volume & Blinker-Off Click (`M:10.62`–`M:80.62`)

Verified across all four GlobalTIS SPS Astra-H/Zafira-B CIM firmware images (`cim_10_lin.bin`, `cim_20_lin.bin`, `cim_70_lin.bin`, `cim_80_lin.bin`). Addresses below refer to `M:10.62` (`cim_10_lin.bin`).

## 1. Hardware audio architecture

- **Speaker:** Onboard miniature dynamic speaker on the CIM PCB (`XD42Y-1H`, ~100 Ω, ~0.15 W), enabled via **Port T bit 3** (`PTT` `0x0240` bit `0x08`).
- **PWM6 (`PWMDTY6` `0x00C2`, `PWMPER6 = 0xFA` = 250):** 8-bit PCM DAC fed one sample per **XIRQ** interrupt (`isr_xirq_pcm_feed`, `0xFD09D`) from a 150-byte (`0x96`) ring buffer (`0x2004..0x2099`). Midpoint silence = `0x7D` (125).
- **PWM4 (`PWMPER4 = 0xFA`, `PWMDTY4 = 0xF8`, `PWMSCLA = 2`):** Looped back externally into **Port E bit 0 (`XIRQ`)** as the exact **8,000 Hz** PCM sample-rate clock (`8 MHz` crystal + `SYNR = 1, REFDV = 0` in `sys_pll_init` `0x0FDC15` → `16 MHz` bus clock → `PCKA = /2` → `8 MHz` Clock A → `/(2 × 2)` = `2 MHz` Clock SA → `/ 250` = **8,000 Hz**). Before enabling audio (`v_aud_selftest_state` `0x20E0`: states `0→3→4`), `aud_hw_selftest` (`0xE1414`) verifies this loopback and unmasks `XIRQ` (`ANDCC #0xBF` at `0xE1567`).
- **PWM5 (`PWMDTY5` `0x00C1`, `PWMPER5 = 0xFA` = 250, `PWMPOL` bit 5 = 0 active-low):** Hardware volume/attenuation stage.
  - **`0xFA` (250) = muted** (set during pop-free amp wake in `aud_fadein_ramp` `0xE175D` while `PWMDTY6` ramps `0 → 0x7D`).
  - **`0x00` (0) = 100% maximum volume** (0% attenuation).
  - `aud_vol_ramp_step` (`0xE188B`) ramps `PWMDTY5` toward `v_aud_vol_target` (`0x20EA`) in steps of `0x30`.

## 2. Two-channel PCM mixer & waveforms

`aud_pcm_mixer` (`0xE1571`) mixes two independent channels into the ring buffer:
- **Channel 1 (`0x20D4` struct):** Warning chimes / tones (waveforms 2–7 at `0xE025F..0xE0342`, 9-slot priority queue at `0x2746`; gongs use the 128-step exponential decay envelope `tbl_aud_gong_env` @ `0xE0A4B` via `aud_env_step` @ `0x0E0BA5`):
  - `20ef = 2` (CAN type 4): `0xE025F`, 80 samples, 9 cycles = **900 Hz** sine
  - `20ef = 3` (CAN type 5): `0xE02AF`, 4 samples = **2000 Hz** sine
  - `20ef = 4` (CAN type 6): `0xE02B3`, 100 samples, 9 cycles = **720 Hz** gong (+ envelope `0xE0A4B`)
  - `20ef = 5` (CAN type 7): `0xE0317`, 4 samples = **2000 Hz** gong (+ envelope `0xE0A4B`)
  - `20ef = 6` + `7` (CAN type 3): `0xE031B` (32 samples = **750 Hz**) / `0xE033B` (8 samples = **1000 Hz**) two-tone
- **Channel 2 (`0x20CC` struct):** Turn-signal clicks and wiper-off confirmation click:
  - **Sound 8 (Indicator TICK):** `0xE059B`, 500 samples (**62.5 ms** @ 8 kHz, peak `-128..+127`, RMS 31.4% FS, 301 active samples), digital gain `v_eep_gain_ind_tick` (`0x2222`, default `0x80` = 50%).
  - **Sound 9 (Indicator TOCK):** `0xE078F`, 700 samples (**87.5 ms** @ 8 kHz, peak `-128..+127`, RMS 28.8% FS, 400 active samples), digital gain `v_eep_gain_ind_tock` (`0x2223`, default `0x80` = 50%).
  - **Sound 10 (Wiper-off / `sound_type == 0` click):** `0xE0343`, 600 samples (**75.0 ms** @ 8 kHz, peak `-128..+127`, RMS 33.0% FS, 300 active samples), digital gain `v_eep_gain_sound10` (`0x2224`, default **`0xFF`** = 100%).

All waveforms are extracted as playable 8 kHz 16-bit WAVs in [`../../sounds/`](../../sounds/) using [`extract_sounds.py`](../extract_sounds.py).

### Single-channel scaling & clipping limit (`<= 0xFA`)
`aud_sample_scale` (`0xE0C1E`) computes:
```c
out = (int8_t)sample * (uint8_t)gain / 256 + 0x7D;
```
Only the two-channel sum path (`0xE163F`) clamps `out` to `[0, 0xFA]`. Single-channel playback (`0xE161C`) writes the low byte straight into `v_aud_pcm_buf` → `PWMDTY6`. Because the waveforms hit `-128`, any gain `> 0xFA` (250) produces `(-128 * gain) / 256 + 125 < 0`, wrapping to `0xFE/0xFF` (> `PWMPER6 = 0xFA`) and causing a sharp click. **Keep `0x2222`/`0x2223` `<= 0xFA` (250).**

## 3. Why OP-COM Output Test (`AE 02`) is louder than normal parked indicators

During normal driving, `aud_speed_volume_update` (`0xEFD96`) interpolates `v_aud_vol_target` (`0x20EA`) from vehicle speed (`v_veh_speed_raw` `0x3023`, from HS-CAN `0x410` bytes 1–2 in **`1/128 km/h`**, confirmed by `>> 7` in `aud_int_speed_warn` `0xF0555`) across `tbl_aud_vol_speeds` (`0xEF050`) and `v_eep_vol_spd0..3` (`0x2212..0x2215`, flash default `0xE1A08`):

| Breakpoint (`0xEF050`) | Speed | RAM / DID `0x07` byte | Default | Hardware drive `(250 - v) / 250` |
|---|---|---|---|---|
| `0x0000` | **0 km/h** | `0x2212` (byte 0) | **`0x80` (128)** | **48.8%** |
| `0x0A00` | **20 km/h** | `0x2213` (byte 1) | **`0x60` (96)** | **61.6%** |
| `0x1E00` | **60 km/h** | `0x2214` (byte 2) | **`0x30` (48)** | **80.8%** |
| `0x5000` | **160 km/h** | `0x2215` (byte 3) | **`0x00` (0)** | **100.0%** |

When OP-COM runs an acoustic output test (`AE 02 01 <id>`, `id = 0..7` where `0`/`1` = indicator tick/tock, `2` = sound 10, `3..7` = chimes), `diag_ae_02_audio_test` (`0xF08DD`):
1. Sets `0x27D2 |= 0x02` (`0xF0924`), which causes `aud_task_main` (`0xE18F5` at `0xE1907`) to **skip `aud_speed_volume_update`**.
2. Executes **`CLR 0x20EA`** (`0xF092F`), forcing `PWMDTY5` to **`0x00` (100% highway-speed maximum volume)**.

So parked normal indicators run at `PWMDTY5 = 0x80` (~49%) while OP-COM Output Test plays the exact same waveform at `PWMDTY5 = 0x00` (100%).

## 4. Hardware safety & CIM horn/sound failure root cause

- **Why the horn fails on Astra-H CIMs (TIS2000 Field Remedy `E0002262` / Campaign `10-R-036`):** Vibration-loosened / high-resistance press-fit pins on the 5-pin steering-wheel/clockspring connector (see [`../photos/cim_pcb_overview_horn_pins.png`](../photos/cim_pcb_overview_horn_pins.png)). Turning the lights on adds illumination current onto the shared ground pin, shifting the steering-wheel resistor ladder voltage so horn/SWC stop registering. This circuit is completely separate from the CIM speaker/audio stage.
- **Is raising indicator volume safe for the CIM speaker/amp?** Yes:
  - The hardware already runs at **`PWMDTY5 = 0x00` (100%)** by factory design at 160 km/h, during every `AE 02` output test, and for continuous multi-second warning chimes.
  - Factory sound 10 (wiper-off click) already runs at **100% digital gain (`0x2224 = 0xFF`)** on top of the same `PWMDTY5` stage.
  - Indicator clicks have tiny thermal duty cycle (~300–400 active samples at ~30% RMS per half-blink, well under 10% duty cycle).
  - The low `0x80`/`0x60` defaults at 0–20 km/h are purely for cabin comfort at standstill, not hardware protection.

## 5. Persistent volume tuning over CAN (`0x245` → `0x645`, HS-CAN or LS-CAN)

Both EEPROM blocks can be read with **no unlock** (`0x1A`) and written permanently with **only the standard Car Pass PIN** (`3B 60 <4 ASCII digits>` — no `0x27` seed-key, no `3B A2` backdoor). Changes update RAM immediately and take effect on the very next blink:

- **`DID 0x07` (4 bytes, EEPROM block `0x2F` → `0x2212..0x2215`) — Speed-volume curve (`PWMDTY5`, lower = louder):**
  - Read: `1A 07` → `5A 07 <v0> <v1> <v2> <v3>` (factory `80 60 30 00`)
  - Write: `3B 07 <v0> <v1> <v2> <v3>`
  - Example keeping parked quiet and maxing out from 20 km/h up: `80 00 00 00` (or `60 00 00 00` for slightly louder parked + full hardware volume at >= 20 km/h).
- **`DID 0x08` (20 bytes, EEPROM block `0x30` → `0x2216..0x2229`) — Per-sound digital gains (higher = louder, max safe `0xFA`):**
  - Read: `1A 08` → `5A 08 <20 bytes>`
  - Write: `3B 08 <20 bytes>`
  - Byte 0 (`0x2216`) = Ch1 chime default (`0x80`), Byte 1 (`0x2217`) = Ch2 fallback (`0x80`), Bytes 2–11 = 5× `(prio, gain)` overrides (`ff 00` × 5), **Byte 12 (`0x2222`) = indicator TICK (`0x80`)**, **Byte 13 (`0x2223`) = indicator TOCK (`0x80`)**, Byte 14 (`0x2224`) = sound 10 (`0xFF`), Bytes 15–19 = `ff` × 5.
  - Raising only bytes 12 & 13 (e.g. `0xC0` or `0xFA`) boosts **only the turn signals** (up to +5.8 dB) without making warning chimes louder.

## 6. Blinker-off confirmation click (like wiper-off Sound 10)

- **Built-in CIM config option?** **None.** Every acoustic EEPROM byte (`0x2212..0x2239`) and the `0x260` turn-signal handler (`aud_rx_260_turn_sig` `0xEFE45` → `aud_ind_state_machine` `0xEFE70`) were checked. When LS-CAN `0x260` drops to `00 00 00` (blinkers off), `0xEFE70` only finishes the current tock (`0x27CE = 2`) and stops; it never calls `aud_trigger_sound10` (`0xEFC11`).
- **How wiper-off actually works:** `aud_int_wiper_off_click` (`0xF0844`) sets `0x27D3 |= 0x01` (chime source case 15 in `aud_chime_build_req` `0xEF135`), which builds a request with `priority = 0x32`, **`sound_type = 0`**, `period = 0x08`, `repeat = 0x01`, `duty = 0xFF`. In `aud_chime_process` (`0xEFC83`), **any** valid chime source with `sound_type == 0` calls `aud_trigger_sound10()` (`0xEFC11`) → Sound 10 (`0xE0343`).
- **Zero-firmware-mod CAN solution (via ESP32 on LS-CAN):**
  The CIM listens to **12 LS-CAN** (`0x275`, `0x276`, `0x277`, `0x27A`, `0x27D`, `0x27F`, `0x280`, `0x281`, `0x283`, `0x285`, `0x287`, `0x28C`) and **2 HS-CAN** (`0x272`, `0x279`) 5-byte chime request IDs. Sending a single 5-byte frame on any unused LS-CAN chime ID (e.g. `0x28C`, avoiding `0x275`/`0x280`/`0x285` seen on Astra-H LS-CAN and `0x285`/`0x287`/`0x272` which have `aud_chime_ign_filter` rules):
  ```
  LS-CAN ID: 0x28C   DLC: 5   Data: 32 00 08 01 FF
  ```
  passes `aud_chime_validate` (`0xEF66E`: `sound_type == 0`, `repeat == 1`, `period != 0`) and immediately plays **Sound 10 — the exact factory wiper-off click**. An ESP32 watching LS-CAN `0x260` for the ON → `00 00 00` transition can fire this single frame (optionally after ~50–100 ms so the final tock finishes cleanly) with zero changes to the CIM firmware.

## 7. Warning chime on request (`0x279`, HS-CAN)

The engine ECU sits on HS-CAN, so `0x279` is the way in for a chime of its own: the overheat warning in the changed ECU program
([program/README.md](../../../simtec75/program/README.md)). From `aud_chime_build_req` (`0EF135`) in the `M:10.62` image, DLC 5:

| Byte | Meaning | Used for overheat |
|---|---|---|
| 0 | priority | `20` |
| 1 | sound: 0 wiper click, 3 two-tone 750/1000 Hz, 4 900 Hz, 5 2000 Hz, 6 and 7 gongs | `03` |
| 2 | period | `3C` |
| 3 | repeats | `05` |
| 4 | duty | `7F` |

**Not tried on the car, which has `M:10.57`** (no image of that version exists). `python3 -m tools.cim_audio -p PORT chime` sends exactly this one
frame, ignition on, parked. It changes no setting.

## 8. Which chimes the CIM starts by itself, and the beep when the ignition is toggled quickly

Read 2026-12-22 in `M:10.62` (the car has `M:10.57`). Question from the owner: a beep when the ignition is switched on and off very quickly.
**No code was found that beeps because of quick toggling.** The five internal sources (`aud_chime_build_req`, `0x0EF135`):

| Source | Flag | Sound | Started by |
|---|---|---|---|
| 15 | `0x27D3.0` | wiper click | wiper switched off, or ignition off with the wiper switch on (`0x0F0844`) |
| 16 | `0x27D3.1` | one 60 ms beep, 2000 Hz | logistics (transport) mode ending: `0x170` byte 0 bit 3 drops (`0x0F0827`). Matches TIS 00399683: key at I, both stalks lifted 3 s, then an acoustic signal |
| 17, 19 | `0x27D3.2`, `0x27D2.3` | 720 Hz gong | Engine running (**corrected 2026-12-25**, `0x0F0555`): 17 = a door is open above `0x2235` km/h, or changes while moving; 19 = the fifth `0x230` opening (tailgate or bonnet, not settled) is open, repeated up to `0x2231` (90) times. See [05](05_programmable_settings.md) |
| 18 | `0x27D3.3` | 720 Hz gong | key in, ignition off or accessory, and a `0x230` signal (taken to be the driver's door) opening (`0x0F06CC`). **Silent on this car:** repeats = DID `0A` byte 4 (`0x2232`) = `00`, also the flash default |

**Repeats = 0 means "cancel this chime"**, not "forever": `aud_chime_validate` (`0x0EF690`) only marks the matching queue entry for
removal and never queues the request.

Everything else is played for other modules, on the 14 chime request IDs of section 6. The only recorded ignition-off on LS-CAN
(`traces/2026-12-06_sport_mode/ls_ui_session.log`) has `285 D7 06 65 00 FF` 46 ms after the CIM reports run → accessory (`0x170`
`54…` → `72…`): some module cancels a gong of priority `D7`. The matching start request was not recorded and the sender is unknown.
To find the beep, log LS-CAN while toggling and look for these IDs with byte 3 not `00`; byte 1 is the sound. If none is there,
check `0x272` / `0x279` on HS-CAN.

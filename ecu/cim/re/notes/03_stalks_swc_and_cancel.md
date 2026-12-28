# CIM Stalks, Turn-Signal Auto-Cancel, SWC LEDs & Horn (`M:10.62`)

Verified against `M:10.62` (`cim_10_lin.bin`), live HS-CAN `0x180` SAS telemetry, and live `1A 02..0D` reads on this car.

## 1. Turn-Signal Stalk & Auto-Cancel (`DID 0x04`, `0x21FE..0x2209`)

- **Stalk switches:** `0x1C` = Right 2nd stop (`v_ind_stalk_state = 4`), `0x1D` = Left 2nd stop (`3`), `0x1E` = Right 1st stop (`2`), `0x1F` = Left 1st stop (`1`).
- **1st stop vs 2nd stop (`stalk_ind_state_machine` @ `0x0E4CD3`):** Hardcoded in flash. The 1st stop sets `1`/`2` on rising edge and clears to `0` on release (`0x0E4D9A`/`0x0E4DD4`); the 3-blink lane-change counter runs in the UEC/REC, not the CIM. `v_eep_ind_retrig_t` (`0x2209`, default `0x64` ≈ 1 s) only re-asserts `1`/`2` if you keep holding the 1st stop continuously after a cancel.
- **Auto-cancel (`stalk_ind_cancel_zone` @ `0x0E4C0A` + `stalk_ind_autocancel_sm` @ `0x0E5D4A`):**
  - Steering angle (`v_sas_angle_raw` `0x27B3`, also transmitted on HS-CAN `0x180` bytes 2–3) is signed 16-bit at **`1/16°` per LSB** (confirmed live on car: `raw = 48` = `3.00°`).
  - `DID 0x04` bytes 4–5 (`0x2202`, `v_eep_ind_cancel_ang`): **cancel return zone** (factory `0x0140` = 320 = **20.0°**).
  - `DID 0x04` bytes 6–7 (`0x2204`, `v_eep_ind_arm_band`): **arming band above cancel** (factory `0x00A0` = 160 = **10.0°**, so factory arms at `20° + 10° = 30°`).
  - State flow: latched blinker must exceed `cancel + band` (Zone 2 = armed), drop into `(cancel, cancel + band]` (Zone 1 = returning), and cross into `[0, cancel]` (Zone 3) to cancel (`v_stalk_light_cancel |= 0x10/0x20`).

## 2. Steering-Wheel Button LED Backlight (`DID 0x05`, `0x220A..0x220D`)

- Driven by **PWM7** (`PWMPER7 = 0xFF`, `PWMPOL` bit 7 = 0 active-low: `PWMDTY7 = 0xFF` is OFF, `0x00` is 100% ON).
- `swc_led_interp_curve` (`0x0F25A1`) interpolates dashboard dimmer (`0x00..0xFF`) across `[0x00, 0x220A, 0x220B, 0x220C]` at dimmer breakpoints `[0, 0x55 (33%), 0xAA (67%), 0xFF (100%)]`, and `swc_led_calc_duty` (`0x0F25E8`) computes `PWMDTY7 = 0xFF - brightness`.
- Factory `DID 0x05` = `54 A8 FF FF` (33% / 66% / 100%). Updates take effect immediately on the next loop tick (`swc_led_check_update` @ `0x0F2534`).

## 3. High-Beam (`DID 0x0B`) & Cruise-Control (`DID 0x0D`) Delays

- **High beam (`stalk_highbeam_sm` @ `0x0E4F74`, sw `0x20`):**
  - `DID 0x0B` byte 1 (`0x223B`, default `0x04`): normal push delay = `val × 2` ticks (~80 ms) on top of the 5-tick switch debounce.
  - `DID 0x0B` byte 0 (`0x223A`, default `0x32`): anti-accidental delay while touching any turn-signal switch (`0x1C..0x1F`) = `val × 2` ticks (~1 s).
  - Flash-to-pass (`stalk_flash_pass_sm` @ `0x0E5095`, sw `0x21`) has no extra EEPROM delay.
- **Cruise control (`stalk_cruise_sm` @ `0x0E51D4`, sw `0x15` cancel, `0x16` Set+, `0x17` Res-):**
  - `DID 0x0D` byte 1 (`0x2241`, default `0x04`): normal press delay = `val × 2` ticks (~80 ms) on top of the 5-tick switch debounce.
  - `DID 0x0D` byte 0 (`0x2240`, default `0x32`): anti-accidental delay while signaling = `val × 2` ticks (~1 s).

## 4. Horn Switch (`swc_horn_sm` @ `0x0F23D7`)

- Switch ID `0x08` → `v_swc_horn_flags` bit 0 → `can_set_horn_bit` (`0x0EDD34`).
- **No EEPROM delay timer.** Press debounce (`5` ticks) and release debounce (`1` tick) live in flash tables `tbl_sw_press_debounce` (`0xF153C`) and `tbl_sw_rel_debounce` (`0xF14A9`). Perceived tap latency comes from the combined chain (5-tick ADC debounce → 33.3 kbps LS-CAN → UEC relay debounce → mechanical horn relay + horns).

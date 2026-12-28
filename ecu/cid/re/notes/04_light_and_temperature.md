# Light, brightness and temperature

Mostly read from the code; ✔ = also seen in the emulator. EEPROM addresses are the logical ones (as in diagnostics). The program with its default values is `123480`
(8.0.1: `119E88`), `{value, mask}` for 930 bytes. Light values run from 0 to 1000; most table bytes count × 5.

## From the dimmer to the lamp

```
LS-CAN 235 (0-255) -> day or night curve -> raised when cold, limited when hot -> x production factor -> PWM 1 (lamp)
                                              EEPROM 2E7 + signed 07A -> PWM 2 (brightness, constant)
```

| Step | EEPROM | Default |
|---|---|---|
| Night curve | in `055`–`05A`, out `05B`–`060` | in 1, 40, 80, 116, 150, 200 → out 1, 37, 53, 80, 112, 128 |
| Day curve, also for dimmer value 0 | in `061`–`066`, out `067`–`06C` | same inputs → always 200 (full) |
| Hot limit | `06D`–`072` °C → `073`–`078` | 70, 72, 75, 77, 80, 85 → 198, 150, 80, 44, 26, 14 |
| Cold table | `2A2`–`2E6` | 4 light levels (1, 52, 106, 166) × 13 temperatures (−34 … 85 °C) |
| Production factor | `19E` | 100 % |
| Brightness | `2E7`, offset `07A` | 30, 0 |

* If the EEPROM block is damaged the light is fixed at 70 % (the log text says 75 %).
* Changes run as a ramp of 49 steps with the shape of a charging curve (`0C5C88`).
* When the panel is switched on, the lamp follows 200 ms later. When off, the supply pin of the panel goes off too.

Measured in the emulator ✔ (30 °C, default values):

| `235` b1 with the lights on | 0 | 1 | 60 | 128 | 200 | 255 | lights off |
|---|---|---|---|---|---|---|---|
| Lamp (PWM 1) | 100 % | 2.0 % | 43 % | 63 % | 81 % | 86 % | 100 % |

## Temperatures

| Sensor | Part | Used for |
|---|---|---|
| Panel | NTC, 47 kΩ divider, table at `0C6BEC` (120 … −49 °C) | cold table, hot limit |
| Board | NTC 10 kΩ | faults, and as a substitute |

Every 333 ms one step. A bad value is replaced by the last good one for up to 8 s, then by a fixed 30 °C (EEPROM `131`, `132`). Out of the electrical limits in the first four
readings = bad at once. 5 s of good values bring the sensor back. In the emulator nothing is connected to these inputs, so it always runs on the substitute ✔.

## In the code but not used

`CidHeaterControl` (`047794`) would raise the lamp above normal below 0 °C for 270 s, then fade for 30 s. No one calls it in either version.

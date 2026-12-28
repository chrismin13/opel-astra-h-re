# The driving school firmware (Corsa-D GID)

Compared 2026-12-17. Static analysis only, nothing was flashed.

Opel sold a driving school package (option `O70`, *Fahrschule*). For the Corsa-D its GID gets its
own firmware, which shows the current speed in the board computer, presumably so that the
instructor can read it from the passenger seat. **It is the same "Speed" item that is present
but switched off in the Astra-H 8.0.1** ([01_800_vs_801.md](01_800_vs_801.md)). The label inside
the Astra 8.0.1, `8.0.1_DS-2.0.3_w736.3`, names the two releases built from that code: 8.0.1, and
driving school ("DS") 2.0.3. No driving school release for the Astra-H or Zafira-B is in any of
the archived SPS databases.

## The versions

Names as in `tools/gid_fw.py`; blobs are in `sps/2011/blobs/`.

| Name | SW | Blob | Date | Hardware (old / new) | Speed item |
|---|---|---|---|---|---|
| `c800` | 8.0.0 | 7736290 | 10.11.2006 | 13265115 and older | not there |
| `c102ds` | **1.0.2 driving school** | 8067118 | 04.06.2007 | 13265115 and older | there, always on (no check) |
| `c801` | 8.0.1 | 8454413 | 25.04.2007 | 13274990 | there, check returns 0 |
| `c203ds` | **2.0.3 driving school** | 8483111 | 24.08.2007 | 13274990 | check returns 1 |
| `c810` | 8.1.0 | 9373254 | 11.01.2009 | 13274990 | check reads a RAM bit, set to 0 first |
| `c204ds` | **2.0.4 driving school** | 9868870 | 01.04.2011 | 13274990 and newer | as 2.0.3 |
| `c814ds` | **8.1.4 driving school** | 9868867 | 01.04.2011 | 13274990 and newer | RAM bit, set to 1 first |

2.0.4 and 8.1.4 also change the LCD controller commands, probably for the newer displays they
add to the hardware list. That has nothing to do with the driving school function.

## What the driving school build changes

Between `c801` and `c203ds`, out of 240 257 instructions, **one was added**:

```
c801    037b3c  mov 0,r10                  c203ds  037b3c  mov 0,r10
                                                   037b3e  mov 1,r10
        037b3e  mov r10,r17 ... return             037b40  mov r10,r17 ... return
```

One padding `nop` later in the file disappears to make room. Apart from that only the version,
the date and the checksum differ. This function is `cfg_bc_speed_enabled`, `0x39B2E` in the
Astra-H 8.0.1. It is fixed when the firmware is built; no EEPROM value or coding affects it.

With it on, the car tab of the main page shows **Speed, Ø consumption, Range**. Instant
consumption is dropped, because the page has three rows (`0x95B30`, `0x96F1C` in 8.0.1).

## Can the Corsa file be used in the Astra?

**No.** The MS-CAN side is the same, but the LS-CAN side is the Corsa's:

| LS-CAN | Only Astra-H | Only Corsa-D (2.0.3) |
|---|---|---|
| Received | `470 360 340 165` | `5E9 5E8 445 365 320 191` |
| Sent | `445` | `202` |

About 100 CAN functions differ as well. The GID is the gateway between the two buses, so the
wrong tables would break more than the screen.

## The same change in the Astra-H 8.0.1

On paper it is one byte: file offset `0x31B4A` (address `0x39B2E`), `00` → `01`, which turns
`mov 0,r10` into `mov 1,r10`. The application checksum then goes from `8BA2` to `8BA1`.

Not resolved:

* The car runs **8.0.0**, which has no Speed code. For older hardware Opel did not release
  the newer code: the Corsa's old units got 1.0.2, made from 8.0.0. The Astra-H equivalent
  (8.0.0 plus Speed) does not exist, and SPS lists 8.0.1 only for 13275077, not for this car's
  13265116.
* The first two bytes of the file header are now solved (2026-12-26): big-endian
  `sum((-b) & 0xFF for b in payload) & 0xFFFF`, verified across all 9 GID images and 66/66 SPS GBF
  files (see [12_custom_features.md](12_custom_features.md)).
* What the bootloader does after a failed flash is known since 2026-12-26: it stays in charge and takes
  a new program ([13_bootloader.md](13_bootloader.md)).

## Application checksum

Function `0xA58A4` in 8.0.1 (called from `0xA599C`): 16 bits, start at 0, subtract every byte from
`0x8000` to `0x13FFFB`. The result is stored big-endian in the last two bytes of flash, after
`F0 0D`. Unused flash counts as `FF`. `python3 -m tools.gid_fw checksum` reproduces the stored
value in all nine images. The bootloader (`0x0000`–`0x7FFB`) has its own, the same way.

# The bootloader, 0x0000 to 0x7FFF

Read out of this car's GID on 2026-12-26 with `tools.gid_flash dump-boot` (own checksum `F0 0D 76 AC` correct, label `8.0.0`,
`DELPH04`), then disassembled and run in the emulator (`tools/gid_flash/realboot.py`). CRC-32 `2D366EB1`.

## Start

| Address | What |
|---|---|
| `0000` | reset, to `0510`. `0010`... are passed on to `8010`... of the program |
| `0480` | `jr 8000`: starts the program |
| `06D4` | main |
| `3D96` | is `A55A` at `03FF8000`? The program's `$34` puts it there and pulls `P4.1` low (`03F0B6`) to hardware-reset the processor. Clears it, stays, and sends the `74` the tester is waiting for |
| `0D00` | is there a good program? At `8500`: `01 FE` and a pointer to `13FFE0`; there again `01 FE`. **No checksum** |
| `3DDC` | switches the GID's own supply off |

* Good program and no `A55A`: started in under 1 ms, no gap for a tester.
* No good program: waits 60 s, then off. A tester's session stops that clock.
* A session ends 5 s after the last message (TesterPresent `101 FE 01 3E` is enough). Then it restarts, into the program if there is one.
* The mark at `13FFE0` lies in the last 32 bytes of the image. GM's driver erases from the top of the chip down, so the mark goes first and
  comes back last: a cut supply never leaves half a program that starts.

## Services

`10 1A 20 27 28 34 36 3E A2 A5`; identifiers `92 B0 C1 C2 CC D1 DC`. Seed is 0, key 0.

| | |
|---|---|
| `$A2` | `E2 00` good program, `E2 01` none |
| `$A5 01`, `03` | needed before `$34` also when it is in the bootloader already; `7F A5 22` when it came there through `A55A` |
| `$34` | first for the driver, then for the program |
| `$36` | only `00` as second byte. **The address is ignored**: blocks are strung together in the order they come (`0EC4`). A block repeated after a lost answer counts twice |
| Errors | `12` format, `22` order or header, `31` address, `85` flash, `89` checksum |

The driver (GBF kind 0, header sum of 16 bits, no signature) must lie at `03FFA000`, 4 KB at most. The header of the program calls its
`erase(cb, address, length)`, every block its `write(cb, address, length, data)`. `cb[0]` (`3FF9416`) feeds the watchdog.
RAM of the bootloader: `03FF8000` to `03FF9C90`, the stack at its end. Free: `03FFB000` to `03FFBFFF`. The external RAM is switched on.
GM's driver erases the whole 2 MB, not only the program.

`cb[0]` also counts milliseconds, 16 bits. A driver that stays longer than 33 s and then returns leaves the bootloader deaf for up to 33 s
(its CAN poll at `3E64` compares with the old time). Ours restarts the GID instead, like `$20` does (`3F06`).

It uses the CAN controller without interrupts: message buffers 0 to 5 send, 6 and 7 receive; its 1 ms timer is interrupt 27, polled.

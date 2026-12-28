# CIM Diagnostics & EEPROM Access (`M:10.62`)

## 1. CAN diagnostic IDs

The CIM responds to physical KWP2000/GMLAN diagnostics on **both HS-CAN and LS-CAN**:
- **Request:** `0x245` (`0x48A0` in the receive tables at `0xF846E` HS and `0xF9469` LS; all 95 frames are in [`../tables/can.tsv`](../tables/can.tsv))
- **Response:** `0x645` (`0xC8A0` in `0xF83F6` and `0xF931F`)
- **DPID periodic response:** `0x545`

## 2. Services (table at `0xF1B4C`, 18 rows of 9 bytes)

*Corrected 2026-12-26: the two "session" columns are really the two **buses**. The dispatcher (`diag_dispatch`, `0x0F1D50`) indexes them
with the channel number: 0 = LS-CAN, 1 = HS-CAN.* The full list, made from the image, is [`../tables/services.tsv`](../tables/services.tsv).

- **HS-CAN only:** `$23` (read memory), `$34` (download), `$AA` (live data packets), `$AE` (output tests). All others work on both buses.
- `12`, `2C` and `36` are in the table without a handler and are always refused.
- **`$10` is not needed for anything found here.** `10 02/03/04` only store 1/2/3 in `0x2147`; value 1 stops the CIM from storing faults
  (`0x0E3ED5`).
- **`$23`** (`0x0E3854`): `23 PP Ahi Alo SZhi SZlo`, page `30`–`3F`, 256 bytes at most, Car Pass lock open. Answer `63 PP Ahi Alo <data>`.
  Without the factory unlock (`3B A2 …`, below) the page is **silently replaced by `30`**; the answer shows the page really used.
- **`$AA 01 xx`** answers on `0x545`. The 19 packets are in [`../tables/dpids.tsv`](../tables/dpids.tsv). `7E` gives the Car Pass attempts and
  lock state without any code.
- **Refusals carry a reason.** After `7F <service> <code>` come two bytes from `0x2296`, for example `10 1C` = `$23` while locked, `10 03` =
  locked sub-command. `22` = conditions not correct, `37` = waiting time after a wrong Car Pass, `78` = still working, `A2` = wrong Car Pass,
  `A3` = a code is already stored.
- `0x645` answers come from two separate buffers, `0x307F` (LS) and `0x2F4B` (HS), which is what proves the channel numbers. The bit timing
  agrees: CAN0 (`0x0140`) is set to 33.3 kbit/s (`0xF967E`, second entry 83.3 for programming), CAN4 (`0x0280`) to 500 kbit/s (`0xF85CD`).

## 3. Sub-ID table (`0xE1BA9`, 121 × 6 bytes) & Security Gate (`0x0E239A`)

All 121 rows with their code address and meaning: [`../tables/subids.tsv`](../tables/subids.tsv). `diag_lookup_subid` (`0x0E2318`) binary-searches 121 6-byte rows `{svc, sub_id, handler_idx, case_id, payload_len, sec_flag}` and dispatches through `tbl_diag_handlers` (`0xE1E92`):

| `handler_idx` | Far pointer | Function | Role |
|---|---|---|---|
| `0` | `0x3A:0xB633` | `0x0EB633` | Immobiliser / Car Pass (`3B 60–6D`) |
| `1` | `0x3B:0xAA8B` | `0x0EEA8B` | Stalks / inputs / outputs |
| `2` | `0x3D:0x8DF2` | `0x0F4DF2` | Variant/CAN config |
| `3` | `0x3C:0x8BD0` | `0x0F0BD0` | Steering angle / chassis |
| `4` | `0x3C:0x88DD` | `diag_ae_02_audio_test` (`0x0F08DD`) | Acoustic output test (`AE 02`) |
| `5` | `0x38:0xAA45` | `diag_handler_eep_dids` (`0x0E2A45`) | EEPROM calibration/config DIDs (`1A`/`3B`) |

### Car Pass unlock (`sec_flag == 1`)
At `0x0E23B9`, `diag_dispatch_subid` checks:
- If `sec_flag & 1` is set **and** `v_imm_status_flags` (`0x2641`) bit 1 is set (Car Pass programmed) **and** `v_imm_sec_flags` (`0x2636`) bit 6 (`0x40`) is set → returns **NRC `0x22`** (*Conditions Not Correct*).
- Sending **`3B 60 <4 ASCII digits>`** (`imm_check_carpass`, `0x0EAED7`, `sec_flag = 0`) compares the 4 bytes verbatim against `v_imm_carpass` (`0x2661..0x2664`), resets `v_imm_pin_attempts` (`0x2633`) to 10, and **clears `0x2636` bit 6**, unlocking all `sec_flag = 1` DIDs (including `3B 07` and `3B 08`).
- Separately, `3B A2 DE 2C D9 AC E9` (`0x0E364B`) sets `v_diag_unlock_flags` (`0x2295`) bit 2 (factory unlock: a RAM flag, gone after the next start; needed for part numbers and for `$23` outside page `30`, **not** for `3B 07`/`3B 08`).

## 4. The settings memory

*Corrected 2026-12-26: it is **not** inside the processor.* Settings, faults, keys and the Car Pass are in a separate **2 KB SPI EEPROM chip**
(SPI0 registers `0xD8`/`0xDB`/`0xDD`, standard commands `03` read, `02` write, `05` status, `06`/`04` write on/off, 16-bit address, 32-byte
pages, chip select PTS bit 2; `eep_*` and `spi0_*` symbols). So `$23` cannot reach it, a clip on the chip can, and a RAM dump holds only part of it.

All 110 blocks with address, length and coding: [`../tables/eeprom.tsv`](../tables/eeprom.tsv). Three codings are used: plain, plain with a checksum word,
and "protected" (each half byte becomes a byte that survives one wrong bit). Main blocks:

| Blocks | Contents |
|---|---|
| `06`, `07`, `09` | steering angle sensor |
| `0A`, `0B`, `0C` | DID `BA`, `BB`, `B9` (which modules the car has) |
| `0E`–`21` | 20 fault records of 16 bytes (RAM `0x2D1B` + 16 × n) |
| `22`, `3A`, `3B`, `3C`, `3D`, `68` | programming date, part numbers, texts `A3`/`A4`, fault mask `12`, workshop data |
| `2A`–`35` | DIDs `02`–`0D` |
| `36`–`39` | DIDs `0E`–`11` (immobiliser) |
| `41`–`46`, `54`–`58`, `60` | keys: counters, records, IDs of the last erased keys |
| `47`, `48`, `61`, `62` | VIN, Car Pass, attempts left, counters |

### Audio-related settings

| Service / DID | Handler / Case | Len | Sec | EEPROM block | RAM address | Contents |
|---|---|---|---|---|---|---|
| `1A 07` / `3B 07` | `5` / `0x1B` (R), `0x09` (W) | 4 B | R:0 / W:1 | `0x2F` (CRC'd) | `0x2212..0x2215` | Speed-volume `PWMDTY5` curve (default `80 60 30 00`) |
| `1A 08` / `3B 08` | `5` / `0x1C` (R), `0x0A` (W) | 20 B | R:0 / W:1 | `0x30` (CRC'd) | `0x2216..0x2229` | Per-sound digital gains (tick=`[12]`, tock=`[13]`, sound10=`[14]`) |
| `1A 09` / `3B 09` | `5` / `0x1D` (R), `0x0B` (W) | 4 B | R:0 / W:1 | `0x31` (CRC'd) | `0x222A..0x222D` | Chime timeout / queue slot count |
| `1A 0A` / `3B 0A` | `5` / `0x1E` (R), `0x0C` (W) | 12 B | R:0 / W:1 | `0x32` (CRC'd) | `0x222E..0x2239` | Repeat counts & speed warning thresholds (`0x2234` = indicator repeats) |
| `AE 02 <en> <id>` | `4` / `0x01` | 2 B | 0 | — | `0x27D1`/`0x27D2` | Audio output test (`id` 0..7; forces `0x20EA = 0x00`) |

EEPROM writes go through `diag_eep_write_block` (`0x0E24B1`) → `nvm_write_block` (`0x0E4AB4`) → `nvm_write_block_crc` (`0x0E44A6`), which writes the data words plus a trailing CRC word, mirrors the new bytes into RAM, and polls completion via `diag_poll_handler` (`0x0E228B`, `case_id | 0x80` → `0x0E3229`).

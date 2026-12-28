# GID EEPROM reference dumps (25C080)

Reads of the GID Delta's EEPROM (ST **25C080**, 1024 bytes) — two physical SPI chip dumps
and one live logical capture over CAN — kept as reference samples for the theft / pairing
analysis in [../notes/05_theft.md](../notes/05_theft.md). Read-only reference data — nothing
here is flashed.

| file | sha256 (first 16) | addressing | VIN in dump | source |
|---|---|---|---|---|
| `mygid_25c080.bin` | `8aad2f1f41de9f55` | physical chip | `W0L0AHL4888039411` | donor Astra-H GID SPI chip read (2023-03-12), married to donor code **0571**. |
| `reference_25c080_2012.bin` | `aa3e37ba8b0d1171` | physical chip | `W0L0AHL3582086122` | public Astra-H GID dump found online (2012-08-31, `6565 25c080.bin`), married to **6565**. |
| `sample_gid_logical.bin` | *(sanitized)* | **logical** (diag `0x23`) | `W0L0AHL4870000000` | live logical `$23` capture with VIN (`0xC1`), reversed CarPass (`0x2F4`/`0x3EC` → `"4321"` = `1234`), and ID (`0x1234`) anonymized. Directly comparable to the firmware map in [../notes/02_eeprom.md](../notes/02_eeprom.md). |

Do not reuse third-party VINs from reference dumps to identify anyone.

## Physical layout ≠ firmware logical EEPROM

**Important:** the two `*_25c080.bin` files are *physical chip* images whose byte order does
**not** match the firmware's logical EEPROM addressing. `sample_gid_logical.bin`
is *logical* (what diag `0x23` returns) and matches the firmware map directly.

The marriage block the firmware persists at **logical** `0x2F4..0x2FF` (code/ID/tries/time,
[../notes/05_theft.md](../notes/05_theft.md) §5) is at **physical `0x346`** in the chip images
(physical `0x2F4` reads as zero). Two anchors are pinned between the two addressings:

| field | physical (chip) | logical (`0x23`) |
|---|---|---|
| marriage block (code/ID) | `0x346` | `0x2F4` |
| VIN | `0xED` | `0xC1` |

**The map is known since 2026-12-26** (from the driver in the firmware): every 32-byte page of the chip holds 30 bytes of data and a
2-byte checksum, starting at page 1. So chip address = `32 * (a // 30 + 1) + a % 30`; both anchors fit, and the checksums of all 31 pages
of both chip dumps are right. Details in [../notes/06_hardware.md](../notes/06_hardware.md#eeprom-pages). Physical offsets
below are *located-by-content*.

## What the two dumps establish (located by content, physical offsets)

- **VIN** at physical `0xED`, 17 ASCII chars. The two cars differ here — yet a wrong VIN
  does not trip SAFE (owner changed this car's GID VIN and it kept working), so the pairing
  is **not** VIN-derived.
- **The 4-digit theft code IS stored in the GID — as reversed ASCII at physical `0x346`.**
  This is the key finding and it **corrects the earlier claim** that the GID does not hold
  the PIN. The four digit characters are written back-to-front:

  | dump | addressing | bytes | ASCII | reversed = **code** | 16-bit ID |
  |---|---|---|---|---|---|
  | `sample_gid_logical.bin` | logical `0x2F4` | `34 33 32 31` | `4321` | **1234** (sanitized) | `0x1234` |
  | `reference_25c080_2012.bin` | physical `0x346` | `35 36 35 36` | `5656` | **6565** (= filename) | `0xBB17` |
  | `mygid_25c080.bin` | physical `0x346` | `31 37 35 30` | `1750` | **0571** (donor) | `0x0375` |

  The reference match (`6565`, the dump's own known code) and live CAN `$23` verification
  confirm the field and the reverse-ASCII encoding. The donor dump reads **0571** — the donor
  GID's old car's CarPass; it is *not* `6401` (that was a separate radio's old code). A nearby
  forward-ASCII field at `0x152`/`0x120` is the model year (`2006`/`2007`), not a code.
  - **The firmware's "32-bit code" at logical `0x2F4` (§5) IS this reversed-ASCII field** —
    confirmed by live `0x23` reads (e.g. `"1234"` stored as `34 33 32 31` = `"4321"`). So it is *not* the
    radio's XOR-encoded `0xA6C40031` scheme;
    the two modules encode the same digits differently. The 16-bit ID follows at `0x2F8`, then
    tries (`0x0A`=10) and lockout time (`0`). A **second identical copy** sits at logical `0x3EC`.
  - The ID is **not** a simple function of the PIN (see the three samples above), consistent
    with a pairing token — but that no longer matters, since the PIN is stored in the clear.
- **Candidate per-car pairing token** at physical `0x0BD..0x0C0`: mine `01 8B 63 19`, the
  reference `00 29 A5 03`. A separate per-car binary field (not the marriage block, which is at
  physical `0x346`); role unconfirmed.
- 126 of 1024 bytes differ between the two physical chip dumps (serial-like ASCII at `0x18`,
  the marriage block at `0x346`, plus scattered config/counter bytes).

Reproduce (reversed-ASCII code field — physical `0x346`, logical `0x2F4`):

```
python3 -I - <<'PY'
for f,off in (("reference_25c080_2012.bin",0x346),("mygid_25c080.bin",0x346),
              ("sample_gid_logical.bin",0x2F4)):
    b=open("ecu/gid/re/eeprom/"+f,"rb").read()
    field=b[off:off+4].decode("latin1")
    print(f, hex(off), field, "-> code", field[::-1])
PY
```

Read it live off the car (read-only, no security):

```
python3 -m tools.opcom_mscan -p /dev/ttyUSB0 gid-theft --carpass 1234
```

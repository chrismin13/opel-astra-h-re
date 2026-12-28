# AGENTS.md — opel-astra-h-re

Reverse-engineering, emulation, custom firmware, and OP-COM tooling repository for **Opel Astra-H (GM Delta)** modules: **GID Delta** (V850 `8.0.0`), **CID Delta** (V850 `8.0.0`/`8.0.1`), and **CIM** (`M:10.62` HCS12).

## Hard Rules

- **Zero owner PII:** Never commit owner VINs, owner Car Pass / immobiliser codes, `ecu/gid/backups/`, or `traces/cim/cim_dump_*` here.
- **CIM safety (read-only by default; owner executes all vehicle commands):** Never write CIM DIDs `0E`–`11` or `3x`/`6x` commands (`3B 68` erases all keys, `3B 6D` Car Pass, `3B 32`–`3B 3B` write to key with no code). Always run `cim_read.py --state` first.
- **GID flash safety:** Images for a real car come only from `ecu/gid/custom/build_gid_custom.py` (or `ecu/gid/doom/build.py --menu`; standalone `doomgid.bin` is emulator-only). Follow `docs/GID_FLASH.md`.
- **Shared sibling repos:** `tools/{opcom,keep_awake}.py` symlink to `../opcom-linux`, and `sps` symlinks to `../gm-oem-archives/sps`. `../EHUConnect` symlinks directly into `ecu/{gid,cid,cim}`, `tools/`, and `docs/`.
- **No agent auto-memory:** Put lasting RE notes in this repo.

# opel-astra-h-re

Reverse-engineering workspace, emulators, custom firmware, and OP-COM tools for **Opel Astra-H / Zafira-B (GM Delta)** body & infotainment modules:

- **Delphi GID Delta (`ecu/gid/`, NEC V850, SW `8.0.0` / `8.0.1`):** Full 5,112-function reverse engineering, custom Board Computer pages & BC menu sections (Sport, Service, **Doom** — flashed and running on real car hardware!), V850 emulator + browser/phone interactive UI (`tools/gid_emu/play`), and native OP-COM CAN flasher (`tools/gid_flash`).
- **Delphi CID Delta (`ecu/cid/`, NEC V850, SW `8.0.0` / `8.0.1`):** Complete colour display RE, asset extractor (`tools/cid_assets.py`), and colour emulator (`tools/gid_emu/cid`).
- **Valeo A3300 CIM (`ecu/cim/`, Freescale HCS12 `M:10.62`):** Complete Steering Column Module RE (programmable settings, program flash, immobiliser/key security), plus read/config/chime tools (`tools/cim_read.py`, `tools/cim_config.py`, `tools/cim_audio.py`).

## Layout

| Path | Purpose |
|---|---|
| [`ecu/gid/re/README.md`](ecu/gid/re/README.md) | GID Delta `8.0.0` / `8.0.1` RE notes, symbols, decomp, assets, and EEPROM layout |
| [`ecu/gid/custom/sections/README.md`](ecu/gid/custom/sections/README.md) | Custom GID pages (main page, BC 1/2 history) & custom BC menu sections (Sport, Service, Doom) |
| [`ecu/gid/doom/README.md`](ecu/gid/doom/README.md) | Doom running on the GID Delta (`--menu` flashed on real car hardware) |
| [`ecu/cid/re/README.md`](ecu/cid/re/README.md) | CID Delta `8.0.0` / `8.0.1` RE & modern recreation guide |
| [`ecu/cim/re/README.md`](ecu/cim/re/README.md) | CIM `M:10.62` RE (programmable settings, program flash, immobiliser security) |
| [`docs/GID_FLASH.md`](docs/GID_FLASH.md) | Flashing custom GID firmware over OP-COM USB V2 (`tools/gid_flash`) & rescue procedures |
| [`docs/GID_SIMULATOR.md`](docs/GID_SIMULATOR.md) | GID/CID V850 emulator (`tools/gid_emu`), browser/phone UI, and `gidsim` |
| [`docs/GID_CAN_INTERFACE.md`](docs/GID_CAN_INTERFACE.md) · [`docs/GID_CID_FIRMWARE.md`](docs/GID_CID_FIRMWARE.md) | GID/CID CAN protocol, WOD display language, and firmware format reference |
| `tools/` | `gid_emu/`, `gid_flash/`, `gidsim/`, `v850_toolchain/`, `gid_fw.py`, `gid_assets.py`, `cid_assets.py`, `cim_read.py`, `cim_config.py`, `cim_audio.py` |

## Dependencies (Sibling Repos)

- **`../opcom-linux`** — shared zero-dep Linux OP-COM USB V2 driver & `KeepAwake` (`tools/{opcom,keep_awake}.py` symlink to it; `pip install -e ../opcom-linux` also supported).
- **`../gm-oem-archives`** — stock GlobalTIS SPS firmware blobs (`sps/` symlinks to `../gm-oem-archives/sps` for `tools/gid_fw.py` & `tools/gid_flash/gbf.py`).

## Quick Start

```bash
# Interactive GID in browser / phone with real car controls
python3 -m tools.gid_emu.play

# Run emulator, custom GID, flasher, and CIM unit tests
python3 -m unittest tools.gid_emu.test_play tools.gid_flash.test_gid_flash tools.test_cim_read
python3 -m ecu.gid.custom.test_gid_custom
```

## Related Repositories & Mirrors

| Project | Description | Links |
|---|---|---|
| **opcom-linux** | Zero-dep Linux OP-COM USB V2 driver, ISO-TP/KWP, `KeepAwake`, capture decoders | [GitHub](https://github.com/chrismin13/opcom-linux) · [Tangled](https://tangled.org/chrismin13.com/opcom-linux) |
| **siemens-c16x-re** | Siemens VDO C166/C167 engine ECU RE (Opel Simtec 75 + Ford SIM29 1.6 Ti-VCT), XDF, calibrations, flasher | [GitHub](https://github.com/chrismin13/siemens-c16x-re) · [Tangled](https://tangled.org/chrismin13.com/siemens-c16x-re) |
| **gm-oem-archives** | GlobalTIS SPS, Tech2, and GlobalTIS archives + Python query/disassembly tools | [GitHub](https://github.com/chrismin13/gm-oem-archives) · [Tangled](https://tangled.org/chrismin13.com/gm-oem-archives) |
| **TIS2000 Web** | Interactive Opel/Vauxhall TIS2000 wiring diagrams, field remedies, REST API & MCP | [tis2000.chrismin13.com](https://tis2000.chrismin13.com) · [Tangled](https://tangled.org/chrismin13.com/tis2000) |
| **OpelEPC Web** | Interactive Opel EPC 4 parts catalog, REST API & MCP | [opelepc.chrismin13.com](https://opelepc.chrismin13.com) · [Tangled](https://tangled.org/chrismin13.com/opelepc) |

## Policy: Zero Owner PII

Never commit vehicle VINs, Car Pass / immobiliser codes, personal EEPROM backups (`ecu/gid/backups/`), or CIM key dumps here.

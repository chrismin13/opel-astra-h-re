# Ghidra tooling for the CID/GID Delta firmware

Static analysis helpers for the display firmware, GID Delta 8.0.0 (`gid_delta_800.bin`, the car's
version) and 8.0.1 (`gid_delta_801.bin`), used with Ghidra headless. The Ghidra project is
`~/Code/ghidra/ehuconnect/proj` (project `gid`, both programs), unpacked from `ecu/gid/re/ghidra/`. Results are in
[ecu/gid/re](../../ecu/gid/re/README.md). The colour version (CID) is a project of its own, `ecu/cid/re/ghidra/`; its names come from
`ecu/cid/re/scripts/port_symbols.py --ghidra DIR`. Run only one headless Ghidra at a time: two starting together can stop each other.

For looking things up (strings, references, disassembly, the same function in the other
version) `python3 -m tools.gid_fw` is quicker and needs no Ghidra.

## Import (once, ~30 s for both)

The images are raw binaries linked at `0x7fe4`: file offset `0x1c` is the reset vector `0x8000`.
The project made before 2026-12-17 used `0x7fc4`, which is wrong by `0x20`.

```bash
P=~/Code/ghidra/ehuconnect
for v in 800 801; do
  python3 -m tools.gid_fw image $v $P/gid_delta_$v.bin
  python3 -m tools.gid_fw sweep $v $P/sweep_$v.tsv
done
cp tools/ghidra/*.java $P/scripts/; cp ecu/gid/re/symbols/gid_symbols.tsv $P/
flatpak run --command=/app/lib/ghidra/support/analyzeHeadless org.ghidra_sre.Ghidra \
  $P/proj gid -import $P/gid_delta_800.bin $P/gid_delta_801.bin \
  -processor "V850:LE:32:default" -loader-baseAddr 0x7fe4 -scriptPath $P/scripts \
  -preScript Prep.java $P -preScript SweepFix.java $P \
  -postScript GidSymbols.java $P/gid_symbols.tsv -postScript Report.java
```

The Corsa-D versions go in the same way: use their `gid_fw` names and call the files
`gid_corsa_<name>.bin`. The scripts take the version from the end of the program name.

`Prep.java` sets up the memory blocks and turns the aggressive instruction finder off.
`SweepFix.java` then disassembles `.text` completely from the `gid_fw sweep` list, creates the
functions, and marks virtual calls as calls. Without that last step the decompiler stops at the
first virtual call of a function.

## Scripts

| Script | Purpose |
|---|---|
| `Prep.java` | Analysis options and memory blocks (checks the base address) |
| `SweepFix.java` | Full `.text` coverage, functions and virtual calls from `gid_fw sweep` |
| `GidSymbols.java` | Apply `ecu/gid/re/symbols/gid_symbols.tsv` to either version |
| `DumpList.java` | Decompile the functions in `<dir>/list_<version>.txt` to `<dir>/<version>/<addr>.c` |
| `GidDump.java` | Every function (or only the given ones) to `<outdir>/<version>/<addr>.c`, C plus disassembly |
| `GidInventory.java` | `<outdir>/inventory_<version>.tsv`: callers, callees and data references per function |
| `Report.java` | Function/instruction/string counts |
| `IsaCheck.java` | Sanity-check the ISA: where branch targets land, `.text` decode coverage |
| `PropStr.java` | Recover `movhi 0xc,r0,rX` + `ld.bu 0x35c4[rX]` base+disp addresses |
| `ExportListing.java` | Dump the whole listing to text (grep-able) |
| `ExportStrings.java` | Dump strings with reference counts + referencing function |
| `FindStr.java` | Find defined strings by substring, with xrefs |
| `Decomp.java` | Decompile one or more functions to C |
| `DumpAsm.java` | Disassemble an address range |
| `Ops.java` | Print Ghidra operand structure (debugging the scripts) |
| `ptrscan.py` | Old string-pointer scan, replaced by `gid_fw xref` |

## Typical session

```bash
P=~/Code/ghidra/ehuconnect
GH=/app/lib/ghidra/support/analyzeHeadless

# decompile the UART console line editor
flatpak run --command=$GH org.ghidra_sre.Ghidra "$P/proj" gid \
  -process gid_delta_801.bin -noanalysis -scriptPath "$P/scripts" \
  -postScript Decomp.java 0x2defe

# export a grep-able listing
flatpak run --command=$GH org.ghidra_sre.Ghidra "$P/proj" gid \
  -process gid_delta_801.bin -noanalysis -scriptPath "$P/scripts" \
  -postScript ExportListing.java "$P/asm.txt"

# which functions use a string
python3 -m tools.gid_fw xref 801 "marriage"
```

Note: the flatpak sandbox cannot write to `/tmp/opencode`; write outputs under
`$HOME` or add `--filesystem=/tmp/opencode`.

## Known limitation

39 library functions in 8.0.0 still contain "Could not recover jumptable" in the decompiled C.

## ESP8266 images (Astra-Cluster display mod)

`esp2elf.py` turns an Arduino ESP8266 flash image (eboot at `0x0`, app at `0x1000`) into an
ELF32 Xtensa that Ghidra loads with its segments at their real addresses. `Refs.java` lists the
references to the given addresses, which is useful for following literal-pool (`l32r`) pointers.
This is how the sport frame in `docs/SPORT_MODE.md` was found:

```bash
P=~/Code/ghidra/astra-cluster
python3 tools/ghidra/esp2elf.py ~/Code/Astra-Cluster/Binaries/OpelDisplay/Sport/tft_display_pro5_manual_sport.bin $P/sport.elf
flatpak run --command=$GH org.ghidra_sre.Ghidra "$P/proj" ac_sport -import $P/sport.elf \
  -processor "Xtensa:LE:32:default" -scriptPath "$PWD/tools/ghidra" -preScript AcPrep.java
```

`AcPrep.java` only turns on the Aggressive Instruction Finder. Without it, Ghidra disassembles
almost nothing, because the Arduino core uses call0 and has no `entry` prologues.

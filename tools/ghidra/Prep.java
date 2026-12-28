// Pre-analysis for the GID and CID Delta images (base 0x7fe4): split the flat image into its linker
// sections, add RAM, and stop Ghidra from decoding data as code. Run before SweepFix.java,
// with the same argument.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.mem.*;
public class Prep extends GhidraScript {
  private void ram(String n, long a, long len) throws Exception {
    MemoryBlock b = currentProgram.getMemory().createUninitializedBlock(n, toAddr(a), len, false);
    b.setRead(true); b.setWrite(true); b.setExecute(false);
  }
  public void run() throws Exception {
    setAnalysisOption(currentProgram, "Aggressive Instruction Finder", "false");
    if (currentProgram.getMinAddress().getOffset() != 0x7fe4)
      throw new Exception("import with -loader-baseAddr 0x7fe4, got " + currentProgram.getMinAddress());
    Memory m = currentProgram.getMemory();
    String ver = currentProgram.getName().replaceFirst("\\.bin$", "").replaceFirst("^.*_", ""); // gid_delta_800.bin -> 800
    // section starts: first line of the gid_fw sweep file
    String[] h = java.nio.file.Files.readAllLines(java.nio.file.Paths.get(getScriptArgs()[0], "sweep_" + ver + ".tsv")).get(0).split("\t");
    long[] at = new long[3];
    for (int i = 0; i < 3; i++) at[i] = Long.parseLong(h[i + 1], 16);
    String[] nm = {".text", ".rodata", ".romdata"};
    m.getBlock(toAddr(0x7fe4)).setName("boot");
    for (int i = 0; i < 3; i++) {
      m.split(m.getBlock(toAddr(at[i])), toAddr(at[i]));
      MemoryBlock b = m.getBlock(toAddr(at[i]));
      b.setName(nm[i]); b.setWrite(false); b.setRead(true); b.setExecute(i == 0);
    }
    boolean cid = currentProgram.getName().startsWith("cid"); // 8 MB of flash (imported up to the pictures) and 8 MB of RAM
    if (cid) { long e = m.getBlock(toAddr(at[2])).getEnd().getOffset() + 1; ram("pictures", e, 0x780000 - e); }
    ram("ram", 0x01000000L, cid ? 0x800000 : 0x80000);
    ram("iram", 0x03ff8000L, 0x7000);
    ram("sfr", 0xfffff000L, 0x1000);
    disassemble(toAddr(0x8000));
  }
}

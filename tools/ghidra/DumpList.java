// Decompile the functions listed in <dir>/list_<800|801>.txt (hex entry per line) to <dir>/<ver>/<addr>.c
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.Function;
import java.nio.file.*;
public class DumpList extends GhidraScript {
  public void run() throws Exception {
    String v = currentProgram.getName().replaceFirst("\\.bin$", "").replaceFirst("^.*_", ""); // gid_delta_800.bin -> 800
    Path dir = Paths.get(getScriptArgs()[0]);
    Files.createDirectories(dir.resolve(v));
    DecompInterface di = new DecompInterface();
    di.openProgram(currentProgram);
    int n = 0, bad = 0;
    for (String s : Files.readAllLines(dir.resolve("list_" + v + ".txt"))) {
      if (s.isBlank()) continue;
      Function f = getFunctionAt(toAddr(Long.parseLong(s.trim(), 16)));
      if (f == null) { println("no function at " + s); bad++; continue; }
      DecompileResults r = di.decompileFunction(f, 120, monitor);
      if (!r.decompileCompleted()) { println("failed " + s + " " + r.getErrorMessage()); bad++; continue; }
      Files.writeString(dir.resolve(v).resolve(s.trim() + ".c"), r.getDecompiledFunction().getC().replace("_ram_", "_").strip() + "\n");
      n++;
    }
    println("DUMPED " + n + " failed " + bad);
  }
}

// Apply ecu/gid/re/symbols/*.tsv (kind addr_801 addr_800 name comment) to a GID Delta program.
// Picks the address column from the program name (gid_delta_800.bin / gid_delta_801.bin).
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;
import java.nio.file.*;
public class GidSymbols extends GhidraScript {
  public void run() throws Exception {
    if (!currentProgram.getName().contains("delta")) { println("GIDSYMS skipped, no addresses for " + currentProgram.getName()); return; }
    int col = currentProgram.getName().contains("800") ? 2 : 1, n = 0, bad = 0;
    for (String file : getScriptArgs()) for (String line : Files.readAllLines(Paths.get(file))) {
      String[] c = line.split("\t", -1);
      if (line.startsWith("#") || c.length < 4 || c[0].equals("kind") || c[col].isEmpty()) continue;
      Address a = toAddr(Long.parseLong(c[col], 16));
      String cm = c.length > 4 ? c[4] : "";
      if (c[0].equals("func")) {
        Function f = getFunctionAt(a);
        if (f == null) { println("no function at " + a + " for " + c[3]); bad++; continue; }
        f.setName(c[3], SourceType.USER_DEFINED);
        if (!cm.isEmpty()) f.setComment(cm);
      } else {
        createLabel(a, c[3], true, SourceType.USER_DEFINED);
        if (!cm.isEmpty()) setPreComment(a, cm);
      }
      n++;
    }
    println("GIDSYMS applied " + n + " failed " + bad);
  }
}

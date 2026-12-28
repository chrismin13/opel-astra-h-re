// Decompile one or more functions (entry addresses) in a single run.
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;

public class Decomp extends GhidraScript {
  public void run() throws Exception {
    DecompInterface di = new DecompInterface();
    di.openProgram(currentProgram);
    for (String arg : getScriptArgs()) {
      Address a = toAddr(Long.decode(arg));
      Function f = getFunctionAt(a);
      if (f == null) {
        Function c = getFunctionContaining(a);
        if (c == null) { println("/* NO FUNCTION AT " + a + " */"); continue; }
        f = c;
      }
      DecompileResults r = di.decompileFunction(f, 90, monitor);
      println("/* ==== " + f.getName() + " @ " + f.getEntryPoint()
        + "  size=" + f.getBody().getNumAddresses() + " ==== */");
      if (!r.decompileCompleted()) { println("/* FAILED " + r.getErrorMessage() + " */"); continue; }
      println(r.getDecompiledFunction().getC());
    }
  }
}

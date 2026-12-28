// Post-analysis report: function/instruction counts and how many defined strings are referenced from code.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.address.*;
public class Report extends GhidraScript {
  public void run() throws Exception {
    Listing l = currentProgram.getListing();
    int funcs = currentProgram.getFunctionManager().getFunctionCount();
    long insns = l.getNumInstructions();
    int strs = 0, refd = 0;
    ReferenceManager rm = currentProgram.getReferenceManager();
    DataIterator it = l.getDefinedData(true);
    while (it.hasNext()) { Data d = it.next();
      if (d.hasStringValue()) { strs++; if (rm.getReferenceCountTo(d.getAddress()) > 0) refd++; } }
    println("REPORT funcs=" + funcs + " insns=" + insns + " strings=" + strs + " referenced=" + refd);
    long[] probes = {0x859c, 0x8550, 0x8500};
    for (long p : probes) { Address a = toAddr(p);
      println("PROBE " + a + " refs=" + rm.getReferenceCountTo(a) + " data=" + l.getDataContaining(a)); }
  }
}

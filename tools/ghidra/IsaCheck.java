// Sanity-check the chosen ISA: where do branch/call targets land, and what fraction
// of the .text range decodes into instructions?
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;

public class IsaCheck extends GhidraScript {
  public void run() throws Exception {
    Listing l = currentProgram.getListing();
    long textStart = 0x897cL, textEnd = 0xc1610L;
    long inside = 0, outside = 0, other = 0;
    java.util.Map<String,Integer> outSamples = new java.util.TreeMap<>();
    InstructionIterator it = l.getInstructions(true);
    while (it.hasNext()) {
      Instruction i = it.next();
      FlowType ft = i.getFlowType();
      if (!(ft.isJump() || ft.isCall())) continue;
      Address[] f = i.getFlows();
      if (f == null || f.length == 0) { other++; continue; }
      for (Address t : f) {
        long v = t.getOffset();
        if (v >= textStart && v < textEnd) inside++;
        else {
          outside++;
          String k = "0x" + Long.toHexString(v & ~0xfffL);
          outSamples.merge(k, 1, Integer::sum);
        }
      }
    }
    println("FLOW inside_text=" + inside + " outside=" + outside + " noflow=" + other);
    int n = 0;
    for (java.util.Map.Entry<String,Integer> e : outSamples.entrySet()) {
      println("OUTSIDE " + e.getKey() + " count=" + e.getValue());
      if (++n > 25) break;
    }
    // instruction coverage of .text
    long covered = 0;
    Address a = toAddr(textStart), end = toAddr(textEnd);
    InstructionIterator it2 = l.getInstructions(a, true);
    while (it2.hasNext()) { Instruction i = it2.next();
      if (i.getAddress().compareTo(end) >= 0) break;
      covered += i.getLength(); }
    println("TEXT covered=" + covered + " of " + (textEnd - textStart)
        + " (" + (100.0 * covered / (textEnd - textStart)) + "%)");
  }
}

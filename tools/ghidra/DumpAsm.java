// Dump disassembly for a range: args[0]=start hex, args[1]=end hex
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;

public class DumpAsm extends GhidraScript {
  public void run() throws Exception {
    long s = Long.decode(getScriptArgs()[0]);
    long e = Long.decode(getScriptArgs()[1]);
    Address a = toAddr(s);
    Address end = toAddr(e);
    Listing l = currentProgram.getListing();
    InstructionIterator it = l.getInstructions(a, true);
    int n = 0;
    while (it.hasNext()) {
      Instruction i = it.next();
      if (i.getAddress().compareTo(end) >= 0) break;
      println(i.getAddress() + ":  " + i.toString());
      n++;
      if (n > 400) { println("...truncated"); break; }
    }
    println("TOTAL " + n);
  }
}

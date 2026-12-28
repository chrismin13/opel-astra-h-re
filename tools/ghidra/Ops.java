// Print operand object structure for instructions in a range (diagnostic).
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;

public class Ops extends GhidraScript {
  public void run() throws Exception {
    long s = Long.decode(getScriptArgs()[0]);
    long e = Long.decode(getScriptArgs()[1]);
    Listing l = currentProgram.getListing();
    InstructionIterator it = l.getInstructions(toAddr(s), true);
    int n = 0;
    while (it.hasNext()) {
      Instruction i = it.next();
      if (i.getAddress().compareTo(toAddr(e)) >= 0) break;
      StringBuilder sb = new StringBuilder(i.getAddress() + " " + i.getMnemonicString()
        + " ops=" + i.getNumOperands() + " ::");
      for (int op = 0; op < i.getNumOperands(); op++) {
        sb.append(" op").append(op).append("=[");
        for (Object o : i.getOpObjects(op)) sb.append(o.getClass().getSimpleName()).append(":").append(o).append(" ");
        sb.append("]");
      }
      println(sb.toString());
      if (++n > 40) break;
    }
  }
}

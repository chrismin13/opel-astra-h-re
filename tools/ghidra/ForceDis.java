// Force-disassemble a range, then print it.
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;

public class ForceDis extends GhidraScript {
  public void run() throws Exception {
    long s = Long.decode(getScriptArgs()[0]);
    long e = Long.decode(getScriptArgs()[1]);
    Address a = toAddr(s), end = toAddr(e);
    new DisassembleCommand(a, new AddressSet(a, end), true).applyTo(currentProgram, monitor);
    InstructionIterator it = currentProgram.getListing().getInstructions(a, true);
    while (it.hasNext()) {
      Instruction i = it.next();
      if (i.getAddress().compareTo(end) > 0) break;
      println(i.getAddress() + ":  " + i.toString());
    }
  }
}

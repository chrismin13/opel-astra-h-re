// Export the full listing (address, function, instruction) to a text file.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import java.io.*;

public class ExportListing extends GhidraScript {
  public void run() throws Exception {
    String out = getScriptArgs()[0];
    Listing l = currentProgram.getListing();
    FunctionManager fm = currentProgram.getFunctionManager();
    PrintWriter w = new PrintWriter(new BufferedWriter(new FileWriter(out), 1 << 20));
    String curFn = "";
    InstructionIterator it = l.getInstructions(true);
    while (it.hasNext()) {
      Instruction i = it.next();
      Function f = fm.getFunctionContaining(i.getAddress());
      String name = f == null ? "-" : f.getName();
      if (!name.equals(curFn)) {
        w.println();
        w.println("; ==== " + name + " @ " + (f == null ? "?" : f.getEntryPoint()));
        curFn = name;
      }
      w.println(i.getAddress() + ":  " + i.toString());
    }
    w.close();
    println("EXPORTED " + out);
  }
}

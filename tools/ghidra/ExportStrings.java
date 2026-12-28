// Export every defined string with its reference count and first referencing function.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.io.*;

public class ExportStrings extends GhidraScript {
  public void run() throws Exception {
    String out = getScriptArgs()[0];
    Listing l = currentProgram.getListing();
    ReferenceManager rm = currentProgram.getReferenceManager();
    FunctionManager fm = currentProgram.getFunctionManager();
    PrintWriter w = new PrintWriter(new BufferedWriter(new FileWriter(out), 1 << 20));
    DataIterator it = l.getDefinedData(true);
    int n = 0, refd = 0;
    while (it.hasNext()) {
      Data d = it.next();
      if (!d.hasStringValue()) continue;
      Object v = d.getValue();
      if (v == null) continue;
      n++;
      ReferenceIterator rit = rm.getReferencesTo(d.getAddress());
      StringBuilder fns = new StringBuilder();
      int c = 0;
      while (rit.hasNext() && c < 4) {
        Reference r = rit.next();
        Function f = fm.getFunctionContaining(r.getFromAddress());
        fns.append(f == null ? "?" : f.getEntryPoint().toString()).append(",");
        c++;
      }
      if (c > 0) refd++;
      w.println(d.getAddress().getOffset() + "\t" + c + "\t" + fns + "\t"
        + v.toString().replace('\n', ' ').replace('\t', ' '));
    }
    w.close();
    println("STRINGS total=" + n + " referenced=" + refd + " -> " + out);
  }
}

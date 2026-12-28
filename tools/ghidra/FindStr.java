// Find defined strings containing a substring; report references and owning function.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;

public class FindStr extends GhidraScript {
  public void run() throws Exception {
    String needle = getScriptArgs()[0];
    Listing l = currentProgram.getListing();
    ReferenceManager rm = currentProgram.getReferenceManager();
    FunctionManager fm = currentProgram.getFunctionManager();
    DataIterator it = l.getDefinedData(true);
    int hits = 0;
    while (it.hasNext() && hits < 40) {
      Data d = it.next();
      if (!d.hasStringValue()) continue;
      Object v = d.getValue();
      if (v == null) continue;
      String s = v.toString();
      if (!s.contains(needle)) continue;
      hits++;
      Address a = d.getAddress();
      java.util.List<Reference> refs = new java.util.ArrayList<>();
      ReferenceIterator rit = rm.getReferencesTo(a);
      while (rit.hasNext()) refs.add(rit.next());
      StringBuilder sb = new StringBuilder();
      sb.append("STR ").append(a).append(" \"").append(s.length() > 60 ? s.substring(0, 60) : s).append("\" refs=").append(refs.size());
      for (Reference r : refs) {
        Function f = fm.getFunctionContaining(r.getFromAddress());
        sb.append(" [from ").append(r.getFromAddress())
          .append(" ").append(r.getReferenceType())
          .append(" fn=").append(f == null ? "?" : f.getName() + "@" + f.getEntryPoint())
          .append("]");
      }
      println(sb.toString());
    }
    println("HITS " + hits);
  }
}

import ghidra.app.script.GhidraScript;
import ghidra.program.model.symbol.*;
import ghidra.program.model.listing.*;
public class Refs extends GhidraScript {
  public void run() throws Exception {
    for (String a : getScriptArgs()) {
      for (Reference r : getReferencesTo(toAddr(Long.decode(a)))) {
        Function f = getFunctionContaining(r.getFromAddress());
        println("REF " + a + " <- " + r.getFromAddress() + " " + r.getReferenceType() + " in " + (f==null?"?":f.getName()+"@"+f.getEntryPoint()));
      }
    }
  }
}

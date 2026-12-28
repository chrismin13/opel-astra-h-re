import ghidra.app.script.GhidraScript;
public class AcPrep extends GhidraScript {
  public void run() throws Exception {
    setAnalysisOption(currentProgram, "Aggressive Instruction Finder", "true");
  }
}

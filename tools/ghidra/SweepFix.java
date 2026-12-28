// Disassemble .text from a linear-sweep TSV (python3 -m tools.gid_fw sweep): "addr<TAB>len<TAB>F|I|T".
// Argument: the directory holding sweep_<version>.tsv (the version is the end of the program name).
// F = function start, I = instruction, C = indirect call (jmp [rX] with lp loaded), T = switch table. Gives full .text coverage.
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import java.nio.file.*;
import java.util.*;
public class SweepFix extends GhidraScript {
  public void run() throws Exception {
    setAnalysisOption(currentProgram, "Aggressive Instruction Finder", "false"); // it decodes data as code
    String ver = currentProgram.getName().replaceFirst("\\.bin$", "").replaceFirst("^.*_", ""); // gid_delta_800.bin -> 800
    List<String> L = Files.readAllLines(Paths.get(getScriptArgs()[0], "sweep_" + ver + ".tsv"));
    L.removeIf(s -> s.startsWith("#"));
    Listing l = currentProgram.getListing();
    AddressSet starts = new AddressSet(), funcs = new AddressSet(); List<Address> calls = new ArrayList<>();
    Address lo = null, hi = null; Set<Long> ok = new HashSet<>();
    for (String s : L) { String[] p = s.split("\t"); Address a = toAddr(Long.parseLong(p[0],16)); int n = Integer.parseInt(p[1]);
      if (lo == null) lo = a; hi = a.add(n - 1);
      if (p[2].equals("T")) continue;
      ok.add(a.getOffset()); starts.add(a); if (p[2].equals("F")) funcs.add(a); if (p[2].equals("C")) calls.add(a); }
    AddressSet text = new AddressSet(lo, hi);
    // drop anything decoded outside .text (data mistaken for code) and any mis-aligned code unit inside it
    List<Address> bad = new ArrayList<>(); int out = 0, mis = 0;
    for (Instruction i : l.getInstructions(true)) {
      Address a = i.getAddress();
      if (a.compareTo(hi) > 0) { bad.add(a); out++; }
      else if (a.compareTo(lo) >= 0 && !ok.contains(a.getOffset())) { bad.add(a); mis++; } }
    for (Address a : bad) { Function f = getFunctionAt(a); if (f != null) removeFunction(f);
      CodeUnit cu = l.getCodeUnitAt(a); if (cu != null) l.clearCodeUnits(a, cu.getMaxAddress(), false); }
    // data defined on top of code
    int dat = 0;
    for (String s : L) { String[] p = s.split("\t"); if (p[2].equals("T")) continue;
      Address a = toAddr(Long.parseLong(p[0],16)); if (l.getInstructionAt(a) != null) continue;
      l.clearCodeUnits(a, a.add(Integer.parseInt(p[1]) - 1), false); dat++; }
    DisassembleCommand d = new DisassembleCommand(starts, text, false); d.enableCodeAnalysis(false); d.applyTo(currentProgram, monitor);
    for (Address a : calls) l.getInstructionAt(a).setFlowOverride(FlowOverride.CALL); // before the bodies are made
    int rm = 0;
    for (Function f : currentProgram.getFunctionManager().getFunctions(text, true))
      if (!funcs.contains(f.getEntryPoint())) { println("RMF " + f.getEntryPoint() + " " + f.getName()); removeFunction(f); rm++; }
    int mk = 0, fail = 0;
    for (Address a : funcs.getAddresses(true)) { if (getFunctionAt(a) != null) continue;
      CreateFunctionCmd c = new CreateFunctionCmd(a); if (c.applyTo(currentProgram, monitor)) mk++; else fail++; }
    long have = 0; for (Instruction i : l.getInstructions(text, true)) have++;
    println("SWEEP outside=" + out + " misaligned=" + mis + " undecoded=" + dat + " funcsRemoved=" + rm + " calls=" + calls.size() + " made=" + mk + " failed=" + fail
      + " insns=" + have + "/" + ok.size() + " funcs=" + currentProgram.getFunctionManager().getFunctionCount());
  }
}

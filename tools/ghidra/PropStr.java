// Recover V850 base+displacement addresses:
//   movhi 0xc,r0,r11 ; ld.bu 0x35c4[r11],r11   ->   0x0c35c4
// Ghidra exposes "disp[reg]" as separate operands (Scalar then Register).
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.lang.Register;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.scalar.Scalar;
import ghidra.program.model.symbol.*;

public class PropStr extends GhidraScript {
  long[] val = new long[64];
  boolean[] ok = new boolean[64];

  int rdx(Object o) { return o instanceof Register ? (((Register) o).getOffset() & 63) : -1; }

  public void run() throws Exception {
    Listing l = currentProgram.getListing();
    Memory mem = currentProgram.getMemory();
    int made = 0;

    InstructionIterator it = l.getInstructions(true);
    while (it.hasNext()) {
      Instruction ins = it.next();
      String mn = ins.getMnemonicString().toLowerCase();
      int n = ins.getNumOperands();
      boolean handled = false;

      // constant formation forms
      if (n == 3 && (mn.equals("movhi") || mn.equals("mov")) &&
          ins.getOpObjects(0).length == 1 && ins.getOpObjects(0)[0] instanceof Scalar &&
          ins.getOpObjects(2).length == 1 && ins.getOpObjects(2)[0] instanceof Register) {
        long imm = ((Scalar) ins.getOpObjects(0)[0]).getUnsignedValue();
        int r = rdx(ins.getOpObjects(2)[0]);
        val[r] = mn.equals("movhi") ? imm << 16 : imm;
        ok[r] = true;
        handled = true;
      } else if (n == 3 && (mn.equals("movea") || mn.equals("addi") || mn.equals("add")) &&
          ins.getOpObjects(0).length == 1 && ins.getOpObjects(0)[0] instanceof Scalar &&
          ins.getOpObjects(1).length == 1 && ins.getOpObjects(1)[0] instanceof Register &&
          ins.getOpObjects(2).length == 1 && ins.getOpObjects(2)[0] instanceof Register) {
        int s = rdx(ins.getOpObjects(1)[0]);
        int d = rdx(ins.getOpObjects(2)[0]);
        if (ok[s]) {
          val[d] = val[s] + ((Scalar) ins.getOpObjects(0)[0]).getSignedValue();
          ok[d] = true;
          handled = true;
        }
      }

      // resolve every disp[reg] memory operand
      for (int op = 0; op + 1 < n; op++) {
        Object[] a = ins.getOpObjects(op);
        Object[] b = ins.getOpObjects(op + 1);
        if (a.length != 1 || b.length != 1) continue;
        if (!(a[0] instanceof Scalar) || !(b[0] instanceof Register)) continue;
        Scalar disp = (Scalar) a[0];
        int r = rdx(b[0]);
        if (r < 0 || !ok[r]) continue;
        long addr = val[r] + disp.getSignedValue();
        if (addr < 0x7fe4L) continue;
        Address ad = toAddr(addr);
        if (!mem.contains(ad)) continue;
        ins.addOperandReference(op, ad, RefType.READ, SourceType.ANALYSIS);
        made++;
      }

      if (!handled) java.util.Arrays.fill(ok, false);
    }
    println("PROPSTR refs_created=" + made);
  }
}

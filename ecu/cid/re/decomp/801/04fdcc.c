// CSymbolState_IfDtor @ ram:0004fdcc  (14 bytes)

/* copy of CDisplayManager_IfDtor (51884), same code */

void CSymbolState_IfDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:0004fdcc  cmp r0,r6
ram:0004fdce  be 0x0004fdd8
ram:0004fdd0  shr 0x1,r7
ram:0004fdd2  bnc 0x0004fdd8
ram:0004fdd4  jr 0x000b0c1e
ram:0004fdd8  LAB_ram_0004fdd8: jmp [lp]
*/

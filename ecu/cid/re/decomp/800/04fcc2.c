// CSymbolState_IfDtor @ ram:0004fcc2  (14 bytes)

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
ram:0004fcc2  cmp r0,r6
ram:0004fcc4  be 0x0004fcce
ram:0004fcc6  shr 0x1,r7
ram:0004fcc8  bnc 0x0004fcce
ram:0004fcca  jr 0x000afd6e
ram:0004fcce  LAB_ram_0004fcce: jmp [lp]
*/

// CDisplayManager_IfDtor @ ram:0004f3f0  (14 bytes)

void CDisplayManager_IfDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:0004f3f0  cmp r0,r6
ram:0004f3f2  be 0x0004f3fc
ram:0004f3f4  shr 0x1,r7
ram:0004f3f6  bnc 0x0004f3fc
ram:0004f3f8  jr 0x000b0c1e
ram:0004f3fc  LAB_ram_0004f3fc: jmp [lp]
*/

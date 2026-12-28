// CDisplayManager_IfDtor @ ram:0004f2e6  (14 bytes)

void CDisplayManager_IfDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:0004f2e6  cmp r0,r6
ram:0004f2e8  be 0x0004f2f2
ram:0004f2ea  shr 0x1,r7
ram:0004f2ec  bnc 0x0004f2f2
ram:0004f2ee  jr 0x000afd6e
ram:0004f2f2  LAB_ram_0004f2f2: jmp [lp]
*/

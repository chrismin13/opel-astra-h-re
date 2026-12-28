// CScaleData_dtor @ ram:0005ab0c  (14 bytes)

/* copy of CDisplayManager_IfDtor (51884), same code */

void CScaleData_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:0005ab0c  cmp r0,r6
ram:0005ab0e  be 0x0005ab18
ram:0005ab10  shr 0x1,r7
ram:0005ab12  bnc 0x0005ab18
ram:0005ab14  jr 0x000afd6e
ram:0005ab18  LAB_ram_0005ab18: jmp [lp]
*/

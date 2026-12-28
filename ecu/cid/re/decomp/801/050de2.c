// CInfoText_dtor @ ram:00050de2  (14 bytes)

/* copy of CDisplayManager_IfDtor (51884), same code */

void CInfoText_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:00050de2  cmp r0,r6
ram:00050de4  be 0x00050dee
ram:00050de6  shr 0x1,r7
ram:00050de8  bnc 0x00050dee
ram:00050dea  jr 0x000b0c1e
ram:00050dee  LAB_ram_00050dee: jmp [lp]
*/

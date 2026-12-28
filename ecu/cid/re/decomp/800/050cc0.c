// CInfoText_dtor @ ram:00050cc0  (14 bytes)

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
ram:00050cc0  cmp r0,r6
ram:00050cc2  be 0x00050ccc
ram:00050cc4  shr 0x1,r7
ram:00050cc6  bnc 0x00050ccc
ram:00050cc8  jr 0x000afd6e
ram:00050ccc  LAB_ram_00050ccc: jmp [lp]
*/

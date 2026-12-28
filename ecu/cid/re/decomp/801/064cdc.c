// CDisplayManager_IfDtor_copy_d @ ram:00064cdc  (14 bytes)

/* copy of CDisplayManager_IfDtor (51884), same code */

void CDisplayManager_IfDtor_copy_d(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:00064cdc  cmp r0,r6
ram:00064cde  be 0x00064ce8
ram:00064ce0  shr 0x1,r7
ram:00064ce2  bnc 0x00064ce8
ram:00064ce4  jr 0x000b0c1e
ram:00064ce8  LAB_ram_00064ce8: jmp [lp]
*/

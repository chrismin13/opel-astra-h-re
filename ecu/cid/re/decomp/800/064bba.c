// CDisplayManager_IfDtor_copy_d @ ram:00064bba  (14 bytes)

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
ram:00064bba  cmp r0,r6
ram:00064bbc  be 0x00064bc6
ram:00064bbe  shr 0x1,r7
ram:00064bc0  bnc 0x00064bc6
ram:00064bc2  jr 0x000afd6e
ram:00064bc6  LAB_ram_00064bc6: jmp [lp]
*/

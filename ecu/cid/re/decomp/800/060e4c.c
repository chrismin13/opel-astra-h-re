// CDisplayManager_IfDtor_copy_c @ ram:00060e4c  (14 bytes)

/* copy of CDisplayManager_IfDtor (51884), same code */

void CDisplayManager_IfDtor_copy_c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:00060e4c  cmp r0,r6
ram:00060e4e  be 0x00060e58
ram:00060e50  shr 0x1,r7
ram:00060e52  bnc 0x00060e58
ram:00060e54  jr 0x000afd6e
ram:00060e58  LAB_ram_00060e58: jmp [lp]
*/

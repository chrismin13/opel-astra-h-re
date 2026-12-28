// CDisplayManager_IfDtor_copy_b @ ram:00060e0e  (14 bytes)

/* copy of CDisplayManager_IfDtor (51884), same code */

void CDisplayManager_IfDtor_copy_b(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:00060e0e  cmp r0,r6
ram:00060e10  be 0x00060e1a
ram:00060e12  shr 0x1,r7
ram:00060e14  bnc 0x00060e1a
ram:00060e16  jr 0x000afd6e
ram:00060e1a  LAB_ram_00060e1a: jmp [lp]
*/

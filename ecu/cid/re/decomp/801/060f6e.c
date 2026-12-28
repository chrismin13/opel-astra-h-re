// CDisplayManager_IfDtor_copy_c @ ram:00060f6e  (14 bytes)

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
ram:00060f6e  cmp r0,r6
ram:00060f70  be 0x00060f7a
ram:00060f72  shr 0x1,r7
ram:00060f74  bnc 0x00060f7a
ram:00060f76  jr 0x000b0c1e
ram:00060f7a  LAB_ram_00060f7a: jmp [lp]
*/

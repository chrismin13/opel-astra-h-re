// CDisplayManager_IfDtor_copy_b @ ram:00060f30  (14 bytes)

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
ram:00060f30  cmp r0,r6
ram:00060f32  be 0x00060f3c
ram:00060f34  shr 0x1,r7
ram:00060f36  bnc 0x00060f3c
ram:00060f38  jr 0x000b0c1e
ram:00060f3c  LAB_ram_00060f3c: jmp [lp]
*/

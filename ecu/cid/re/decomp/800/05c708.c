// CDisplayManager_IfDtor_copy @ ram:0005c708  (14 bytes)

/* copy of CDisplayManager_IfDtor (51884), same code */

void CDisplayManager_IfDtor_copy(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:0005c708  cmp r0,r6
ram:0005c70a  be 0x0005c714
ram:0005c70c  shr 0x1,r7
ram:0005c70e  bnc 0x0005c714
ram:0005c710  jr 0x000afd6e
ram:0005c714  LAB_ram_0005c714: jmp [lp]
*/

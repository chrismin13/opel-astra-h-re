// CDisplayManager_IfDtor_copy @ ram:0005c82a  (14 bytes)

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
ram:0005c82a  cmp r0,r6
ram:0005c82c  be 0x0005c836
ram:0005c82e  shr 0x1,r7
ram:0005c830  bnc 0x0005c836
ram:0005c832  jr 0x000b0c1e
ram:0005c836  LAB_ram_0005c836: jmp [lp]
*/

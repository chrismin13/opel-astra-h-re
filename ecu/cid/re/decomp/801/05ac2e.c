// CScaleData_dtor @ ram:0005ac2e  (14 bytes)

/* copy of CDisplayManager_IfDtor (51884), same code */

void CScaleData_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:0005ac2e  cmp r0,r6
ram:0005ac30  be 0x0005ac3a
ram:0005ac32  shr 0x1,r7
ram:0005ac34  bnc 0x0005ac3a
ram:0005ac36  jr 0x000b0c1e
ram:0005ac3a  LAB_ram_0005ac3a: jmp [lp]
*/

// CGraphicalScale3_Reset @ ram:0005a9fc  (36 bytes)

/* back to start values */

void CGraphicalScale3_Reset(int param_1)

{
  CGraphicalScale_Reset();
  CScaleItem_Reset(param_1 + 0x24c);
  return;
}


/* ---- disassembly ----
ram:0005a9fc  add -0x8,sp
ram:0005a9fe  st.w lp,0x4[sp]
ram:0005aa02  st.w r29,0x0[sp]
ram:0005aa06  mov r6,r29
ram:0005aa08  jarl 0x0005a9a6,lp
ram:0005aa0c  movea 0x24c,r29,r6
ram:0005aa10  jarl 0x0005a666,lp
ram:0005aa14  ld.w 0x0[sp],r29
ram:0005aa18  ld.w 0x4[sp],lp
ram:0005aa1c  add 0x8,sp
ram:0005aa1e  jmp [lp]
*/

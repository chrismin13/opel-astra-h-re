// CGraphicalScale3_Reset @ ram:0005ab1e  (36 bytes)

/* back to start values */

void CGraphicalScale3_Reset(int param_1)

{
  CGraphicalScale_Reset();
  CScaleItem_Reset(param_1 + 0x24c);
  return;
}


/* ---- disassembly ----
ram:0005ab1e  add -0x8,sp
ram:0005ab20  st.w lp,0x4[sp]
ram:0005ab24  st.w r29,0x0[sp]
ram:0005ab28  mov r6,r29
ram:0005ab2a  jarl 0x0005aac8,lp
ram:0005ab2e  movea 0x24c,r29,r6
ram:0005ab32  jarl 0x0005a788,lp
ram:0005ab36  ld.w 0x0[sp],r29
ram:0005ab3a  ld.w 0x4[sp],lp
ram:0005ab3e  add 0x8,sp
ram:0005ab40  jmp [lp]
*/

// CTestPageCc_Prepare @ ram:0007d3fe  (24 bytes)

/* Reads the 7 timing bytes of the check control */

void CTestPageCc_Prepare(int param_1)

{
  CFuCC_GetDebounce1to4(param_1 + 0xb88);
  return;
}


/* ---- disassembly ----
ram:0007d3fe  add -0x4,sp
ram:0007d400  st.w lp,0x0[sp]
ram:0007d404  mov r6,r10
ram:0007d406  movea 0xb88,r10,r6
ram:0007d40a  jarl 0x0008869c,lp
ram:0007d40e  ld.w 0x0[sp],lp
ram:0007d412  add 0x4,sp
ram:0007d414  jmp [lp]
*/

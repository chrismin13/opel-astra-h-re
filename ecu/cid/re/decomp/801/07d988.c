// CTestPageCc_Prepare @ ram:0007d988  (24 bytes)

/* Reads the 7 timing bytes of the check control */

void CTestPageCc_Prepare(int param_1)

{
  CFuCC_GetDebounce1to4(param_1 + 0xb88);
  return;
}


/* ---- disassembly ----
ram:0007d988  add -0x4,sp
ram:0007d98a  st.w lp,0x0[sp]
ram:0007d98e  mov r6,r10
ram:0007d990  movea 0xb88,r10,r6
ram:0007d994  jarl 0x0008914a,lp
ram:0007d998  ld.w 0x0[sp],lp
ram:0007d99c  add 0x4,sp
ram:0007d99e  jmp [lp]
*/

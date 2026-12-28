// CSetTimePage_OnClose @ ram:0009a43c  (22 bytes)

/* Back to the closed look */

void CSetTimePage_OnClose(undefined4 param_1)

{
  CSetTimePage_Close(param_1);
  return;
}


/* ---- disassembly ----
ram:0009a43c  add -0x4,sp
ram:0009a43e  st.w lp,0x0[sp]
ram:0009a442  mov r6,r10
ram:0009a444  mov r10,r6
ram:0009a446  jarl 0x0009a464,lp
ram:0009a44a  ld.w 0x0[sp],lp
ram:0009a44e  add 0x4,sp
ram:0009a450  jmp [lp]
*/

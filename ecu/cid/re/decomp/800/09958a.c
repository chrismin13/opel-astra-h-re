// CSetTimePage_OnClose @ ram:0009958a  (22 bytes)

/* Back to the closed look */

void CSetTimePage_OnClose(undefined4 param_1)

{
  CSetTimePage_Close(param_1);
  return;
}


/* ---- disassembly ----
ram:0009958a  add -0x4,sp
ram:0009958c  st.w lp,0x0[sp]
ram:00099590  mov r6,r10
ram:00099592  mov r10,r6
ram:00099594  jarl 0x000995b2,lp
ram:00099598  ld.w 0x0[sp],lp
ram:0009959c  add 0x4,sp
ram:0009959e  jmp [lp]
*/

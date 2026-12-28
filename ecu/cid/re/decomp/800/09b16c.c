// CSetContrastPage_OnClose @ ram:0009b16c  (22 bytes)

/* Closed look */

void CSetContrastPage_OnClose(undefined4 param_1)

{
  CSetContrastPage_Close(param_1);
  return;
}


/* ---- disassembly ----
ram:0009b16c  add -0x4,sp
ram:0009b16e  st.w lp,0x0[sp]
ram:0009b172  mov r6,r10
ram:0009b174  mov r10,r6
ram:0009b176  jarl 0x0009b360,lp
ram:0009b17a  ld.w 0x0[sp],lp
ram:0009b17e  add 0x4,sp
ram:0009b180  jmp [lp]
*/

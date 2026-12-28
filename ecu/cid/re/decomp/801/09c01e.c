// CSetContrastPage_OnClose @ ram:0009c01e  (22 bytes)

/* Closed look */

void CSetContrastPage_OnClose(undefined4 param_1)

{
  CSetContrastPage_Close(param_1);
  return;
}


/* ---- disassembly ----
ram:0009c01e  add -0x4,sp
ram:0009c020  st.w lp,0x0[sp]
ram:0009c024  mov r6,r10
ram:0009c026  mov r10,r6
ram:0009c028  jarl 0x0009c212,lp
ram:0009c02c  ld.w 0x0[sp],lp
ram:0009c030  add 0x4,sp
ram:0009c032  jmp [lp]
*/

// CSetDayNightPage_OnClose @ ram:0009ab5e  (22 bytes)

/* Closed look */

void CSetDayNightPage_OnClose(undefined4 param_1)

{
  CSetDayNightPage_Close(param_1);
  return;
}


/* ---- disassembly ----
ram:0009ab5e  add -0x4,sp
ram:0009ab60  st.w lp,0x0[sp]
ram:0009ab64  mov r6,r10
ram:0009ab66  mov r10,r6
ram:0009ab68  jarl 0x0009a9d8,lp
ram:0009ab6c  ld.w 0x0[sp],lp
ram:0009ab70  add 0x4,sp
ram:0009ab72  jmp [lp]
*/

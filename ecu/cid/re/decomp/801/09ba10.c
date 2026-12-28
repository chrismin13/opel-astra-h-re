// CSetDayNightPage_OnClose @ ram:0009ba10  (22 bytes)

/* Closed look */

void CSetDayNightPage_OnClose(undefined4 param_1)

{
  CSetDayNightPage_Close(param_1);
  return;
}


/* ---- disassembly ----
ram:0009ba10  add -0x4,sp
ram:0009ba12  st.w lp,0x0[sp]
ram:0009ba16  mov r6,r10
ram:0009ba18  mov r10,r6
ram:0009ba1a  jarl 0x0009b88a,lp
ram:0009ba1e  ld.w 0x0[sp],lp
ram:0009ba22  add 0x4,sp
ram:0009ba24  jmp [lp]
*/

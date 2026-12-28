// CSetUnitsPage_OnClose @ ram:0009ab2c  (22 bytes)

/* Closed look */

void CSetUnitsPage_OnClose(undefined4 param_1)

{
  CSetUnitsPage_Close(param_1);
  return;
}


/* ---- disassembly ----
ram:0009ab2c  add -0x4,sp
ram:0009ab2e  st.w lp,0x0[sp]
ram:0009ab32  mov r6,r10
ram:0009ab34  mov r10,r6
ram:0009ab36  jarl 0x0009ab4e,lp
ram:0009ab3a  ld.w 0x0[sp],lp
ram:0009ab3e  add 0x4,sp
ram:0009ab40  jmp [lp]
*/

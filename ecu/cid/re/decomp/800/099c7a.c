// CSetUnitsPage_OnClose @ ram:00099c7a  (22 bytes)

/* Closed look */

void CSetUnitsPage_OnClose(undefined4 param_1)

{
  CSetUnitsPage_Close(param_1);
  return;
}


/* ---- disassembly ----
ram:00099c7a  add -0x4,sp
ram:00099c7c  st.w lp,0x0[sp]
ram:00099c80  mov r6,r10
ram:00099c82  mov r10,r6
ram:00099c84  jarl 0x00099c9c,lp
ram:00099c88  ld.w 0x0[sp],lp
ram:00099c8c  add 0x4,sp
ram:00099c8e  jmp [lp]
*/

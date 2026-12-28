// CTyrePressurePage_OnClose @ ram:00078b1e  (24 bytes)

/* Marks the page as changed */

void CTyrePressurePage_OnClose(undefined4 param_1)

{
  CWodPage_SetCursor(param_1,0);
  return;
}


/* ---- disassembly ----
ram:00078b1e  add -0x4,sp
ram:00078b20  st.w lp,0x0[sp]
ram:00078b24  mov r6,r10
ram:00078b26  mov r10,r6
ram:00078b28  mov 0x0,r7
ram:00078b2a  jarl 0x0008d000,lp
ram:00078b2e  ld.w 0x0[sp],lp
ram:00078b32  add 0x4,sp
ram:00078b34  jmp [lp]
*/

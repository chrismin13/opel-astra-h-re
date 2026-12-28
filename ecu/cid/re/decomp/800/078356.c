// CBcMenuPage_OnClose @ ram:00078356  (24 bytes)

/* Marks the whole page as changed */

void CBcMenuPage_OnClose(undefined4 param_1)

{
  CWodPage_SetCursor(param_1,7);
  return;
}


/* ---- disassembly ----
ram:00078356  add -0x4,sp
ram:00078358  st.w lp,0x0[sp]
ram:0007835c  mov r6,r10
ram:0007835e  mov r10,r6
ram:00078360  mov 0x7,r7
ram:00078362  jarl 0x0008d000,lp
ram:00078366  ld.w 0x0[sp],lp
ram:0007836a  add 0x4,sp
ram:0007836c  jmp [lp]
*/

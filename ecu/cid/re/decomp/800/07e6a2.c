// CTimerPage_OnClose @ ram:0007e6a2  (24 bytes)

/* Marks the page as changed */

void CTimerPage_OnClose(undefined4 param_1)

{
  CWodPage_SetCursor(param_1,7);
  return;
}


/* ---- disassembly ----
ram:0007e6a2  add -0x4,sp
ram:0007e6a4  st.w lp,0x0[sp]
ram:0007e6a8  mov r6,r10
ram:0007e6aa  mov r10,r6
ram:0007e6ac  mov 0x7,r7
ram:0007e6ae  jarl 0x0008d000,lp
ram:0007e6b2  ld.w 0x0[sp],lp
ram:0007e6b6  add 0x4,sp
ram:0007e6b8  jmp [lp]
*/

// CTimerOptPage_OnClose @ ram:00082886  (24 bytes)

/* Cursor to 1 */

void CTimerOptPage_OnClose(undefined4 param_1)

{
  CWodPage_SetCursor(param_1,1);
  return;
}


/* ---- disassembly ----
ram:00082886  add -0x4,sp
ram:00082888  st.w lp,0x0[sp]
ram:0008288c  mov r6,r10
ram:0008288e  mov r10,r6
ram:00082890  mov 0x1,r7
ram:00082892  jarl 0x0008d000,lp
ram:00082896  ld.w 0x0[sp],lp
ram:0008289a  add 0x4,sp
ram:0008289c  jmp [lp]
*/

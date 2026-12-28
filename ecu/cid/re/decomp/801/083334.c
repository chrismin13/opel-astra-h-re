// CTimerOptPage_OnClose @ ram:00083334  (24 bytes)

/* Cursor to 1 */

void CTimerOptPage_OnClose(undefined4 param_1)

{
  CWodPage_SetCursor(param_1,1);
  return;
}


/* ---- disassembly ----
ram:00083334  add -0x4,sp
ram:00083336  st.w lp,0x0[sp]
ram:0008333a  mov r6,r10
ram:0008333c  mov r10,r6
ram:0008333e  mov 0x1,r7
ram:00083340  jarl 0x0008daae,lp
ram:00083344  ld.w 0x0[sp],lp
ram:00083348  add 0x4,sp
ram:0008334a  jmp [lp]
*/

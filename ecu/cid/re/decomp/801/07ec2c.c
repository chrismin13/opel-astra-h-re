// CTimerPage_OnClose @ ram:0007ec2c  (24 bytes)

/* Marks the page as changed */

void CTimerPage_OnClose(undefined4 param_1)

{
  CWodPage_SetCursor(param_1,7);
  return;
}


/* ---- disassembly ----
ram:0007ec2c  add -0x4,sp
ram:0007ec2e  st.w lp,0x0[sp]
ram:0007ec32  mov r6,r10
ram:0007ec34  mov r10,r6
ram:0007ec36  mov 0x7,r7
ram:0007ec38  jarl 0x0008daae,lp
ram:0007ec3c  ld.w 0x0[sp],lp
ram:0007ec40  add 0x4,sp
ram:0007ec42  jmp [lp]
*/

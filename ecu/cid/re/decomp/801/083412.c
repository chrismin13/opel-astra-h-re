// CCcMonitor_Init @ ram:00083412  (38 bytes)

/* Clears latch, override and the ran flag */

void CCcMonitor_Init(int param_1)

{
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  return;
}


/* ---- disassembly ----
ram:00083412  add -0x8,sp
ram:00083414  st.w lp,0x4[sp]
ram:00083418  st.w r29,0x0[sp]
ram:0008341c  mov r6,r29
ram:0008341e  mov r29,r6
ram:00083420  jarl 0x00083c5e,lp
ram:00083424  st.b r0,0x18[r29]
ram:00083428  st.b r0,0x9[r29]
ram:0008342c  ld.w 0x4[sp],lp
ram:00083430  ld.w 0x0[sp],r29
ram:00083434  add 0x8,sp
ram:00083436  jmp [lp]
*/

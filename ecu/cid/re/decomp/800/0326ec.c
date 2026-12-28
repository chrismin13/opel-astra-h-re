// ClockDate_Task @ ram:000326ec  (22 bytes)

/* Task entry: init, then the message loop */

void ClockDate_Task(void)

{
  ClockDate_TaskInit();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:000326ec  add -0x4,sp
ram:000326ee  st.w lp,0x0[sp]
ram:000326f2  jarl 0x000327ee,lp
ram:000326f6  jarl 0x0003a482,lp
ram:000326fa  ld.w 0x0[sp],lp
ram:000326fe  add 0x4,sp
ram:00032700  jmp [lp]
*/

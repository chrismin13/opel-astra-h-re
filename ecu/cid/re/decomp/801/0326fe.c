// ClockDate_Task @ ram:000326fe  (22 bytes)

/* Task entry: init, then the message loop */

void ClockDate_Task(void)

{
  ClockDate_TaskInit();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:000326fe  add -0x4,sp
ram:00032700  st.w lp,0x0[sp]
ram:00032704  jarl 0x00032800,lp
ram:00032708  jarl 0x0003a4a0,lp
ram:0003270c  ld.w 0x0[sp],lp
ram:00032710  add 0x4,sp
ram:00032712  jmp [lp]
*/

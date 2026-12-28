// DisplayCtrl_Task @ ram:00042a8a  (22 bytes)

/* Start, then message loop */

void DisplayCtrl_Task(void)

{
  DisplayCtrl_Start();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:00042a8a  add -0x4,sp
ram:00042a8c  st.w lp,0x0[sp]
ram:00042a90  jarl 0x000423a4,lp
ram:00042a94  jarl 0x0003a482,lp
ram:00042a98  ld.w 0x0[sp],lp
ram:00042a9c  add 0x4,sp
ram:00042a9e  jmp [lp]
*/

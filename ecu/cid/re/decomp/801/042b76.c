// DisplayCtrl_Task @ ram:00042b76  (22 bytes)

/* Start, then message loop */

void DisplayCtrl_Task(void)

{
  DisplayCtrl_Start();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:00042b76  add -0x4,sp
ram:00042b78  st.w lp,0x0[sp]
ram:00042b7c  jarl 0x0004247e,lp
ram:00042b80  jarl 0x0003a4a0,lp
ram:00042b84  ld.w 0x0[sp],lp
ram:00042b88  add 0x4,sp
ram:00042b8a  jmp [lp]
*/

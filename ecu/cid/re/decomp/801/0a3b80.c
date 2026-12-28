// AppChecksum_Task @ ram:000a3b80  (22 bytes)

/* Start, then message loop */

void AppChecksum_Task(void)

{
  oat_init();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:000a3b80  add -0x4,sp
ram:000a3b82  st.w lp,0x0[sp]
ram:000a3b86  jarl 0x000a3e02,lp
ram:000a3b8a  jarl 0x0003a4a0,lp
ram:000a3b8e  ld.w 0x0[sp],lp
ram:000a3b92  add 0x4,sp
ram:000a3b94  jmp [lp]
*/

// Key_Task @ ram:000a0b08  (22 bytes)

/* Start and message loop */

void Key_Task(void)

{
  Key_Init();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:000a0b08  add -0x4,sp
ram:000a0b0a  st.w lp,0x0[sp]
ram:000a0b0e  jarl 0x000a0b1e,lp
ram:000a0b12  jarl 0x0003a4a0,lp
ram:000a0b16  ld.w 0x0[sp],lp
ram:000a0b1a  add 0x4,sp
ram:000a0b1c  jmp [lp]
*/

// Key_Task @ ram:0009fc56  (22 bytes)

/* Start and message loop */

void Key_Task(void)

{
  Key_Init();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:0009fc56  add -0x4,sp
ram:0009fc58  st.w lp,0x0[sp]
ram:0009fc5c  jarl 0x0009fc6c,lp
ram:0009fc60  jarl 0x0003a482,lp
ram:0009fc64  ld.w 0x0[sp],lp
ram:0009fc68  add 0x4,sp
ram:0009fc6a  jmp [lp]
*/

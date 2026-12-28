// Dah_Task @ ram:0003bd74  (22 bytes)

/* Task entry: init, then the message loop */

void Dah_Task(void)

{
  Dah_Init();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:0003bd74  add -0x4,sp
ram:0003bd76  st.w lp,0x0[sp]
ram:0003bd7a  jarl 0x0003bba6,lp
ram:0003bd7e  jarl 0x0003a482,lp
ram:0003bd82  ld.w 0x0[sp],lp
ram:0003bd86  add 0x4,sp
ram:0003bd88  jmp [lp]
*/

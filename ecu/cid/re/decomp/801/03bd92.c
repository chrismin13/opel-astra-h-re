// Dah_Task @ ram:0003bd92  (22 bytes)

/* Task entry: init, then the message loop */

void Dah_Task(void)

{
  Dah_Init();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:0003bd92  add -0x4,sp
ram:0003bd94  st.w lp,0x0[sp]
ram:0003bd98  jarl 0x0003bbc4,lp
ram:0003bd9c  jarl 0x0003a4a0,lp
ram:0003bda0  ld.w 0x0[sp],lp
ram:0003bda4  add 0x4,sp
ram:0003bda6  jmp [lp]
*/

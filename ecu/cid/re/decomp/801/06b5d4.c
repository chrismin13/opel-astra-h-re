// task_ft @ ram:0006b5d4  (22 bytes)

/* Task 2: factory test */

void task_ft(void)

{
  ft_task_init();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:0006b5d4  add -0x4,sp
ram:0006b5d6  st.w lp,0x0[sp]
ram:0006b5da  jarl 0x0006b5ba,lp
ram:0006b5de  jarl 0x0003a4a0,lp
ram:0006b5e2  ld.w 0x0[sp],lp
ram:0006b5e6  add 0x4,sp
ram:0006b5e8  jmp [lp]
*/

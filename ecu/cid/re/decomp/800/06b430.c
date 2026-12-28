// task_ft @ ram:0006b430  (22 bytes)

/* Task 2: factory test */

void task_ft(void)

{
  ft_task_init();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:0006b430  add -0x4,sp
ram:0006b432  st.w lp,0x0[sp]
ram:0006b436  jarl 0x0006b416,lp
ram:0006b43a  jarl 0x0003a482,lp
ram:0006b43e  ld.w 0x0[sp],lp
ram:0006b442  add 0x4,sp
ram:0006b444  jmp [lp]
*/

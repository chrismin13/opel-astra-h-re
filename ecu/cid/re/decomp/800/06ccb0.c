// task_furucomm @ ram:0006ccb0  (22 bytes)

/* Task 15: display transfer to and from the radio */

void task_furucomm(void)

{
  furucomm_init();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:0006ccb0  add -0x4,sp
ram:0006ccb2  st.w lp,0x0[sp]
ram:0006ccb6  jarl 0x0006ccc6,lp
ram:0006ccba  jarl 0x0003a482,lp
ram:0006ccbe  ld.w 0x0[sp],lp
ram:0006ccc2  add 0x4,sp
ram:0006ccc4  jmp [lp]
*/

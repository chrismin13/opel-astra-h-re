// task_furucomm @ ram:0006ce54  (22 bytes)

/* Task 15: display transfer to and from the radio */

void task_furucomm(void)

{
  furucomm_init();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:0006ce54  add -0x4,sp
ram:0006ce56  st.w lp,0x0[sp]
ram:0006ce5a  jarl 0x0006ce6a,lp
ram:0006ce5e  jarl 0x0003a4a0,lp
ram:0006ce62  ld.w 0x0[sp],lp
ram:0006ce66  add 0x4,sp
ram:0006ce68  jmp [lp]
*/

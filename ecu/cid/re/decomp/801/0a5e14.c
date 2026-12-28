// task_power_manager @ ram:000a5e14  (22 bytes)

/* Task 16 */

void task_power_manager(void)

{
  pm_task_init();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:000a5e14  add -0x4,sp
ram:000a5e16  st.w lp,0x0[sp]
ram:000a5e1a  jarl 0x000a433c,lp
ram:000a5e1e  jarl 0x0003a4a0,lp
ram:000a5e22  ld.w 0x0[sp],lp
ram:000a5e26  add 0x4,sp
ram:000a5e28  jmp [lp]
*/

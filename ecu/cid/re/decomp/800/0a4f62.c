// task_power_manager @ ram:000a4f62  (22 bytes)

/* Task 16 */

void task_power_manager(void)

{
  pm_task_init();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:000a4f62  add -0x4,sp
ram:000a4f64  st.w lp,0x0[sp]
ram:000a4f68  jarl 0x000a348a,lp
ram:000a4f6c  jarl 0x0003a482,lp
ram:000a4f70  ld.w 0x0[sp],lp
ram:000a4f74  add 0x4,sp
ram:000a4f76  jmp [lp]
*/

// task_rtc @ ram:000a5322  (22 bytes)

/* Task 18 */

void task_rtc(void)

{
  rtc_task_init();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:000a5322  add -0x4,sp
ram:000a5324  st.w lp,0x0[sp]
ram:000a5328  jarl 0x000a5202,lp
ram:000a532c  jarl 0x0003a482,lp
ram:000a5330  ld.w 0x0[sp],lp
ram:000a5334  add 0x4,sp
ram:000a5336  jmp [lp]
*/

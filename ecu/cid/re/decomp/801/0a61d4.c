// task_rtc @ ram:000a61d4  (22 bytes)

/* Task 18 */

void task_rtc(void)

{
  rtc_task_init();
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:000a61d4  add -0x4,sp
ram:000a61d6  st.w lp,0x0[sp]
ram:000a61da  jarl 0x000a60b4,lp
ram:000a61de  jarl 0x0003a4a0,lp
ram:000a61e2  ld.w 0x0[sp],lp
ram:000a61e6  add 0x4,sp
ram:000a61e8  jmp [lp]
*/

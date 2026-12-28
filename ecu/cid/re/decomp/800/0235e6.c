// task_adc @ ram:000235e6  (30 bytes)

/* Task 7: message loop of the ADC module */

void task_adc(void)

{
  alarm_set(0x19,8,7);
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:000235e6  add -0x4,sp
ram:000235e8  st.w lp,0x0[sp]
ram:000235ec  movea 0x19,r0,r6
ram:000235f0  mov 0x8,r7
ram:000235f2  mov 0x7,r8
ram:000235f4  jarl 0x0003a01e,lp
ram:000235f8  jarl 0x0003a482,lp
ram:000235fc  ld.w 0x0[sp],lp
ram:00023600  add 0x4,sp
ram:00023602  jmp [lp]
*/

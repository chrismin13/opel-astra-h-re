// task_adc @ ram:000235f8  (30 bytes)

/* Task 7: message loop of the ADC module */

void task_adc(void)

{
  alarm_set(0x19,8,7);
  task_message_loop();
  return;
}


/* ---- disassembly ----
ram:000235f8  add -0x4,sp
ram:000235fa  st.w lp,0x0[sp]
ram:000235fe  movea 0x19,r0,r6
ram:00023602  mov 0x8,r7
ram:00023604  mov 0x7,r8
ram:00023606  jarl 0x0003a03c,lp
ram:0002360a  jarl 0x0003a4a0,lp
ram:0002360e  ld.w 0x0[sp],lp
ram:00023612  add 0x4,sp
ram:00023614  jmp [lp]
*/

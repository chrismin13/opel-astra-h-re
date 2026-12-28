// AppChecksum_Register @ ram:000a2c72  (38 bytes)

/* Task 1 handler and timer 0x19 */

void AppChecksum_Register(void)

{
  task_set_handler(AppChecksum_OnTimer,1);
  alarm_register(0x19,0,1);
  return;
}


/* ---- disassembly ----
ram:000a2c72  add -0x4,sp
ram:000a2c74  st.w lp,0x0[sp]
ram:000a2c78  mov 0xa2c98,r6
ram:000a2c7e  mov 0x1,r7
ram:000a2c80  jarl 0x0003961a,lp
ram:000a2c84  movea 0x19,r0,r6
ram:000a2c88  mov 0x0,r7
ram:000a2c8a  mov 0x1,r8
ram:000a2c8c  jarl 0x00039632,lp
ram:000a2c90  ld.w 0x0[sp],lp
ram:000a2c94  add 0x4,sp
ram:000a2c96  jmp [lp]
*/

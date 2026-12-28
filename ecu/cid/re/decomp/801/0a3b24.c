// AppChecksum_Register @ ram:000a3b24  (38 bytes)

/* Task 1 handler and timer 0x19 */

void AppChecksum_Register(void)

{
  task_set_handler(AppChecksum_OnTimer,1);
  alarm_register(0x19,0,1);
  return;
}


/* ---- disassembly ----
ram:000a3b24  add -0x4,sp
ram:000a3b26  st.w lp,0x0[sp]
ram:000a3b2a  mov 0xa3b4a,r6
ram:000a3b30  mov 0x1,r7
ram:000a3b32  jarl 0x00039638,lp
ram:000a3b36  movea 0x19,r0,r6
ram:000a3b3a  mov 0x0,r7
ram:000a3b3c  mov 0x1,r8
ram:000a3b3e  jarl 0x00039650,lp
ram:000a3b42  ld.w 0x0[sp],lp
ram:000a3b46  add 0x4,sp
ram:000a3b48  jmp [lp]
*/

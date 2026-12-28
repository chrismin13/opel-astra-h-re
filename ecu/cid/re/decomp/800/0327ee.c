// ClockDate_TaskInit @ ram:000327ee  (24 bytes)

/* Calls 033C3C */

void ClockDate_TaskInit(void)

{
  ClockDate_InitObject(&clock_object);
  return;
}


/* ---- disassembly ----
ram:000327ee  add -0x4,sp
ram:000327f0  st.w lp,0x0[sp]
ram:000327f4  mov 0x1084758,r6
ram:000327fa  jarl 0x000331e6,lp
ram:000327fe  ld.w 0x0[sp],lp
ram:00032802  add 0x4,sp
ram:00032804  jmp [lp]
*/

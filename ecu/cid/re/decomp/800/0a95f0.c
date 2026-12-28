// tick_can_task @ ram:000a95f0  (18 bytes)

/* Counts for the CAN task */

void tick_can_task(void)

{
  can_task_tick();
  return;
}


/* ---- disassembly ----
ram:000a95f0  add -0x4,sp
ram:000a95f2  st.w lp,0x0[sp]
ram:000a95f6  jarl 0x00009bfa,lp
ram:000a95fa  ld.w 0x0[sp],lp
ram:000a95fe  add 0x4,sp
ram:000a9600  jmp [lp]
*/

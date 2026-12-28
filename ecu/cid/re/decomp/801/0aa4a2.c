// tick_can_task @ ram:000aa4a2  (18 bytes)

/* Counts for the CAN task */

void tick_can_task(void)

{
  can_task_tick();
  return;
}


/* ---- disassembly ----
ram:000aa4a2  add -0x4,sp
ram:000aa4a4  st.w lp,0x0[sp]
ram:000aa4a8  jarl 0x00009bfa,lp
ram:000aa4ac  ld.w 0x0[sp],lp
ram:000aa4b0  add 0x4,sp
ram:000aa4b2  jmp [lp]
*/

// can_task_tick_reset @ ram:00009c32  (30 bytes)

/* Clears the divide-by-5 counter */

void can_task_tick_reset(void)

{
  irq_disable();
  DAT_ram_01083838 = 0;
  irq_enable_if_task();
  return;
}


/* ---- disassembly ----
ram:00009c32  add -0x4,sp
ram:00009c34  st.w lp,0x0[sp]
ram:00009c38  jarl 0x000ab388,lp
ram:00009c3c  movhi 0x108,r0,r1
ram:00009c40  st.b r0,0x3838[r1]
ram:00009c44  jarl 0x000ab39e,lp
ram:00009c48  ld.w 0x0[sp],lp
ram:00009c4c  add 0x4,sp
ram:00009c4e  jmp [lp]
*/

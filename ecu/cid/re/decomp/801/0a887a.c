// loader_timer_stop @ ram:000a887a  (22 bytes)

/* Timer off */

void loader_timer_stop(void)

{
  DAT_ram_fffff554 = 0;
  DAT_ram_fffff550 = 0;
  DAT_ram_fffff552 = 0;
  return;
}


/* ---- disassembly ----
ram:000a887a  clr1 0x0,-0xaac[r0]
ram:000a887e  clr1 0x1,-0xaac[r0]
ram:000a8882  st.b r0,-0xaac[r0]
ram:000a8886  st.h r0,-0xab0[r0]
ram:000a888a  st.h r0,-0xaae[r0]
ram:000a888e  jmp [lp]
*/

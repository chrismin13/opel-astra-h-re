// loader_timer_stop @ ram:000a79c8  (22 bytes)

/* Timer off */

void loader_timer_stop(void)

{
  DAT_ram_fffff554 = 0;
  DAT_ram_fffff550 = 0;
  DAT_ram_fffff552 = 0;
  return;
}


/* ---- disassembly ----
ram:000a79c8  clr1 0x0,-0xaac[r0]
ram:000a79cc  clr1 0x1,-0xaac[r0]
ram:000a79d0  st.b r0,-0xaac[r0]
ram:000a79d4  st.h r0,-0xab0[r0]
ram:000a79d8  st.h r0,-0xaae[r0]
ram:000a79dc  jmp [lp]
*/

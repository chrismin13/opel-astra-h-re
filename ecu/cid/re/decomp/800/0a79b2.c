// loader_timer_start @ ram:000a79b2  (22 bytes)

/* Timer on */

void loader_timer_start(void)

{
  DAT_ram_fffff554 = DAT_ram_fffff554 & 0xfe | 0x43;
  return;
}


/* ---- disassembly ----
ram:000a79b2  clr1 0x0,-0xaac[r0]
ram:000a79b6  set1 0x0,-0xaac[r0]
ram:000a79ba  movea -0xaac,r0,r17
ram:000a79be  set1 0x6,0x0[r17]
ram:000a79c2  set1 0x1,-0xaac[r0]
ram:000a79c6  jmp [lp]
*/

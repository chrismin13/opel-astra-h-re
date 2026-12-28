// watchdog_idle_ok @ ram:000a9582  (38 bytes)

/* Idle task: another 20 s */

void watchdog_idle_ok(void)

{
  DAT_ram_010d471c = DAT_ram_010d3fac + 20000;
  watchdog_kick();
  return;
}


/* ---- disassembly ----
ram:000a9582  add -0x4,sp
ram:000a9584  st.w lp,0x0[sp]
ram:000a9588  movhi 0x10d,r0,r17
ram:000a958c  ld.w 0x3fac[r17],r17
ram:000a9590  addi 0x4e20,r17,r17
ram:000a9594  movhi 0x10d,r0,r1
ram:000a9598  st.w r17,0x471c[r1]
ram:000a959c  jarl 0x000a9544,lp
ram:000a95a0  ld.w 0x0[sp],lp
ram:000a95a4  add 0x4,sp
ram:000a95a6  jmp [lp]
*/

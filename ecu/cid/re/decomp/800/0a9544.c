// watchdog_kick @ ram:000a9544  (62 bytes)

/* Only while the idle task ran in the last 20 s; else the watchdog runs out on purpose */

void watchdog_kick(void)

{
  if (DAT_ram_010d3fac < DAT_ram_010d471c) {
    DAT_ram_fffff571 = 6;
    DAT_ram_fffff582 = 0;
    DAT_ram_fffff580 = 0;
    DAT_ram_fffff572 = 0x90;
  }
  else {
    DAT_ram_03ffa048 = DAT_ram_03ffa048 | 1;
  }
  return;
}


/* ---- disassembly ----
ram:000a9544  movhi 0x10d,r0,r17
ram:000a9548  ld.w 0x471c[r17],r17
ram:000a954c  movhi 0x10d,r0,r16
ram:000a9550  ld.w 0x3fac[r16],r16
ram:000a9554  cmp r17,r16
ram:000a9556  bnc 0x000a9578
ram:000a9558  mov 0x6,r15
ram:000a955a  st.b r15,-0xa8f[r0]
ram:000a955e  LAB_ram_000a955e: st.b r0,-0xa7e[r0]
ram:000a9562  st.h r0,-0xa80[r0]
ram:000a9566  movea 0x90,r0,r14
ram:000a956a  st.b r14,-0xa8e[r0]
ram:000a956e  ld.bu -0xa7e[r0],r13
ram:000a9572  cmp r0,r13
ram:000a9574  bne 0x000a955e
ram:000a9576  br 0x000a9580
ram:000a9578  LAB_ram_000a9578: movhi 0x400,r0,r1
ram:000a957c  set1 0x0,-0x5fb8[r1]
ram:000a9580  LAB_ram_000a9580: jmp [lp]
*/

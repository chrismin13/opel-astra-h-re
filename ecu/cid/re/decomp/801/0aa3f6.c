// watchdog_kick @ ram:000aa3f6  (62 bytes)

/* Only while the idle task ran in the last 20 s; else the watchdog runs out on purpose */

void watchdog_kick(void)

{
  if (DAT_ram_010d48d4 < DAT_ram_010d5044) {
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
ram:000aa3f6  movhi 0x10d,r0,r17
ram:000aa3fa  ld.w 0x5044[r17],r17
ram:000aa3fe  movhi 0x10d,r0,r16
ram:000aa402  ld.w 0x48d4[r16],r16
ram:000aa406  cmp r17,r16
ram:000aa408  bnc 0x000aa42a
ram:000aa40a  mov 0x6,r15
ram:000aa40c  st.b r15,-0xa8f[r0]
ram:000aa410  LAB_ram_000aa410: st.b r0,-0xa7e[r0]
ram:000aa414  st.h r0,-0xa80[r0]
ram:000aa418  movea 0x90,r0,r14
ram:000aa41c  st.b r14,-0xa8e[r0]
ram:000aa420  ld.bu -0xa7e[r0],r13
ram:000aa424  cmp r0,r13
ram:000aa426  bne 0x000aa410
ram:000aa428  br 0x000aa432
ram:000aa42a  LAB_ram_000aa42a: movhi 0x400,r0,r1
ram:000aa42e  set1 0x0,-0x5fb8[r1]
ram:000aa432  LAB_ram_000aa432: jmp [lp]
*/

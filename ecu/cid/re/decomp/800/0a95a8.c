// watchdog_init @ ram:000a95a8  (64 bytes)

/* Starts the watchdog */

void watchdog_init(void)

{
  if (DAT_ram_fffff826 != '\0') {
    DAT_ram_fffff800 = 0;
    DAT_ram_fffff826 = '\0';
  }
  DAT_ram_fffff571 = 6;
  DAT_ram_fffff582 = 0;
  DAT_ram_fffff580 = 0;
  DAT_ram_fffff572 = 0x10;
  watchdog_idle_ok();
  return;
}


/* ---- disassembly ----
ram:000a95a8  add -0x4,sp
ram:000a95aa  st.w lp,0x0[sp]
ram:000a95ae  ld.bu -0x7da[r0],r17
ram:000a95b2  cmp r0,r17
ram:000a95b4  be 0x000a95be
ram:000a95b6  st.b r0,-0x800[r0]
ram:000a95ba  st.b r0,-0x7da[r0]
ram:000a95be  LAB_ram_000a95be: mov 0x6,r16
ram:000a95c0  st.b r16,-0xa8f[r0]
ram:000a95c4  LAB_ram_000a95c4: st.b r0,-0xa7e[r0]
ram:000a95c8  st.h r0,-0xa80[r0]
ram:000a95cc  movea 0x10,r0,r15
ram:000a95d0  st.b r15,-0xa8e[r0]
ram:000a95d4  ld.bu -0xa7e[r0],r14
ram:000a95d8  cmp r0,r14
ram:000a95da  bne 0x000a95c4
ram:000a95dc  jarl 0x000a9582,lp
ram:000a95e0  ld.w 0x0[sp],lp
ram:000a95e4  add 0x4,sp
ram:000a95e6  jmp [lp]
*/

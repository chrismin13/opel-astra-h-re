// watchdog_init @ ram:000aa45a  (64 bytes)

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
ram:000aa45a  add -0x4,sp
ram:000aa45c  st.w lp,0x0[sp]
ram:000aa460  ld.bu -0x7da[r0],r17
ram:000aa464  cmp r0,r17
ram:000aa466  be 0x000aa470
ram:000aa468  st.b r0,-0x800[r0]
ram:000aa46c  st.b r0,-0x7da[r0]
ram:000aa470  LAB_ram_000aa470: mov 0x6,r16
ram:000aa472  st.b r16,-0xa8f[r0]
ram:000aa476  LAB_ram_000aa476: st.b r0,-0xa7e[r0]
ram:000aa47a  st.h r0,-0xa80[r0]
ram:000aa47e  movea 0x10,r0,r15
ram:000aa482  st.b r15,-0xa8e[r0]
ram:000aa486  ld.bu -0xa7e[r0],r14
ram:000aa48a  cmp r0,r14
ram:000aa48c  bne 0x000aa476
ram:000aa48e  jarl 0x000aa434,lp
ram:000aa492  ld.w 0x0[sp],lp
ram:000aa496  add 0x4,sp
ram:000aa498  jmp [lp]
*/

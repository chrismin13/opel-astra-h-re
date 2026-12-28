// tick_enable @ ram:000a9650  (36 bytes)

/* Interrupt on, from the idle task */

void tick_enable(void)

{
  tick_timer_init();
  DAT_ram_fffff110 = 0x47;
  if ((DAT_ram_fffff112 & 0x40) != 0) {
    DAT_ram_fffff112 = DAT_ram_fffff112 & 0xbf;
  }
  return;
}


/* ---- disassembly ----
ram:000a9650  add -0x4,sp
ram:000a9652  st.w lp,0x0[sp]
ram:000a9656  jarl 0x000a9602,lp
ram:000a965a  movea 0x47,r0,r17
ram:000a965e  st.b r17,-0xef0[r0]
ram:000a9662  tst1 0x6,-0xeee[r0]
ram:000a9666  be 0x000a966c
ram:000a9668  clr1 0x6,-0xeee[r0]
ram:000a966c  LAB_ram_000a966c: ld.w 0x0[sp],lp
ram:000a9670  add 0x4,sp
ram:000a9672  jmp [lp]
*/

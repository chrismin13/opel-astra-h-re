// tick_enable @ ram:000aa502  (36 bytes)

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
ram:000aa502  add -0x4,sp
ram:000aa504  st.w lp,0x0[sp]
ram:000aa508  jarl 0x000aa4b4,lp
ram:000aa50c  movea 0x47,r0,r17
ram:000aa510  st.b r17,-0xef0[r0]
ram:000aa514  tst1 0x6,-0xeee[r0]
ram:000aa518  be 0x000aa51e
ram:000aa51a  clr1 0x6,-0xeee[r0]
ram:000aa51e  LAB_ram_000aa51e: ld.w 0x0[sp],lp
ram:000aa522  add 0x4,sp
ram:000aa524  jmp [lp]
*/

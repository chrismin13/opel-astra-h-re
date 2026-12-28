// tick_start @ ram:000aa4e2  (32 bytes)

/* 1 ms interrupt on */

void tick_start(void)

{
  tick_timer_init();
  DAT_ram_fffff110 = 0x47;
  DAT_ram_fffff112 = 7;
  return;
}


/* ---- disassembly ----
ram:000aa4e2  add -0x4,sp
ram:000aa4e4  st.w lp,0x0[sp]
ram:000aa4e8  jarl 0x000aa4b4,lp
ram:000aa4ec  movea 0x47,r0,r17
ram:000aa4f0  st.b r17,-0xef0[r0]
ram:000aa4f4  mov 0x7,r16
ram:000aa4f6  st.b r16,-0xeee[r0]
ram:000aa4fa  ld.w 0x0[sp],lp
ram:000aa4fe  add 0x4,sp
ram:000aa500  jmp [lp]
*/

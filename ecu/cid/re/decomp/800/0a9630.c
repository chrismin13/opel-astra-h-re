// tick_start @ ram:000a9630  (32 bytes)

/* 1 ms interrupt on */

void tick_start(void)

{
  tick_timer_init();
  DAT_ram_fffff110 = 0x47;
  DAT_ram_fffff112 = 7;
  return;
}


/* ---- disassembly ----
ram:000a9630  add -0x4,sp
ram:000a9632  st.w lp,0x0[sp]
ram:000a9636  jarl 0x000a9602,lp
ram:000a963a  movea 0x47,r0,r17
ram:000a963e  st.b r17,-0xef0[r0]
ram:000a9642  mov 0x7,r16
ram:000a9644  st.b r16,-0xeee[r0]
ram:000a9648  ld.w 0x0[sp],lp
ram:000a964c  add 0x4,sp
ram:000a964e  jmp [lp]
*/

// wm_reset_draw_pos @ ram:000b5508  (10 bytes)

/* Paint order from the start */

void wm_reset_draw_pos(void)

{
  DAT_ram_010c28d8 = 0;
  return;
}


/* ---- disassembly ----
ram:000b5508  movhi 0x10c,r0,r1
ram:000b550c  st.h r0,0x28d8[r1]
ram:000b5510  jmp [lp]
*/

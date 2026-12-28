// wm_reset_draw_pos @ ram:000b4658  (10 bytes)

/* Paint order from the start */

void wm_reset_draw_pos(void)

{
  DAT_ram_010c1fb0 = 0;
  return;
}


/* ---- disassembly ----
ram:000b4658  movhi 0x10c,r0,r1
ram:000b465c  st.h r0,0x1fb0[r1]
ram:000b4660  jmp [lp]
*/

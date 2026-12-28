// gl_poly_points_reset @ ram:000b09e8  (10 bytes)

/* Point list 104199C empty */

void gl_poly_points_reset(void)

{
  DAT_ram_010c1f94 = 0;
  return;
}


/* ---- disassembly ----
ram:000b09e8  movhi 0x10c,r0,r1
ram:000b09ec  st.w r0,0x1f94[r1]
ram:000b09f0  jmp [lp]
*/

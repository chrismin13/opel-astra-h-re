// gl_poly_points_reset @ ram:000b1898  (10 bytes)

/* Point list 104199C empty */

void gl_poly_points_reset(void)

{
  DAT_ram_010c28bc = 0;
  return;
}


/* ---- disassembly ----
ram:000b1898  movhi 0x10c,r0,r1
ram:000b189c  st.w r0,0x28bc[r1]
ram:000b18a0  jmp [lp]
*/

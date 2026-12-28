// gl_draw_line_end @ ram:000b130e  (20 bytes)

/* Round end of a thick line */

void gl_draw_line_end(void)

{
  if (DAT_ram_010d4ff1 == '\0') {
    GL_DrawPoint();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000b130e  movhi 0x10d,r0,r10
ram:000b1312  ld.b 0x4ff1[r10],r10
ram:000b1316  andi 0xff,r10,r0
ram:000b131a  bne 0x000b1320
ram:000b131c  jr 0x000b0c78
ram:000b1320  LAB_ram_000b1320: jmp [lp]
*/

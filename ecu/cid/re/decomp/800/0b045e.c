// gl_draw_line_end @ ram:000b045e  (20 bytes)

/* Round end of a thick line */

void gl_draw_line_end(void)

{
  if (DAT_ram_010d46c9 == '\0') {
    GL_DrawPoint();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000b045e  movhi 0x10d,r0,r10
ram:000b0462  ld.b 0x46c9[r10],r10
ram:000b0466  andi 0xff,r10,r0
ram:000b046a  bne 0x000b0470
ram:000b046c  jr 0x000afdc8
ram:000b0470  LAB_ram_000b0470: jmp [lp]
*/

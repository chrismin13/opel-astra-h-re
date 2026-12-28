// gui_get_font_ydist @ ram:000b0fde  (18 bytes)

/* Line distance of the font */

undefined1 gui_get_font_ydist(void)

{
  return *(undefined1 *)(DAT_ram_010d46cc + 0x15);
}


/* ---- disassembly ----
ram:000b0fde  movhi 0x10d,r0,r10
ram:000b0fe2  ld.w 0x46cc[r10],r10
ram:000b0fe6  ld.b 0x15[r10],r10
ram:000b0fea  andi 0xff,r10,r10
ram:000b0fee  jmp [lp]
*/

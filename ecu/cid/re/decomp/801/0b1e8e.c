// gui_get_font_ydist @ ram:000b1e8e  (18 bytes)

/* Line distance of the font */

undefined1 gui_get_font_ydist(void)

{
  return *(undefined1 *)(DAT_ram_010d4ff4 + 0x15);
}


/* ---- disassembly ----
ram:000b1e8e  movhi 0x10d,r0,r10
ram:000b1e92  ld.w 0x4ff4[r10],r10
ram:000b1e96  ld.b 0x15[r10],r10
ram:000b1e9a  andi 0xff,r10,r10
ram:000b1e9e  jmp [lp]
*/

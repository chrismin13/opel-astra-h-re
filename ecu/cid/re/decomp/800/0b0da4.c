// GUI_GetFont @ ram:000b0da4  (10 bytes)

/* Current font */

undefined4 GUI_GetFont(void)

{
  return DAT_ram_010d46cc;
}


/* ---- disassembly ----
ram:000b0da4  movhi 0x10d,r0,r10
ram:000b0da8  ld.w 0x46cc[r10],r10
ram:000b0dac  jmp [lp]
*/

// GUI_GetFont @ ram:000b1c54  (10 bytes)

/* Current font */

undefined4 GUI_GetFont(void)

{
  return DAT_ram_010d4ff4;
}


/* ---- disassembly ----
ram:000b1c54  movhi 0x10d,r0,r10
ram:000b1c58  ld.w 0x4ff4[r10],r10
ram:000b1c5c  jmp [lp]
*/

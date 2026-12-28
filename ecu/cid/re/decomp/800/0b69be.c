// GUI_GetPenSize @ ram:000b69be  (14 bytes)

/* Pen size */

undefined1 GUI_GetPenSize(void)

{
  return DAT_ram_010d46c8;
}


/* ---- disassembly ----
ram:000b69be  movhi 0x10d,r0,r10
ram:000b69c2  ld.b 0x46c8[r10],r10
ram:000b69c6  andi 0xff,r10,r10
ram:000b69ca  jmp [lp]
*/

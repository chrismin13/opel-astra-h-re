// GUI_GetPenShape @ ram:000b69b0  (14 bytes)

/* Pen shape */

undefined1 GUI_GetPenShape(void)

{
  return DAT_ram_010d46c9;
}


/* ---- disassembly ----
ram:000b69b0  movhi 0x10d,r0,r10
ram:000b69b4  ld.b 0x46c9[r10],r10
ram:000b69b8  andi 0xff,r10,r10
ram:000b69bc  jmp [lp]
*/

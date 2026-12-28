// GUI_GetDispPosY @ ram:000b0d90  (10 bytes)

/* Text cursor y */

int GUI_GetDispPosY(void)

{
  return (int)DAT_ram_010d46d8;
}


/* ---- disassembly ----
ram:000b0d90  movhi 0x10d,r0,r10
ram:000b0d94  ld.h 0x46d8[r10],r10
ram:000b0d98  jmp [lp]
*/

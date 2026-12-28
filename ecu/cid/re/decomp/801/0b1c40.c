// GUI_GetDispPosY @ ram:000b1c40  (10 bytes)

/* Text cursor y */

int GUI_GetDispPosY(void)

{
  return (int)DAT_ram_010d5000;
}


/* ---- disassembly ----
ram:000b1c40  movhi 0x10d,r0,r10
ram:000b1c44  ld.h 0x5000[r10],r10
ram:000b1c48  jmp [lp]
*/

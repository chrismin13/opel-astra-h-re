// GUI_GetDispPosX @ ram:000b0d9a  (10 bytes)

/* Text cursor x */

int GUI_GetDispPosX(void)

{
  return (int)DAT_ram_010d46d6;
}


/* ---- disassembly ----
ram:000b0d9a  movhi 0x10d,r0,r10
ram:000b0d9e  ld.h 0x46d6[r10],r10
ram:000b0da2  jmp [lp]
*/

// GUI_GetDispPosX @ ram:000b1c4a  (10 bytes)

/* Text cursor x */

int GUI_GetDispPosX(void)

{
  return (int)DAT_ram_010d4ffe;
}


/* ---- disassembly ----
ram:000b1c4a  movhi 0x10d,r0,r10
ram:000b1c4e  ld.h 0x4ffe[r10],r10
ram:000b1c52  jmp [lp]
*/

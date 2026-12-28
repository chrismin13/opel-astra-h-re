// GUI_GetPenSize @ ram:000b786e  (14 bytes)

/* Pen size */

undefined1 GUI_GetPenSize(void)

{
  return DAT_ram_010d4ff0;
}


/* ---- disassembly ----
ram:000b786e  movhi 0x10d,r0,r10
ram:000b7872  ld.b 0x4ff0[r10],r10
ram:000b7876  andi 0xff,r10,r10
ram:000b787a  jmp [lp]
*/

// GUI_GetPenShape @ ram:000b7860  (14 bytes)

/* Pen shape */

undefined1 GUI_GetPenShape(void)

{
  return DAT_ram_010d4ff1;
}


/* ---- disassembly ----
ram:000b7860  movhi 0x10d,r0,r10
ram:000b7864  ld.b 0x4ff1[r10],r10
ram:000b7868  andi 0xff,r10,r10
ram:000b786c  jmp [lp]
*/

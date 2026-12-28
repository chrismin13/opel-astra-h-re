// GUI_X_GetTime @ ram:000ab49e  (26 bytes)

/* Time in ms */

uint GUI_X_GetTime(void)

{
  return (uint)(DAT_ram_010d48d4 * 1000) / 1000;
}


/* ---- disassembly ----
ram:000ab49e  movhi 0x10d,r0,r17
ram:000ab4a2  ld.w 0x48d4[r17],r17
ram:000ab4a6  movea 0x3e8,r0,r10
ram:000ab4aa  mulu r17,r10,r0
ram:000ab4ae  movea 0x3e8,r0,r15
ram:000ab4b2  divu r15,r10,r0
ram:000ab4b6  jmp [lp]
*/

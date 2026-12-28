// GUI_X_GetTime @ ram:000aa5ee  (26 bytes)

/* Time in ms */

uint GUI_X_GetTime(void)

{
  return (uint)(DAT_ram_010d3fac * 1000) / 1000;
}


/* ---- disassembly ----
ram:000aa5ee  movhi 0x10d,r0,r17
ram:000aa5f2  ld.w 0x3fac[r17],r17
ram:000aa5f6  movea 0x3e8,r0,r10
ram:000aa5fa  mulu r17,r10,r0
ram:000aa5fe  movea 0x3e8,r0,r15
ram:000aa602  divu r15,r10,r0
ram:000aa606  jmp [lp]
*/

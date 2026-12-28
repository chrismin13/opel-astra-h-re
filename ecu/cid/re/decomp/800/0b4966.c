// WM_GetDesktopWindow @ ram:000b4966  (10 bytes)

/* Desktop */

int WM_GetDesktopWindow(void)

{
  return (int)DAT_ram_010d4b3c;
}


/* ---- disassembly ----
ram:000b4966  movhi 0x10d,r0,r10
ram:000b496a  ld.h 0x4b3c[r10],r10
ram:000b496e  jmp [lp]
*/

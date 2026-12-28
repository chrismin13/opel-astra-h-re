// WM_GetDesktopWindow @ ram:000b5816  (10 bytes)

/* Desktop */

int WM_GetDesktopWindow(void)

{
  return (int)DAT_ram_010d5464;
}


/* ---- disassembly ----
ram:000b5816  movhi 0x10d,r0,r10
ram:000b581a  ld.h 0x5464[r10],r10
ram:000b581e  jmp [lp]
*/

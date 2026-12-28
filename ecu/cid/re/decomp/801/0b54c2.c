// WM_GetActiveWindow @ ram:000b54c2  (10 bytes)

/* Active window */

int WM_GetActiveWindow(void)

{
  return (int)DAT_ram_010d5018;
}


/* ---- disassembly ----
ram:000b54c2  movhi 0x10d,r0,r10
ram:000b54c6  ld.h 0x5018[r10],r10
ram:000b54ca  jmp [lp]
*/

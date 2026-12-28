// WM_GetActiveWindow @ ram:000b4612  (10 bytes)

/* Active window */

int WM_GetActiveWindow(void)

{
  return (int)DAT_ram_010d46f0;
}


/* ---- disassembly ----
ram:000b4612  movhi 0x10d,r0,r10
ram:000b4616  ld.h 0x46f0[r10],r10
ram:000b461a  jmp [lp]
*/

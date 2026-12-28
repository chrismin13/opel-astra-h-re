// WM_InvalidateWindow @ ram:000b43c2  (10 bytes)

/* Whole window */

void WM_InvalidateWindow(short param_1)

{
  FUN_ram_000b42f8((int)param_1,0);
  return;
}


/* ---- disassembly ----
ram:000b43c2  shl 0x10,r6
ram:000b43c4  sar 0x10,r6
ram:000b43c6  mov 0x0,r7
ram:000b43c8  jr 0x000b42f8
*/

// WM_InvalidateWindow @ ram:000b3512  (10 bytes)

/* Whole window */

void WM_InvalidateWindow(short param_1)

{
  FUN_ram_000b3448((int)param_1,0);
  return;
}


/* ---- disassembly ----
ram:000b3512  shl 0x10,r6
ram:000b3514  sar 0x10,r6
ram:000b3516  mov 0x0,r7
ram:000b3518  jr 0x000b3448
*/

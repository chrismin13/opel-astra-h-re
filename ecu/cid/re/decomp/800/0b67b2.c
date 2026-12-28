// wm_is_window @ ram:000b67b2  (8 bytes)

/* Jump to WM_IsWindow */

void wm_is_window(short param_1)

{
  WM_IsWindow((int)param_1);
  return;
}


/* ---- disassembly ----
ram:000b67b2  shl 0x10,r6
ram:000b67b4  sar 0x10,r6
ram:000b67b6  jr 0x000b461c
*/

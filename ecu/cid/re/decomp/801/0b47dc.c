// WM_Deactivate @ ram:000b47dc  (12 bytes)

/* Window manager off, full clip rectangle */

void WM_Deactivate(void)

{
  DAT_ram_010d5e9d = 0;
  LCD_GetMaxClipRect();
  return;
}


/* ---- disassembly ----
ram:000b47dc  movhi 0x10d,r0,r1
ram:000b47e0  st.b r0,0x5e9d[r1]
ram:000b47e4  jr 0x000b2ce2
*/

// WM_Deactivate @ ram:000b392c  (12 bytes)

/* Window manager off, full clip rectangle */

void WM_Deactivate(void)

{
  DAT_ram_010d5575 = 0;
  LCD_GetMaxClipRect();
  return;
}


/* ---- disassembly ----
ram:000b392c  movhi 0x10d,r0,r1
ram:000b3930  st.b r0,0x5575[r1]
ram:000b3934  jr 0x000b1e32
*/

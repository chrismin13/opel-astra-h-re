// GUI_SelectLCD @ ram:000b69cc  (26 bytes)

/* Drawing back to the display */

void GUI_SelectLCD(void)

{
  gui_reset_device();
  lcd_refresh_colors();
  WM_Activate();
  return;
}


/* ---- disassembly ----
ram:000b69cc  add -0x4,sp
ram:000b69ce  st.w lp,0x0[sp]
ram:000b69d2  jarl 0x000b69e6,lp
ram:000b69d6  jarl 0x000b6a0a,lp
ram:000b69da  jarl 0x000b385c,lp
ram:000b69de  ld.w 0x0[sp],lp
ram:000b69e2  add 0x4,sp
ram:000b69e4  jmp [lp]
*/

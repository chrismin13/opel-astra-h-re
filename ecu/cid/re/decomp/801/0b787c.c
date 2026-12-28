// GUI_SelectLCD @ ram:000b787c  (26 bytes)

/* Drawing back to the display */

void GUI_SelectLCD(void)

{
  gui_reset_device();
  lcd_refresh_colors();
  WM_Activate();
  return;
}


/* ---- disassembly ----
ram:000b787c  add -0x4,sp
ram:000b787e  st.w lp,0x0[sp]
ram:000b7882  jarl 0x000b7896,lp
ram:000b7886  jarl 0x000b78ba,lp
ram:000b788a  jarl 0x000b470c,lp
ram:000b788e  ld.w 0x0[sp],lp
ram:000b7892  add 0x4,sp
ram:000b7894  jmp [lp]
*/

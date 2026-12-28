// Lcd_PaletteChanged @ ram:000abc78  (12 bytes)

/* Palette goes to the FPGA with the next swap */

void Lcd_PaletteChanged(void)

{
  g_lcd_palette_dirty = 1;
  return;
}


/* ---- disassembly ----
ram:000abc78  mov 0x1,r17
ram:000abc7a  movhi 0x108,r0,r1
ram:000abc7e  st.b r17,0x2bd8[r1]
ram:000abc82  jmp [lp]
*/

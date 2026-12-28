// LCD_SetDrawMode @ ram:000b2d0e  (48 bytes)

/* Bit 0 xor, bit 1 transparent, bit 2 swap colours */

byte LCD_SetDrawMode(byte param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  bVar2 = g_lcd_draw_mode;
  uVar1 = g_lcd_bk_index;
  if (((g_lcd_draw_mode ^ param_1) & 4) != 0) {
    g_lcd_bk_index = g_lcd_color_index;
    g_lcd_color_index = uVar1;
  }
  g_lcd_draw_mode = param_1;
  return bVar2;
}


/* ---- disassembly ----
ram:000b2d0e  movhi 0x10d,r0,r10
ram:000b2d12  movea 0x4fdc,r10,r10
ram:000b2d16  ld.b 0xc[r10],r16
ram:000b2d1a  andi 0xff,r16,r16
ram:000b2d1e  mov r16,r11
ram:000b2d20  xor r6,r16
ram:000b2d22  shr 0x3,r16
ram:000b2d24  bnc 0x000b2d36
ram:000b2d26  ld.b 0x1[r10],r14
ram:000b2d2a  ld.b 0x0[r10],r12
ram:000b2d2e  st.b r14,0x0[r10]
ram:000b2d32  st.b r12,0x1[r10]
ram:000b2d36  LAB_ram_000b2d36: st.b r6,0xc[r10]
ram:000b2d3a  mov r11,r10
ram:000b2d3c  jmp [lp]
*/

// LCD_SetDrawMode @ ram:000b1e5e  (48 bytes)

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
ram:000b1e5e  movhi 0x10d,r0,r10
ram:000b1e62  movea 0x46b4,r10,r10
ram:000b1e66  ld.b 0xc[r10],r16
ram:000b1e6a  andi 0xff,r16,r16
ram:000b1e6e  mov r16,r11
ram:000b1e70  xor r6,r16
ram:000b1e72  shr 0x3,r16
ram:000b1e74  bnc 0x000b1e86
ram:000b1e76  ld.b 0x1[r10],r14
ram:000b1e7a  ld.b 0x0[r10],r12
ram:000b1e7e  st.b r14,0x0[r10]
ram:000b1e82  st.b r12,0x1[r10]
ram:000b1e86  LAB_ram_000b1e86: st.b r6,0xc[r10]
ram:000b1e8a  mov r11,r10
ram:000b1e8c  jmp [lp]
*/

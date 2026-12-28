// lcd_refresh_colors @ ram:000b78ba  (50 bytes)

/* Colour indexes for the current device */

void lcd_refresh_colors(void)

{
  undefined4 uVar1;
  
  uVar1 = LCD_Color2Index(DAT_ram_010d500c);
  lcd_set_color_index(uVar1);
  uVar1 = LCD_Color2Index(DAT_ram_010d5010);
  lcd_set_bk_index(uVar1);
  return;
}


/* ---- disassembly ----
ram:000b78ba  add -0x4,sp
ram:000b78bc  st.w lp,0x0[sp]
ram:000b78c0  movhi 0x10d,r0,r6
ram:000b78c4  ld.w 0x500c[r6],r6
ram:000b78c8  jarl 0x000b2c1c,lp
ram:000b78cc  mov r10,r6
ram:000b78ce  jarl 0x000b2bf6,lp
ram:000b78d2  movhi 0x10d,r0,r6
ram:000b78d6  ld.w 0x5010[r6],r6
ram:000b78da  jarl 0x000b2c1c,lp
ram:000b78de  mov r10,r6
ram:000b78e0  jarl 0x000b2c6c,lp
ram:000b78e4  ld.w 0x0[sp],lp
ram:000b78e8  add 0x4,sp
ram:000b78ea  jmp [lp]
*/

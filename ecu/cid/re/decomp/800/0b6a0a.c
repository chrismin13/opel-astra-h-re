// lcd_refresh_colors @ ram:000b6a0a  (50 bytes)

/* Colour indexes for the current device */

void lcd_refresh_colors(void)

{
  undefined4 uVar1;
  
  uVar1 = LCD_Color2Index(DAT_ram_010d46e4);
  lcd_set_color_index(uVar1);
  uVar1 = LCD_Color2Index(DAT_ram_010d46e8);
  lcd_set_bk_index(uVar1);
  return;
}


/* ---- disassembly ----
ram:000b6a0a  add -0x4,sp
ram:000b6a0c  st.w lp,0x0[sp]
ram:000b6a10  movhi 0x10d,r0,r6
ram:000b6a14  ld.w 0x46e4[r6],r6
ram:000b6a18  jarl 0x000b1d6c,lp
ram:000b6a1c  mov r10,r6
ram:000b6a1e  jarl 0x000b1d46,lp
ram:000b6a22  movhi 0x10d,r0,r6
ram:000b6a26  ld.w 0x46e8[r6],r6
ram:000b6a2a  jarl 0x000b1d6c,lp
ram:000b6a2e  mov r10,r6
ram:000b6a30  jarl 0x000b1dbc,lp
ram:000b6a34  ld.w 0x0[sp],lp
ram:000b6a38  add 0x4,sp
ram:000b6a3a  jmp [lp]
*/

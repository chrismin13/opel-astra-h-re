// LCD_SetColor @ ram:000b2c40  (44 bytes)

/* Drawing colour (text, lines, fills) */

void LCD_SetColor(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_010d500c != param_1) {
    DAT_ram_010d500c = param_1;
    uVar1 = LCD_Color2Index();
    lcd_set_color_index(uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b2c40  add -0x4,sp
ram:000b2c42  st.w lp,0x0[sp]
ram:000b2c46  movhi 0x10d,r0,r17
ram:000b2c4a  ld.w 0x500c[r17],r17
ram:000b2c4e  cmp r6,r17
ram:000b2c50  be 0x000b2c64
ram:000b2c52  movhi 0x10d,r0,r1
ram:000b2c56  st.w r6,0x500c[r1]
ram:000b2c5a  jarl 0x000b2c1c,lp
ram:000b2c5e  mov r10,r6
ram:000b2c60  jarl 0x000b2bf6,lp
ram:000b2c64  LAB_ram_000b2c64: ld.w 0x0[sp],lp
ram:000b2c68  add 0x4,sp
ram:000b2c6a  jmp [lp]
*/

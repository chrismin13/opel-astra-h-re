// LCD_SetColor @ ram:000b1d90  (44 bytes)

/* Drawing colour (text, lines, fills) */

void LCD_SetColor(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_010d46e4 != param_1) {
    DAT_ram_010d46e4 = param_1;
    uVar1 = LCD_Color2Index();
    lcd_set_color_index(uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b1d90  add -0x4,sp
ram:000b1d92  st.w lp,0x0[sp]
ram:000b1d96  movhi 0x10d,r0,r17
ram:000b1d9a  ld.w 0x46e4[r17],r17
ram:000b1d9e  cmp r6,r17
ram:000b1da0  be 0x000b1db4
ram:000b1da2  movhi 0x10d,r0,r1
ram:000b1da6  st.w r6,0x46e4[r1]
ram:000b1daa  jarl 0x000b1d6c,lp
ram:000b1dae  mov r10,r6
ram:000b1db0  jarl 0x000b1d46,lp
ram:000b1db4  LAB_ram_000b1db4: ld.w 0x0[sp],lp
ram:000b1db8  add 0x4,sp
ram:000b1dba  jmp [lp]
*/

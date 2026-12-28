// LCD_SetBkColor @ ram:000b2c92  (44 bytes)

/* Background colour */

void LCD_SetBkColor(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_010d5010 != param_1) {
    DAT_ram_010d5010 = param_1;
    uVar1 = LCD_Color2Index();
    lcd_set_bk_index(uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b2c92  add -0x4,sp
ram:000b2c94  st.w lp,0x0[sp]
ram:000b2c98  movhi 0x10d,r0,r17
ram:000b2c9c  ld.w 0x5010[r17],r17
ram:000b2ca0  cmp r6,r17
ram:000b2ca2  be 0x000b2cb6
ram:000b2ca4  movhi 0x10d,r0,r1
ram:000b2ca8  st.w r6,0x5010[r1]
ram:000b2cac  jarl 0x000b2c1c,lp
ram:000b2cb0  mov r10,r6
ram:000b2cb2  jarl 0x000b2c6c,lp
ram:000b2cb6  LAB_ram_000b2cb6: ld.w 0x0[sp],lp
ram:000b2cba  add 0x4,sp
ram:000b2cbc  jmp [lp]
*/

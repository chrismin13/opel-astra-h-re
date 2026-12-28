// LCD_SetBkColor @ ram:000b1de2  (44 bytes)

/* Background colour */

void LCD_SetBkColor(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_010d46e8 != param_1) {
    DAT_ram_010d46e8 = param_1;
    uVar1 = LCD_Color2Index();
    lcd_set_bk_index(uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b1de2  add -0x4,sp
ram:000b1de4  st.w lp,0x0[sp]
ram:000b1de8  movhi 0x10d,r0,r17
ram:000b1dec  ld.w 0x46e8[r17],r17
ram:000b1df0  cmp r6,r17
ram:000b1df2  be 0x000b1e06
ram:000b1df4  movhi 0x10d,r0,r1
ram:000b1df8  st.w r6,0x46e8[r1]
ram:000b1dfc  jarl 0x000b1d6c,lp
ram:000b1e00  mov r10,r6
ram:000b1e02  jarl 0x000b1dbc,lp
ram:000b1e06  LAB_ram_000b1e06: ld.w 0x0[sp],lp
ram:000b1e0a  add 0x4,sp
ram:000b1e0c  jmp [lp]
*/

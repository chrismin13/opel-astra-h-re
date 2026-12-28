// LCD_Init @ ram:000b1ee6  (70 bytes)

/* Lcd_Init, colours, clears the display */

undefined4 LCD_Init(void)

{
  undefined4 uVar1;
  
  LCD_GetMaxClipRect();
  uVar1 = Lcd_Init();
  LCD_InitLUT();
  LCD_SetDrawMode(4);
  LCD_FillRect(0,0,0xfff,0xfff);
  LCD_SetDrawMode(0);
  Lcd_Off();
  return uVar1;
}


/* ---- disassembly ----
ram:000b1ee6  add -0x8,sp
ram:000b1ee8  st.w lp,0x4[sp]
ram:000b1eec  st.w r29,0x0[sp]
ram:000b1ef0  jarl 0x000b1e32,lp
ram:000b1ef4  jarl 0x000aadd4,lp
ram:000b1ef8  mov r10,r29
ram:000b1efa  jarl 0x000b2374,lp
ram:000b1efe  mov 0x4,r6
ram:000b1f00  jarl 0x000b1e5e,lp
ram:000b1f04  mov 0x0,r6
ram:000b1f06  mov 0x0,r7
ram:000b1f08  movea 0xfff,r0,r8
ram:000b1f0c  movea 0xfff,r0,r9
ram:000b1f10  jarl 0x000b1e8e,lp
ram:000b1f14  mov 0x0,r6
ram:000b1f16  jarl 0x000b1e5e,lp
ram:000b1f1a  jarl 0x000aae3c,lp
ram:000b1f1e  mov r29,r10
ram:000b1f20  ld.w 0x0[sp],r29
ram:000b1f24  ld.w 0x4[sp],lp
ram:000b1f28  add 0x8,sp
ram:000b1f2a  jmp [lp]
*/

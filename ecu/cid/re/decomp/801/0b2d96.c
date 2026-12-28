// LCD_Init @ ram:000b2d96  (70 bytes)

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
ram:000b2d96  add -0x8,sp
ram:000b2d98  st.w lp,0x4[sp]
ram:000b2d9c  st.w r29,0x0[sp]
ram:000b2da0  jarl 0x000b2ce2,lp
ram:000b2da4  jarl 0x000abc84,lp
ram:000b2da8  mov r10,r29
ram:000b2daa  jarl 0x000b3224,lp
ram:000b2dae  mov 0x4,r6
ram:000b2db0  jarl 0x000b2d0e,lp
ram:000b2db4  mov 0x0,r6
ram:000b2db6  mov 0x0,r7
ram:000b2db8  movea 0xfff,r0,r8
ram:000b2dbc  movea 0xfff,r0,r9
ram:000b2dc0  jarl 0x000b2d3e,lp
ram:000b2dc4  mov 0x0,r6
ram:000b2dc6  jarl 0x000b2d0e,lp
ram:000b2dca  jarl 0x000abcec,lp
ram:000b2dce  mov r29,r10
ram:000b2dd0  ld.w 0x0[sp],r29
ram:000b2dd4  ld.w 0x4[sp],lp
ram:000b2dd8  add 0x8,sp
ram:000b2dda  jmp [lp]
*/

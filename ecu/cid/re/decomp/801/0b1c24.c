// GUI_GetBkColor @ ram:000b1c24  (24 bytes)

/* Background colour as RGB */

void GUI_GetBkColor(void)

{
  undefined4 uVar1;
  
  uVar1 = LCD_GetBkColorIndex();
  LCD_Index2Color(uVar1);
  return;
}


/* ---- disassembly ----
ram:000b1c24  add -0x4,sp
ram:000b1c26  st.w lp,0x0[sp]
ram:000b1c2a  jarl 0x000b31e0,lp
ram:000b1c2e  mov r10,r6
ram:000b1c30  jarl 0x000b2cbe,lp
ram:000b1c34  ld.w 0x0[sp],lp
ram:000b1c38  add 0x4,sp
ram:000b1c3a  jmp [lp]
*/

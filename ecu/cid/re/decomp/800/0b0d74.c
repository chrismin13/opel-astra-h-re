// GUI_GetBkColor @ ram:000b0d74  (24 bytes)

/* Background colour as RGB */

void GUI_GetBkColor(void)

{
  undefined4 uVar1;
  
  uVar1 = LCD_GetBkColorIndex();
  LCD_Index2Color(uVar1);
  return;
}


/* ---- disassembly ----
ram:000b0d74  add -0x4,sp
ram:000b0d76  st.w lp,0x0[sp]
ram:000b0d7a  jarl 0x000b2330,lp
ram:000b0d7e  mov r10,r6
ram:000b0d80  jarl 0x000b1e0e,lp
ram:000b0d84  ld.w 0x0[sp],lp
ram:000b0d88  add 0x4,sp
ram:000b0d8a  jmp [lp]
*/

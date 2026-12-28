// GUI_GetColor @ ram:000b1c08  (24 bytes)

/* Text colour as RGB */

void GUI_GetColor(void)

{
  undefined4 uVar1;
  
  uVar1 = LCD_GetColorIndex();
  LCD_Index2Color(uVar1);
  return;
}


/* ---- disassembly ----
ram:000b1c08  add -0x4,sp
ram:000b1c0a  st.w lp,0x0[sp]
ram:000b1c0e  jarl 0x000b31d2,lp
ram:000b1c12  mov r10,r6
ram:000b1c14  jarl 0x000b2cbe,lp
ram:000b1c18  ld.w 0x0[sp],lp
ram:000b1c1c  add 0x4,sp
ram:000b1c1e  jmp [lp]
*/

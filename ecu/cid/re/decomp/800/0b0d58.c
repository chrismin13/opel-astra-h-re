// GUI_GetColor @ ram:000b0d58  (24 bytes)

/* Text colour as RGB */

void GUI_GetColor(void)

{
  undefined4 uVar1;
  
  uVar1 = LCD_GetColorIndex();
  LCD_Index2Color(uVar1);
  return;
}


/* ---- disassembly ----
ram:000b0d58  add -0x4,sp
ram:000b0d5a  st.w lp,0x0[sp]
ram:000b0d5e  jarl 0x000b2322,lp
ram:000b0d62  mov r10,r6
ram:000b0d64  jarl 0x000b1e0e,lp
ram:000b0d68  ld.w 0x0[sp],lp
ram:000b0d6c  add 0x4,sp
ram:000b0d6e  jmp [lp]
*/

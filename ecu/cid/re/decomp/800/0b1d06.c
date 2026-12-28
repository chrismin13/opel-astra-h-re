// GUI_Clear @ ram:000b1d06  (42 bytes)

/* Whole window */

void GUI_Clear(void)

{
  GUI_GotoXY(0,0);
  GUI_ClearRect(0xfffff001,0xfffff001,0xfff,0xfff);
  return;
}


/* ---- disassembly ----
ram:000b1d06  add -0x4,sp
ram:000b1d08  st.w lp,0x0[sp]
ram:000b1d0c  mov 0x0,r6
ram:000b1d0e  mov 0x0,r7
ram:000b1d10  jarl 0x000b0dca,lp
ram:000b1d14  movea -0xfff,r0,r6
ram:000b1d18  movea -0xfff,r0,r7
ram:000b1d1c  movea 0xfff,r0,r8
ram:000b1d20  movea 0xfff,r0,r9
ram:000b1d24  jarl 0x000b1c70,lp
ram:000b1d28  ld.w 0x0[sp],lp
ram:000b1d2c  add 0x4,sp
ram:000b1d2e  jmp [lp]
*/

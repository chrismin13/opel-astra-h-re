// GUI_Clear @ ram:000b2bb6  (42 bytes)

/* Whole window */

void GUI_Clear(void)

{
  GUI_GotoXY(0,0);
  GUI_ClearRect(0xfffff001,0xfffff001,0xfff,0xfff);
  return;
}


/* ---- disassembly ----
ram:000b2bb6  add -0x4,sp
ram:000b2bb8  st.w lp,0x0[sp]
ram:000b2bbc  mov 0x0,r6
ram:000b2bbe  mov 0x0,r7
ram:000b2bc0  jarl 0x000b1c7a,lp
ram:000b2bc4  movea -0xfff,r0,r6
ram:000b2bc8  movea -0xfff,r0,r7
ram:000b2bcc  movea 0xfff,r0,r8
ram:000b2bd0  movea 0xfff,r0,r9
ram:000b2bd4  jarl 0x000b2b20,lp
ram:000b2bd8  ld.w 0x0[sp],lp
ram:000b2bdc  add 0x4,sp
ram:000b2bde  jmp [lp]
*/

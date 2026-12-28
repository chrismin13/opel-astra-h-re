// GUI_GotoX @ ram:000b1cac  (22 bytes)

/* Text cursor x */

int GUI_GotoX(void)

{
  char cVar1;
  
  cVar1 = gui_set_x();
  return (int)cVar1;
}


/* ---- disassembly ----
ram:000b1cac  add -0x4,sp
ram:000b1cae  st.w lp,0x0[sp]
ram:000b1cb2  jarl 0x000b1c62,lp
ram:000b1cb6  ld.w 0x0[sp],lp
ram:000b1cba  shl 0x18,r10
ram:000b1cbc  sar 0x18,r10
ram:000b1cbe  add 0x4,sp
ram:000b1cc0  jmp [lp]
*/

// GUI_GotoX @ ram:000b0dfc  (22 bytes)

/* Text cursor x */

int GUI_GotoX(void)

{
  char cVar1;
  
  cVar1 = gui_set_x();
  return (int)cVar1;
}


/* ---- disassembly ----
ram:000b0dfc  add -0x4,sp
ram:000b0dfe  st.w lp,0x0[sp]
ram:000b0e02  jarl 0x000b0db2,lp
ram:000b0e06  ld.w 0x0[sp],lp
ram:000b0e0a  shl 0x18,r10
ram:000b0e0c  sar 0x18,r10
ram:000b0e0e  add 0x4,sp
ram:000b0e10  jmp [lp]
*/

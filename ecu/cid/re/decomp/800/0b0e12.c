// GUI_GotoY @ ram:000b0e12  (22 bytes)

/* Text cursor y */

int GUI_GotoY(void)

{
  char cVar1;
  
  cVar1 = gui_set_y();
  return (int)cVar1;
}


/* ---- disassembly ----
ram:000b0e12  add -0x4,sp
ram:000b0e14  st.w lp,0x0[sp]
ram:000b0e18  jarl 0x000b0dbe,lp
ram:000b0e1c  ld.w 0x0[sp],lp
ram:000b0e20  shl 0x18,r10
ram:000b0e22  sar 0x18,r10
ram:000b0e24  add 0x4,sp
ram:000b0e26  jmp [lp]
*/

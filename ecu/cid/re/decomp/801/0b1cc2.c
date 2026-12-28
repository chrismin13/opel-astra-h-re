// GUI_GotoY @ ram:000b1cc2  (22 bytes)

/* Text cursor y */

int GUI_GotoY(void)

{
  char cVar1;
  
  cVar1 = gui_set_y();
  return (int)cVar1;
}


/* ---- disassembly ----
ram:000b1cc2  add -0x4,sp
ram:000b1cc4  st.w lp,0x0[sp]
ram:000b1cc8  jarl 0x000b1c6e,lp
ram:000b1ccc  ld.w 0x0[sp],lp
ram:000b1cd0  shl 0x18,r10
ram:000b1cd2  sar 0x18,r10
ram:000b1cd4  add 0x4,sp
ram:000b1cd6  jmp [lp]
*/

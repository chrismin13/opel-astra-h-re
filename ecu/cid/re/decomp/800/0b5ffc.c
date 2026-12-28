// GUI_MEMDEV_Create @ ram:000b5ffc  (26 bytes)

/* Default flags */

int GUI_MEMDEV_Create(void)

{
  short sVar1;
  
  sVar1 = GUI_MEMDEV_CreateEx();
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b5ffc  add -0x8,sp
ram:000b5ffe  st.w lp,0x4[sp]
ram:000b6002  st.w r0,0x0[sp]
ram:000b6006  jarl 0x000b5f4c,lp
ram:000b600a  ld.w 0x4[sp],lp
ram:000b600e  shl 0x10,r10
ram:000b6010  sar 0x10,r10
ram:000b6012  add 0x8,sp
ram:000b6014  jmp [lp]
*/

// GUI_MEMDEV_Create @ ram:000b6eac  (26 bytes)

/* Default flags */

int GUI_MEMDEV_Create(void)

{
  short sVar1;
  
  sVar1 = GUI_MEMDEV_CreateEx();
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b6eac  add -0x8,sp
ram:000b6eae  st.w lp,0x4[sp]
ram:000b6eb2  st.w r0,0x0[sp]
ram:000b6eb6  jarl 0x000b6dfc,lp
ram:000b6eba  ld.w 0x4[sp],lp
ram:000b6ebe  shl 0x10,r10
ram:000b6ec0  sar 0x10,r10
ram:000b6ec2  add 0x8,sp
ram:000b6ec4  jmp [lp]
*/

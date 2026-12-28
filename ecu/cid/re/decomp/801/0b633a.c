// GUI_ALLOC_GetNumFreeBytes @ ram:000b633a  (26 bytes)

/* Free bytes */

undefined4 GUI_ALLOC_GetNumFreeBytes(void)

{
  gui_alloc_check_init();
  return DAT_ram_010d52e0;
}


/* ---- disassembly ----
ram:000b633a  add -0x4,sp
ram:000b633c  st.w lp,0x0[sp]
ram:000b6340  jarl 0x000b62b4,lp
ram:000b6344  movhi 0x10d,r0,r10
ram:000b6348  ld.w 0x0[sp],lp
ram:000b634c  ld.w 0x52e0[r10],r10
ram:000b6350  add 0x4,sp
ram:000b6352  jmp [lp]
*/

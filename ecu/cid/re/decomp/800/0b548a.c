// GUI_ALLOC_GetNumFreeBytes @ ram:000b548a  (26 bytes)

/* Free bytes */

undefined4 GUI_ALLOC_GetNumFreeBytes(void)

{
  gui_alloc_check_init();
  return DAT_ram_010d49b8;
}


/* ---- disassembly ----
ram:000b548a  add -0x4,sp
ram:000b548c  st.w lp,0x0[sp]
ram:000b5490  jarl 0x000b5404,lp
ram:000b5494  movhi 0x10d,r0,r10
ram:000b5498  ld.w 0x0[sp],lp
ram:000b549c  ld.w 0x49b8[r10],r10
ram:000b54a0  add 0x4,sp
ram:000b54a2  jmp [lp]
*/

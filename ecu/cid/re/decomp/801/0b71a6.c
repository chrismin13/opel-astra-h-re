// GUI_MEMDEV_GetYSize @ ram:000b71a6  (42 bytes)

/* Height */

int GUI_MEMDEV_GetYSize(short param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_1 != 0) || (DAT_ram_010d5028 != 0)) {
    iVar1 = GUI_ALLOC_h2p();
    iVar1 = (int)*(short *)(iVar1 + 6);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000b71a6  add -0x4,sp
ram:000b71a8  st.w lp,0x0[sp]
ram:000b71ac  shl 0x10,r6
ram:000b71ae  sar 0x10,r6
ram:000b71b0  mov 0x0,r10
ram:000b71b2  bne 0x000b71c0
ram:000b71b4  movhi 0x10d,r0,r6
ram:000b71b8  ld.h 0x5028[r6],r6
ram:000b71bc  cmp r0,r6
ram:000b71be  be 0x000b71c8
ram:000b71c0  LAB_ram_000b71c0: jarl 0x000b6354,lp
ram:000b71c4  ld.h 0x6[r10],r10
ram:000b71c8  LAB_ram_000b71c8: ld.w 0x0[sp],lp
ram:000b71cc  add 0x4,sp
ram:000b71ce  jmp [lp]
*/

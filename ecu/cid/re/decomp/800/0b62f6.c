// GUI_MEMDEV_GetYSize @ ram:000b62f6  (42 bytes)

/* Height */

int GUI_MEMDEV_GetYSize(short param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_1 != 0) || (DAT_ram_010d4700 != 0)) {
    iVar1 = GUI_ALLOC_h2p();
    iVar1 = (int)*(short *)(iVar1 + 6);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000b62f6  add -0x4,sp
ram:000b62f8  st.w lp,0x0[sp]
ram:000b62fc  shl 0x10,r6
ram:000b62fe  sar 0x10,r6
ram:000b6300  mov 0x0,r10
ram:000b6302  bne 0x000b6310
ram:000b6304  movhi 0x10d,r0,r6
ram:000b6308  ld.h 0x4700[r6],r6
ram:000b630c  cmp r0,r6
ram:000b630e  be 0x000b6318
ram:000b6310  LAB_ram_000b6310: jarl 0x000b54a4,lp
ram:000b6314  ld.h 0x6[r10],r10
ram:000b6318  LAB_ram_000b6318: ld.w 0x0[sp],lp
ram:000b631c  add 0x4,sp
ram:000b631e  jmp [lp]
*/

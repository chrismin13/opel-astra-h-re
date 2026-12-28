// GUI_USAGE_DecUseCnt @ ram:000b3f84  (54 bytes)

/* Frees the usage map at zero */

void GUI_USAGE_DecUseCnt(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = GUI_ALLOC_h2p();
  iVar2 = (*(short *)(iVar1 + 0xc) + -1) * 0x10000;
  *(short *)(iVar1 + 0xc) = (short)((uint)iVar2 >> 0x10);
  if (iVar2 >> 0x10 == 0) {
    GUI_ALLOC_Free((int)param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000b3f84  add -0x8,sp
ram:000b3f86  st.w lp,0x4[sp]
ram:000b3f8a  st.w r29,0x0[sp]
ram:000b3f8e  shl 0x10,r6
ram:000b3f90  sar 0x10,r6
ram:000b3f92  mov r6,r29
ram:000b3f94  jarl 0x000b6354,lp
ram:000b3f98  ld.h 0xc[r10],r16
ram:000b3f9c  add -0x1,r16
ram:000b3f9e  shl 0x10,r16
ram:000b3fa0  sar 0x10,r16
ram:000b3fa2  st.h r16,0xc[r10]
ram:000b3fa6  bne 0x000b3fae
ram:000b3fa8  mov r29,r6
ram:000b3faa  jarl 0x000b621a,lp
ram:000b3fae  LAB_ram_000b3fae: ld.w 0x0[sp],r29
ram:000b3fb2  ld.w 0x4[sp],lp
ram:000b3fb6  add 0x8,sp
ram:000b3fb8  jmp [lp]
*/

// memdev_GetIndexMask @ ram:000b6f0c  (48 bytes)

/* From the device below */

void memdev_GetIndexMask(void)

{
  int iVar1;
  
  iVar1 = GUI_ALLOC_h2p((int)DAT_ram_010d5028);
  (**(code **)(iVar1 + 0x24))();
  return;
}


/* ---- disassembly ----
ram:000b6f0c  add -0x8,sp
ram:000b6f0e  st.w lp,0x4[sp]
ram:000b6f12  st.w r29,0x0[sp]
ram:000b6f16  movhi 0x10d,r0,r6
ram:000b6f1a  ld.h 0x5028[r6],r6
ram:000b6f1e  jarl 0x000b6354,lp
ram:000b6f22  ld.w 0x24[r10],r29
ram:000b6f26  movhi 0xb,r0,lp
ram:000b6f2a  movea 0x6f30,lp,lp
ram:000b6f2e  jmp [r29]
ram:000b6f30  ld.w 0x0[sp],r29
ram:000b6f34  ld.w 0x4[sp],lp
ram:000b6f38  add 0x8,sp
ram:000b6f3a  jmp [lp]
*/

// memdev_GetIndexMask @ ram:000b605c  (48 bytes)

/* From the device below */

void memdev_GetIndexMask(void)

{
  int iVar1;
  
  iVar1 = GUI_ALLOC_h2p((int)DAT_ram_010d4700);
  (**(code **)(iVar1 + 0x24))();
  return;
}


/* ---- disassembly ----
ram:000b605c  add -0x8,sp
ram:000b605e  st.w lp,0x4[sp]
ram:000b6062  st.w r29,0x0[sp]
ram:000b6066  movhi 0x10d,r0,r6
ram:000b606a  ld.h 0x4700[r6],r6
ram:000b606e  jarl 0x000b54a4,lp
ram:000b6072  ld.w 0x24[r10],r29
ram:000b6076  movhi 0xb,r0,lp
ram:000b607a  movea 0x6080,lp,lp
ram:000b607e  jmp [r29]
ram:000b6080  ld.w 0x0[sp],r29
ram:000b6084  ld.w 0x4[sp],lp
ram:000b6088  add 0x8,sp
ram:000b608a  jmp [lp]
*/

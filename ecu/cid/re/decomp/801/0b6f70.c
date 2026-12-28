// memdev_Color2Index @ ram:000b6f70  (52 bytes)

/* From the device below */

void memdev_Color2Index(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = GUI_ALLOC_h2p((int)DAT_ram_010d5028);
  (**(code **)(iVar1 + 0x1c))(param_1);
  return;
}


/* ---- disassembly ----
ram:000b6f70  add -0x8,sp
ram:000b6f72  st.w lp,0x4[sp]
ram:000b6f76  st.w r29,0x0[sp]
ram:000b6f7a  mov r6,r29
ram:000b6f7c  movhi 0x10d,r0,r6
ram:000b6f80  ld.h 0x5028[r6],r6
ram:000b6f84  jarl 0x000b6354,lp
ram:000b6f88  ld.w 0x1c[r10],r16
ram:000b6f8c  mov r29,r6
ram:000b6f8e  movhi 0xb,r0,lp
ram:000b6f92  movea 0x6f98,lp,lp
ram:000b6f96  jmp [r16]
ram:000b6f98  ld.w 0x0[sp],r29
ram:000b6f9c  ld.w 0x4[sp],lp
ram:000b6fa0  add 0x8,sp
ram:000b6fa2  jmp [lp]
*/

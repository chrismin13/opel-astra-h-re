// memdev_Index2Color @ ram:000b608c  (52 bytes)

/* From the device below */

void memdev_Index2Color(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = GUI_ALLOC_h2p((int)DAT_ram_010d4700);
  (**(code **)(iVar1 + 0x20))(param_1);
  return;
}


/* ---- disassembly ----
ram:000b608c  add -0x8,sp
ram:000b608e  st.w lp,0x4[sp]
ram:000b6092  st.w r29,0x0[sp]
ram:000b6096  mov r6,r29
ram:000b6098  movhi 0x10d,r0,r6
ram:000b609c  ld.h 0x4700[r6],r6
ram:000b60a0  jarl 0x000b54a4,lp
ram:000b60a4  ld.w 0x20[r10],r16
ram:000b60a8  mov r29,r6
ram:000b60aa  movhi 0xb,r0,lp
ram:000b60ae  movea 0x60b4,lp,lp
ram:000b60b2  jmp [r16]
ram:000b60b4  ld.w 0x0[sp],r29
ram:000b60b8  ld.w 0x4[sp],lp
ram:000b60bc  add 0x8,sp
ram:000b60be  jmp [lp]
*/

// GUI_MEMDEV_Clear @ ram:000b62b2  (68 bytes)

/* Clears the usage map */

void GUI_MEMDEV_Clear(short param_1)

{
  int iVar1;
  
  if ((param_1 != 0) || (DAT_ram_010d4700 != 0)) {
    iVar1 = GUI_ALLOC_h2p();
    if (*(short *)(iVar1 + 0x18) != 0) {
      iVar1 = GUI_ALLOC_h2p();
      (**(code **)(*(int *)(iVar1 + 8) + 8))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b62b2  add -0x4,sp
ram:000b62b4  st.w lp,0x0[sp]
ram:000b62b8  shl 0x10,r6
ram:000b62ba  sar 0x10,r6
ram:000b62bc  bne 0x000b62ca
ram:000b62be  movhi 0x10d,r0,r6
ram:000b62c2  ld.h 0x4700[r6],r6
ram:000b62c6  cmp r0,r6
ram:000b62c8  be 0x000b62ee
ram:000b62ca  LAB_ram_000b62ca: jarl 0x000b54a4,lp
ram:000b62ce  ld.h 0x18[r10],r6
ram:000b62d2  cmp r0,r6
ram:000b62d4  be 0x000b62ee
ram:000b62d6  jarl 0x000b54a4,lp
ram:000b62da  mov r10,r6
ram:000b62dc  ld.w 0x8[r6],r12
ram:000b62e0  movhi 0xb,r0,lp
ram:000b62e4  ld.w 0x8[r12],r12
ram:000b62e8  movea 0x62ee,lp,lp
ram:000b62ec  jmp [r12]
ram:000b62ee  LAB_ram_000b62ee: ld.w 0x0[sp],lp
ram:000b62f2  add 0x4,sp
ram:000b62f4  jmp [lp]
*/

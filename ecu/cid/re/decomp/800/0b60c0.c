// memdev_Color2Index @ ram:000b60c0  (52 bytes)

/* From the device below */

void memdev_Color2Index(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = GUI_ALLOC_h2p((int)DAT_ram_010d4700);
  (**(code **)(iVar1 + 0x1c))(param_1);
  return;
}


/* ---- disassembly ----
ram:000b60c0  add -0x8,sp
ram:000b60c2  st.w lp,0x4[sp]
ram:000b60c6  st.w r29,0x0[sp]
ram:000b60ca  mov r6,r29
ram:000b60cc  movhi 0x10d,r0,r6
ram:000b60d0  ld.h 0x4700[r6],r6
ram:000b60d4  jarl 0x000b54a4,lp
ram:000b60d8  ld.w 0x1c[r10],r16
ram:000b60dc  mov r29,r6
ram:000b60de  movhi 0xb,r0,lp
ram:000b60e2  movea 0x60e8,lp,lp
ram:000b60e6  jmp [r16]
ram:000b60e8  ld.w 0x0[sp],r29
ram:000b60ec  ld.w 0x4[sp],lp
ram:000b60f0  add 0x8,sp
ram:000b60f2  jmp [lp]
*/

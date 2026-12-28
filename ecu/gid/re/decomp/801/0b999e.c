// FUN_ram_000b999e @ ram:000b999e  (64 bytes)

void FUN_ram_000b999e(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_ram_01046252;
  while (iVar2 = (int)sVar1, iVar2 != 0) {
    FUN_ram_000b98f4(iVar2,param_1);
    iVar2 = FUN_ram_000bb8f4(iVar2);
    sVar1 = *(short *)(iVar2 + 0x14);
  }
  return;
}


/* ---- disassembly ----
ram:000b999e  add -0xc,sp
ram:000b99a0  st.w lp,0x8[sp]
ram:000b99a4  st.w r28,0x4[sp]
ram:000b99a8  mov r6,r28
ram:000b99aa  st.w r29,0x0[sp]
ram:000b99ae  movhi 0x104,r0,r29
ram:000b99b2  ld.h 0x6252[r29],r29
ram:000b99b6  br 0x000b99ca
ram:000b99b8  LAB_ram_000b99b8: mov r29,r6
ram:000b99ba  mov r28,r7
ram:000b99bc  jarl 0x000b98f4,lp
ram:000b99c0  mov r29,r6
ram:000b99c2  jarl 0x000bb8f4,lp
ram:000b99c6  ld.h 0x14[r10],r29
ram:000b99ca  LAB_ram_000b99ca: cmp r0,r29
ram:000b99cc  bne 0x000b99b8
ram:000b99ce  ld.w 0x4[sp],r28
ram:000b99d2  ld.w 0x0[sp],r29
ram:000b99d6  ld.w 0x8[sp],lp
ram:000b99da  add 0xc,sp
ram:000b99dc  jmp [lp]
*/

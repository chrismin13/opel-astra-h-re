// FUN_ram_000b8ade @ ram:000b8ade  (64 bytes)

void FUN_ram_000b8ade(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_ram_01045926;
  while (iVar2 = (int)sVar1, iVar2 != 0) {
    FUN_ram_000b8a34(iVar2,param_1);
    iVar2 = FUN_ram_000baa34(iVar2);
    sVar1 = *(short *)(iVar2 + 0x14);
  }
  return;
}


/* ---- disassembly ----
ram:000b8ade  add -0xc,sp
ram:000b8ae0  st.w lp,0x8[sp]
ram:000b8ae4  st.w r28,0x4[sp]
ram:000b8ae8  mov r6,r28
ram:000b8aea  st.w r29,0x0[sp]
ram:000b8aee  movhi 0x104,r0,r29
ram:000b8af2  ld.h 0x5926[r29],r29
ram:000b8af6  br 0x000b8b0a
ram:000b8af8  LAB_ram_000b8af8: mov r29,r6
ram:000b8afa  mov r28,r7
ram:000b8afc  jarl 0x000b8a34,lp
ram:000b8b00  mov r29,r6
ram:000b8b02  jarl 0x000baa34,lp
ram:000b8b06  ld.h 0x14[r10],r29
ram:000b8b0a  LAB_ram_000b8b0a: cmp r0,r29
ram:000b8b0c  bne 0x000b8af8
ram:000b8b0e  ld.w 0x4[sp],r28
ram:000b8b12  ld.w 0x0[sp],r29
ram:000b8b16  ld.w 0x8[sp],lp
ram:000b8b1a  add 0xc,sp
ram:000b8b1c  jmp [lp]
*/

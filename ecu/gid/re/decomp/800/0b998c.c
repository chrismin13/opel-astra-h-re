// FUN_ram_000b998c @ ram:000b998c  (110 bytes)

void FUN_ram_000b998c(undefined4 param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  sVar2 = *(short *)(param_2 + 0x1a);
  sVar1 = *(short *)(param_2 + 0x16);
  while (sVar1 != 0) {
    while (iVar4 = (int)sVar2, iVar4 != 0) {
      iVar3 = FUN_ram_000baa34(iVar4);
      if ((*(ushort *)(iVar3 + 0x1c) & 3) == 3) {
        FUN_ram_000b9824(iVar4,iVar3);
      }
      FUN_ram_000b98d6(iVar3);
      sVar2 = *(short *)(iVar3 + 0x1a);
    }
    iVar4 = FUN_ram_000baa34((int)sVar1);
    sVar2 = *(short *)(iVar4 + 0x1a);
    sVar1 = *(short *)(iVar4 + 0x16);
  }
  return;
}


/* ---- disassembly ----
ram:000b998c  add -0x10,sp
ram:000b998e  st.w lp,0xc[sp]
ram:000b9992  st.w r27,0x8[sp]
ram:000b9996  st.w r28,0x4[sp]
ram:000b999a  st.w r29,0x0[sp]
ram:000b999e  ld.h 0x16[r7],r27
ram:000b99a2  ld.h 0x1a[r7],r28
ram:000b99a6  br 0x000b99e0
ram:000b99a8  LAB_ram_000b99a8: mov r28,r6
ram:000b99aa  jarl 0x000baa34,lp
ram:000b99ae  mov r10,r29
ram:000b99b0  ld.h 0x1c[r29],r16
ram:000b99b4  andi 0x3,r16,r14
ram:000b99b8  cmp 0x3,r14
ram:000b99ba  bne 0x000b99c4
ram:000b99bc  mov r28,r6
ram:000b99be  mov r29,r7
ram:000b99c0  jarl 0x000b9824,lp
ram:000b99c4  LAB_ram_000b99c4: mov r29,r6
ram:000b99c6  jarl 0x000b98d6,lp
ram:000b99ca  ld.h 0x1a[r29],r28
ram:000b99ce  LAB_ram_000b99ce: cmp r0,r28
ram:000b99d0  bne 0x000b99a8
ram:000b99d2  mov r27,r6
ram:000b99d4  jarl 0x000baa34,lp
ram:000b99d8  ld.h 0x1a[r10],r28
ram:000b99dc  ld.h 0x16[r10],r27
ram:000b99e0  LAB_ram_000b99e0: cmp r0,r27
ram:000b99e2  bne 0x000b99ce
ram:000b99e4  ld.w 0x8[sp],r27
ram:000b99e8  ld.w 0x4[sp],r28
ram:000b99ec  ld.w 0x0[sp],r29
ram:000b99f0  ld.w 0xc[sp],lp
ram:000b99f4  addi 0x10,sp,sp
ram:000b99f8  jmp [lp]
*/

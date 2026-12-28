// FUN_ram_000b7b80 @ ram:000b7b80  (154 bytes)

void FUN_ram_000b7b80(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar2 = FUN_ram_000baa34((int)DAT_ram_010454ec);
  iVar6 = (int)*(short *)(iVar2 + 0x18);
  pbVar3 = (byte *)FUN_ram_000b7afe(param_1,param_2);
  bVar1 = (**(code **)(iVar2 + 0x24))();
  *pbVar3 = *pbVar3 ^ bVar1;
  if (iVar6 != 0) {
    iVar2 = FUN_ram_000baa34(iVar6);
    puVar5 = *(undefined4 **)(iVar2 + 8);
    uVar4 = FUN_ram_000baa34(iVar6);
    (*(code *)*puVar5)(uVar4,param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000b7b80  addi -0x18,sp,sp
ram:000b7b84  st.w lp,0x14[sp]
ram:000b7b88  st.w r25,0x10[sp]
ram:000b7b8c  st.w r27,0x8[sp]
ram:000b7b90  st.w r28,0x4[sp]
ram:000b7b94  st.w r29,0x0[sp]
ram:000b7b98  st.w r26,0xc[sp]
ram:000b7b9c  mov r6,r26
ram:000b7b9e  movhi 0x104,r0,r6
ram:000b7ba2  ld.h 0x54ec[r6],r6
ram:000b7ba6  mov r7,r25
ram:000b7ba8  jarl 0x000baa34,lp
ram:000b7bac  mov r10,r28
ram:000b7bae  ld.h 0x18[r28],r29
ram:000b7bb2  mov r26,r6
ram:000b7bb4  mov r25,r7
ram:000b7bb6  jarl 0x000b7afe,lp
ram:000b7bba  ld.w 0x24[r28],r28
ram:000b7bbe  mov r10,r27
ram:000b7bc0  movhi 0xb,r0,lp
ram:000b7bc4  movea 0x7bca,lp,lp
ram:000b7bc8  jmp [r28]
ram:000b7bca  ld.b 0x0[r27],r15
ram:000b7bce  xor r10,r15
ram:000b7bd0  st.b r15,0x0[r27]
ram:000b7bd4  cmp r0,r29
ram:000b7bd6  be 0x000b7bfc
ram:000b7bd8  mov r29,r6
ram:000b7bda  jarl 0x000baa34,lp
ram:000b7bde  ld.w 0x8[r10],r28
ram:000b7be2  mov r29,r6
ram:000b7be4  jarl 0x000baa34,lp
ram:000b7be8  mov r26,r7
ram:000b7bea  mov r10,r6
ram:000b7bec  ld.w 0x0[r28],r10
ram:000b7bf0  mov r25,r8
ram:000b7bf2  movhi 0xb,r0,lp
ram:000b7bf6  movea 0x7bfc,lp,lp
ram:000b7bfa  jmp [r10]
ram:000b7bfc  LAB_ram_000b7bfc: ld.w 0x10[sp],r25
ram:000b7c00  ld.w 0xc[sp],r26
ram:000b7c04  ld.w 0x8[sp],r27
ram:000b7c08  ld.w 0x4[sp],r28
ram:000b7c0c  ld.w 0x0[sp],r29
ram:000b7c10  ld.w 0x14[sp],lp
ram:000b7c14  addi 0x18,sp,sp
ram:000b7c18  jmp [lp]
*/

// FUN_ram_000b8a40 @ ram:000b8a40  (154 bytes)

void FUN_ram_000b8a40(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar2 = FUN_ram_000bb8f4((int)DAT_ram_01045e18);
  iVar6 = (int)*(short *)(iVar2 + 0x18);
  pbVar3 = (byte *)FUN_ram_000b89be(param_1,param_2);
  bVar1 = (**(code **)(iVar2 + 0x24))();
  *pbVar3 = *pbVar3 ^ bVar1;
  if (iVar6 != 0) {
    iVar2 = FUN_ram_000bb8f4(iVar6);
    puVar5 = *(undefined4 **)(iVar2 + 8);
    uVar4 = FUN_ram_000bb8f4(iVar6);
    (*(code *)*puVar5)(uVar4,param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000b8a40  addi -0x18,sp,sp
ram:000b8a44  st.w lp,0x14[sp]
ram:000b8a48  st.w r25,0x10[sp]
ram:000b8a4c  st.w r27,0x8[sp]
ram:000b8a50  st.w r28,0x4[sp]
ram:000b8a54  st.w r29,0x0[sp]
ram:000b8a58  st.w r26,0xc[sp]
ram:000b8a5c  mov r6,r26
ram:000b8a5e  movhi 0x104,r0,r6
ram:000b8a62  ld.h 0x5e18[r6],r6
ram:000b8a66  mov r7,r25
ram:000b8a68  jarl 0x000bb8f4,lp
ram:000b8a6c  mov r10,r28
ram:000b8a6e  ld.h 0x18[r28],r29
ram:000b8a72  mov r26,r6
ram:000b8a74  mov r25,r7
ram:000b8a76  jarl 0x000b89be,lp
ram:000b8a7a  ld.w 0x24[r28],r28
ram:000b8a7e  mov r10,r27
ram:000b8a80  movhi 0xc,r0,lp
ram:000b8a84  movea -0x7576,lp,lp
ram:000b8a88  jmp [r28]
ram:000b8a8a  ld.b 0x0[r27],r15
ram:000b8a8e  xor r10,r15
ram:000b8a90  st.b r15,0x0[r27]
ram:000b8a94  cmp r0,r29
ram:000b8a96  be 0x000b8abc
ram:000b8a98  mov r29,r6
ram:000b8a9a  jarl 0x000bb8f4,lp
ram:000b8a9e  ld.w 0x8[r10],r28
ram:000b8aa2  mov r29,r6
ram:000b8aa4  jarl 0x000bb8f4,lp
ram:000b8aa8  mov r26,r7
ram:000b8aaa  mov r10,r6
ram:000b8aac  ld.w 0x0[r28],r10
ram:000b8ab0  mov r25,r8
ram:000b8ab2  movhi 0xc,r0,lp
ram:000b8ab6  movea -0x7544,lp,lp
ram:000b8aba  jmp [r10]
ram:000b8abc  LAB_ram_000b8abc: ld.w 0x10[sp],r25
ram:000b8ac0  ld.w 0xc[sp],r26
ram:000b8ac4  ld.w 0x8[sp],r27
ram:000b8ac8  ld.w 0x4[sp],r28
ram:000b8acc  ld.w 0x0[sp],r29
ram:000b8ad0  ld.w 0x14[sp],lp
ram:000b8ad4  addi 0x18,sp,sp
ram:000b8ad8  jmp [lp]
*/

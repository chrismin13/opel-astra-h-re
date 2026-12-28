// FUN_ram_00049b18 @ ram:00049b18  (470 bytes)

int FUN_ram_00049b18(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_ram_000bf80c((int)*(short *)(param_1 + 4));
  uVar9 = FUN_ram_000bfab4((int)((ulonglong)uVar9 >> 0x20),(int)uVar9,0,0x40590000);
  uVar2 = FUN_ram_000bf6b4((int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
  uVar9 = FUN_ram_000bf80c((int)*(short *)(param_1 + 6));
  uVar9 = FUN_ram_000bfab4((int)((ulonglong)uVar9 >> 0x20),(int)uVar9,0,0x40590000);
  uVar3 = FUN_ram_000bf6b4((int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
  uVar4 = FUN_ram_00049afa(param_1);
  uVar9 = FUN_ram_000bf80c(uVar4);
  uVar9 = FUN_ram_000bfab4((int)((ulonglong)uVar9 >> 0x20),(int)uVar9,0,0x40590000);
  uVar4 = FUN_ram_000bf6b4((int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
  iVar5 = FUN_ram_000492a6(param_1);
  uVar6 = FUN_ram_000bf890(iVar5 - *(int *)(param_1 + 8));
  uVar6 = FUN_ram_000c045e(*(undefined4 *)(param_1 + 0xc),uVar6);
  uVar2 = FUN_ram_000c0544(uVar2,uVar3);
  uVar3 = FUN_ram_000c045e(*(undefined4 *)(param_1 + 0x28),uVar6);
  uVar3 = FUN_ram_000c0544(*(undefined4 *)(param_1 + 0x24),uVar3);
  uVar7 = FUN_ram_000c045e(*(undefined4 *)(param_1 + 0x2c),uVar6);
  uVar7 = FUN_ram_000c045e(uVar7,uVar6);
  uVar3 = FUN_ram_000c0548(uVar3,uVar7);
  uVar7 = FUN_ram_000c045e(*(undefined4 *)(param_1 + 0x34),uVar6);
  uVar7 = FUN_ram_000c0548(*(undefined4 *)(param_1 + 0x30),uVar7);
  uVar8 = FUN_ram_000c045e(*(undefined4 *)(param_1 + 0x38),uVar6);
  uVar6 = FUN_ram_000c045e(uVar8,uVar6);
  uVar6 = FUN_ram_000c0548(uVar7,uVar6);
  uVar3 = FUN_ram_000c0304(uVar3,uVar6);
  uVar2 = FUN_ram_000c045e(uVar2,uVar3);
  uVar2 = FUN_ram_000c0548(uVar4,uVar2);
  uVar2 = FUN_ram_000c045e(uVar2,0x42c80000);
  uVar9 = FUN_ram_000bf788(uVar2);
  uVar9 = FUN_ram_000bf608((int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
  uVar2 = FUN_ram_000bf6b4((int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
  sVar1 = FUN_ram_000bfaa8(uVar2);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:00049b18  addi -0x1c,sp,sp
ram:00049b1c  st.w lp,0x18[sp]
ram:00049b20  st.w r24,0x14[sp]
ram:00049b24  st.w r25,0x10[sp]
ram:00049b28  st.w r26,0xc[sp]
ram:00049b2c  st.w r27,0x8[sp]
ram:00049b30  st.w r28,0x4[sp]
ram:00049b34  st.w r29,0x0[sp]
ram:00049b38  mov r6,r29
ram:00049b3a  ld.h 0x4[r29],r12
ram:00049b3e  mov r12,r6
ram:00049b40  jarl 0x000bf80c,lp
ram:00049b44  mov r10,r14
ram:00049b46  mov r11,r15
ram:00049b48  movhi 0x4059,r0,r13
ram:00049b4c  mov 0x0,r12
ram:00049b4e  mov r12,r8
ram:00049b50  mov r13,r9
ram:00049b52  mov r14,r6
ram:00049b54  mov r15,r7
ram:00049b56  jarl 0x000bfab4,lp
ram:00049b5a  mov r10,r12
ram:00049b5c  mov r11,r13
ram:00049b5e  mov r12,r6
ram:00049b60  mov r13,r7
ram:00049b62  jarl 0x000bf6b4,lp
ram:00049b66  mov r10,r27
ram:00049b68  ld.h 0x6[r29],r12
ram:00049b6c  mov r12,r6
ram:00049b6e  jarl 0x000bf80c,lp
ram:00049b72  mov r10,r14
ram:00049b74  mov r11,r15
ram:00049b76  movhi 0x4059,r0,r13
ram:00049b7a  mov 0x0,r12
ram:00049b7c  mov r12,r8
ram:00049b7e  mov r13,r9
ram:00049b80  mov r14,r6
ram:00049b82  mov r15,r7
ram:00049b84  jarl 0x000bfab4,lp
ram:00049b88  mov r10,r12
ram:00049b8a  mov r11,r13
ram:00049b8c  mov r12,r6
ram:00049b8e  mov r13,r7
ram:00049b90  jarl 0x000bf6b4,lp
ram:00049b94  mov r10,r26
ram:00049b96  mov r29,r6
ram:00049b98  jarl 0x00049afa,lp
ram:00049b9c  mov r10,r12
ram:00049b9e  mov r12,r6
ram:00049ba0  jarl 0x000bf80c,lp
ram:00049ba4  mov r10,r14
ram:00049ba6  mov r11,r15
ram:00049ba8  movhi 0x4059,r0,r13
ram:00049bac  mov 0x0,r12
ram:00049bae  mov r12,r8
ram:00049bb0  mov r13,r9
ram:00049bb2  mov r14,r6
ram:00049bb4  mov r15,r7
ram:00049bb6  jarl 0x000bfab4,lp
ram:00049bba  mov r10,r12
ram:00049bbc  mov r11,r13
ram:00049bbe  mov r12,r6
ram:00049bc0  mov r13,r7
ram:00049bc2  jarl 0x000bf6b4,lp
ram:00049bc6  mov r10,r25
ram:00049bc8  mov r29,r6
ram:00049bca  jarl 0x000492a6,lp
ram:00049bce  mov r10,r12
ram:00049bd0  ld.w 0x8[r29],r13
ram:00049bd4  sub r13,r12
ram:00049bd6  mov r12,r6
ram:00049bd8  jarl 0x000bf890,lp
ram:00049bdc  mov r10,r12
ram:00049bde  mov r12,r28
ram:00049be0  ld.w 0xc[r29],r12
ram:00049be4  mov r28,r7
ram:00049be6  mov r12,r6
ram:00049be8  jarl 0x000c045e,lp
ram:00049bec  mov r10,r28
ram:00049bee  mov r26,r7
ram:00049bf0  mov r27,r6
ram:00049bf2  jarl 0x000c0544,lp
ram:00049bf6  mov r10,r27
ram:00049bf8  ld.w 0x28[r29],r12
ram:00049bfc  mov r28,r7
ram:00049bfe  mov r12,r6
ram:00049c00  jarl 0x000c045e,lp
ram:00049c04  mov r10,r12
ram:00049c06  ld.w 0x24[r29],r13
ram:00049c0a  mov r12,r7
ram:00049c0c  mov r13,r6
ram:00049c0e  jarl 0x000c0544,lp
ram:00049c12  mov r10,r26
ram:00049c14  ld.w 0x2c[r29],r12
ram:00049c18  mov r28,r7
ram:00049c1a  mov r12,r6
ram:00049c1c  jarl 0x000c045e,lp
ram:00049c20  mov r10,r12
ram:00049c22  mov r28,r7
ram:00049c24  mov r12,r6
ram:00049c26  jarl 0x000c045e,lp
ram:00049c2a  mov r10,r12
ram:00049c2c  mov r12,r7
ram:00049c2e  mov r26,r6
ram:00049c30  jarl 0x000c0548,lp
ram:00049c34  mov r10,r26
ram:00049c36  ld.w 0x34[r29],r12
ram:00049c3a  mov r28,r7
ram:00049c3c  mov r12,r6
ram:00049c3e  jarl 0x000c045e,lp
ram:00049c42  mov r10,r12
ram:00049c44  ld.w 0x30[r29],r13
ram:00049c48  mov r12,r7
ram:00049c4a  mov r13,r6
ram:00049c4c  jarl 0x000c0548,lp
ram:00049c50  mov r10,r24
ram:00049c52  ld.w 0x38[r29],r12
ram:00049c56  mov r28,r7
ram:00049c58  mov r12,r6
ram:00049c5a  jarl 0x000c045e,lp
ram:00049c5e  mov r10,r13
ram:00049c60  mov r28,r12
ram:00049c62  mov r12,r7
ram:00049c64  mov r13,r6
ram:00049c66  jarl 0x000c045e,lp
ram:00049c6a  mov r10,r12
ram:00049c6c  mov r12,r7
ram:00049c6e  mov r24,r6
ram:00049c70  jarl 0x000c0548,lp
ram:00049c74  mov r10,r12
ram:00049c76  mov r12,r7
ram:00049c78  mov r26,r6
ram:00049c7a  jarl 0x000c0304,lp
ram:00049c7e  mov r10,r12
ram:00049c80  mov r12,r7
ram:00049c82  mov r27,r6
ram:00049c84  jarl 0x000c045e,lp
ram:00049c88  mov r10,r12
ram:00049c8a  mov r12,r7
ram:00049c8c  mov r25,r6
ram:00049c8e  jarl 0x000c0548,lp
ram:00049c92  mov r10,r12
ram:00049c94  movhi 0x42c8,r0,r13
ram:00049c98  mov r13,r7
ram:00049c9a  mov r12,r6
ram:00049c9c  jarl 0x000c045e,lp
ram:00049ca0  mov r10,r12
ram:00049ca2  mov r12,r6
ram:00049ca4  jarl 0x000bf788,lp
ram:00049ca8  mov r10,r12
ram:00049caa  mov r11,r13
ram:00049cac  mov r12,r6
ram:00049cae  mov r13,r7
ram:00049cb0  jarl 0x000bf608,lp
ram:00049cb4  mov r10,r6
ram:00049cb6  mov r11,r7
ram:00049cb8  jarl 0x000bf6b4,lp
ram:00049cbc  mov r10,r12
ram:00049cbe  mov r12,r6
ram:00049cc0  jarl 0x000bfaa8,lp
ram:00049cc4  mov r10,r11
ram:00049cc6  sxh r11
ram:00049cc8  sxh r11
ram:00049cca  mov r11,r10
ram:00049ccc  ld.w 0x18[sp],lp
ram:00049cd0  ld.w 0x0[sp],r29
ram:00049cd4  ld.w 0x4[sp],r28
ram:00049cd8  ld.w 0x8[sp],r27
ram:00049cdc  ld.w 0xc[sp],r26
ram:00049ce0  ld.w 0x10[sp],r25
ram:00049ce4  ld.w 0x14[sp],r24
ram:00049ce8  addi 0x1c,sp,sp
ram:00049cec  jmp [lp]
*/

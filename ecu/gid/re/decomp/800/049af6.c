// FUN_ram_00049af6 @ ram:00049af6  (470 bytes)

int FUN_ram_00049af6(int param_1)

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
  
  uVar9 = FUN_ram_000be94c((int)*(short *)(param_1 + 4));
  uVar9 = FUN_ram_000bebf4((int)((ulonglong)uVar9 >> 0x20),(int)uVar9,0,0x40590000);
  uVar2 = FUN_ram_000be7f4((int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
  uVar9 = FUN_ram_000be94c((int)*(short *)(param_1 + 6));
  uVar9 = FUN_ram_000bebf4((int)((ulonglong)uVar9 >> 0x20),(int)uVar9,0,0x40590000);
  uVar3 = FUN_ram_000be7f4((int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
  uVar4 = FUN_ram_00049ad8(param_1);
  uVar9 = FUN_ram_000be94c(uVar4);
  uVar9 = FUN_ram_000bebf4((int)((ulonglong)uVar9 >> 0x20),(int)uVar9,0,0x40590000);
  uVar4 = FUN_ram_000be7f4((int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
  iVar5 = FUN_ram_000492b0(param_1);
  uVar6 = FUN_ram_000be9d0(iVar5 - *(int *)(param_1 + 8));
  uVar6 = FUN_ram_000bf59e(*(undefined4 *)(param_1 + 0xc),uVar6);
  uVar2 = FUN_ram_000bf684(uVar2,uVar3);
  uVar3 = FUN_ram_000bf59e(*(undefined4 *)(param_1 + 0x28),uVar6);
  uVar3 = FUN_ram_000bf684(*(undefined4 *)(param_1 + 0x24),uVar3);
  uVar7 = FUN_ram_000bf59e(*(undefined4 *)(param_1 + 0x2c),uVar6);
  uVar7 = FUN_ram_000bf59e(uVar7,uVar6);
  uVar3 = FUN_ram_000bf688(uVar3,uVar7);
  uVar7 = FUN_ram_000bf59e(*(undefined4 *)(param_1 + 0x34),uVar6);
  uVar7 = FUN_ram_000bf688(*(undefined4 *)(param_1 + 0x30),uVar7);
  uVar8 = FUN_ram_000bf59e(*(undefined4 *)(param_1 + 0x38),uVar6);
  uVar6 = FUN_ram_000bf59e(uVar8,uVar6);
  uVar6 = FUN_ram_000bf688(uVar7,uVar6);
  uVar3 = FUN_ram_000bf444(uVar3,uVar6);
  uVar2 = FUN_ram_000bf59e(uVar2,uVar3);
  uVar2 = FUN_ram_000bf688(uVar4,uVar2);
  uVar2 = FUN_ram_000bf59e(uVar2,0x42c80000);
  uVar9 = FUN_ram_000be8c8(uVar2);
  uVar9 = FUN_ram_000be748((int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
  uVar2 = FUN_ram_000be7f4((int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
  sVar1 = FUN_ram_000bebe8(uVar2);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:00049af6  addi -0x1c,sp,sp
ram:00049afa  st.w lp,0x18[sp]
ram:00049afe  st.w r24,0x14[sp]
ram:00049b02  st.w r25,0x10[sp]
ram:00049b06  st.w r26,0xc[sp]
ram:00049b0a  st.w r27,0x8[sp]
ram:00049b0e  st.w r28,0x4[sp]
ram:00049b12  st.w r29,0x0[sp]
ram:00049b16  mov r6,r29
ram:00049b18  ld.h 0x4[r29],r12
ram:00049b1c  mov r12,r6
ram:00049b1e  jarl 0x000be94c,lp
ram:00049b22  mov r10,r14
ram:00049b24  mov r11,r15
ram:00049b26  movhi 0x4059,r0,r13
ram:00049b2a  mov 0x0,r12
ram:00049b2c  mov r12,r8
ram:00049b2e  mov r13,r9
ram:00049b30  mov r14,r6
ram:00049b32  mov r15,r7
ram:00049b34  jarl 0x000bebf4,lp
ram:00049b38  mov r10,r12
ram:00049b3a  mov r11,r13
ram:00049b3c  mov r12,r6
ram:00049b3e  mov r13,r7
ram:00049b40  jarl 0x000be7f4,lp
ram:00049b44  mov r10,r27
ram:00049b46  ld.h 0x6[r29],r12
ram:00049b4a  mov r12,r6
ram:00049b4c  jarl 0x000be94c,lp
ram:00049b50  mov r10,r14
ram:00049b52  mov r11,r15
ram:00049b54  movhi 0x4059,r0,r13
ram:00049b58  mov 0x0,r12
ram:00049b5a  mov r12,r8
ram:00049b5c  mov r13,r9
ram:00049b5e  mov r14,r6
ram:00049b60  mov r15,r7
ram:00049b62  jarl 0x000bebf4,lp
ram:00049b66  mov r10,r12
ram:00049b68  mov r11,r13
ram:00049b6a  mov r12,r6
ram:00049b6c  mov r13,r7
ram:00049b6e  jarl 0x000be7f4,lp
ram:00049b72  mov r10,r26
ram:00049b74  mov r29,r6
ram:00049b76  jarl 0x00049ad8,lp
ram:00049b7a  mov r10,r12
ram:00049b7c  mov r12,r6
ram:00049b7e  jarl 0x000be94c,lp
ram:00049b82  mov r10,r14
ram:00049b84  mov r11,r15
ram:00049b86  movhi 0x4059,r0,r13
ram:00049b8a  mov 0x0,r12
ram:00049b8c  mov r12,r8
ram:00049b8e  mov r13,r9
ram:00049b90  mov r14,r6
ram:00049b92  mov r15,r7
ram:00049b94  jarl 0x000bebf4,lp
ram:00049b98  mov r10,r12
ram:00049b9a  mov r11,r13
ram:00049b9c  mov r12,r6
ram:00049b9e  mov r13,r7
ram:00049ba0  jarl 0x000be7f4,lp
ram:00049ba4  mov r10,r25
ram:00049ba6  mov r29,r6
ram:00049ba8  jarl 0x000492b0,lp
ram:00049bac  mov r10,r12
ram:00049bae  ld.w 0x8[r29],r13
ram:00049bb2  sub r13,r12
ram:00049bb4  mov r12,r6
ram:00049bb6  jarl 0x000be9d0,lp
ram:00049bba  mov r10,r12
ram:00049bbc  mov r12,r28
ram:00049bbe  ld.w 0xc[r29],r12
ram:00049bc2  mov r28,r7
ram:00049bc4  mov r12,r6
ram:00049bc6  jarl 0x000bf59e,lp
ram:00049bca  mov r10,r28
ram:00049bcc  mov r26,r7
ram:00049bce  mov r27,r6
ram:00049bd0  jarl 0x000bf684,lp
ram:00049bd4  mov r10,r27
ram:00049bd6  ld.w 0x28[r29],r12
ram:00049bda  mov r28,r7
ram:00049bdc  mov r12,r6
ram:00049bde  jarl 0x000bf59e,lp
ram:00049be2  mov r10,r12
ram:00049be4  ld.w 0x24[r29],r13
ram:00049be8  mov r12,r7
ram:00049bea  mov r13,r6
ram:00049bec  jarl 0x000bf684,lp
ram:00049bf0  mov r10,r26
ram:00049bf2  ld.w 0x2c[r29],r12
ram:00049bf6  mov r28,r7
ram:00049bf8  mov r12,r6
ram:00049bfa  jarl 0x000bf59e,lp
ram:00049bfe  mov r10,r12
ram:00049c00  mov r28,r7
ram:00049c02  mov r12,r6
ram:00049c04  jarl 0x000bf59e,lp
ram:00049c08  mov r10,r12
ram:00049c0a  mov r12,r7
ram:00049c0c  mov r26,r6
ram:00049c0e  jarl 0x000bf688,lp
ram:00049c12  mov r10,r26
ram:00049c14  ld.w 0x34[r29],r12
ram:00049c18  mov r28,r7
ram:00049c1a  mov r12,r6
ram:00049c1c  jarl 0x000bf59e,lp
ram:00049c20  mov r10,r12
ram:00049c22  ld.w 0x30[r29],r13
ram:00049c26  mov r12,r7
ram:00049c28  mov r13,r6
ram:00049c2a  jarl 0x000bf688,lp
ram:00049c2e  mov r10,r24
ram:00049c30  ld.w 0x38[r29],r12
ram:00049c34  mov r28,r7
ram:00049c36  mov r12,r6
ram:00049c38  jarl 0x000bf59e,lp
ram:00049c3c  mov r10,r13
ram:00049c3e  mov r28,r12
ram:00049c40  mov r12,r7
ram:00049c42  mov r13,r6
ram:00049c44  jarl 0x000bf59e,lp
ram:00049c48  mov r10,r12
ram:00049c4a  mov r12,r7
ram:00049c4c  mov r24,r6
ram:00049c4e  jarl 0x000bf688,lp
ram:00049c52  mov r10,r12
ram:00049c54  mov r12,r7
ram:00049c56  mov r26,r6
ram:00049c58  jarl 0x000bf444,lp
ram:00049c5c  mov r10,r12
ram:00049c5e  mov r12,r7
ram:00049c60  mov r27,r6
ram:00049c62  jarl 0x000bf59e,lp
ram:00049c66  mov r10,r12
ram:00049c68  mov r12,r7
ram:00049c6a  mov r25,r6
ram:00049c6c  jarl 0x000bf688,lp
ram:00049c70  mov r10,r12
ram:00049c72  movhi 0x42c8,r0,r13
ram:00049c76  mov r13,r7
ram:00049c78  mov r12,r6
ram:00049c7a  jarl 0x000bf59e,lp
ram:00049c7e  mov r10,r12
ram:00049c80  mov r12,r6
ram:00049c82  jarl 0x000be8c8,lp
ram:00049c86  mov r10,r12
ram:00049c88  mov r11,r13
ram:00049c8a  mov r12,r6
ram:00049c8c  mov r13,r7
ram:00049c8e  jarl 0x000be748,lp
ram:00049c92  mov r10,r6
ram:00049c94  mov r11,r7
ram:00049c96  jarl 0x000be7f4,lp
ram:00049c9a  mov r10,r12
ram:00049c9c  mov r12,r6
ram:00049c9e  jarl 0x000bebe8,lp
ram:00049ca2  mov r10,r11
ram:00049ca4  sxh r11
ram:00049ca6  sxh r11
ram:00049ca8  mov r11,r10
ram:00049caa  ld.w 0x18[sp],lp
ram:00049cae  ld.w 0x0[sp],r29
ram:00049cb2  ld.w 0x4[sp],r28
ram:00049cb6  ld.w 0x8[sp],r27
ram:00049cba  ld.w 0xc[sp],r26
ram:00049cbe  ld.w 0x10[sp],r25
ram:00049cc2  ld.w 0x14[sp],r24
ram:00049cc6  addi 0x1c,sp,sp
ram:00049cca  jmp [lp]
*/

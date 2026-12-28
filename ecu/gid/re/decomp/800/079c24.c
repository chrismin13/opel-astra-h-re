// FUN_ram_00079c24 @ ram:00079c24  (634 bytes)

void FUN_ram_00079c24(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = 0x14;
  iVar1 = FUN_ram_0007a8b6(param_1 + 0x208);
  if (*(int *)(iVar1 + 8) == 0) {
    uVar4 = 0x10;
  }
  else {
    uVar3 = 0x15;
    uVar4 = 1;
  }
  iVar1 = FUN_ram_00079b12(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  iVar1 = FUN_ram_00079b12(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar4 = 0x4000;
  }
  else {
    uVar4 = 0;
  }
  FUN_ram_0008b3de(param_1 + 0x208,uVar2);
  FUN_ram_0008b3de(param_1 + 0x688,uVar4);
  iVar1 = FUN_ram_0007a8b6(param_1 + 0x328);
  if (*(int *)(iVar1 + 8) == 0) {
    uVar4 = 0x20;
  }
  else {
    uVar3 = 0x15;
    uVar4 = 8;
  }
  iVar1 = FUN_ram_00079b12(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  iVar1 = FUN_ram_00079b12(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar4 = 0x4000;
  }
  else {
    uVar4 = 0;
  }
  FUN_ram_0008b3de(param_1 + 0x328,uVar2);
  FUN_ram_0008b3de(param_1 + 0x7a0,uVar4);
  if ((*(short *)(param_1 + 0x20e) == 0x4000) && (*(short *)(param_1 + 0x32e) == 0x4000)) {
    FUN_ram_0008b3de(param_1 + 0xd4,0x4000);
  }
  else {
    FUN_ram_0008b3de(param_1 + 0xd4,0);
  }
  iVar1 = FUN_ram_0007a8b6(param_1 + 0x448);
  if (*(int *)(iVar1 + 8) == 0) {
    uVar4 = 2;
  }
  else {
    uVar3 = 0x15;
    uVar4 = 4;
  }
  iVar1 = FUN_ram_00079b12(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  iVar1 = FUN_ram_00079b12(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar4 = 0x4000;
  }
  else {
    uVar4 = 0;
  }
  FUN_ram_0008b3de(param_1 + 0x448,uVar2);
  FUN_ram_0008b3de(param_1 + 0x8b8,uVar4);
  iVar1 = FUN_ram_0007a8b6(param_1 + 0x568);
  if (*(int *)(iVar1 + 8) == 0) {
    uVar4 = 8;
  }
  else {
    uVar3 = 0x15;
    uVar4 = 2;
  }
  iVar1 = FUN_ram_00079b12(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  iVar1 = FUN_ram_00079b12(param_1,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar3 = 0x4000;
  }
  else {
    uVar3 = 0;
  }
  FUN_ram_0008b3de(param_1 + 0x568,uVar2);
  FUN_ram_0008b3de(param_1 + 0x9d0,uVar3);
  if ((*(short *)(param_1 + 0x44e) == 0x4000) && (*(short *)(param_1 + 0x56e) == 0x4000)) {
    FUN_ram_0008b3de(param_1 + 0xe4,0x4000);
  }
  else {
    FUN_ram_0008b3de(param_1 + 0xe4,0);
  }
  iVar1 = FUN_ram_00079b12(param_1,0x85,0x80);
  *(bool *)(param_1 + 0x90) = iVar1 == 0;
  FUN_ram_0008b656(param_1 + 0xf4,4);
  FUN_ram_0008e8f4(param_1,7);
  return;
}


/* ---- disassembly ----
ram:00079c24  addi -0x14,sp,sp
ram:00079c28  st.w lp,0x10[sp]
ram:00079c2c  st.w r26,0xc[sp]
ram:00079c30  st.w r27,0x8[sp]
ram:00079c34  st.w r28,0x4[sp]
ram:00079c38  st.w r29,0x0[sp]
ram:00079c3c  mov r6,r29
ram:00079c3e  movea 0x14,r0,r27
ram:00079c42  movea 0x208,r29,r6
ram:00079c46  jarl 0x0007a8b6,lp
ram:00079c4a  ld.w 0x8[r10],r17
ram:00079c4e  cmp r0,r17
ram:00079c50  bne 0x00079c58
ram:00079c52  movea 0x10,r0,r28
ram:00079c56  br 0x00079c5e
ram:00079c58  LAB_ram_00079c58: movea 0x15,r0,r27
ram:00079c5c  mov 0x1,r28
ram:00079c5e  LAB_ram_00079c5e: mov r29,r6
ram:00079c60  mov r27,r16
ram:00079c62  mov r16,r7
ram:00079c64  mov r28,r15
ram:00079c66  mov r15,r8
ram:00079c68  jarl 0x00079b12,lp
ram:00079c6c  cmp r0,r10
ram:00079c6e  be 0x00079c76
ram:00079c70  ori 0x8000,r0,r10
ram:00079c74  br 0x00079c7a
ram:00079c76  LAB_ram_00079c76: movea 0x4000,r0,r10
ram:00079c7a  LAB_ram_00079c7a: mov r10,r26
ram:00079c7c  mov r29,r6
ram:00079c7e  mov r27,r14
ram:00079c80  mov r14,r7
ram:00079c82  mov r28,r13
ram:00079c84  mov r13,r8
ram:00079c86  jarl 0x00079b12,lp
ram:00079c8a  cmp r0,r10
ram:00079c8c  be 0x00079c92
ram:00079c8e  mov 0x0,r10
ram:00079c90  br 0x00079c96
ram:00079c92  LAB_ram_00079c92: movea 0x4000,r0,r10
ram:00079c96  LAB_ram_00079c96: mov r10,r28
ram:00079c98  movea 0x208,r29,r6
ram:00079c9c  mov r26,r12
ram:00079c9e  mov r12,r7
ram:00079ca0  jarl 0x0008b3de,lp
ram:00079ca4  movea 0x688,r29,r6
ram:00079ca8  mov r28,r11
ram:00079caa  mov r11,r7
ram:00079cac  jarl 0x0008b3de,lp
ram:00079cb0  movea 0x328,r29,r6
ram:00079cb4  jarl 0x0007a8b6,lp
ram:00079cb8  ld.w 0x8[r10],r10
ram:00079cbc  cmp r0,r10
ram:00079cbe  bne 0x00079cc6
ram:00079cc0  movea 0x20,r0,r28
ram:00079cc4  br 0x00079ccc
ram:00079cc6  LAB_ram_00079cc6: movea 0x15,r0,r27
ram:00079cca  mov 0x8,r28
ram:00079ccc  LAB_ram_00079ccc: mov r29,r6
ram:00079cce  mov r27,r17
ram:00079cd0  mov r17,r7
ram:00079cd2  mov r28,r16
ram:00079cd4  mov r16,r8
ram:00079cd6  jarl 0x00079b12,lp
ram:00079cda  cmp r0,r10
ram:00079cdc  be 0x00079ce4
ram:00079cde  ori 0x8000,r0,r10
ram:00079ce2  br 0x00079ce8
ram:00079ce4  LAB_ram_00079ce4: movea 0x4000,r0,r10
ram:00079ce8  LAB_ram_00079ce8: mov r10,r26
ram:00079cea  mov r29,r6
ram:00079cec  mov r27,r15
ram:00079cee  mov r15,r7
ram:00079cf0  mov r28,r14
ram:00079cf2  mov r14,r8
ram:00079cf4  jarl 0x00079b12,lp
ram:00079cf8  cmp r0,r10
ram:00079cfa  be 0x00079d00
ram:00079cfc  mov 0x0,r10
ram:00079cfe  br 0x00079d04
ram:00079d00  LAB_ram_00079d00: movea 0x4000,r0,r10
ram:00079d04  LAB_ram_00079d04: mov r10,r28
ram:00079d06  movea 0x328,r29,r6
ram:00079d0a  mov r26,r13
ram:00079d0c  mov r13,r7
ram:00079d0e  jarl 0x0008b3de,lp
ram:00079d12  movea 0x7a0,r29,r6
ram:00079d16  mov r28,r12
ram:00079d18  mov r12,r7
ram:00079d1a  jarl 0x0008b3de,lp
ram:00079d1e  ld.hu 0x20e[r29],r11
ram:00079d22  addi -0x4000,r11,r0
ram:00079d26  bne 0x00079d40
ram:00079d28  ld.hu 0x32e[r29],r10
ram:00079d2c  addi -0x4000,r10,r0
ram:00079d30  bne 0x00079d40
ram:00079d32  movea 0xd4,r29,r6
ram:00079d36  movea 0x4000,r0,r7
ram:00079d3a  jarl 0x0008b3de,lp
ram:00079d3e  br 0x00079d4a
ram:00079d40  LAB_ram_00079d40: movea 0xd4,r29,r6
ram:00079d44  mov 0x0,r7
ram:00079d46  jarl 0x0008b3de,lp
ram:00079d4a  LAB_ram_00079d4a: movea 0x448,r29,r6
ram:00079d4e  jarl 0x0007a8b6,lp
ram:00079d52  ld.w 0x8[r10],r17
ram:00079d56  cmp r0,r17
ram:00079d58  bne 0x00079d5e
ram:00079d5a  mov 0x2,r28
ram:00079d5c  br 0x00079d64
ram:00079d5e  LAB_ram_00079d5e: movea 0x15,r0,r27
ram:00079d62  mov 0x4,r28
ram:00079d64  LAB_ram_00079d64: mov r29,r6
ram:00079d66  mov r27,r16
ram:00079d68  mov r16,r7
ram:00079d6a  mov r28,r15
ram:00079d6c  mov r15,r8
ram:00079d6e  jarl 0x00079b12,lp
ram:00079d72  cmp r0,r10
ram:00079d74  be 0x00079d7c
ram:00079d76  ori 0x8000,r0,r10
ram:00079d7a  br 0x00079d80
ram:00079d7c  LAB_ram_00079d7c: movea 0x4000,r0,r10
ram:00079d80  LAB_ram_00079d80: mov r10,r26
ram:00079d82  mov r29,r6
ram:00079d84  mov r27,r14
ram:00079d86  mov r14,r7
ram:00079d88  mov r28,r13
ram:00079d8a  mov r13,r8
ram:00079d8c  jarl 0x00079b12,lp
ram:00079d90  cmp r0,r10
ram:00079d92  be 0x00079d98
ram:00079d94  mov 0x0,r10
ram:00079d96  br 0x00079d9c
ram:00079d98  LAB_ram_00079d98: movea 0x4000,r0,r10
ram:00079d9c  LAB_ram_00079d9c: mov r10,r28
ram:00079d9e  movea 0x448,r29,r6
ram:00079da2  mov r26,r12
ram:00079da4  mov r12,r7
ram:00079da6  jarl 0x0008b3de,lp
ram:00079daa  movea 0x8b8,r29,r6
ram:00079dae  mov r28,r11
ram:00079db0  mov r11,r7
ram:00079db2  jarl 0x0008b3de,lp
ram:00079db6  movea 0x568,r29,r6
ram:00079dba  jarl 0x0007a8b6,lp
ram:00079dbe  ld.w 0x8[r10],r10
ram:00079dc2  cmp r0,r10
ram:00079dc4  bne 0x00079dca
ram:00079dc6  mov 0x8,r28
ram:00079dc8  br 0x00079dd0
ram:00079dca  LAB_ram_00079dca: movea 0x15,r0,r27
ram:00079dce  mov 0x2,r28
ram:00079dd0  LAB_ram_00079dd0: mov r29,r6
ram:00079dd2  mov r27,r17
ram:00079dd4  mov r17,r7
ram:00079dd6  mov r28,r16
ram:00079dd8  mov r16,r8
ram:00079dda  jarl 0x00079b12,lp
ram:00079dde  cmp r0,r10
ram:00079de0  be 0x00079de8
ram:00079de2  ori 0x8000,r0,r10
ram:00079de6  br 0x00079dec
ram:00079de8  LAB_ram_00079de8: movea 0x4000,r0,r10
ram:00079dec  LAB_ram_00079dec: mov r10,r26
ram:00079dee  mov r29,r6
ram:00079df0  mov r27,r15
ram:00079df2  mov r15,r7
ram:00079df4  mov r28,r14
ram:00079df6  mov r14,r8
ram:00079df8  jarl 0x00079b12,lp
ram:00079dfc  cmp r0,r10
ram:00079dfe  be 0x00079e04
ram:00079e00  mov 0x0,r10
ram:00079e02  br 0x00079e08
ram:00079e04  LAB_ram_00079e04: movea 0x4000,r0,r10
ram:00079e08  LAB_ram_00079e08: mov r10,r28
ram:00079e0a  movea 0x568,r29,r6
ram:00079e0e  mov r26,r13
ram:00079e10  mov r13,r7
ram:00079e12  jarl 0x0008b3de,lp
ram:00079e16  movea 0x9d0,r29,r6
ram:00079e1a  mov r28,r12
ram:00079e1c  mov r12,r7
ram:00079e1e  jarl 0x0008b3de,lp
ram:00079e22  ld.hu 0x44e[r29],r11
ram:00079e26  addi -0x4000,r11,r0
ram:00079e2a  bne 0x00079e44
ram:00079e2c  ld.hu 0x56e[r29],r10
ram:00079e30  addi -0x4000,r10,r0
ram:00079e34  bne 0x00079e44
ram:00079e36  movea 0xe4,r29,r6
ram:00079e3a  movea 0x4000,r0,r7
ram:00079e3e  jarl 0x0008b3de,lp
ram:00079e42  br 0x00079e4e
ram:00079e44  LAB_ram_00079e44: movea 0xe4,r29,r6
ram:00079e48  mov 0x0,r7
ram:00079e4a  jarl 0x0008b3de,lp
ram:00079e4e  LAB_ram_00079e4e: movea 0x85,r0,r27
ram:00079e52  movea 0x80,r0,r28
ram:00079e56  mov r29,r6
ram:00079e58  mov r27,r17
ram:00079e5a  mov r17,r7
ram:00079e5c  mov r28,r16
ram:00079e5e  mov r16,r8
ram:00079e60  jarl 0x00079b12,lp
ram:00079e64  cmp r0,r10
ram:00079e66  be 0x00079e6c
ram:00079e68  mov 0x0,r10
ram:00079e6a  br 0x00079e6e
ram:00079e6c  LAB_ram_00079e6c: mov 0x1,r10
ram:00079e6e  LAB_ram_00079e6e: st.b r10,0x90[r29]
ram:00079e72  movea 0xf4,r29,r6
ram:00079e76  mov 0x4,r7
ram:00079e78  jarl 0x0008b656,lp
ram:00079e7c  mov r29,r6
ram:00079e7e  mov 0x7,r7
ram:00079e80  jarl 0x0008e8f4,lp
ram:00079e84  ld.w 0x10[sp],lp
ram:00079e88  ld.w 0x0[sp],r29
ram:00079e8c  ld.w 0x4[sp],r28
ram:00079e90  ld.w 0x8[sp],r27
ram:00079e94  ld.w 0xc[sp],r26
ram:00079e98  addi 0x14,sp,sp
ram:00079e9c  jmp [lp]
*/

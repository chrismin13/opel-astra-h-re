// FUN_ram_000b7afa @ ram:000b7afa  (448 bytes)

void FUN_ram_000b7afa(int param_1,int param_2,uint param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  uint uVar10;
  short sVar11;
  short sVar12;
  uint uVar13;
  
  sVar12 = (short)param_3;
  uVar5 = (int)sVar12 * (int)sVar12 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000;
  sVar11 = (short)param_4;
  sVar1 = (short)uVar5;
  uVar13 = (int)sVar1 * (int)sVar11 + (int)(short)((uVar5 >> 0xf) + 1 >> 1) * (int)sVar11 * 0x10000
           + (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000;
  uVar5 = param_3;
  for (uVar10 = 0; (int)uVar10 <= (int)param_4; uVar10 = uVar10 + 1) {
    uVar7 = (int)sVar12 * (int)sVar12 +
            (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
            (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000;
    sVar1 = (short)uVar10;
    uVar3 = (int)sVar1 * (int)sVar1 + (int)(short)((uVar10 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000
            + (int)(short)((uVar10 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000;
    sVar9 = (short)uVar7;
    sVar1 = (short)uVar3;
    while( true ) {
      uVar8 = (int)sVar11 * (int)sVar11 +
              (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar11 * 0x10000 +
              (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar11 * 0x10000;
      sVar2 = (short)uVar5;
      uVar4 = (int)sVar2 * (int)sVar2 + (int)(short)((uVar5 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000
              + (int)(short)((uVar5 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000;
      sVar6 = (short)uVar8;
      sVar2 = (short)uVar4;
      if (((int)uVar5 < 1) ||
         ((int)sVar6 * (int)sVar2 + (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000 +
          (int)(short)((uVar4 >> 0xf) + 1 >> 1) * (int)sVar6 * 0x10000 +
          (int)sVar9 * (int)sVar1 + (int)(short)((uVar7 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000 +
          (int)(short)((uVar3 >> 0xf) + 1 >> 1) * (int)sVar9 * 0x10000 <=
          (int)((uVar13 >> 1) +
               (int)(short)uVar13 * (int)sVar11 +
               (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)sVar11 * 0x10000 +
               (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)(short)uVar13 * 0x10000))) break;
      uVar5 = uVar5 - 1;
    }
    FUN_ram_000b878e(param_1 - uVar5,uVar10 + param_2,uVar5 + param_1);
    if (uVar10 != 0) {
      FUN_ram_000b878e(param_1 - uVar5,param_2 - uVar10,uVar5 + param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b7afa  addi -0x28,sp,sp
ram:000b7afe  st.w lp,0x24[sp]
ram:000b7b02  st.w r23,0x18[sp]
ram:000b7b06  st.w r24,0x14[sp]
ram:000b7b0a  st.w r25,0x10[sp]
ram:000b7b0e  st.w r26,0xc[sp]
ram:000b7b12  st.w r29,0x0[sp]
ram:000b7b16  st.w r22,0x1c[sp]
ram:000b7b1a  mov r6,r22
ram:000b7b1c  st.w r21,0x20[sp]
ram:000b7b20  st.w r28,0x4[sp]
ram:000b7b24  mov r8,r28
ram:000b7b26  mov r28,r11
ram:000b7b28  mov r28,r10
ram:000b7b2a  shr 0xf,r10
ram:000b7b2c  add 0x1,r10
ram:000b7b2e  shr 0x1,r10
ram:000b7b30  mulh r28,r10
ram:000b7b32  mulh r28,r11
ram:000b7b34  st.w r27,0x8[sp]
ram:000b7b38  shl 0x10,r10
ram:000b7b3a  add r10,r11
ram:000b7b3c  mov r28,r10
ram:000b7b3e  shr 0xf,r10
ram:000b7b40  add 0x1,r10
ram:000b7b42  shr 0x1,r10
ram:000b7b44  mulh r28,r10
ram:000b7b46  mov r9,r27
ram:000b7b48  shl 0x10,r10
ram:000b7b4a  add r10,r11
ram:000b7b4c  mov r11,r10
ram:000b7b4e  shr 0xf,r10
ram:000b7b50  add 0x1,r10
ram:000b7b52  shr 0x1,r10
ram:000b7b54  mulh r27,r10
ram:000b7b56  mov r11,r29
ram:000b7b58  mulh r27,r29
ram:000b7b5a  shl 0x10,r10
ram:000b7b5c  add r10,r29
ram:000b7b5e  mov r27,r10
ram:000b7b60  shr 0xf,r10
ram:000b7b62  add 0x1,r10
ram:000b7b64  shr 0x1,r10
ram:000b7b66  mulh r11,r10
ram:000b7b68  shl 0x10,r10
ram:000b7b6a  add r10,r29
ram:000b7b6c  mov r29,r10
ram:000b7b6e  shr 0xf,r10
ram:000b7b70  add 0x1,r10
ram:000b7b72  shr 0x1,r10
ram:000b7b74  mulh r27,r10
ram:000b7b76  mov r29,r11
ram:000b7b78  mulh r27,r11
ram:000b7b7a  shl 0x10,r10
ram:000b7b7c  mov r7,r21
ram:000b7b7e  add r10,r11
ram:000b7b80  mov r27,r10
ram:000b7b82  shr 0xf,r10
ram:000b7b84  add 0x1,r10
ram:000b7b86  shr 0x1,r10
ram:000b7b88  mulh r29,r10
ram:000b7b8a  shr 0x1,r29
ram:000b7b8c  mov r28,r25
ram:000b7b8e  shl 0x10,r10
ram:000b7b90  add r10,r11
ram:000b7b92  add r11,r29
ram:000b7b94  mov 0x0,r26
ram:000b7b96  br 0x000b7c88
ram:000b7b98  LAB_ram_000b7b98: mov r28,r10
ram:000b7b9a  shr 0xf,r10
ram:000b7b9c  add 0x1,r10
ram:000b7b9e  shr 0x1,r10
ram:000b7ba0  mulh r28,r10
ram:000b7ba2  mov r28,r12
ram:000b7ba4  mulh r28,r12
ram:000b7ba6  shl 0x10,r10
ram:000b7ba8  mov r26,r11
ram:000b7baa  add r10,r12
ram:000b7bac  mov r28,r10
ram:000b7bae  shr 0xf,r10
ram:000b7bb0  add 0x1,r10
ram:000b7bb2  shr 0x1,r10
ram:000b7bb4  mulh r28,r10
ram:000b7bb6  shr 0xf,r11
ram:000b7bb8  add 0x1,r11
ram:000b7bba  shl 0x10,r10
ram:000b7bbc  add r10,r12
ram:000b7bbe  shr 0x1,r11
ram:000b7bc0  mulh r26,r11
ram:000b7bc2  mov r26,r10
ram:000b7bc4  mulh r26,r10
ram:000b7bc6  shl 0x10,r11
ram:000b7bc8  add r11,r10
ram:000b7bca  mov r26,r11
ram:000b7bcc  shr 0xf,r11
ram:000b7bce  add 0x1,r11
ram:000b7bd0  shr 0x1,r11
ram:000b7bd2  mulh r26,r11
ram:000b7bd4  mov r12,r14
ram:000b7bd6  shl 0x10,r11
ram:000b7bd8  add r11,r10
ram:000b7bda  mulh r10,r14
ram:000b7bdc  mov r12,r11
ram:000b7bde  shr 0xf,r11
ram:000b7be0  add 0x1,r11
ram:000b7be2  shr 0x1,r11
ram:000b7be4  mulh r10,r11
ram:000b7be6  shr 0xf,r10
ram:000b7be8  add 0x1,r10
ram:000b7bea  shr 0x1,r10
ram:000b7bec  mulh r12,r10
ram:000b7bee  shl 0x10,r11
ram:000b7bf0  add r11,r14
ram:000b7bf2  shl 0x10,r10
ram:000b7bf4  add r10,r14
ram:000b7bf6  br 0x000b7bfa
ram:000b7bf8  LAB_ram_000b7bf8: add -0x1,r25
ram:000b7bfa  LAB_ram_000b7bfa: mov r27,r10
ram:000b7bfc  shr 0xf,r10
ram:000b7bfe  add 0x1,r10
ram:000b7c00  shr 0x1,r10
ram:000b7c02  mulh r27,r10
ram:000b7c04  mov r27,r13
ram:000b7c06  mulh r27,r13
ram:000b7c08  shl 0x10,r10
ram:000b7c0a  mov r25,r11
ram:000b7c0c  add r10,r13
ram:000b7c0e  mov r27,r10
ram:000b7c10  shr 0xf,r10
ram:000b7c12  add 0x1,r10
ram:000b7c14  shr 0x1,r10
ram:000b7c16  mulh r27,r10
ram:000b7c18  shr 0xf,r11
ram:000b7c1a  add 0x1,r11
ram:000b7c1c  shl 0x10,r10
ram:000b7c1e  add r10,r13
ram:000b7c20  shr 0x1,r11
ram:000b7c22  mulh r25,r11
ram:000b7c24  mov r25,r10
ram:000b7c26  mulh r25,r10
ram:000b7c28  shl 0x10,r11
ram:000b7c2a  add r11,r10
ram:000b7c2c  mov r25,r11
ram:000b7c2e  shr 0xf,r11
ram:000b7c30  add 0x1,r11
ram:000b7c32  shr 0x1,r11
ram:000b7c34  mulh r25,r11
ram:000b7c36  mov r13,r12
ram:000b7c38  shl 0x10,r11
ram:000b7c3a  add r11,r10
ram:000b7c3c  mulh r10,r12
ram:000b7c3e  mov r13,r11
ram:000b7c40  shr 0xf,r11
ram:000b7c42  add 0x1,r11
ram:000b7c44  shr 0x1,r11
ram:000b7c46  mulh r10,r11
ram:000b7c48  shr 0xf,r10
ram:000b7c4a  add 0x1,r10
ram:000b7c4c  shr 0x1,r10
ram:000b7c4e  mulh r13,r10
ram:000b7c50  shl 0x10,r11
ram:000b7c52  add r11,r12
ram:000b7c54  shl 0x10,r10
ram:000b7c56  add r10,r12
ram:000b7c58  add r14,r12
ram:000b7c5a  cmp r0,r25
ram:000b7c5c  ble 0x000b7c62
ram:000b7c5e  cmp r29,r12
ram:000b7c60  bgt 0x000b7bf8
ram:000b7c62  LAB_ram_000b7c62: mov r22,r24
ram:000b7c64  sub r25,r24
ram:000b7c66  mov r25,r23
ram:000b7c68  add r22,r23
ram:000b7c6a  mov r24,r6
ram:000b7c6c  mov r26,r7
ram:000b7c6e  add r21,r7
ram:000b7c70  mov r23,r8
ram:000b7c72  jarl 0x000b878e,lp
ram:000b7c76  cmp r0,r26
ram:000b7c78  be 0x000b7c86
ram:000b7c7a  mov r24,r6
ram:000b7c7c  mov r21,r7
ram:000b7c7e  sub r26,r7
ram:000b7c80  mov r23,r8
ram:000b7c82  jarl 0x000b878e,lp
ram:000b7c86  LAB_ram_000b7c86: add 0x1,r26
ram:000b7c88  LAB_ram_000b7c88: cmp r27,r26
ram:000b7c8a  ble 0x000b7b98
ram:000b7c8c  ld.w 0x20[sp],r21
ram:000b7c90  ld.w 0x1c[sp],r22
ram:000b7c94  ld.w 0x18[sp],r23
ram:000b7c98  ld.w 0x14[sp],r24
ram:000b7c9c  ld.w 0x10[sp],r25
ram:000b7ca0  ld.w 0xc[sp],r26
ram:000b7ca4  ld.w 0x8[sp],r27
ram:000b7ca8  ld.w 0x4[sp],r28
ram:000b7cac  ld.w 0x0[sp],r29
ram:000b7cb0  ld.w 0x24[sp],lp
ram:000b7cb4  addi 0x28,sp,sp
ram:000b7cb8  jmp [lp]
*/

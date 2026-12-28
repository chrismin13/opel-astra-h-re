// FUN_ram_000b6c3a @ ram:000b6c3a  (448 bytes)

void FUN_ram_000b6c3a(int param_1,int param_2,uint param_3,uint param_4)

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
    FUN_ram_000b78ce(param_1 - uVar5,uVar10 + param_2,uVar5 + param_1);
    if (uVar10 != 0) {
      FUN_ram_000b78ce(param_1 - uVar5,param_2 - uVar10,uVar5 + param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b6c3a  addi -0x28,sp,sp
ram:000b6c3e  st.w lp,0x24[sp]
ram:000b6c42  st.w r23,0x18[sp]
ram:000b6c46  st.w r24,0x14[sp]
ram:000b6c4a  st.w r25,0x10[sp]
ram:000b6c4e  st.w r26,0xc[sp]
ram:000b6c52  st.w r29,0x0[sp]
ram:000b6c56  st.w r22,0x1c[sp]
ram:000b6c5a  mov r6,r22
ram:000b6c5c  st.w r21,0x20[sp]
ram:000b6c60  st.w r28,0x4[sp]
ram:000b6c64  mov r8,r28
ram:000b6c66  mov r28,r11
ram:000b6c68  mov r28,r10
ram:000b6c6a  shr 0xf,r10
ram:000b6c6c  add 0x1,r10
ram:000b6c6e  shr 0x1,r10
ram:000b6c70  mulh r28,r10
ram:000b6c72  mulh r28,r11
ram:000b6c74  st.w r27,0x8[sp]
ram:000b6c78  shl 0x10,r10
ram:000b6c7a  add r10,r11
ram:000b6c7c  mov r28,r10
ram:000b6c7e  shr 0xf,r10
ram:000b6c80  add 0x1,r10
ram:000b6c82  shr 0x1,r10
ram:000b6c84  mulh r28,r10
ram:000b6c86  mov r9,r27
ram:000b6c88  shl 0x10,r10
ram:000b6c8a  add r10,r11
ram:000b6c8c  mov r11,r10
ram:000b6c8e  shr 0xf,r10
ram:000b6c90  add 0x1,r10
ram:000b6c92  shr 0x1,r10
ram:000b6c94  mulh r27,r10
ram:000b6c96  mov r11,r29
ram:000b6c98  mulh r27,r29
ram:000b6c9a  shl 0x10,r10
ram:000b6c9c  add r10,r29
ram:000b6c9e  mov r27,r10
ram:000b6ca0  shr 0xf,r10
ram:000b6ca2  add 0x1,r10
ram:000b6ca4  shr 0x1,r10
ram:000b6ca6  mulh r11,r10
ram:000b6ca8  shl 0x10,r10
ram:000b6caa  add r10,r29
ram:000b6cac  mov r29,r10
ram:000b6cae  shr 0xf,r10
ram:000b6cb0  add 0x1,r10
ram:000b6cb2  shr 0x1,r10
ram:000b6cb4  mulh r27,r10
ram:000b6cb6  mov r29,r11
ram:000b6cb8  mulh r27,r11
ram:000b6cba  shl 0x10,r10
ram:000b6cbc  mov r7,r21
ram:000b6cbe  add r10,r11
ram:000b6cc0  mov r27,r10
ram:000b6cc2  shr 0xf,r10
ram:000b6cc4  add 0x1,r10
ram:000b6cc6  shr 0x1,r10
ram:000b6cc8  mulh r29,r10
ram:000b6cca  shr 0x1,r29
ram:000b6ccc  mov r28,r25
ram:000b6cce  shl 0x10,r10
ram:000b6cd0  add r10,r11
ram:000b6cd2  add r11,r29
ram:000b6cd4  mov 0x0,r26
ram:000b6cd6  br 0x000b6dc8
ram:000b6cd8  LAB_ram_000b6cd8: mov r28,r10
ram:000b6cda  shr 0xf,r10
ram:000b6cdc  add 0x1,r10
ram:000b6cde  shr 0x1,r10
ram:000b6ce0  mulh r28,r10
ram:000b6ce2  mov r28,r12
ram:000b6ce4  mulh r28,r12
ram:000b6ce6  shl 0x10,r10
ram:000b6ce8  mov r26,r11
ram:000b6cea  add r10,r12
ram:000b6cec  mov r28,r10
ram:000b6cee  shr 0xf,r10
ram:000b6cf0  add 0x1,r10
ram:000b6cf2  shr 0x1,r10
ram:000b6cf4  mulh r28,r10
ram:000b6cf6  shr 0xf,r11
ram:000b6cf8  add 0x1,r11
ram:000b6cfa  shl 0x10,r10
ram:000b6cfc  add r10,r12
ram:000b6cfe  shr 0x1,r11
ram:000b6d00  mulh r26,r11
ram:000b6d02  mov r26,r10
ram:000b6d04  mulh r26,r10
ram:000b6d06  shl 0x10,r11
ram:000b6d08  add r11,r10
ram:000b6d0a  mov r26,r11
ram:000b6d0c  shr 0xf,r11
ram:000b6d0e  add 0x1,r11
ram:000b6d10  shr 0x1,r11
ram:000b6d12  mulh r26,r11
ram:000b6d14  mov r12,r14
ram:000b6d16  shl 0x10,r11
ram:000b6d18  add r11,r10
ram:000b6d1a  mulh r10,r14
ram:000b6d1c  mov r12,r11
ram:000b6d1e  shr 0xf,r11
ram:000b6d20  add 0x1,r11
ram:000b6d22  shr 0x1,r11
ram:000b6d24  mulh r10,r11
ram:000b6d26  shr 0xf,r10
ram:000b6d28  add 0x1,r10
ram:000b6d2a  shr 0x1,r10
ram:000b6d2c  mulh r12,r10
ram:000b6d2e  shl 0x10,r11
ram:000b6d30  add r11,r14
ram:000b6d32  shl 0x10,r10
ram:000b6d34  add r10,r14
ram:000b6d36  br 0x000b6d3a
ram:000b6d38  LAB_ram_000b6d38: add -0x1,r25
ram:000b6d3a  LAB_ram_000b6d3a: mov r27,r10
ram:000b6d3c  shr 0xf,r10
ram:000b6d3e  add 0x1,r10
ram:000b6d40  shr 0x1,r10
ram:000b6d42  mulh r27,r10
ram:000b6d44  mov r27,r13
ram:000b6d46  mulh r27,r13
ram:000b6d48  shl 0x10,r10
ram:000b6d4a  mov r25,r11
ram:000b6d4c  add r10,r13
ram:000b6d4e  mov r27,r10
ram:000b6d50  shr 0xf,r10
ram:000b6d52  add 0x1,r10
ram:000b6d54  shr 0x1,r10
ram:000b6d56  mulh r27,r10
ram:000b6d58  shr 0xf,r11
ram:000b6d5a  add 0x1,r11
ram:000b6d5c  shl 0x10,r10
ram:000b6d5e  add r10,r13
ram:000b6d60  shr 0x1,r11
ram:000b6d62  mulh r25,r11
ram:000b6d64  mov r25,r10
ram:000b6d66  mulh r25,r10
ram:000b6d68  shl 0x10,r11
ram:000b6d6a  add r11,r10
ram:000b6d6c  mov r25,r11
ram:000b6d6e  shr 0xf,r11
ram:000b6d70  add 0x1,r11
ram:000b6d72  shr 0x1,r11
ram:000b6d74  mulh r25,r11
ram:000b6d76  mov r13,r12
ram:000b6d78  shl 0x10,r11
ram:000b6d7a  add r11,r10
ram:000b6d7c  mulh r10,r12
ram:000b6d7e  mov r13,r11
ram:000b6d80  shr 0xf,r11
ram:000b6d82  add 0x1,r11
ram:000b6d84  shr 0x1,r11
ram:000b6d86  mulh r10,r11
ram:000b6d88  shr 0xf,r10
ram:000b6d8a  add 0x1,r10
ram:000b6d8c  shr 0x1,r10
ram:000b6d8e  mulh r13,r10
ram:000b6d90  shl 0x10,r11
ram:000b6d92  add r11,r12
ram:000b6d94  shl 0x10,r10
ram:000b6d96  add r10,r12
ram:000b6d98  add r14,r12
ram:000b6d9a  cmp r0,r25
ram:000b6d9c  ble 0x000b6da2
ram:000b6d9e  cmp r29,r12
ram:000b6da0  bgt 0x000b6d38
ram:000b6da2  LAB_ram_000b6da2: mov r22,r24
ram:000b6da4  sub r25,r24
ram:000b6da6  mov r25,r23
ram:000b6da8  add r22,r23
ram:000b6daa  mov r24,r6
ram:000b6dac  mov r26,r7
ram:000b6dae  add r21,r7
ram:000b6db0  mov r23,r8
ram:000b6db2  jarl 0x000b78ce,lp
ram:000b6db6  cmp r0,r26
ram:000b6db8  be 0x000b6dc6
ram:000b6dba  mov r24,r6
ram:000b6dbc  mov r21,r7
ram:000b6dbe  sub r26,r7
ram:000b6dc0  mov r23,r8
ram:000b6dc2  jarl 0x000b78ce,lp
ram:000b6dc6  LAB_ram_000b6dc6: add 0x1,r26
ram:000b6dc8  LAB_ram_000b6dc8: cmp r27,r26
ram:000b6dca  ble 0x000b6cd8
ram:000b6dcc  ld.w 0x20[sp],r21
ram:000b6dd0  ld.w 0x1c[sp],r22
ram:000b6dd4  ld.w 0x18[sp],r23
ram:000b6dd8  ld.w 0x14[sp],r24
ram:000b6ddc  ld.w 0x10[sp],r25
ram:000b6de0  ld.w 0xc[sp],r26
ram:000b6de4  ld.w 0x8[sp],r27
ram:000b6de8  ld.w 0x4[sp],r28
ram:000b6dec  ld.w 0x0[sp],r29
ram:000b6df0  ld.w 0x24[sp],lp
ram:000b6df4  addi 0x28,sp,sp
ram:000b6df8  jmp [lp]
*/

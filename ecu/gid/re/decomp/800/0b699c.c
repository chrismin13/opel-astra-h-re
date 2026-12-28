// FUN_ram_000b699c @ ram:000b699c  (534 bytes)

void FUN_ram_000b699c(int param_1,int param_2,uint param_3,uint param_4)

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
  int iVar10;
  int iVar11;
  short sVar12;
  uint uVar13;
  short sVar14;
  uint uVar15;
  uint uVar16;
  
  sVar12 = (short)param_3;
  uVar5 = (int)sVar12 * (int)sVar12 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000;
  sVar14 = (short)param_4;
  sVar1 = (short)uVar5;
  uVar16 = (int)sVar1 * (int)sVar14 + (int)(short)((uVar5 >> 0xf) + 1 >> 1) * (int)sVar14 * 0x10000
           + (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000;
  uVar5 = param_3;
  for (uVar13 = 0; (int)uVar13 <= (int)param_4; uVar13 = uVar13 + 1) {
    if (uVar13 == param_4) {
      uVar15 = 0;
    }
    else {
      uVar7 = (int)sVar12 * (int)sVar12 +
              (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
              (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000;
      sVar1 = (short)uVar13;
      uVar3 = (int)sVar1 * (int)sVar1 +
              (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000 +
              (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000;
      sVar9 = (short)uVar7;
      sVar1 = (short)uVar3;
      uVar15 = uVar5;
      while( true ) {
        uVar8 = (int)sVar14 * (int)sVar14 +
                (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar14 * 0x10000 +
                (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar14 * 0x10000;
        sVar2 = (short)uVar15;
        uVar4 = (int)sVar2 * (int)sVar2 +
                (int)(short)((uVar15 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000 +
                (int)(short)((uVar15 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000;
        sVar6 = (short)uVar8;
        sVar2 = (short)uVar4;
        if (((int)uVar15 < 1) ||
           ((int)sVar6 * (int)sVar2 + (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000 +
            (int)(short)((uVar4 >> 0xf) + 1 >> 1) * (int)sVar6 * 0x10000 +
            (int)sVar9 * (int)sVar1 + (int)(short)((uVar7 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000 +
            (int)(short)((uVar3 >> 0xf) + 1 >> 1) * (int)sVar9 * 0x10000 <=
            (int)((uVar16 >> 1) +
                 (int)(short)uVar16 * (int)sVar14 +
                 (int)(short)((uVar16 >> 0xf) + 1 >> 1) * (int)sVar14 * 0x10000 +
                 (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)(short)uVar16 * 0x10000))) break;
        uVar15 = uVar15 - 1;
      }
    }
    if (uVar13 != 0) {
      iVar11 = param_2 - uVar13;
      FUN_ram_000b55b6(param_1 - uVar5,iVar11 + 1,param_1 - uVar15,iVar11);
      iVar10 = param_2 + uVar13;
      FUN_ram_000b55b6(param_1 - uVar5,iVar10 + -1,param_1 - uVar15,iVar10);
      FUN_ram_000b55b6(uVar5 + param_1,iVar11 + 1,uVar15 + param_1,iVar11);
      FUN_ram_000b55b6(uVar5 + param_1,iVar10 + -1,uVar15 + param_1,iVar10);
    }
    uVar5 = uVar15;
  }
  return;
}


/* ---- disassembly ----
ram:000b699c  addi -0x3c,sp,sp
ram:000b69a0  st.w lp,0x38[sp]
ram:000b69a4  st.w r20,0x34[sp]
ram:000b69a8  st.w r22,0x2c[sp]
ram:000b69ac  st.w r23,0x28[sp]
ram:000b69b0  st.w r24,0x24[sp]
ram:000b69b4  st.w r26,0x1c[sp]
ram:000b69b8  st.w r28,0x14[sp]
ram:000b69bc  st.w r29,0x10[sp]
ram:000b69c0  st.w r21,0x30[sp]
ram:000b69c4  mov r6,r21
ram:000b69c6  st.w r25,0x20[sp]
ram:000b69ca  mov r8,r25
ram:000b69cc  mov r25,r11
ram:000b69ce  mov r25,r10
ram:000b69d0  shr 0xf,r10
ram:000b69d2  add 0x1,r10
ram:000b69d4  shr 0x1,r10
ram:000b69d6  mulh r25,r10
ram:000b69d8  mulh r25,r11
ram:000b69da  st.w r27,0x18[sp]
ram:000b69de  shl 0x10,r10
ram:000b69e0  add r10,r11
ram:000b69e2  mov r25,r10
ram:000b69e4  shr 0xf,r10
ram:000b69e6  add 0x1,r10
ram:000b69e8  shr 0x1,r10
ram:000b69ea  mulh r25,r10
ram:000b69ec  mov r9,r27
ram:000b69ee  shl 0x10,r10
ram:000b69f0  add r10,r11
ram:000b69f2  mov r11,r10
ram:000b69f4  shr 0xf,r10
ram:000b69f6  add 0x1,r10
ram:000b69f8  shr 0x1,r10
ram:000b69fa  mulh r27,r10
ram:000b69fc  mov r11,r29
ram:000b69fe  mulh r27,r29
ram:000b6a00  shl 0x10,r10
ram:000b6a02  add r10,r29
ram:000b6a04  mov r27,r10
ram:000b6a06  shr 0xf,r10
ram:000b6a08  add 0x1,r10
ram:000b6a0a  shr 0x1,r10
ram:000b6a0c  mulh r11,r10
ram:000b6a0e  shl 0x10,r10
ram:000b6a10  add r10,r29
ram:000b6a12  mov r29,r10
ram:000b6a14  shr 0xf,r10
ram:000b6a16  add 0x1,r10
ram:000b6a18  shr 0x1,r10
ram:000b6a1a  mulh r27,r10
ram:000b6a1c  mov r29,r11
ram:000b6a1e  mulh r27,r11
ram:000b6a20  shl 0x10,r10
ram:000b6a22  st.w r7,0xc[sp]
ram:000b6a26  add r10,r11
ram:000b6a28  mov r27,r10
ram:000b6a2a  shr 0xf,r10
ram:000b6a2c  add 0x1,r10
ram:000b6a2e  shr 0x1,r10
ram:000b6a30  mulh r29,r10
ram:000b6a32  shr 0x1,r29
ram:000b6a34  mov r25,r28
ram:000b6a36  shl 0x10,r10
ram:000b6a38  add r10,r11
ram:000b6a3a  add r11,r29
ram:000b6a3c  mov 0x0,r26
ram:000b6a3e  jr 0x000b6b76
ram:000b6a42  LAB_ram_000b6a42: cmp r27,r26
ram:000b6a44  bne 0x000b6a4a
ram:000b6a46  mov 0x0,r28
ram:000b6a48  br 0x000b6b14
ram:000b6a4a  LAB_ram_000b6a4a: mov r25,r10
ram:000b6a4c  shr 0xf,r10
ram:000b6a4e  add 0x1,r10
ram:000b6a50  shr 0x1,r10
ram:000b6a52  mulh r25,r10
ram:000b6a54  mov r25,r12
ram:000b6a56  mulh r25,r12
ram:000b6a58  shl 0x10,r10
ram:000b6a5a  mov r26,r11
ram:000b6a5c  add r10,r12
ram:000b6a5e  mov r25,r10
ram:000b6a60  shr 0xf,r10
ram:000b6a62  add 0x1,r10
ram:000b6a64  shr 0x1,r10
ram:000b6a66  mulh r25,r10
ram:000b6a68  shr 0xf,r11
ram:000b6a6a  add 0x1,r11
ram:000b6a6c  shl 0x10,r10
ram:000b6a6e  add r10,r12
ram:000b6a70  shr 0x1,r11
ram:000b6a72  mulh r26,r11
ram:000b6a74  mov r26,r10
ram:000b6a76  mulh r26,r10
ram:000b6a78  shl 0x10,r11
ram:000b6a7a  add r11,r10
ram:000b6a7c  mov r26,r11
ram:000b6a7e  shr 0xf,r11
ram:000b6a80  add 0x1,r11
ram:000b6a82  shr 0x1,r11
ram:000b6a84  mulh r26,r11
ram:000b6a86  mov r12,r14
ram:000b6a88  shl 0x10,r11
ram:000b6a8a  add r11,r10
ram:000b6a8c  mulh r10,r14
ram:000b6a8e  mov r12,r11
ram:000b6a90  shr 0xf,r11
ram:000b6a92  add 0x1,r11
ram:000b6a94  shr 0x1,r11
ram:000b6a96  mulh r10,r11
ram:000b6a98  shr 0xf,r10
ram:000b6a9a  add 0x1,r10
ram:000b6a9c  shr 0x1,r10
ram:000b6a9e  mulh r12,r10
ram:000b6aa0  shl 0x10,r11
ram:000b6aa2  add r11,r14
ram:000b6aa4  shl 0x10,r10
ram:000b6aa6  add r10,r14
ram:000b6aa8  br 0x000b6aac
ram:000b6aaa  LAB_ram_000b6aaa: add -0x1,r28
ram:000b6aac  LAB_ram_000b6aac: mov r27,r10
ram:000b6aae  shr 0xf,r10
ram:000b6ab0  add 0x1,r10
ram:000b6ab2  shr 0x1,r10
ram:000b6ab4  mulh r27,r10
ram:000b6ab6  mov r27,r13
ram:000b6ab8  mulh r27,r13
ram:000b6aba  shl 0x10,r10
ram:000b6abc  mov r28,r11
ram:000b6abe  add r10,r13
ram:000b6ac0  mov r27,r10
ram:000b6ac2  shr 0xf,r10
ram:000b6ac4  add 0x1,r10
ram:000b6ac6  shr 0x1,r10
ram:000b6ac8  mulh r27,r10
ram:000b6aca  shr 0xf,r11
ram:000b6acc  add 0x1,r11
ram:000b6ace  shl 0x10,r10
ram:000b6ad0  add r10,r13
ram:000b6ad2  shr 0x1,r11
ram:000b6ad4  mulh r28,r11
ram:000b6ad6  mov r28,r10
ram:000b6ad8  mulh r28,r10
ram:000b6ada  shl 0x10,r11
ram:000b6adc  add r11,r10
ram:000b6ade  mov r28,r11
ram:000b6ae0  shr 0xf,r11
ram:000b6ae2  add 0x1,r11
ram:000b6ae4  shr 0x1,r11
ram:000b6ae6  mulh r28,r11
ram:000b6ae8  mov r13,r12
ram:000b6aea  shl 0x10,r11
ram:000b6aec  add r11,r10
ram:000b6aee  mulh r10,r12
ram:000b6af0  mov r13,r11
ram:000b6af2  shr 0xf,r11
ram:000b6af4  add 0x1,r11
ram:000b6af6  shr 0x1,r11
ram:000b6af8  mulh r10,r11
ram:000b6afa  shr 0xf,r10
ram:000b6afc  add 0x1,r10
ram:000b6afe  shr 0x1,r10
ram:000b6b00  mulh r13,r10
ram:000b6b02  shl 0x10,r11
ram:000b6b04  add r11,r12
ram:000b6b06  shl 0x10,r10
ram:000b6b08  add r10,r12
ram:000b6b0a  add r14,r12
ram:000b6b0c  cmp r0,r28
ram:000b6b0e  ble 0x000b6b14
ram:000b6b10  cmp r29,r12
ram:000b6b12  bgt 0x000b6aaa
ram:000b6b14  LAB_ram_000b6b14: cmp r0,r26
ram:000b6b16  be 0x000b6b74
ram:000b6b18  ld.w 0xc[sp],r24
ram:000b6b1c  mov r21,r8
ram:000b6b1e  sub r28,r8
ram:000b6b20  st.w r8,0x0[sp]
ram:000b6b24  mov r24,r23
ram:000b6b26  sub r26,r24
ram:000b6b28  addi 0x1,r24,r7
ram:000b6b2c  st.w r7,0x4[sp]
ram:000b6b30  mov r21,r20
ram:000b6b32  sub r22,r20
ram:000b6b34  mov r20,r6
ram:000b6b36  mov r24,r9
ram:000b6b38  jarl 0x000b55b6,lp
ram:000b6b3c  add r26,r23
ram:000b6b3e  addi -0x1,r23,r7
ram:000b6b42  ld.w 0x0[sp],r8
ram:000b6b46  st.w r7,0x8[sp]
ram:000b6b4a  mov r20,r6
ram:000b6b4c  mov r23,r9
ram:000b6b4e  jarl 0x000b55b6,lp
ram:000b6b52  add r21,r22
ram:000b6b54  mov r22,r6
ram:000b6b56  ld.w 0x4[sp],r7
ram:000b6b5a  mov r28,r8
ram:000b6b5c  add r21,r8
ram:000b6b5e  mov r24,r9
ram:000b6b60  jarl 0x000b55b6,lp
ram:000b6b64  mov r22,r6
ram:000b6b66  ld.w 0x8[sp],r7
ram:000b6b6a  mov r28,r8
ram:000b6b6c  add r21,r8
ram:000b6b6e  mov r23,r9
ram:000b6b70  jarl 0x000b55b6,lp
ram:000b6b74  LAB_ram_000b6b74: add 0x1,r26
ram:000b6b76  LAB_ram_000b6b76: mov r28,r22
ram:000b6b78  cmp r27,r26
ram:000b6b7a  bgt 0x000b6b80
ram:000b6b7c  jr 0x000b6a42
ram:000b6b80  LAB_ram_000b6b80: ld.w 0x34[sp],r20
ram:000b6b84  ld.w 0x30[sp],r21
ram:000b6b88  ld.w 0x2c[sp],r22
ram:000b6b8c  ld.w 0x28[sp],r23
ram:000b6b90  ld.w 0x24[sp],r24
ram:000b6b94  ld.w 0x20[sp],r25
ram:000b6b98  ld.w 0x1c[sp],r26
ram:000b6b9c  ld.w 0x18[sp],r27
ram:000b6ba0  ld.w 0x14[sp],r28
ram:000b6ba4  ld.w 0x10[sp],r29
ram:000b6ba8  ld.w 0x38[sp],lp
ram:000b6bac  addi 0x3c,sp,sp
ram:000b6bb0  jmp [lp]
*/

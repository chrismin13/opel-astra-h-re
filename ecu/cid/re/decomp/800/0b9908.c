// double_add @ ram:000b9908  (908 bytes)

/* Soft float */

undefined8 double_add(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_2c;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if ((param_2 << 1 < param_4 << 1) ||
     ((uVar12 = param_3, uStack_20 = param_1, uVar3 = param_4, param_2 << 1 == param_4 << 1 &&
      (param_1 < param_3)))) {
    uVar12 = param_1;
    uStack_20 = param_3;
    uVar3 = param_2;
    param_2 = param_4;
  }
  uStack_1c = param_2;
  if (uVar12 == 0 && (uVar3 & 0x7fffffff) == 0) {
    if (uStack_20 == 0 && (param_2 & 0x7fffffff) == 0) {
      uStack_1c = param_2 & 0x7fffffff;
    }
  }
  else {
    uVar6 = (param_2 & 0x7fffffff) >> 0x14;
    uVar13 = uStack_20 >> 0x16 | param_2 << 10;
    uVar11 = uStack_20 * 0x400;
    if (uVar6 == 0) {
      uVar6 = 1;
    }
    else {
      uVar13 = uStack_20 >> 0x16 | param_2 << 10 & 0x7fffffff | 0x40000000;
    }
    uVar4 = (uVar3 & 0x7fffffff) >> 0x14;
    uVar2 = uVar12 >> 0x16 | uVar3 << 10;
    uVar10 = uVar12 << 10;
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    else {
      uVar2 = uVar12 >> 0x16 | uVar3 << 10 & 0x7fffffff | 0x40000000;
    }
    if ((uVar6 != 0x7ff) && (uStack_20 = uVar12, uStack_1c = uVar3, uVar4 != 0x7ff)) {
      uVar9 = param_2 & 0x80000000;
      uVar4 = uVar6 - uVar4;
      iVar8 = uVar6 - 0x3fe;
      uVar5 = 0;
      uVar7 = 0;
      uVar1 = uVar10 | uVar2;
      if (uVar4 < 0x20) {
        uVar7 = uVar2 >> (uVar4 & 0x1f);
        uVar5 = uVar10 >> (uVar4 & 0x1f) | (uVar2 << 1) << (0x1f - uVar4 & 0x1f);
        uVar1 = (uVar12 << 0xb) << (0x1f - uVar4 & 0x1f);
      }
      else if (uVar4 < 0x40) {
        uVar5 = uVar2 >> (uVar4 - 0x20 & 0x1f);
        uVar1 = (uVar2 << 1) << (0x1f - (uVar4 - 0x20) & 0x1f) | uVar10;
      }
      if (uVar1 != 0) {
        uVar5 = uVar5 | 1;
      }
      if ((int)(uVar3 ^ param_2) < 0) {
        uVar13 = uVar13 - ((uVar11 < uVar5) + uVar7);
        uVar12 = uVar11 - uVar5;
        if (uVar13 == 0) {
          uVar12 = 0;
          iVar8 = uVar6 - 0x41e;
          uVar13 = uVar11 - uVar5;
        }
        uVar6 = count_leading_zeros(uVar13);
        uVar3 = (uVar12 >> 1) >> (0x1f - uVar6 & 0x1f) | uVar13 << (uVar6 & 0x1f);
        uVar12 = uVar12 << (uVar6 & 0x1f);
        iVar8 = (iVar8 - uVar6) + 0x3fe;
        if (iVar8 < 0x7fe) {
          if (uVar12 == 0 && uVar3 == 0) {
            uVar9 = 0;
            iVar8 = 0;
          }
          uVar13 = 0xb;
          if (iVar8 < 0) {
            uVar13 = 0xb - iVar8;
            iVar8 = 0;
            if (uVar13 < 0x41) {
              if (uVar13 == 0x40) {
                uVar13 = 0x3f;
                uVar3 = uVar3 & 1 | uVar3 >> 1;
              }
            }
            else {
              uVar13 = 1;
              uVar12 = 0;
              uVar3 = 0;
            }
          }
          uVar6 = uVar3;
          uVar11 = uVar12;
          uVar2 = 0;
          if (0x1f < uVar13) {
            uVar6 = 0;
            uVar13 = uVar13 - 0x20;
            uVar11 = uVar3;
            uVar2 = uVar12;
          }
          uVar3 = 0x20 - uVar13;
          uVar2 = (uint)(uVar2 << (uVar3 & 0x1f) != 0) |
                  uVar11 << (uVar3 & 0x1f) | uVar2 >> (uVar13 & 0x1f);
          uVar12 = -((int)uVar2 >> 0x1f);
          uStack_20 = (uVar11 >> (uVar13 & 0x1f) | uVar6 << (uVar3 & 0x1f)) + uVar12;
          uStack_2c = (uVar6 >> (uVar13 & 0x1f)) + iVar8 * 0x100000 + (uint)(uStack_20 < uVar12);
          uStack_20 = uStack_20 & ~(uint)(uVar2 == 0x80000000);
          if (uStack_2c >> 0x14 == 0) {
            uStack_2c = 0;
            uStack_20 = 0;
          }
          uStack_2c = uStack_2c | ((int)uVar9 >> 0x1f) << 0x1f;
        }
        else {
          uStack_2c = uVar9 | 0x7ff00000;
          uStack_20 = 0;
        }
        uStack_1c = uStack_2c;
      }
      else {
        uVar11 = uVar11 + uVar5;
        uVar7 = uVar13 + (uVar11 < uVar5) + uVar7;
        uVar12 = uVar7 >> 0x1f ^ 1;
        uVar13 = uVar11 << uVar12;
        uVar7 = uVar7 << uVar12;
        uVar3 = uVar11 >> 0x1f & uVar12;
        uVar6 = uVar7 | uVar3;
        iVar8 = (iVar8 - uVar12) + 0x3fe;
        if (iVar8 < 0x7fe) {
          if (uVar13 == 0 && uVar6 == 0) {
            uVar9 = 0;
            iVar8 = 0;
          }
          uVar12 = 0xb;
          if (iVar8 < 0) {
            uVar12 = 0xb - iVar8;
            iVar8 = 0;
            if (uVar12 < 0x41) {
              if (uVar12 == 0x40) {
                uVar12 = 0x3f;
                uVar6 = uVar7 & 1 | uVar3 | uVar7 >> 1;
              }
            }
            else {
              uVar12 = 1;
              uVar13 = 0;
              uVar6 = 0;
            }
          }
          uVar3 = uVar13;
          uVar11 = 0;
          uVar2 = uVar6;
          if (0x1f < uVar12) {
            uVar2 = 0;
            uVar12 = uVar12 - 0x20;
            uVar3 = uVar6;
            uVar11 = uVar13;
          }
          uVar13 = 0x20 - uVar12;
          uVar11 = (uint)(uVar11 << (uVar13 & 0x1f) != 0) |
                   uVar3 << (uVar13 & 0x1f) | uVar11 >> (uVar12 & 0x1f);
          uVar6 = -((int)uVar11 >> 0x1f);
          uStack_20 = (uVar3 >> (uVar12 & 0x1f) | uVar2 << (uVar13 & 0x1f)) + uVar6;
          uStack_24 = (uVar2 >> (uVar12 & 0x1f)) + iVar8 * 0x100000 + (uint)(uStack_20 < uVar6);
          uStack_20 = uStack_20 & ~(uint)(uVar11 == 0x80000000);
          if (uStack_24 >> 0x14 == 0) {
            uStack_24 = 0;
            uStack_20 = 0;
          }
          uStack_24 = uStack_24 | ((int)uVar9 >> 0x1f) << 0x1f;
        }
        else {
          uStack_24 = uVar9 | 0x7ff00000;
          uStack_20 = 0;
        }
        uStack_1c = uStack_24;
      }
    }
  }
  return CONCAT44(uStack_20,uStack_1c);
}


/* ---- disassembly ----
ram:000b9908  addi -0x34,sp,sp
ram:000b990c  st.w lp,0x30[sp]
ram:000b9910  st.w r25,0x2c[sp]
ram:000b9914  st.w r26,0x28[sp]
ram:000b9918  st.w r27,0x24[sp]
ram:000b991c  st.w r28,0x20[sp]
ram:000b9920  st.w r29,0x1c[sp]
ram:000b9924  mov r6,r25
ram:000b9926  mov r7,r28
ram:000b9928  mov r9,r27
ram:000b992a  mov r28,r6
ram:000b992c  shl 0x1,r6
ram:000b992e  mov r27,r7
ram:000b9930  shl 0x1,r7
ram:000b9932  cmp r7,r6
ram:000b9934  bc 0x000b993e
ram:000b9936  cmp r7,r6
ram:000b9938  bne 0x000b994a
ram:000b993a  cmp r8,r25
ram:000b993c  bnc 0x000b994a
ram:000b993e  LAB_ram_000b993e: mov r28,r7
ram:000b9940  mov r25,r6
ram:000b9942  mov r27,r28
ram:000b9944  mov r8,r25
ram:000b9946  mov r7,r27
ram:000b9948  mov r6,r8
ram:000b994a  LAB_ram_000b994a: mov r27,r6
ram:000b994c  shl 0x1,r6
ram:000b994e  mov r8,r11
ram:000b9950  or r6,r11
ram:000b9952  bne 0x000b9958
ram:000b9954  jr 0x000b9c4e
ram:000b9958  LAB_ram_000b9958: mov r28,r11
ram:000b995a  shl 0x1,r11
ram:000b995c  shr 0x15,r11
ram:000b995e  mov r25,r29
ram:000b9960  mov r28,r9
ram:000b9962  shl 0xa,r9
ram:000b9964  mov r29,lp
ram:000b9966  shr 0x16,lp
ram:000b9968  or r9,lp
ram:000b996a  shl 0xa,r29
ram:000b996c  cmp r0,r11
ram:000b996e  be 0x000b997c
ram:000b9970  shl 0x1,lp
ram:000b9972  shr 0x1,lp
ram:000b9974  movhi 0x4000,r0,r7
ram:000b9978  or r7,lp
ram:000b997a  br 0x000b997e
ram:000b997c  LAB_ram_000b997c: mov 0x1,r11
ram:000b997e  LAB_ram_000b997e: mov r6,r9
ram:000b9980  shr 0x15,r9
ram:000b9982  mov r8,r26
ram:000b9984  mov r27,r6
ram:000b9986  shl 0xa,r6
ram:000b9988  mov r26,r7
ram:000b998a  shr 0x16,r7
ram:000b998c  or r6,r7
ram:000b998e  shl 0xa,r26
ram:000b9990  cmp r0,r9
ram:000b9992  be 0x000b99a0
ram:000b9994  shl 0x1,r7
ram:000b9996  shr 0x1,r7
ram:000b9998  movhi 0x4000,r0,r10
ram:000b999c  or r10,r7
ram:000b999e  br 0x000b99a2
ram:000b99a0  LAB_ram_000b99a0: mov 0x1,r9
ram:000b99a2  LAB_ram_000b99a2: addi -0x7ff,r11,r0
ram:000b99a6  bne 0x000b99ac
ram:000b99a8  jr 0x000b9c5c
ram:000b99ac  LAB_ram_000b99ac: addi -0x7ff,r9,r0
ram:000b99b0  bne 0x000b99b6
ram:000b99b2  jr 0x000b9c66
ram:000b99b6  LAB_ram_000b99b6: mov r28,r25
ram:000b99b8  shr 0x1f,r25
ram:000b99ba  shl 0x1f,r25
ram:000b99bc  mov r11,r8
ram:000b99be  sub r9,r8
ram:000b99c0  addi -0x3fe,r11,r13
ram:000b99c4  st.w r13,0x0[sp]
ram:000b99c8  mov 0x0,r10
ram:000b99ca  mov 0x0,r11
ram:000b99cc  mov r26,r6
ram:000b99ce  or r7,r6
ram:000b99d0  addi -0x20,r8,r0
ram:000b99d4  bc 0x000b99fa
ram:000b99d6  mov r7,r11
ram:000b99d8  shr r8,r11
ram:000b99dc  mov r26,r10
ram:000b99de  shr r8,r10
ram:000b99e2  movea 0x1f,r0,r9
ram:000b99e6  sub r8,r9
ram:000b99e8  shl 0x1,r7
ram:000b99ea  shl r9,r7
ram:000b99ee  or r7,r10
ram:000b99f0  mov r26,r6
ram:000b99f2  shl 0x1,r6
ram:000b99f4  shl r9,r6
ram:000b99f8  br 0x000b9a1a
ram:000b99fa  LAB_ram_000b99fa: addi -0x40,r8,r0
ram:000b99fe  bc 0x000b9a1a
ram:000b9a00  addi -0x20,r8,r8
ram:000b9a04  mov r7,r10
ram:000b9a06  shr r8,r10
ram:000b9a0a  mov r7,r6
ram:000b9a0c  shl 0x1,r6
ram:000b9a0e  movea 0x1f,r0,r9
ram:000b9a12  sub r8,r9
ram:000b9a14  shl r9,r6
ram:000b9a18  or r26,r6
ram:000b9a1a  LAB_ram_000b9a1a: cmp r0,r6
ram:000b9a1c  be 0x000b9a22
ram:000b9a1e  ori 0x1,r10,r10
ram:000b9a22  LAB_ram_000b9a22: xor r28,r27
ram:000b9a24  sar 0x1f,r27
ram:000b9a26  be 0x000b9a2c
ram:000b9a28  jr 0x000b9b36
ram:000b9a2c  LAB_ram_000b9a2c: add r10,r29
ram:000b9a2e  cmp r10,r29
ram:000b9a30  setfc r6
ram:000b9a34  add r6,lp
ram:000b9a36  add r11,lp
ram:000b9a38  ld.w 0x0[sp],r13
ram:000b9a3c  mov lp,r11
ram:000b9a3e  shr 0x1f,r11
ram:000b9a40  xori 0x1,r11,r6
ram:000b9a44  sub r6,r13
ram:000b9a46  st.w r13,0x0[sp]
ram:000b9a4a  mov r29,r8
ram:000b9a4c  shl r6,r29
ram:000b9a50  mov r29,r9
ram:000b9a52  mov r25,r29
ram:000b9a54  shl r6,lp
ram:000b9a58  shr 0x1f,r8
ram:000b9a5a  and r6,r8
ram:000b9a5c  or r8,lp
ram:000b9a5e  addi 0x3fe,r13,r10
ram:000b9a62  addi -0x7fe,r10,r0
ram:000b9a66  bge 0x000b9b16
ram:000b9a68  mov r9,r6
ram:000b9a6a  or lp,r6
ram:000b9a6c  bne 0x000b9a72
ram:000b9a6e  mov r6,r10
ram:000b9a70  mov 0x0,r29
ram:000b9a72  LAB_ram_000b9a72: mov 0xb,r8
ram:000b9a74  cmp r0,r10
ram:000b9a76  bge 0x000b9a9e
ram:000b9a78  sub r10,r8
ram:000b9a7a  mov 0x0,r10
ram:000b9a7c  addi -0x41,r8,r0
ram:000b9a80  bnc 0x000b9a8a
ram:000b9a82  mov 0x1,r8
ram:000b9a84  mov 0x0,r9
ram:000b9a86  mov 0x0,lp
ram:000b9a88  br 0x000b9a9e
ram:000b9a8a  LAB_ram_000b9a8a: addi -0x40,r8,r0
ram:000b9a8e  bne 0x000b9a9e
ram:000b9a90  movea 0x3f,r0,r8
ram:000b9a94  mov lp,r6
ram:000b9a96  shr 0x1,r6
ram:000b9a98  andi 0x1,lp,lp
ram:000b9a9c  or r6,lp
ram:000b9a9e  LAB_ram_000b9a9e: mov 0x0,r11
ram:000b9aa0  addi -0x20,r8,r0
ram:000b9aa4  bnc 0x000b9ab0
ram:000b9aa6  mov r9,r11
ram:000b9aa8  mov lp,r9
ram:000b9aaa  mov 0x0,lp
ram:000b9aac  addi -0x20,r8,r8
ram:000b9ab0  LAB_ram_000b9ab0: movea 0x20,r0,r6
ram:000b9ab4  sub r8,r6
ram:000b9ab6  mov r11,r28
ram:000b9ab8  shl r6,r28
ram:000b9abc  shr r8,r11
ram:000b9ac0  mov r9,r7
ram:000b9ac2  shl r6,r7
ram:000b9ac6  or r11,r7
ram:000b9ac8  cmp r0,r28
ram:000b9aca  setfne r11
ram:000b9ace  or r7,r11
ram:000b9ad0  shr r8,r9
ram:000b9ad4  mov lp,r7
ram:000b9ad6  shl r6,r7
ram:000b9ada  or r7,r9
ram:000b9adc  shr r8,lp
ram:000b9ae0  shl 0x14,r10
ram:000b9ae2  add r10,lp
ram:000b9ae4  mov r11,r6
ram:000b9ae6  shr 0x1f,r6
ram:000b9ae8  add r6,r9
ram:000b9aea  cmp r6,r9
ram:000b9aec  setfc r8
ram:000b9af0  add r8,lp
ram:000b9af2  movhi -0x8000,r0,r6
ram:000b9af6  cmp r6,r11
ram:000b9af8  setfe r7
ram:000b9afc  not r7,r11
ram:000b9afe  and r11,r9
ram:000b9b00  mov lp,r10
ram:000b9b02  shr 0x14,r10
ram:000b9b04  bne 0x000b9b0a
ram:000b9b06  mov r10,r9
ram:000b9b08  mov 0x0,lp
ram:000b9b0a  LAB_ram_000b9b0a: sar 0x1f,r29
ram:000b9b0c  shl 0x1f,r29
ram:000b9b0e  or r29,lp
ram:000b9b10  st.w lp,0x10[sp]
ram:000b9b14  br 0x000b9b22
ram:000b9b16  LAB_ram_000b9b16: movhi 0x7ff0,r0,r9
ram:000b9b1a  or r9,r29
ram:000b9b1c  mov 0x0,r9
ram:000b9b1e  st.w r29,0x10[sp]
ram:000b9b22  LAB_ram_000b9b22: ld.w 0x10[sp],r7
ram:000b9b26  st.w r9,0x14[sp]
ram:000b9b2a  st.w r9,0xc[sp]
ram:000b9b2e  st.w r7,0x18[sp]
ram:000b9b32  jr 0x000b9c6e
ram:000b9b36  LAB_ram_000b9b36: ld.w 0x0[sp],r28
ram:000b9b3a  cmp r10,r29
ram:000b9b3c  setfc r8
ram:000b9b40  sub r10,r29
ram:000b9b42  add r11,r8
ram:000b9b44  sub r8,lp
ram:000b9b46  mov lp,r27
ram:000b9b48  cmp r0,r27
ram:000b9b4a  bne 0x000b9b54
ram:000b9b4c  mov r29,r27
ram:000b9b4e  mov 0x0,r29
ram:000b9b50  addi -0x20,r28,r28
ram:000b9b54  LAB_ram_000b9b54: mov r27,r6
ram:000b9b56  jarl 0x000ba854,lp
ram:000b9b5a  sub r10,r28
ram:000b9b5c  shl r10,r27
ram:000b9b60  mov r29,r8
ram:000b9b62  shr 0x1,r8
ram:000b9b64  movea 0x1f,r0,r9
ram:000b9b68  sub r10,r9
ram:000b9b6a  shr r9,r8
ram:000b9b6e  or r27,r8
ram:000b9b70  shl r10,r29
ram:000b9b74  mov r29,r9
ram:000b9b76  mov r25,r29
ram:000b9b78  addi 0x3fe,r28,r10
ram:000b9b7c  addi -0x7fe,r10,r0
ram:000b9b80  bge 0x000b9c30
ram:000b9b82  mov r9,r6
ram:000b9b84  or r8,r6
ram:000b9b86  bne 0x000b9b8c
ram:000b9b88  mov r6,r10
ram:000b9b8a  mov 0x0,r29
ram:000b9b8c  LAB_ram_000b9b8c: mov 0xb,r7
ram:000b9b8e  cmp r0,r10
ram:000b9b90  bge 0x000b9bb8
ram:000b9b92  sub r10,r7
ram:000b9b94  mov 0x0,r10
ram:000b9b96  addi -0x41,r7,r0
ram:000b9b9a  bnc 0x000b9ba4
ram:000b9b9c  mov 0x1,r7
ram:000b9b9e  mov 0x0,r9
ram:000b9ba0  mov 0x0,r8
ram:000b9ba2  br 0x000b9bb8
ram:000b9ba4  LAB_ram_000b9ba4: addi -0x40,r7,r0
ram:000b9ba8  bne 0x000b9bb8
ram:000b9baa  movea 0x3f,r0,r7
ram:000b9bae  mov r8,r11
ram:000b9bb0  shr 0x1,r11
ram:000b9bb2  andi 0x1,r8,r8
ram:000b9bb6  or r11,r8
ram:000b9bb8  LAB_ram_000b9bb8: mov 0x0,lp
ram:000b9bba  addi -0x20,r7,r0
ram:000b9bbe  bnc 0x000b9bca
ram:000b9bc0  mov r9,lp
ram:000b9bc2  mov r8,r9
ram:000b9bc4  mov 0x0,r8
ram:000b9bc6  addi -0x20,r7,r7
ram:000b9bca  LAB_ram_000b9bca: movea 0x20,r0,r11
ram:000b9bce  sub r7,r11
ram:000b9bd0  mov lp,r28
ram:000b9bd2  shl r11,r28
ram:000b9bd6  shr r7,lp
ram:000b9bda  mov r9,r6
ram:000b9bdc  shl r11,r6
ram:000b9be0  or lp,r6
ram:000b9be2  cmp r0,r28
ram:000b9be4  setfne lp
ram:000b9be8  or r6,lp
ram:000b9bea  shr r7,r9
ram:000b9bee  mov r8,r6
ram:000b9bf0  shl r11,r6
ram:000b9bf4  or r6,r9
ram:000b9bf6  shr r7,r8
ram:000b9bfa  shl 0x14,r10
ram:000b9bfc  add r10,r8
ram:000b9bfe  mov lp,r6
ram:000b9c00  shr 0x1f,r6
ram:000b9c02  add r6,r9
ram:000b9c04  cmp r6,r9
ram:000b9c06  setfc r7
ram:000b9c0a  add r7,r8
ram:000b9c0c  movhi -0x8000,r0,r11
ram:000b9c10  cmp r11,lp
ram:000b9c12  setfe r6
ram:000b9c16  not r6,r10
ram:000b9c18  and r10,r9
ram:000b9c1a  mov r8,r10
ram:000b9c1c  shr 0x14,r10
ram:000b9c1e  bne 0x000b9c24
ram:000b9c20  mov r10,r9
ram:000b9c22  mov 0x0,r8
ram:000b9c24  LAB_ram_000b9c24: sar 0x1f,r29
ram:000b9c26  shl 0x1f,r29
ram:000b9c28  or r29,r8
ram:000b9c2a  st.w r8,0x8[sp]
ram:000b9c2e  br 0x000b9c3c
ram:000b9c30  LAB_ram_000b9c30: movhi 0x7ff0,r0,r8
ram:000b9c34  or r8,r29
ram:000b9c36  mov 0x0,r9
ram:000b9c38  st.w r29,0x8[sp]
ram:000b9c3c  LAB_ram_000b9c3c: ld.w 0x8[sp],r7
ram:000b9c40  st.w r9,0x14[sp]
ram:000b9c44  st.w r9,0x4[sp]
ram:000b9c48  st.w r7,0x18[sp]
ram:000b9c4c  br 0x000b9c6e
ram:000b9c4e  LAB_ram_000b9c4e: mov r28,r6
ram:000b9c50  shl 0x1,r6
ram:000b9c52  mov r25,r7
ram:000b9c54  or r6,r7
ram:000b9c56  bne 0x000b9c5c
ram:000b9c58  mov r6,r28
ram:000b9c5a  shr 0x1,r28
ram:000b9c5c  LAB_ram_000b9c5c: st.w r28,0x18[sp]
ram:000b9c60  st.w r25,0x14[sp]
ram:000b9c64  br 0x000b9c6e
ram:000b9c66  LAB_ram_000b9c66: st.w r27,0x18[sp]
ram:000b9c6a  st.w r8,0x14[sp]
ram:000b9c6e  LAB_ram_000b9c6e: ld.w 0x2c[sp],r25
ram:000b9c72  ld.w 0x28[sp],r26
ram:000b9c76  ld.w 0x24[sp],r27
ram:000b9c7a  ld.w 0x20[sp],r28
ram:000b9c7e  ld.w 0x1c[sp],r29
ram:000b9c82  ld.w 0x30[sp],lp
ram:000b9c86  ld.w 0x14[sp],r10
ram:000b9c8a  ld.w 0x18[sp],r11
ram:000b9c8e  addi 0x34,sp,sp
ram:000b9c92  jmp [lp]
*/

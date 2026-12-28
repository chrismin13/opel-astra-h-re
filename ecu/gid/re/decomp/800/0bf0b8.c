// FUN_ram_000bf0b8 @ ram:000bf0b8  (908 bytes)

undefined8 FUN_ram_000bf0b8(uint param_1,uint param_2,uint param_3,uint param_4)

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
        uVar6 = FUN_ram_000c01c0(uVar13);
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
ram:000bf0b8  addi -0x34,sp,sp
ram:000bf0bc  st.w lp,0x30[sp]
ram:000bf0c0  st.w r25,0x2c[sp]
ram:000bf0c4  st.w r26,0x28[sp]
ram:000bf0c8  st.w r27,0x24[sp]
ram:000bf0cc  st.w r28,0x20[sp]
ram:000bf0d0  st.w r29,0x1c[sp]
ram:000bf0d4  mov r6,r25
ram:000bf0d6  mov r7,r28
ram:000bf0d8  mov r9,r27
ram:000bf0da  mov r28,r6
ram:000bf0dc  shl 0x1,r6
ram:000bf0de  mov r27,r7
ram:000bf0e0  shl 0x1,r7
ram:000bf0e2  cmp r7,r6
ram:000bf0e4  bc 0x000bf0ee
ram:000bf0e6  cmp r7,r6
ram:000bf0e8  bne 0x000bf0fa
ram:000bf0ea  cmp r8,r25
ram:000bf0ec  bnc 0x000bf0fa
ram:000bf0ee  LAB_ram_000bf0ee: mov r28,r7
ram:000bf0f0  mov r25,r6
ram:000bf0f2  mov r27,r28
ram:000bf0f4  mov r8,r25
ram:000bf0f6  mov r7,r27
ram:000bf0f8  mov r6,r8
ram:000bf0fa  LAB_ram_000bf0fa: mov r27,r6
ram:000bf0fc  shl 0x1,r6
ram:000bf0fe  mov r8,r11
ram:000bf100  or r6,r11
ram:000bf102  bne 0x000bf108
ram:000bf104  jr 0x000bf3fe
ram:000bf108  LAB_ram_000bf108: mov r28,r11
ram:000bf10a  shl 0x1,r11
ram:000bf10c  shr 0x15,r11
ram:000bf10e  mov r25,r29
ram:000bf110  mov r28,r9
ram:000bf112  shl 0xa,r9
ram:000bf114  mov r29,lp
ram:000bf116  shr 0x16,lp
ram:000bf118  or r9,lp
ram:000bf11a  shl 0xa,r29
ram:000bf11c  cmp r0,r11
ram:000bf11e  be 0x000bf12c
ram:000bf120  shl 0x1,lp
ram:000bf122  shr 0x1,lp
ram:000bf124  movhi 0x4000,r0,r7
ram:000bf128  or r7,lp
ram:000bf12a  br 0x000bf12e
ram:000bf12c  LAB_ram_000bf12c: mov 0x1,r11
ram:000bf12e  LAB_ram_000bf12e: mov r6,r9
ram:000bf130  shr 0x15,r9
ram:000bf132  mov r8,r26
ram:000bf134  mov r27,r6
ram:000bf136  shl 0xa,r6
ram:000bf138  mov r26,r7
ram:000bf13a  shr 0x16,r7
ram:000bf13c  or r6,r7
ram:000bf13e  shl 0xa,r26
ram:000bf140  cmp r0,r9
ram:000bf142  be 0x000bf150
ram:000bf144  shl 0x1,r7
ram:000bf146  shr 0x1,r7
ram:000bf148  movhi 0x4000,r0,r10
ram:000bf14c  or r10,r7
ram:000bf14e  br 0x000bf152
ram:000bf150  LAB_ram_000bf150: mov 0x1,r9
ram:000bf152  LAB_ram_000bf152: addi -0x7ff,r11,r0
ram:000bf156  bne 0x000bf15c
ram:000bf158  jr 0x000bf40c
ram:000bf15c  LAB_ram_000bf15c: addi -0x7ff,r9,r0
ram:000bf160  bne 0x000bf166
ram:000bf162  jr 0x000bf416
ram:000bf166  LAB_ram_000bf166: mov r28,r25
ram:000bf168  shr 0x1f,r25
ram:000bf16a  shl 0x1f,r25
ram:000bf16c  mov r11,r8
ram:000bf16e  sub r9,r8
ram:000bf170  addi -0x3fe,r11,r13
ram:000bf174  st.w r13,0x0[sp]
ram:000bf178  mov 0x0,r10
ram:000bf17a  mov 0x0,r11
ram:000bf17c  mov r26,r6
ram:000bf17e  or r7,r6
ram:000bf180  addi -0x20,r8,r0
ram:000bf184  bc 0x000bf1aa
ram:000bf186  mov r7,r11
ram:000bf188  shr r8,r11
ram:000bf18c  mov r26,r10
ram:000bf18e  shr r8,r10
ram:000bf192  movea 0x1f,r0,r9
ram:000bf196  sub r8,r9
ram:000bf198  shl 0x1,r7
ram:000bf19a  shl r9,r7
ram:000bf19e  or r7,r10
ram:000bf1a0  mov r26,r6
ram:000bf1a2  shl 0x1,r6
ram:000bf1a4  shl r9,r6
ram:000bf1a8  br 0x000bf1ca
ram:000bf1aa  LAB_ram_000bf1aa: addi -0x40,r8,r0
ram:000bf1ae  bc 0x000bf1ca
ram:000bf1b0  addi -0x20,r8,r8
ram:000bf1b4  mov r7,r10
ram:000bf1b6  shr r8,r10
ram:000bf1ba  mov r7,r6
ram:000bf1bc  shl 0x1,r6
ram:000bf1be  movea 0x1f,r0,r9
ram:000bf1c2  sub r8,r9
ram:000bf1c4  shl r9,r6
ram:000bf1c8  or r26,r6
ram:000bf1ca  LAB_ram_000bf1ca: cmp r0,r6
ram:000bf1cc  be 0x000bf1d2
ram:000bf1ce  ori 0x1,r10,r10
ram:000bf1d2  LAB_ram_000bf1d2: xor r28,r27
ram:000bf1d4  sar 0x1f,r27
ram:000bf1d6  be 0x000bf1dc
ram:000bf1d8  jr 0x000bf2e6
ram:000bf1dc  LAB_ram_000bf1dc: add r10,r29
ram:000bf1de  cmp r10,r29
ram:000bf1e0  setfc r6
ram:000bf1e4  add r6,lp
ram:000bf1e6  add r11,lp
ram:000bf1e8  ld.w 0x0[sp],r13
ram:000bf1ec  mov lp,r11
ram:000bf1ee  shr 0x1f,r11
ram:000bf1f0  xori 0x1,r11,r6
ram:000bf1f4  sub r6,r13
ram:000bf1f6  st.w r13,0x0[sp]
ram:000bf1fa  mov r29,r8
ram:000bf1fc  shl r6,r29
ram:000bf200  mov r29,r9
ram:000bf202  mov r25,r29
ram:000bf204  shl r6,lp
ram:000bf208  shr 0x1f,r8
ram:000bf20a  and r6,r8
ram:000bf20c  or r8,lp
ram:000bf20e  addi 0x3fe,r13,r10
ram:000bf212  addi -0x7fe,r10,r0
ram:000bf216  bge 0x000bf2c6
ram:000bf218  mov r9,r6
ram:000bf21a  or lp,r6
ram:000bf21c  bne 0x000bf222
ram:000bf21e  mov r6,r10
ram:000bf220  mov 0x0,r29
ram:000bf222  LAB_ram_000bf222: mov 0xb,r8
ram:000bf224  cmp r0,r10
ram:000bf226  bge 0x000bf24e
ram:000bf228  sub r10,r8
ram:000bf22a  mov 0x0,r10
ram:000bf22c  addi -0x41,r8,r0
ram:000bf230  bnc 0x000bf23a
ram:000bf232  mov 0x1,r8
ram:000bf234  mov 0x0,r9
ram:000bf236  mov 0x0,lp
ram:000bf238  br 0x000bf24e
ram:000bf23a  LAB_ram_000bf23a: addi -0x40,r8,r0
ram:000bf23e  bne 0x000bf24e
ram:000bf240  movea 0x3f,r0,r8
ram:000bf244  mov lp,r6
ram:000bf246  shr 0x1,r6
ram:000bf248  andi 0x1,lp,lp
ram:000bf24c  or r6,lp
ram:000bf24e  LAB_ram_000bf24e: mov 0x0,r11
ram:000bf250  addi -0x20,r8,r0
ram:000bf254  bnc 0x000bf260
ram:000bf256  mov r9,r11
ram:000bf258  mov lp,r9
ram:000bf25a  mov 0x0,lp
ram:000bf25c  addi -0x20,r8,r8
ram:000bf260  LAB_ram_000bf260: movea 0x20,r0,r6
ram:000bf264  sub r8,r6
ram:000bf266  mov r11,r28
ram:000bf268  shl r6,r28
ram:000bf26c  shr r8,r11
ram:000bf270  mov r9,r7
ram:000bf272  shl r6,r7
ram:000bf276  or r11,r7
ram:000bf278  cmp r0,r28
ram:000bf27a  setfne r11
ram:000bf27e  or r7,r11
ram:000bf280  shr r8,r9
ram:000bf284  mov lp,r7
ram:000bf286  shl r6,r7
ram:000bf28a  or r7,r9
ram:000bf28c  shr r8,lp
ram:000bf290  shl 0x14,r10
ram:000bf292  add r10,lp
ram:000bf294  mov r11,r6
ram:000bf296  shr 0x1f,r6
ram:000bf298  add r6,r9
ram:000bf29a  cmp r6,r9
ram:000bf29c  setfc r8
ram:000bf2a0  add r8,lp
ram:000bf2a2  movhi -0x8000,r0,r6
ram:000bf2a6  cmp r6,r11
ram:000bf2a8  setfe r7
ram:000bf2ac  not r7,r11
ram:000bf2ae  and r11,r9
ram:000bf2b0  mov lp,r10
ram:000bf2b2  shr 0x14,r10
ram:000bf2b4  bne 0x000bf2ba
ram:000bf2b6  mov r10,r9
ram:000bf2b8  mov 0x0,lp
ram:000bf2ba  LAB_ram_000bf2ba: sar 0x1f,r29
ram:000bf2bc  shl 0x1f,r29
ram:000bf2be  or r29,lp
ram:000bf2c0  st.w lp,0x10[sp]
ram:000bf2c4  br 0x000bf2d2
ram:000bf2c6  LAB_ram_000bf2c6: movhi 0x7ff0,r0,r9
ram:000bf2ca  or r9,r29
ram:000bf2cc  mov 0x0,r9
ram:000bf2ce  st.w r29,0x10[sp]
ram:000bf2d2  LAB_ram_000bf2d2: ld.w 0x10[sp],r7
ram:000bf2d6  st.w r9,0x14[sp]
ram:000bf2da  st.w r9,0xc[sp]
ram:000bf2de  st.w r7,0x18[sp]
ram:000bf2e2  jr 0x000bf41e
ram:000bf2e6  LAB_ram_000bf2e6: ld.w 0x0[sp],r28
ram:000bf2ea  cmp r10,r29
ram:000bf2ec  setfc r8
ram:000bf2f0  sub r10,r29
ram:000bf2f2  add r11,r8
ram:000bf2f4  sub r8,lp
ram:000bf2f6  mov lp,r27
ram:000bf2f8  cmp r0,r27
ram:000bf2fa  bne 0x000bf304
ram:000bf2fc  mov r29,r27
ram:000bf2fe  mov 0x0,r29
ram:000bf300  addi -0x20,r28,r28
ram:000bf304  LAB_ram_000bf304: mov r27,r6
ram:000bf306  jarl 0x000c01c0,lp
ram:000bf30a  sub r10,r28
ram:000bf30c  shl r10,r27
ram:000bf310  mov r29,r8
ram:000bf312  shr 0x1,r8
ram:000bf314  movea 0x1f,r0,r9
ram:000bf318  sub r10,r9
ram:000bf31a  shr r9,r8
ram:000bf31e  or r27,r8
ram:000bf320  shl r10,r29
ram:000bf324  mov r29,r9
ram:000bf326  mov r25,r29
ram:000bf328  addi 0x3fe,r28,r10
ram:000bf32c  addi -0x7fe,r10,r0
ram:000bf330  bge 0x000bf3e0
ram:000bf332  mov r9,r6
ram:000bf334  or r8,r6
ram:000bf336  bne 0x000bf33c
ram:000bf338  mov r6,r10
ram:000bf33a  mov 0x0,r29
ram:000bf33c  LAB_ram_000bf33c: mov 0xb,r7
ram:000bf33e  cmp r0,r10
ram:000bf340  bge 0x000bf368
ram:000bf342  sub r10,r7
ram:000bf344  mov 0x0,r10
ram:000bf346  addi -0x41,r7,r0
ram:000bf34a  bnc 0x000bf354
ram:000bf34c  mov 0x1,r7
ram:000bf34e  mov 0x0,r9
ram:000bf350  mov 0x0,r8
ram:000bf352  br 0x000bf368
ram:000bf354  LAB_ram_000bf354: addi -0x40,r7,r0
ram:000bf358  bne 0x000bf368
ram:000bf35a  movea 0x3f,r0,r7
ram:000bf35e  mov r8,r11
ram:000bf360  shr 0x1,r11
ram:000bf362  andi 0x1,r8,r8
ram:000bf366  or r11,r8
ram:000bf368  LAB_ram_000bf368: mov 0x0,lp
ram:000bf36a  addi -0x20,r7,r0
ram:000bf36e  bnc 0x000bf37a
ram:000bf370  mov r9,lp
ram:000bf372  mov r8,r9
ram:000bf374  mov 0x0,r8
ram:000bf376  addi -0x20,r7,r7
ram:000bf37a  LAB_ram_000bf37a: movea 0x20,r0,r11
ram:000bf37e  sub r7,r11
ram:000bf380  mov lp,r28
ram:000bf382  shl r11,r28
ram:000bf386  shr r7,lp
ram:000bf38a  mov r9,r6
ram:000bf38c  shl r11,r6
ram:000bf390  or lp,r6
ram:000bf392  cmp r0,r28
ram:000bf394  setfne lp
ram:000bf398  or r6,lp
ram:000bf39a  shr r7,r9
ram:000bf39e  mov r8,r6
ram:000bf3a0  shl r11,r6
ram:000bf3a4  or r6,r9
ram:000bf3a6  shr r7,r8
ram:000bf3aa  shl 0x14,r10
ram:000bf3ac  add r10,r8
ram:000bf3ae  mov lp,r6
ram:000bf3b0  shr 0x1f,r6
ram:000bf3b2  add r6,r9
ram:000bf3b4  cmp r6,r9
ram:000bf3b6  setfc r7
ram:000bf3ba  add r7,r8
ram:000bf3bc  movhi -0x8000,r0,r11
ram:000bf3c0  cmp r11,lp
ram:000bf3c2  setfe r6
ram:000bf3c6  not r6,r10
ram:000bf3c8  and r10,r9
ram:000bf3ca  mov r8,r10
ram:000bf3cc  shr 0x14,r10
ram:000bf3ce  bne 0x000bf3d4
ram:000bf3d0  mov r10,r9
ram:000bf3d2  mov 0x0,r8
ram:000bf3d4  LAB_ram_000bf3d4: sar 0x1f,r29
ram:000bf3d6  shl 0x1f,r29
ram:000bf3d8  or r29,r8
ram:000bf3da  st.w r8,0x8[sp]
ram:000bf3de  br 0x000bf3ec
ram:000bf3e0  LAB_ram_000bf3e0: movhi 0x7ff0,r0,r8
ram:000bf3e4  or r8,r29
ram:000bf3e6  mov 0x0,r9
ram:000bf3e8  st.w r29,0x8[sp]
ram:000bf3ec  LAB_ram_000bf3ec: ld.w 0x8[sp],r7
ram:000bf3f0  st.w r9,0x14[sp]
ram:000bf3f4  st.w r9,0x4[sp]
ram:000bf3f8  st.w r7,0x18[sp]
ram:000bf3fc  br 0x000bf41e
ram:000bf3fe  LAB_ram_000bf3fe: mov r28,r6
ram:000bf400  shl 0x1,r6
ram:000bf402  mov r25,r7
ram:000bf404  or r6,r7
ram:000bf406  bne 0x000bf40c
ram:000bf408  mov r6,r28
ram:000bf40a  shr 0x1,r28
ram:000bf40c  LAB_ram_000bf40c: st.w r28,0x18[sp]
ram:000bf410  st.w r25,0x14[sp]
ram:000bf414  br 0x000bf41e
ram:000bf416  LAB_ram_000bf416: st.w r27,0x18[sp]
ram:000bf41a  st.w r8,0x14[sp]
ram:000bf41e  LAB_ram_000bf41e: ld.w 0x2c[sp],r25
ram:000bf422  ld.w 0x28[sp],r26
ram:000bf426  ld.w 0x24[sp],r27
ram:000bf42a  ld.w 0x20[sp],r28
ram:000bf42e  ld.w 0x1c[sp],r29
ram:000bf432  ld.w 0x30[sp],lp
ram:000bf436  ld.w 0x14[sp],r10
ram:000bf43a  ld.w 0x18[sp],r11
ram:000bf43e  addi 0x34,sp,sp
ram:000bf442  jmp [lp]
*/

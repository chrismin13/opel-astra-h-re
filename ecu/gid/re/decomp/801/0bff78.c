// FUN_ram_000bff78 @ ram:000bff78  (908 bytes)

undefined8 FUN_ram_000bff78(uint param_1,uint param_2,uint param_3,uint param_4)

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
        uVar6 = FUN_ram_000c1080(uVar13);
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
ram:000bff78  addi -0x34,sp,sp
ram:000bff7c  st.w lp,0x30[sp]
ram:000bff80  st.w r25,0x2c[sp]
ram:000bff84  st.w r26,0x28[sp]
ram:000bff88  st.w r27,0x24[sp]
ram:000bff8c  st.w r28,0x20[sp]
ram:000bff90  st.w r29,0x1c[sp]
ram:000bff94  mov r6,r25
ram:000bff96  mov r7,r28
ram:000bff98  mov r9,r27
ram:000bff9a  mov r28,r6
ram:000bff9c  shl 0x1,r6
ram:000bff9e  mov r27,r7
ram:000bffa0  shl 0x1,r7
ram:000bffa2  cmp r7,r6
ram:000bffa4  bc 0x000bffae
ram:000bffa6  cmp r7,r6
ram:000bffa8  bne 0x000bffba
ram:000bffaa  cmp r8,r25
ram:000bffac  bnc 0x000bffba
ram:000bffae  LAB_ram_000bffae: mov r28,r7
ram:000bffb0  mov r25,r6
ram:000bffb2  mov r27,r28
ram:000bffb4  mov r8,r25
ram:000bffb6  mov r7,r27
ram:000bffb8  mov r6,r8
ram:000bffba  LAB_ram_000bffba: mov r27,r6
ram:000bffbc  shl 0x1,r6
ram:000bffbe  mov r8,r11
ram:000bffc0  or r6,r11
ram:000bffc2  bne 0x000bffc8
ram:000bffc4  jr 0x000c02be
ram:000bffc8  LAB_ram_000bffc8: mov r28,r11
ram:000bffca  shl 0x1,r11
ram:000bffcc  shr 0x15,r11
ram:000bffce  mov r25,r29
ram:000bffd0  mov r28,r9
ram:000bffd2  shl 0xa,r9
ram:000bffd4  mov r29,lp
ram:000bffd6  shr 0x16,lp
ram:000bffd8  or r9,lp
ram:000bffda  shl 0xa,r29
ram:000bffdc  cmp r0,r11
ram:000bffde  be 0x000bffec
ram:000bffe0  shl 0x1,lp
ram:000bffe2  shr 0x1,lp
ram:000bffe4  movhi 0x4000,r0,r7
ram:000bffe8  or r7,lp
ram:000bffea  br 0x000bffee
ram:000bffec  LAB_ram_000bffec: mov 0x1,r11
ram:000bffee  LAB_ram_000bffee: mov r6,r9
ram:000bfff0  shr 0x15,r9
ram:000bfff2  mov r8,r26
ram:000bfff4  mov r27,r6
ram:000bfff6  shl 0xa,r6
ram:000bfff8  mov r26,r7
ram:000bfffa  shr 0x16,r7
ram:000bfffc  or r6,r7
ram:000bfffe  shl 0xa,r26
ram:000c0000  cmp r0,r9
ram:000c0002  be 0x000c0010
ram:000c0004  shl 0x1,r7
ram:000c0006  shr 0x1,r7
ram:000c0008  movhi 0x4000,r0,r10
ram:000c000c  or r10,r7
ram:000c000e  br 0x000c0012
ram:000c0010  LAB_ram_000c0010: mov 0x1,r9
ram:000c0012  LAB_ram_000c0012: addi -0x7ff,r11,r0
ram:000c0016  bne 0x000c001c
ram:000c0018  jr 0x000c02cc
ram:000c001c  LAB_ram_000c001c: addi -0x7ff,r9,r0
ram:000c0020  bne 0x000c0026
ram:000c0022  jr 0x000c02d6
ram:000c0026  LAB_ram_000c0026: mov r28,r25
ram:000c0028  shr 0x1f,r25
ram:000c002a  shl 0x1f,r25
ram:000c002c  mov r11,r8
ram:000c002e  sub r9,r8
ram:000c0030  addi -0x3fe,r11,r13
ram:000c0034  st.w r13,0x0[sp]
ram:000c0038  mov 0x0,r10
ram:000c003a  mov 0x0,r11
ram:000c003c  mov r26,r6
ram:000c003e  or r7,r6
ram:000c0040  addi -0x20,r8,r0
ram:000c0044  bc 0x000c006a
ram:000c0046  mov r7,r11
ram:000c0048  shr r8,r11
ram:000c004c  mov r26,r10
ram:000c004e  shr r8,r10
ram:000c0052  movea 0x1f,r0,r9
ram:000c0056  sub r8,r9
ram:000c0058  shl 0x1,r7
ram:000c005a  shl r9,r7
ram:000c005e  or r7,r10
ram:000c0060  mov r26,r6
ram:000c0062  shl 0x1,r6
ram:000c0064  shl r9,r6
ram:000c0068  br 0x000c008a
ram:000c006a  LAB_ram_000c006a: addi -0x40,r8,r0
ram:000c006e  bc 0x000c008a
ram:000c0070  addi -0x20,r8,r8
ram:000c0074  mov r7,r10
ram:000c0076  shr r8,r10
ram:000c007a  mov r7,r6
ram:000c007c  shl 0x1,r6
ram:000c007e  movea 0x1f,r0,r9
ram:000c0082  sub r8,r9
ram:000c0084  shl r9,r6
ram:000c0088  or r26,r6
ram:000c008a  LAB_ram_000c008a: cmp r0,r6
ram:000c008c  be 0x000c0092
ram:000c008e  ori 0x1,r10,r10
ram:000c0092  LAB_ram_000c0092: xor r28,r27
ram:000c0094  sar 0x1f,r27
ram:000c0096  be 0x000c009c
ram:000c0098  jr 0x000c01a6
ram:000c009c  LAB_ram_000c009c: add r10,r29
ram:000c009e  cmp r10,r29
ram:000c00a0  setfc r6
ram:000c00a4  add r6,lp
ram:000c00a6  add r11,lp
ram:000c00a8  ld.w 0x0[sp],r13
ram:000c00ac  mov lp,r11
ram:000c00ae  shr 0x1f,r11
ram:000c00b0  xori 0x1,r11,r6
ram:000c00b4  sub r6,r13
ram:000c00b6  st.w r13,0x0[sp]
ram:000c00ba  mov r29,r8
ram:000c00bc  shl r6,r29
ram:000c00c0  mov r29,r9
ram:000c00c2  mov r25,r29
ram:000c00c4  shl r6,lp
ram:000c00c8  shr 0x1f,r8
ram:000c00ca  and r6,r8
ram:000c00cc  or r8,lp
ram:000c00ce  addi 0x3fe,r13,r10
ram:000c00d2  addi -0x7fe,r10,r0
ram:000c00d6  bge 0x000c0186
ram:000c00d8  mov r9,r6
ram:000c00da  or lp,r6
ram:000c00dc  bne 0x000c00e2
ram:000c00de  mov r6,r10
ram:000c00e0  mov 0x0,r29
ram:000c00e2  LAB_ram_000c00e2: mov 0xb,r8
ram:000c00e4  cmp r0,r10
ram:000c00e6  bge 0x000c010e
ram:000c00e8  sub r10,r8
ram:000c00ea  mov 0x0,r10
ram:000c00ec  addi -0x41,r8,r0
ram:000c00f0  bnc 0x000c00fa
ram:000c00f2  mov 0x1,r8
ram:000c00f4  mov 0x0,r9
ram:000c00f6  mov 0x0,lp
ram:000c00f8  br 0x000c010e
ram:000c00fa  LAB_ram_000c00fa: addi -0x40,r8,r0
ram:000c00fe  bne 0x000c010e
ram:000c0100  movea 0x3f,r0,r8
ram:000c0104  mov lp,r6
ram:000c0106  shr 0x1,r6
ram:000c0108  andi 0x1,lp,lp
ram:000c010c  or r6,lp
ram:000c010e  LAB_ram_000c010e: mov 0x0,r11
ram:000c0110  addi -0x20,r8,r0
ram:000c0114  bnc 0x000c0120
ram:000c0116  mov r9,r11
ram:000c0118  mov lp,r9
ram:000c011a  mov 0x0,lp
ram:000c011c  addi -0x20,r8,r8
ram:000c0120  LAB_ram_000c0120: movea 0x20,r0,r6
ram:000c0124  sub r8,r6
ram:000c0126  mov r11,r28
ram:000c0128  shl r6,r28
ram:000c012c  shr r8,r11
ram:000c0130  mov r9,r7
ram:000c0132  shl r6,r7
ram:000c0136  or r11,r7
ram:000c0138  cmp r0,r28
ram:000c013a  setfne r11
ram:000c013e  or r7,r11
ram:000c0140  shr r8,r9
ram:000c0144  mov lp,r7
ram:000c0146  shl r6,r7
ram:000c014a  or r7,r9
ram:000c014c  shr r8,lp
ram:000c0150  shl 0x14,r10
ram:000c0152  add r10,lp
ram:000c0154  mov r11,r6
ram:000c0156  shr 0x1f,r6
ram:000c0158  add r6,r9
ram:000c015a  cmp r6,r9
ram:000c015c  setfc r8
ram:000c0160  add r8,lp
ram:000c0162  movhi -0x8000,r0,r6
ram:000c0166  cmp r6,r11
ram:000c0168  setfe r7
ram:000c016c  not r7,r11
ram:000c016e  and r11,r9
ram:000c0170  mov lp,r10
ram:000c0172  shr 0x14,r10
ram:000c0174  bne 0x000c017a
ram:000c0176  mov r10,r9
ram:000c0178  mov 0x0,lp
ram:000c017a  LAB_ram_000c017a: sar 0x1f,r29
ram:000c017c  shl 0x1f,r29
ram:000c017e  or r29,lp
ram:000c0180  st.w lp,0x10[sp]
ram:000c0184  br 0x000c0192
ram:000c0186  LAB_ram_000c0186: movhi 0x7ff0,r0,r9
ram:000c018a  or r9,r29
ram:000c018c  mov 0x0,r9
ram:000c018e  st.w r29,0x10[sp]
ram:000c0192  LAB_ram_000c0192: ld.w 0x10[sp],r7
ram:000c0196  st.w r9,0x14[sp]
ram:000c019a  st.w r9,0xc[sp]
ram:000c019e  st.w r7,0x18[sp]
ram:000c01a2  jr 0x000c02de
ram:000c01a6  LAB_ram_000c01a6: ld.w 0x0[sp],r28
ram:000c01aa  cmp r10,r29
ram:000c01ac  setfc r8
ram:000c01b0  sub r10,r29
ram:000c01b2  add r11,r8
ram:000c01b4  sub r8,lp
ram:000c01b6  mov lp,r27
ram:000c01b8  cmp r0,r27
ram:000c01ba  bne 0x000c01c4
ram:000c01bc  mov r29,r27
ram:000c01be  mov 0x0,r29
ram:000c01c0  addi -0x20,r28,r28
ram:000c01c4  LAB_ram_000c01c4: mov r27,r6
ram:000c01c6  jarl 0x000c1080,lp
ram:000c01ca  sub r10,r28
ram:000c01cc  shl r10,r27
ram:000c01d0  mov r29,r8
ram:000c01d2  shr 0x1,r8
ram:000c01d4  movea 0x1f,r0,r9
ram:000c01d8  sub r10,r9
ram:000c01da  shr r9,r8
ram:000c01de  or r27,r8
ram:000c01e0  shl r10,r29
ram:000c01e4  mov r29,r9
ram:000c01e6  mov r25,r29
ram:000c01e8  addi 0x3fe,r28,r10
ram:000c01ec  addi -0x7fe,r10,r0
ram:000c01f0  bge 0x000c02a0
ram:000c01f2  mov r9,r6
ram:000c01f4  or r8,r6
ram:000c01f6  bne 0x000c01fc
ram:000c01f8  mov r6,r10
ram:000c01fa  mov 0x0,r29
ram:000c01fc  LAB_ram_000c01fc: mov 0xb,r7
ram:000c01fe  cmp r0,r10
ram:000c0200  bge 0x000c0228
ram:000c0202  sub r10,r7
ram:000c0204  mov 0x0,r10
ram:000c0206  addi -0x41,r7,r0
ram:000c020a  bnc 0x000c0214
ram:000c020c  mov 0x1,r7
ram:000c020e  mov 0x0,r9
ram:000c0210  mov 0x0,r8
ram:000c0212  br 0x000c0228
ram:000c0214  LAB_ram_000c0214: addi -0x40,r7,r0
ram:000c0218  bne 0x000c0228
ram:000c021a  movea 0x3f,r0,r7
ram:000c021e  mov r8,r11
ram:000c0220  shr 0x1,r11
ram:000c0222  andi 0x1,r8,r8
ram:000c0226  or r11,r8
ram:000c0228  LAB_ram_000c0228: mov 0x0,lp
ram:000c022a  addi -0x20,r7,r0
ram:000c022e  bnc 0x000c023a
ram:000c0230  mov r9,lp
ram:000c0232  mov r8,r9
ram:000c0234  mov 0x0,r8
ram:000c0236  addi -0x20,r7,r7
ram:000c023a  LAB_ram_000c023a: movea 0x20,r0,r11
ram:000c023e  sub r7,r11
ram:000c0240  mov lp,r28
ram:000c0242  shl r11,r28
ram:000c0246  shr r7,lp
ram:000c024a  mov r9,r6
ram:000c024c  shl r11,r6
ram:000c0250  or lp,r6
ram:000c0252  cmp r0,r28
ram:000c0254  setfne lp
ram:000c0258  or r6,lp
ram:000c025a  shr r7,r9
ram:000c025e  mov r8,r6
ram:000c0260  shl r11,r6
ram:000c0264  or r6,r9
ram:000c0266  shr r7,r8
ram:000c026a  shl 0x14,r10
ram:000c026c  add r10,r8
ram:000c026e  mov lp,r6
ram:000c0270  shr 0x1f,r6
ram:000c0272  add r6,r9
ram:000c0274  cmp r6,r9
ram:000c0276  setfc r7
ram:000c027a  add r7,r8
ram:000c027c  movhi -0x8000,r0,r11
ram:000c0280  cmp r11,lp
ram:000c0282  setfe r6
ram:000c0286  not r6,r10
ram:000c0288  and r10,r9
ram:000c028a  mov r8,r10
ram:000c028c  shr 0x14,r10
ram:000c028e  bne 0x000c0294
ram:000c0290  mov r10,r9
ram:000c0292  mov 0x0,r8
ram:000c0294  LAB_ram_000c0294: sar 0x1f,r29
ram:000c0296  shl 0x1f,r29
ram:000c0298  or r29,r8
ram:000c029a  st.w r8,0x8[sp]
ram:000c029e  br 0x000c02ac
ram:000c02a0  LAB_ram_000c02a0: movhi 0x7ff0,r0,r8
ram:000c02a4  or r8,r29
ram:000c02a6  mov 0x0,r9
ram:000c02a8  st.w r29,0x8[sp]
ram:000c02ac  LAB_ram_000c02ac: ld.w 0x8[sp],r7
ram:000c02b0  st.w r9,0x14[sp]
ram:000c02b4  st.w r9,0x4[sp]
ram:000c02b8  st.w r7,0x18[sp]
ram:000c02bc  br 0x000c02de
ram:000c02be  LAB_ram_000c02be: mov r28,r6
ram:000c02c0  shl 0x1,r6
ram:000c02c2  mov r25,r7
ram:000c02c4  or r6,r7
ram:000c02c6  bne 0x000c02cc
ram:000c02c8  mov r6,r28
ram:000c02ca  shr 0x1,r28
ram:000c02cc  LAB_ram_000c02cc: st.w r28,0x18[sp]
ram:000c02d0  st.w r25,0x14[sp]
ram:000c02d4  br 0x000c02de
ram:000c02d6  LAB_ram_000c02d6: st.w r27,0x18[sp]
ram:000c02da  st.w r8,0x14[sp]
ram:000c02de  LAB_ram_000c02de: ld.w 0x2c[sp],r25
ram:000c02e2  ld.w 0x28[sp],r26
ram:000c02e6  ld.w 0x24[sp],r27
ram:000c02ea  ld.w 0x20[sp],r28
ram:000c02ee  ld.w 0x1c[sp],r29
ram:000c02f2  ld.w 0x30[sp],lp
ram:000c02f6  ld.w 0x14[sp],r10
ram:000c02fa  ld.w 0x18[sp],r11
ram:000c02fe  addi 0x34,sp,sp
ram:000c0302  jmp [lp]
*/

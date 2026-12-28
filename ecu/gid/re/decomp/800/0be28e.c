// FUN_ram_000be28e @ ram:000be28e  (592 bytes)

uint FUN_ram_000be28e(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int unaff_CTBP;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined2 uStack00000014;
  short sStack00000016;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  iVar7 = FUN_ram_000bf800();
  if (iVar7 < 1) {
    iVar7 = FUN_ram_000bf800(param_1,param_2,0,0);
    if (iVar7 == 0) {
      uVar1 = 0x22;
      FUN_ram_000bfec2();
      uVar13 = CONCAT44(uVar1,param_2);
    }
    else {
      uVar1 = 0x21;
      FUN_ram_000bfec2();
      uVar13 = CONCAT44(uVar1,param_2);
    }
  }
  else {
    sStack00000016 = (short)(param_2 >> 0x10);
    uVar4 = ((int)sStack00000016 & 0x7fffU) >> 4;
    _uStack00000014 = param_2 & 0x800fffff | 0x3fe00000;
    iVar10 = uVar4 - 0x3fe;
    iVar7 = FUN_ram_000bf800(param_1,_uStack00000014,0x667f3bcd,0x3fe6a09e);
    if (iVar7 < 0) {
      iVar10 = uVar4 - 0x3ff;
      uStack00000014 = (undefined2)(param_2 & 0x800fffff);
      _uStack00000014 = CONCAT22(sStack00000016,uStack00000014) & 0x800fffff | 0x3ff00000;
    }
    uVar13 = FUN_ram_000bf0b4(param_1,_uStack00000014,0,0x3ff00000);
    uVar14 = FUN_ram_000bf0b8(param_1,_uStack00000014,0,0x3ff00000);
    uVar13 = FUN_ram_000bebf4((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,
                              (int)((ulonglong)uVar14 >> 0x20),(int)uVar14);
    uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar3 = (undefined4)uVar13;
    uVar13 = FUN_ram_000beec2(uVar1,uVar3,uVar1,uVar3);
    uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar11 = (undefined4)uVar13;
    uVar13 = FUN_ram_000beec2(0x7208f30d,0x3fdaf318,uVar2,uVar11);
    uVar14 = FUN_ram_000bf0b8(uVar2,uVar11,0xe1ec2aab,0xc021d27c);
    uVar13 = FUN_ram_000bf0b8((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x6d124816,0xc023467f);
    uVar14 = FUN_ram_000beec2((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,uVar2,uVar11);
    uVar13 = FUN_ram_000beec2((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,uVar2,uVar11);
    uVar14 = FUN_ram_000bf0b8((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0x97a5848d,0x40337b20);
    uVar13 = FUN_ram_000bf0b8((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x24713324,0x403ef511);
    uVar14 = FUN_ram_000beec2((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,uVar2,uVar11);
    uVar13 = FUN_ram_000beec2((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,uVar2,uVar11);
    uVar14 = FUN_ram_000bf0b8((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0x208d8212,0xc0280390);
    uVar13 = FUN_ram_000bf0b8((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x208d8212,0xc0380390);
    uVar13 = FUN_ram_000bebf4((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,
                              (int)((ulonglong)uVar14 >> 0x20),(int)uVar14);
    uVar13 = FUN_ram_000beec2((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,uVar1,uVar3);
    uVar14 = FUN_ram_000be94c(iVar10);
    uVar14 = FUN_ram_000beec2((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0xfefa39ef,0x3fe62e42);
    FUN_ram_000bf0b8((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,(int)((ulonglong)uVar14 >> 0x20),
                     (int)uVar14);
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar2 = (undefined4)uVar13;
  iVar7 = FUN_ram_000bf800();
  if (iVar7 < 1) {
    iVar7 = FUN_ram_000bf800(uVar1,uVar2,0,0);
    if (iVar7 == 0) goto LAB_ram_000be742;
    uVar3 = uVar2;
    iVar7 = FUN_ram_000bf800(uVar1,uVar2,0xdd7abcd2,0xc086232b);
    if (iVar7 < 0) {
      uVar1 = 0x22;
      FUN_ram_000bfec2();
      uVar13 = CONCAT44(uVar1,uVar3);
      goto LAB_ram_000be742;
    }
    uVar13 = FUN_ram_000beec2(uVar1,uVar2,0x652b82fe,0x3ff71547);
    uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar7 = FUN_ram_000beb32(uVar1,(int)uVar13);
    uVar14 = FUN_ram_000be94c(iVar7);
    iVar10 = FUN_ram_000bf800(uVar1,(int)uVar13,(int)((ulonglong)uVar14 >> 0x20),(int)uVar14);
    if (iVar10 != 0) {
      iVar7 = iVar7 + -1;
    }
  }
  else {
    uVar3 = uVar2;
    iVar7 = FUN_ram_000bf800(uVar1,uVar2,0xfefa39ef,0x40862e42);
    if (-1 < iVar7) {
      uVar1 = 0x22;
      FUN_ram_000bfec2();
      uVar13 = CONCAT44(uVar1,uVar3);
      goto LAB_ram_000be742;
    }
    uVar13 = FUN_ram_000beec2(uVar1,uVar2,0x652b82fe,0x3ff71547);
    iVar7 = FUN_ram_000beb32((int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
  }
  uVar14 = FUN_ram_000be94c(iVar7);
  uVar13 = FUN_ram_000bf0b4((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar14 >> 0x20),(int)uVar14);
  uVar13 = FUN_ram_000bf0b4((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0,0x3fe00000);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar3 = (undefined4)uVar13;
  uVar13 = FUN_ram_000beec2(uVar1,uVar3,uVar1,uVar3);
  uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar11 = (undefined4)uVar13;
  uVar13 = FUN_ram_000beec2(0x8350fb05,0x404e4eb3,uVar2,uVar11);
  uVar14 = FUN_ram_000bf0b8(uVar2,uVar11,0x97f838b7,0x409b5526);
  uVar14 = FUN_ram_000beec2((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,uVar2,uVar11);
  uVar13 = FUN_ram_000bf0b8((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x304a75fe,0x40dd93be);
  uVar13 = FUN_ram_000beec2((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,uVar2,uVar11);
  uVar14 = FUN_ram_000bf0b8((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0x9b73a1fc,0x411400b4);
  uVar14 = FUN_ram_000beec2((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,uVar2,uVar11);
  uVar13 = FUN_ram_000bf0b8((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x58c0fb3f,0x413fbe80);
  uVar13 = FUN_ram_000beec2(uVar1,uVar3,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = FUN_ram_000bf0b8((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0x170e272d,0x4156e608);
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = FUN_ram_000bf0b4(uVar2,(int)uVar14,uVar1,(int)uVar13);
  uVar13 = FUN_ram_000bf0b8(uVar1,(int)uVar13,uVar2,(int)uVar14);
  uVar13 = FUN_ram_000bebf4((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar15 >> 0x20),(int)uVar15);
  FUN_ram_000beec2((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x667f3bcd,0x3ff6a09e);
LAB_ram_000be742:
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x2a)))();
  uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
  uVar9 = (uint)uVar13;
  uVar4 = (uVar9 & 0x7fffffff) >> 0x14;
  if (uVar4 == 0) {
    uVar4 = 0;
    if (-1 < (int)uVar9) {
      uVar6 = uVar6 | uVar9;
    }
  }
  else {
    uVar4 = uVar4 - 0x3ff;
    uVar5 = -uVar4 + 0x34;
    if ((0 < (int)uVar5) && ((int)uVar5 < 0x35)) {
      uVar4 = -uVar4 + 0x14;
      uVar8 = 0;
      uVar12 = (1 << (uVar4 & 0x1f)) - 1;
      if ((int)uVar4 < 0) {
        uVar8 = 1 << (uVar5 & 0x1f);
        uVar12 = 0;
      }
      uVar5 = uVar8 - 1 & uVar6;
      uVar4 = -(uint)(uVar5 != 0 || (uVar12 & uVar9) != 0);
      uVar6 = (uVar6 - uVar5) + (uVar8 & (int)-uVar9 >> 0x1f & uVar4);
    }
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x56)))();
  uVar9 = uVar4 & 0x80000000;
  uVar5 = (uVar4 & 0x7fffffff) >> 0x14;
  if (uVar5 != 0) {
    if (uVar5 == 0x7ff) {
      uVar9 = uVar9 | (uVar4 & 0xfffffff) << 3;
    }
    else {
      uVar4 = uVar6 >> 0x15 | uVar4 << 0xb | 0x80000000;
      if ((uVar6 & 0x1fffff) != 0) {
        uVar4 = uVar4 | 1;
      }
      iVar7 = uVar5 - 0x381;
      if (iVar7 < 0xfe) {
        if (uVar4 == 0) {
          uVar9 = 0;
          iVar7 = 0;
        }
        uVar6 = 8;
        if (iVar7 < 0) {
          uVar6 = 8 - iVar7;
          iVar7 = 0;
          if (uVar6 < 0x21) {
            if (uVar6 == 0x20) {
              uVar4 = uVar4 & 1 | uVar4 >> 1;
              uVar6 = 0x1f;
            }
          }
          else {
            uVar4 = 0;
          }
        }
        iVar10 = uVar4 << (0x20 - uVar6 & 0x1f);
        uVar4 = ((uVar4 >> (uVar6 & 0x1f)) + iVar7 * 0x800000) - (iVar10 >> 0x1f) &
                ~(uint)(iVar10 == -0x80000000);
        if ((int)uVar4 >> 0x17 < 1) {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0x7f800000;
      }
      uVar9 = uVar4 | uVar9;
    }
  }
  return uVar9;
}


/* ---- disassembly ----
ram:000be28e  callt 0x11
ram:000be290  mov 0x0,r27
ram:000be292  mov 0x0,r26
ram:000be294  mov r0,r8
ram:000be296  mov r0,r9
ram:000be298  mov r6,r28
ram:000be29a  mov r7,r29
ram:000be29c  jarl 0x000bf800,lp
ram:000be2a0  cmp r0,r10
ram:000be2a2  bgt 0x000be2d8
ram:000be2a4  mov r26,r8
ram:000be2a6  mov r27,r9
ram:000be2a8  mov r28,r6
ram:000be2aa  mov r29,r7
ram:000be2ac  jarl 0x000bf800,lp
ram:000be2b0  cmp r0,r10
ram:000be2b2  bne 0x000be2c8
ram:000be2b4  movea 0x22,r0,r6
ram:000be2b8  jarl 0x000bfec2,lp
ram:000be2bc  mov 0xffefffff,r11
ram:000be2c2  mov -0x1,r10
ram:000be2c4  jr 0x000be4d8
ram:000be2c8  LAB_ram_000be2c8: movea 0x21,r0,r6
ram:000be2cc  jarl 0x000bfec2,lp
ram:000be2d0  mov r26,r10
ram:000be2d2  mov r27,r11
ram:000be2d4  jr 0x000be4d8
ram:000be2d8  LAB_ram_000be2d8: st.w r29,0x14[sp]
ram:000be2dc  ld.h 0x16[sp],r11
ram:000be2e0  st.w r28,0x10[sp]
ram:000be2e4  movea -0x7ff1,r0,r12
ram:000be2e8  mov 0x3fe6a09e,r9
ram:000be2ee  mov r11,r6
ram:000be2f0  shl 0x11,r11
ram:000be2f2  shr 0x15,r11
ram:000be2f4  and r12,r6
ram:000be2f6  ori 0x3fe0,r6,r6
ram:000be2fa  st.h r6,0x16[sp]
ram:000be2fe  ld.w 0x14[sp],r7
ram:000be302  mov r28,r6
ram:000be304  mov 0x667f3bcd,r8
ram:000be30a  addi -0x3fe,r11,r25
ram:000be30e  jarl 0x000bf800,lp
ram:000be312  cmp r0,r10
ram:000be314  bge 0x000be32a
ram:000be316  ld.h 0x16[sp],r6
ram:000be31a  movea -0x7ff1,r0,r12
ram:000be31e  add -0x1,r25
ram:000be320  and r12,r6
ram:000be322  ori 0x3ff0,r6,r6
ram:000be326  st.h r6,0x16[sp]
ram:000be32a  LAB_ram_000be32a: ld.w 0x10[sp],r28
ram:000be32e  ld.w 0x14[sp],r29
ram:000be332  mov r0,r8
ram:000be334  mov r28,r6
ram:000be336  movhi 0x3ff0,r0,r9
ram:000be33a  mov r29,r7
ram:000be33c  jarl 0x000bf0b4,lp
ram:000be340  mov r10,r26
ram:000be342  mov r11,r27
ram:000be344  movhi 0x3ff0,r0,r9
ram:000be348  mov 0x0,r8
ram:000be34a  mov r28,r6
ram:000be34c  mov r29,r7
ram:000be34e  jarl 0x000bf0b8,lp
ram:000be352  mov r10,r8
ram:000be354  mov r11,r9
ram:000be356  mov r26,r6
ram:000be358  mov r27,r7
ram:000be35a  jarl 0x000bebf4,lp
ram:000be35e  mov r10,r26
ram:000be360  mov r26,r8
ram:000be362  mov r11,r27
ram:000be364  mov r27,r9
ram:000be366  mov r26,r6
ram:000be368  mov r27,r7
ram:000be36a  jarl 0x000beec2,lp
ram:000be36e  st.w r10,0x0[sp]
ram:000be372  st.w r11,0x4[sp]
ram:000be376  mov r11,r9
ram:000be378  mov r10,r8
ram:000be37a  mov 0x7208f30d,r6
ram:000be380  mov 0x3fdaf318,r7
ram:000be386  jarl 0x000beec2,lp
ram:000be38a  mov r10,r28
ram:000be38c  ld.w 0x0[sp],r6
ram:000be390  ld.w 0x4[sp],r7
ram:000be394  mov r11,r29
ram:000be396  mov 0xc021d27c,r9
ram:000be39c  mov 0xe1ec2aab,r8
ram:000be3a2  jarl 0x000bf0b8,lp
ram:000be3a6  st.w r10,0x8[sp]
ram:000be3aa  st.w r11,0xc[sp]
ram:000be3ae  mov 0xc023467f,r9
ram:000be3b4  mov 0x6d124816,r8
ram:000be3ba  mov r28,r6
ram:000be3bc  mov r29,r7
ram:000be3be  jarl 0x000bf0b8,lp
ram:000be3c2  ld.w 0xc[sp],r7
ram:000be3c6  ld.w 0x0[sp],r8
ram:000be3ca  ld.w 0x4[sp],r9
ram:000be3ce  ld.w 0x8[sp],r6
ram:000be3d2  mov r10,r28
ram:000be3d4  mov r11,r29
ram:000be3d6  jarl 0x000beec2,lp
ram:000be3da  st.w r10,0x8[sp]
ram:000be3de  ld.w 0x0[sp],r8
ram:000be3e2  ld.w 0x4[sp],r9
ram:000be3e6  st.w r11,0xc[sp]
ram:000be3ea  mov r28,r6
ram:000be3ec  mov r29,r7
ram:000be3ee  jarl 0x000beec2,lp
ram:000be3f2  mov r10,r28
ram:000be3f4  ld.w 0x8[sp],r6
ram:000be3f8  ld.w 0xc[sp],r7
ram:000be3fc  mov r11,r29
ram:000be3fe  mov 0x40337b20,r9
ram:000be404  mov 0x97a5848d,r8
ram:000be40a  jarl 0x000bf0b8,lp
ram:000be40e  st.w r10,0x8[sp]
ram:000be412  st.w r11,0xc[sp]
ram:000be416  mov 0x403ef511,r9
ram:000be41c  mov 0x24713324,r8
ram:000be422  mov r28,r6
ram:000be424  mov r29,r7
ram:000be426  jarl 0x000bf0b8,lp
ram:000be42a  ld.w 0xc[sp],r7
ram:000be42e  ld.w 0x0[sp],r8
ram:000be432  ld.w 0x4[sp],r9
ram:000be436  ld.w 0x8[sp],r6
ram:000be43a  mov r11,r29
ram:000be43c  mov r10,r28
ram:000be43e  jarl 0x000beec2,lp
ram:000be442  st.w r10,0x8[sp]
ram:000be446  ld.w 0x0[sp],r8
ram:000be44a  ld.w 0x4[sp],r9
ram:000be44e  st.w r11,0xc[sp]
ram:000be452  mov r28,r6
ram:000be454  mov r29,r7
ram:000be456  jarl 0x000beec2,lp
ram:000be45a  mov r10,r28
ram:000be45c  ld.w 0x8[sp],r6
ram:000be460  ld.w 0xc[sp],r7
ram:000be464  mov r11,r29
ram:000be466  mov 0xc0280390,r9
ram:000be46c  mov 0x208d8212,r8
ram:000be472  jarl 0x000bf0b8,lp
ram:000be476  st.w r10,0x8[sp]
ram:000be47a  st.w r11,0xc[sp]
ram:000be47e  mov 0xc0380390,r9
ram:000be484  mov 0x208d8212,r8
ram:000be48a  mov r28,r6
ram:000be48c  mov r29,r7
ram:000be48e  jarl 0x000bf0b8,lp
ram:000be492  ld.w 0xc[sp],r9
ram:000be496  ld.w 0x8[sp],r8
ram:000be49a  mov r10,r6
ram:000be49c  mov r11,r7
ram:000be49e  jarl 0x000bebf4,lp
ram:000be4a2  mov r26,r8
ram:000be4a4  mov r27,r9
ram:000be4a6  mov r10,r6
ram:000be4a8  mov r11,r7
ram:000be4aa  jarl 0x000beec2,lp
ram:000be4ae  mov r10,r28
ram:000be4b0  mov r11,r29
ram:000be4b2  mov r25,r6
ram:000be4b4  jarl 0x000be94c,lp
ram:000be4b8  mov 0xfefa39ef,r8
ram:000be4be  mov 0x3fe62e42,r9
ram:000be4c4  mov r10,r6
ram:000be4c6  mov r11,r7
ram:000be4c8  jarl 0x000beec2,lp
ram:000be4cc  mov r10,r8
ram:000be4ce  mov r11,r9
ram:000be4d0  mov r28,r6
ram:000be4d2  mov r29,r7
ram:000be4d4  jarl 0x000bf0b8,lp
ram:000be4d8  LAB_ram_000be4d8: callt 0x27
ram:000be4da  mov r24,r0
ram:000be4dc  mov r24,r0
*/

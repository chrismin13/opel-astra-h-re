// FUN_ram_000be22a @ ram:000be22a  (100 bytes)

uint FUN_ram_000be22a(undefined4 param_1,undefined4 param_2)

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
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x12)))();
  iVar7 = FUN_ram_000bf800();
  if (iVar7 < 1) {
    FUN_ram_000bfec2(0x21);
    iVar7 = FUN_ram_000bf800(param_1,param_2,0,0);
    uVar13 = CONCAT44(param_1,param_2);
    if (iVar7 == 0) {
      uVar1 = 0x22;
      FUN_ram_000bfec2();
      uVar13 = CONCAT44(uVar1,param_2);
    }
  }
  else {
    uVar13 = FUN_ram_000be28e(param_1,param_2);
    FUN_ram_000beec2((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x1526e50e,0x3fdbcb7b);
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x3e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar4 = (uint)uVar13;
  iVar7 = FUN_ram_000bf800();
  if (iVar7 < 1) {
    iVar7 = FUN_ram_000bf800(uVar1,uVar4,0,0);
    if (iVar7 == 0) {
      uVar1 = 0x22;
      FUN_ram_000bfec2();
      uVar13 = CONCAT44(uVar1,uVar4);
    }
    else {
      uVar1 = 0x21;
      FUN_ram_000bfec2();
      uVar13 = CONCAT44(uVar1,uVar4);
    }
  }
  else {
    sStack00000016 = (short)((ulonglong)uVar13 >> 0x10);
    uVar6 = ((int)sStack00000016 & 0x7fffU) >> 4;
    _uStack00000014 = uVar4 & 0x800fffff | 0x3fe00000;
    iVar10 = uVar6 - 0x3fe;
    iVar7 = FUN_ram_000bf800(uVar1,_uStack00000014,0x667f3bcd,0x3fe6a09e);
    if (iVar7 < 0) {
      iVar10 = uVar6 - 0x3ff;
      uStack00000014 = (undefined2)(uVar4 & 0x800fffff);
      _uStack00000014 = CONCAT22(sStack00000016,uStack00000014) & 0x800fffff | 0x3ff00000;
    }
    uVar13 = FUN_ram_000bf0b4(uVar1,_uStack00000014,0,0x3ff00000);
    uVar14 = FUN_ram_000bf0b8(uVar1,_uStack00000014,0,0x3ff00000);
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
ram:000be22a  callt 0x9
ram:000be22c  mov 0x0,r9
ram:000be22e  mov 0x0,r8
ram:000be230  mov r6,r28
ram:000be232  mov r7,r29
ram:000be234  jarl 0x000bf800,lp
ram:000be238  cmp r0,r10
ram:000be23a  bgt 0x000be266
ram:000be23c  movea 0x21,r0,r6
ram:000be240  jarl 0x000bfec2,lp
ram:000be244  mov 0x0,r9
ram:000be246  mov 0x0,r8
ram:000be248  mov r28,r6
ram:000be24a  mov r29,r7
ram:000be24c  jarl 0x000bf800,lp
ram:000be250  cmp r0,r10
ram:000be252  bne 0x000be25c
ram:000be254  movea 0x22,r0,r6
ram:000be258  jarl 0x000bfec2,lp
ram:000be25c  LAB_ram_000be25c: mov 0xffefffff,r9
ram:000be262  mov -0x1,r8
ram:000be264  br 0x000be286
ram:000be266  LAB_ram_000be266: mov r28,r6
ram:000be268  mov r29,r7
ram:000be26a  jarl 0x000be28e,lp
ram:000be26e  mov 0x3fdbcb7b,r9
ram:000be274  mov 0x1526e50e,r8
ram:000be27a  mov r10,r6
ram:000be27c  mov r11,r7
ram:000be27e  jarl 0x000beec2,lp
ram:000be282  mov r10,r8
ram:000be284  mov r11,r9
ram:000be286  LAB_ram_000be286: mov r8,r10
ram:000be288  mov r9,r11
ram:000be28a  callt 0x1f
ram:000be28c  mov r24,r0
*/

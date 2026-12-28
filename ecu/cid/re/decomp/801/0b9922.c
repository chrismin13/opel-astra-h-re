// log10_double @ ram:000b9922  (100 bytes)

/* C library; inferred: from the argument checks and constants, only caller formats scale numbers */

uint log10_double(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int unaff_CTBP;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined2 uStack00000014;
  short sStack00000016;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x12)))();
  iVar7 = double_cmp();
  if (iVar7 < 1) {
    errno_set(0x21);
    iVar7 = double_cmp(param_1,param_2,0,0);
    uVar13 = CONCAT44(param_1,param_2);
    if (iVar7 == 0) {
      uVar1 = 0x22;
      errno_set();
      uVar13 = CONCAT44(uVar1,param_2);
    }
  }
  else {
    uVar13 = log_double(param_1,param_2);
    double_mul((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x1526e50e,0x3fdbcb7b);
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x3e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar2 = (uint)uVar13;
  iVar7 = double_cmp();
  if (iVar7 < 1) {
    iVar7 = double_cmp(uVar1,uVar2,0,0);
    if (iVar7 == 0) {
      uVar1 = 0x22;
      errno_set();
      uVar13 = CONCAT44(uVar1,uVar2);
    }
    else {
      uVar1 = 0x21;
      errno_set();
      uVar13 = CONCAT44(uVar1,uVar2);
    }
  }
  else {
    sStack00000016 = (short)((ulonglong)uVar13 >> 0x10);
    uVar10 = ((int)sStack00000016 & 0x7fffU) >> 4;
    _uStack00000014 = uVar2 & 0x800fffff | 0x3fe00000;
    iVar8 = uVar10 - 0x3fe;
    iVar7 = double_cmp(uVar1,_uStack00000014,0x667f3bcd,0x3fe6a09e);
    if (iVar7 < 0) {
      iVar8 = uVar10 - 0x3ff;
      uStack00000014 = (undefined2)(uVar2 & 0x800fffff);
      _uStack00000014 = CONCAT22(sStack00000016,uStack00000014) & 0x800fffff | 0x3ff00000;
    }
    uVar13 = double_sub(uVar1,_uStack00000014,0,0x3ff00000);
    uVar14 = double_add(uVar1,_uStack00000014,0,0x3ff00000);
    uVar13 = double_div((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar14 >> 0x20),(int)uVar14);
    uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar4 = (undefined4)uVar13;
    uVar13 = double_mul(uVar1,uVar4,uVar1,uVar4);
    uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar11 = (undefined4)uVar13;
    uVar13 = double_mul(0x7208f30d,0x3fdaf318,uVar3,uVar11);
    uVar14 = double_add(uVar3,uVar11,0xe1ec2aab,0xc021d27c);
    uVar13 = double_add((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x6d124816,0xc023467f);
    uVar14 = double_mul((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,uVar3,uVar11);
    uVar13 = double_mul((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,uVar3,uVar11);
    uVar14 = double_add((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0x97a5848d,0x40337b20);
    uVar13 = double_add((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x24713324,0x403ef511);
    uVar14 = double_mul((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,uVar3,uVar11);
    uVar13 = double_mul((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,uVar3,uVar11);
    uVar14 = double_add((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0x208d8212,0xc0280390);
    uVar13 = double_add((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x208d8212,0xc0380390);
    uVar13 = double_div((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar14 >> 0x20),(int)uVar14);
    uVar13 = double_mul((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,uVar1,uVar4);
    uVar14 = int_to_double(iVar8);
    uVar14 = double_mul((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0xfefa39ef,0x3fe62e42);
    double_add((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,(int)((ulonglong)uVar14 >> 0x20),
               (int)uVar14);
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar3 = (undefined4)uVar13;
  iVar7 = double_cmp();
  if (iVar7 < 1) {
    iVar7 = double_cmp(uVar1,uVar3,0,0);
    if (iVar7 == 0) goto LAB_ram_000b9e3a;
    uVar4 = uVar3;
    iVar7 = double_cmp(uVar1,uVar3,0xdd7abcd2,0xc086232b);
    if (iVar7 < 0) {
      uVar1 = 0x22;
      errno_set();
      uVar13 = CONCAT44(uVar1,uVar4);
      goto LAB_ram_000b9e3a;
    }
    uVar13 = double_mul(uVar1,uVar3,0x652b82fe,0x3ff71547);
    uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar7 = double_to_int(uVar1,(int)uVar13);
    uVar14 = int_to_double(iVar7);
    iVar8 = double_cmp(uVar1,(int)uVar13,(int)((ulonglong)uVar14 >> 0x20),(int)uVar14);
    if (iVar8 != 0) {
      iVar7 = iVar7 + -1;
    }
  }
  else {
    uVar4 = uVar3;
    iVar7 = double_cmp(uVar1,uVar3,0xfefa39ef,0x40862e42);
    if (-1 < iVar7) {
      uVar1 = 0x22;
      errno_set();
      uVar13 = CONCAT44(uVar1,uVar4);
      goto LAB_ram_000b9e3a;
    }
    uVar13 = double_mul(uVar1,uVar3,0x652b82fe,0x3ff71547);
    iVar7 = double_to_int((int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
  }
  uVar14 = int_to_double(iVar7);
  uVar13 = double_sub((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,(int)((ulonglong)uVar14 >> 0x20),
                      (int)uVar14);
  uVar13 = double_sub((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0,0x3fe00000);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar4 = (undefined4)uVar13;
  uVar13 = double_mul(uVar1,uVar4,uVar1,uVar4);
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar11 = (undefined4)uVar13;
  uVar13 = double_mul(0x8350fb05,0x404e4eb3,uVar3,uVar11);
  uVar14 = double_add(uVar3,uVar11,0x97f838b7,0x409b5526);
  uVar14 = double_mul((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,uVar3,uVar11);
  uVar13 = double_add((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x304a75fe,0x40dd93be);
  uVar13 = double_mul((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,uVar3,uVar11);
  uVar14 = double_add((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0x9b73a1fc,0x411400b4);
  uVar14 = double_mul((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,uVar3,uVar11);
  uVar13 = double_add((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x58c0fb3f,0x413fbe80);
  uVar13 = double_mul(uVar1,uVar4,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = double_add((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0x170e272d,0x4156e608);
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = double_sub(uVar3,(int)uVar14,uVar1,(int)uVar13);
  uVar13 = double_add(uVar1,(int)uVar13,uVar3,(int)uVar14);
  uVar13 = double_div((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,(int)((ulonglong)uVar15 >> 0x20),
                      (int)uVar15);
  double_mul((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x667f3bcd,0x3ff6a09e);
LAB_ram_000b9e3a:
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x2a)))();
  uVar2 = (uint)((ulonglong)uVar13 >> 0x20);
  uVar10 = (uint)uVar13;
  uVar5 = (uVar10 & 0x7fffffff) >> 0x14;
  if (uVar5 == 0) {
    if (-1 < (int)uVar10) {
      uVar2 = uVar2 | uVar10;
    }
  }
  else {
    iVar7 = -(uVar5 - 0x3ff);
    uVar5 = iVar7 + 0x34;
    if ((0 < (int)uVar5) && ((int)uVar5 < 0x35)) {
      uVar6 = iVar7 + 0x14;
      uVar9 = 0;
      uVar12 = (1 << (uVar6 & 0x1f)) - 1;
      if ((int)uVar6 < 0) {
        uVar9 = 1 << (uVar5 & 0x1f);
        uVar12 = 0;
      }
      uVar5 = uVar9 - 1 & uVar2;
      uVar2 = (uVar2 - uVar5) +
              (uVar9 & (int)-uVar10 >> 0x1f & -(uint)(uVar5 != 0 || (uVar12 & uVar10) != 0));
    }
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x56)))();
  return uVar2 & 0x7fffffff;
}


/* ---- disassembly ----
ram:000b9922  callt 0x9
ram:000b9924  mov 0x0,r9
ram:000b9926  mov 0x0,r8
ram:000b9928  mov r6,r28
ram:000b992a  mov r7,r29
ram:000b992c  jarl 0x000baf00,lp
ram:000b9930  cmp r0,r10
ram:000b9932  bgt 0x000b995e
ram:000b9934  movea 0x21,r0,r6
ram:000b9938  jarl 0x000bb406,lp
ram:000b993c  mov 0x0,r9
ram:000b993e  mov 0x0,r8
ram:000b9940  mov r28,r6
ram:000b9942  mov r29,r7
ram:000b9944  jarl 0x000baf00,lp
ram:000b9948  cmp r0,r10
ram:000b994a  bne 0x000b9954
ram:000b994c  movea 0x22,r0,r6
ram:000b9950  jarl 0x000bb406,lp
ram:000b9954  LAB_ram_000b9954: mov 0xffefffff,r9
ram:000b995a  mov -0x1,r8
ram:000b995c  br 0x000b997e
ram:000b995e  LAB_ram_000b995e: mov r28,r6
ram:000b9960  mov r29,r7
ram:000b9962  jarl 0x000b9986,lp
ram:000b9966  mov 0x3fdbcb7b,r9
ram:000b996c  mov 0x1526e50e,r8
ram:000b9972  mov r10,r6
ram:000b9974  mov r11,r7
ram:000b9976  jarl 0x000ba5c2,lp
ram:000b997a  mov r10,r8
ram:000b997c  mov r11,r9
ram:000b997e  LAB_ram_000b997e: mov r8,r10
ram:000b9980  mov r9,r11
ram:000b9982  callt 0x1f
ram:000b9984  mov r24,r0
*/

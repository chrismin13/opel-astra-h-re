// atoi @ ram:000b97d4  (8 bytes)

/* strtol with base 10 */

uint atoi(char *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  char *pcVar17;
  char *pcVar18;
  int unaff_CTBP;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined2 uStack00000014;
  short sStack00000016;
  
  puVar3 = (undefined4 *)0x0;
  uVar9 = 10;
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  puVar15 = (undefined4 *)0x0;
  bVar1 = false;
  iVar14 = 0;
  for (pcVar17 = param_1; (iVar10 = (int)*pcVar17, iVar10 == 0x20 || (iVar10 - 8U < 6));
      pcVar17 = pcVar17 + 1) {
  }
  if (iVar10 == 0x2d) {
    iVar14 = 1;
LAB_ram_000b9816:
    pcVar17 = pcVar17 + 1;
  }
  else if (iVar10 == 0x2b) goto LAB_ram_000b9816;
  if (uVar9 == 0) {
    if (*pcVar17 == '0') {
      if ((pcVar17[1] == 'x') || (pcVar17[1] == 'X')) {
        pcVar17 = pcVar17 + 2;
        uVar9 = 0x10;
      }
      else {
        uVar9 = 8;
      }
    }
    else {
      uVar9 = 10;
    }
LAB_ram_000b988c:
    puVar4 = (undefined4 *)(0xffffffff / uVar9);
    pcVar18 = pcVar17;
    while( true ) {
      iVar10 = (int)*pcVar18;
      pcVar18 = pcVar18 + 1;
      uVar11 = iVar10 - 0x30;
      if (9 < uVar11) {
        if (iVar10 - 0x61U < 0x1a) {
          uVar11 = iVar10 - 0x57;
        }
        else if (iVar10 - 0x41U < 0x1a) {
          uVar11 = iVar10 - 0x37;
        }
        else {
          uVar11 = 0x25;
        }
      }
      if ((int)uVar9 <= (int)uVar11) break;
      if (puVar4 <= puVar15) {
        bVar1 = true;
      }
      puVar15 = (undefined4 *)((int)puVar15 * uVar9 + uVar11);
    }
    if (pcVar18 == pcVar17 + 1) {
      pcVar18 = param_1 + 1;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = pcVar18 + -1;
    }
    if ((bVar1) || ((undefined4 *)(iVar14 + 0x7fffffff) < puVar15)) {
      uVar11 = 0x22;
      errno_set();
    }
  }
  else {
    if (uVar9 - 2 < 0x23) {
      if ((*pcVar17 == '0') && (((pcVar17[1] == 'x' || (pcVar17[1] == 'X')) && (uVar9 == 0x10)))) {
        pcVar17 = pcVar17 + 2;
      }
      goto LAB_ram_000b988c;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = pcVar17;
    }
    uVar11 = 0x16;
    errno_set();
    puVar4 = puVar3;
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x12)))();
  iVar14 = double_cmp();
  if (iVar14 < 1) {
    errno_set(0x21);
    iVar14 = double_cmp(uVar11,puVar4,0,0);
    uVar19 = CONCAT44(uVar11,puVar4);
    if (iVar14 == 0) {
      uVar2 = 0x22;
      errno_set();
      uVar19 = CONCAT44(uVar2,puVar4);
    }
  }
  else {
    uVar19 = log_double(uVar11,puVar4);
    double_mul((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,0x1526e50e,0x3fdbcb7b);
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x3e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  uVar2 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar9 = (uint)uVar19;
  iVar14 = double_cmp();
  if (iVar14 < 1) {
    iVar14 = double_cmp(uVar2,uVar9,0,0);
    if (iVar14 == 0) {
      uVar2 = 0x22;
      errno_set();
      uVar19 = CONCAT44(uVar2,uVar9);
    }
    else {
      uVar2 = 0x21;
      errno_set();
      uVar19 = CONCAT44(uVar2,uVar9);
    }
  }
  else {
    sStack00000016 = (short)((ulonglong)uVar19 >> 0x10);
    uVar11 = ((int)sStack00000016 & 0x7fffU) >> 4;
    _uStack00000014 = uVar9 & 0x800fffff | 0x3fe00000;
    iVar10 = uVar11 - 0x3fe;
    iVar14 = double_cmp(uVar2,_uStack00000014,0x667f3bcd,0x3fe6a09e);
    if (iVar14 < 0) {
      iVar10 = uVar11 - 0x3ff;
      uStack00000014 = (undefined2)(uVar9 & 0x800fffff);
      _uStack00000014 = CONCAT22(sStack00000016,uStack00000014) & 0x800fffff | 0x3ff00000;
    }
    uVar19 = double_sub(uVar2,_uStack00000014,0,0x3ff00000);
    uVar20 = double_add(uVar2,_uStack00000014,0,0x3ff00000);
    uVar19 = double_div((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,
                        (int)((ulonglong)uVar20 >> 0x20),(int)uVar20);
    uVar2 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar6 = (undefined4)uVar19;
    uVar19 = double_mul(uVar2,uVar6,uVar2,uVar6);
    uVar5 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar13 = (undefined4)uVar19;
    uVar19 = double_mul(0x7208f30d,0x3fdaf318,uVar5,uVar13);
    uVar20 = double_add(uVar5,uVar13,0xe1ec2aab,0xc021d27c);
    uVar19 = double_add((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,0x6d124816,0xc023467f);
    uVar20 = double_mul((int)((ulonglong)uVar20 >> 0x20),(int)uVar20,uVar5,uVar13);
    uVar19 = double_mul((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,uVar5,uVar13);
    uVar20 = double_add((int)((ulonglong)uVar20 >> 0x20),(int)uVar20,0x97a5848d,0x40337b20);
    uVar19 = double_add((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,0x24713324,0x403ef511);
    uVar20 = double_mul((int)((ulonglong)uVar20 >> 0x20),(int)uVar20,uVar5,uVar13);
    uVar19 = double_mul((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,uVar5,uVar13);
    uVar20 = double_add((int)((ulonglong)uVar20 >> 0x20),(int)uVar20,0x208d8212,0xc0280390);
    uVar19 = double_add((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,0x208d8212,0xc0380390);
    uVar19 = double_div((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,
                        (int)((ulonglong)uVar20 >> 0x20),(int)uVar20);
    uVar19 = double_mul((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,uVar2,uVar6);
    uVar20 = int_to_double(iVar10);
    uVar20 = double_mul((int)((ulonglong)uVar20 >> 0x20),(int)uVar20,0xfefa39ef,0x3fe62e42);
    double_add((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,(int)((ulonglong)uVar20 >> 0x20),
               (int)uVar20);
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  uVar2 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar5 = (undefined4)uVar19;
  iVar14 = double_cmp();
  if (iVar14 < 1) {
    iVar14 = double_cmp(uVar2,uVar5,0,0);
    if (iVar14 == 0) goto LAB_ram_000b9e3a;
    uVar6 = uVar5;
    iVar14 = double_cmp(uVar2,uVar5,0xdd7abcd2,0xc086232b);
    if (iVar14 < 0) {
      uVar2 = 0x22;
      errno_set();
      uVar19 = CONCAT44(uVar2,uVar6);
      goto LAB_ram_000b9e3a;
    }
    uVar19 = double_mul(uVar2,uVar5,0x652b82fe,0x3ff71547);
    uVar2 = (undefined4)((ulonglong)uVar19 >> 0x20);
    iVar14 = double_to_int(uVar2,(int)uVar19);
    uVar20 = int_to_double(iVar14);
    iVar10 = double_cmp(uVar2,(int)uVar19,(int)((ulonglong)uVar20 >> 0x20),(int)uVar20);
    if (iVar10 != 0) {
      iVar14 = iVar14 + -1;
    }
  }
  else {
    uVar6 = uVar5;
    iVar14 = double_cmp(uVar2,uVar5,0xfefa39ef,0x40862e42);
    if (-1 < iVar14) {
      uVar2 = 0x22;
      errno_set();
      uVar19 = CONCAT44(uVar2,uVar6);
      goto LAB_ram_000b9e3a;
    }
    uVar19 = double_mul(uVar2,uVar5,0x652b82fe,0x3ff71547);
    iVar14 = double_to_int((int)((ulonglong)uVar19 >> 0x20),(int)uVar19);
  }
  uVar20 = int_to_double(iVar14);
  uVar19 = double_sub((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,(int)((ulonglong)uVar20 >> 0x20),
                      (int)uVar20);
  uVar19 = double_sub((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,0,0x3fe00000);
  uVar2 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar6 = (undefined4)uVar19;
  uVar19 = double_mul(uVar2,uVar6,uVar2,uVar6);
  uVar5 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar13 = (undefined4)uVar19;
  uVar19 = double_mul(0x8350fb05,0x404e4eb3,uVar5,uVar13);
  uVar20 = double_add(uVar5,uVar13,0x97f838b7,0x409b5526);
  uVar20 = double_mul((int)((ulonglong)uVar20 >> 0x20),(int)uVar20,uVar5,uVar13);
  uVar19 = double_add((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,0x304a75fe,0x40dd93be);
  uVar19 = double_mul((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,uVar5,uVar13);
  uVar20 = double_add((int)((ulonglong)uVar20 >> 0x20),(int)uVar20,0x9b73a1fc,0x411400b4);
  uVar20 = double_mul((int)((ulonglong)uVar20 >> 0x20),(int)uVar20,uVar5,uVar13);
  uVar19 = double_add((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,0x58c0fb3f,0x413fbe80);
  uVar19 = double_mul(uVar2,uVar6,(int)((ulonglong)uVar19 >> 0x20),(int)uVar19);
  uVar2 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar20 = double_add((int)((ulonglong)uVar20 >> 0x20),(int)uVar20,0x170e272d,0x4156e608);
  uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uVar21 = double_sub(uVar5,(int)uVar20,uVar2,(int)uVar19);
  uVar19 = double_add(uVar2,(int)uVar19,uVar5,(int)uVar20);
  uVar19 = double_div((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,(int)((ulonglong)uVar21 >> 0x20),
                      (int)uVar21);
  double_mul((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,0x667f3bcd,0x3ff6a09e);
LAB_ram_000b9e3a:
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x2a)))();
  uVar9 = (uint)((ulonglong)uVar19 >> 0x20);
  uVar11 = (uint)uVar19;
  uVar7 = (uVar11 & 0x7fffffff) >> 0x14;
  if (uVar7 == 0) {
    if (-1 < (int)uVar11) {
      uVar9 = uVar9 | uVar11;
    }
  }
  else {
    iVar14 = -(uVar7 - 0x3ff);
    uVar7 = iVar14 + 0x34;
    if ((0 < (int)uVar7) && ((int)uVar7 < 0x35)) {
      uVar8 = iVar14 + 0x14;
      uVar12 = 0;
      uVar16 = (1 << (uVar8 & 0x1f)) - 1;
      if ((int)uVar8 < 0) {
        uVar12 = 1 << (uVar7 & 0x1f);
        uVar16 = 0;
      }
      uVar7 = uVar12 - 1 & uVar9;
      uVar9 = (uVar9 - uVar7) +
              (uVar12 & (int)-uVar11 >> 0x1f & -(uint)(uVar7 != 0 || (uVar16 & uVar11) != 0));
    }
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x56)))();
  return uVar9 & 0x7fffffff;
}


/* ---- disassembly ----
ram:000b97d4  mov 0x0,r7
ram:000b97d6  mov 0xa,r8
ram:000b97d8  jr 0x000b97de
*/

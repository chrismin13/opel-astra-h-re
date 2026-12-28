// strtol @ ram:000b892c  (326 bytes)

/* C library */

uint strtol(char *param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  char *pcVar16;
  char *pcVar17;
  int unaff_CTBP;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined2 uStack00000014;
  short sStack00000016;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  puVar14 = (undefined4 *)0x0;
  bVar1 = false;
  iVar13 = 0;
  for (pcVar16 = param_1; (iVar8 = (int)*pcVar16, iVar8 == 0x20 || (iVar8 - 8U < 6));
      pcVar16 = pcVar16 + 1) {
  }
  if (iVar8 == 0x2d) {
    iVar13 = 1;
LAB_ram_000b8966:
    pcVar16 = pcVar16 + 1;
  }
  else if (iVar8 == 0x2b) goto LAB_ram_000b8966;
  if (param_3 == 0) {
    if (*pcVar16 == '0') {
      if ((pcVar16[1] == 'x') || (pcVar16[1] == 'X')) {
        pcVar16 = pcVar16 + 2;
        param_3 = 0x10;
      }
      else {
        param_3 = 8;
      }
    }
    else {
      param_3 = 10;
    }
LAB_ram_000b89dc:
    puVar3 = (undefined4 *)(0xffffffff / param_3);
    pcVar17 = pcVar16;
    while( true ) {
      iVar8 = (int)*pcVar17;
      pcVar17 = pcVar17 + 1;
      uVar9 = iVar8 - 0x30;
      if (9 < uVar9) {
        if (iVar8 - 0x61U < 0x1a) {
          uVar9 = iVar8 - 0x57;
        }
        else if (iVar8 - 0x41U < 0x1a) {
          uVar9 = iVar8 - 0x37;
        }
        else {
          uVar9 = 0x25;
        }
      }
      if ((int)param_3 <= (int)uVar9) break;
      if (puVar3 <= puVar14) {
        bVar1 = true;
      }
      puVar14 = (undefined4 *)((int)puVar14 * param_3 + uVar9);
    }
    if (pcVar17 == pcVar16 + 1) {
      pcVar17 = param_1 + 1;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pcVar17 + -1;
    }
    if ((bVar1) || ((undefined4 *)(iVar13 + 0x7fffffff) < puVar14)) {
      uVar9 = 0x22;
      errno_set();
    }
  }
  else {
    if (param_3 - 2 < 0x23) {
      if ((*pcVar16 == '0') && (((pcVar16[1] == 'x' || (pcVar16[1] == 'X')) && (param_3 == 0x10))))
      {
        pcVar16 = pcVar16 + 2;
      }
      goto LAB_ram_000b89dc;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pcVar16;
    }
    uVar9 = 0x16;
    errno_set();
    puVar3 = param_2;
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x12)))();
  iVar13 = double_cmp();
  if (iVar13 < 1) {
    errno_set(0x21);
    iVar13 = double_cmp(uVar9,puVar3,0,0);
    uVar18 = CONCAT44(uVar9,puVar3);
    if (iVar13 == 0) {
      uVar2 = 0x22;
      errno_set();
      uVar18 = CONCAT44(uVar2,puVar3);
    }
  }
  else {
    uVar18 = log_double(uVar9,puVar3);
    double_mul((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,0x1526e50e,0x3fdbcb7b);
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x3e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  uVar2 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar9 = (uint)uVar18;
  iVar13 = double_cmp();
  if (iVar13 < 1) {
    iVar13 = double_cmp(uVar2,uVar9,0,0);
    if (iVar13 == 0) {
      uVar2 = 0x22;
      errno_set();
      uVar18 = CONCAT44(uVar2,uVar9);
    }
    else {
      uVar2 = 0x21;
      errno_set();
      uVar18 = CONCAT44(uVar2,uVar9);
    }
  }
  else {
    sStack00000016 = (short)((ulonglong)uVar18 >> 0x10);
    uVar11 = ((int)sStack00000016 & 0x7fffU) >> 4;
    _uStack00000014 = uVar9 & 0x800fffff | 0x3fe00000;
    iVar8 = uVar11 - 0x3fe;
    iVar13 = double_cmp(uVar2,_uStack00000014,0x667f3bcd,0x3fe6a09e);
    if (iVar13 < 0) {
      iVar8 = uVar11 - 0x3ff;
      uStack00000014 = (undefined2)(uVar9 & 0x800fffff);
      _uStack00000014 = CONCAT22(sStack00000016,uStack00000014) & 0x800fffff | 0x3ff00000;
    }
    uVar18 = double_sub(uVar2,_uStack00000014,0,0x3ff00000);
    uVar19 = double_add(uVar2,_uStack00000014,0,0x3ff00000);
    uVar18 = double_div((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,
                        (int)((ulonglong)uVar19 >> 0x20),(int)uVar19);
    uVar2 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar5 = (undefined4)uVar18;
    uVar18 = double_mul(uVar2,uVar5,uVar2,uVar5);
    uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar12 = (undefined4)uVar18;
    uVar18 = double_mul(0x7208f30d,0x3fdaf318,uVar4,uVar12);
    uVar19 = double_add(uVar4,uVar12,0xe1ec2aab,0xc021d27c);
    uVar18 = double_add((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,0x6d124816,0xc023467f);
    uVar19 = double_mul((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,uVar4,uVar12);
    uVar18 = double_mul((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,uVar4,uVar12);
    uVar19 = double_add((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,0x97a5848d,0x40337b20);
    uVar18 = double_add((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,0x24713324,0x403ef511);
    uVar19 = double_mul((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,uVar4,uVar12);
    uVar18 = double_mul((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,uVar4,uVar12);
    uVar19 = double_add((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,0x208d8212,0xc0280390);
    uVar18 = double_add((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,0x208d8212,0xc0380390);
    uVar18 = double_div((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,
                        (int)((ulonglong)uVar19 >> 0x20),(int)uVar19);
    uVar18 = double_mul((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,uVar2,uVar5);
    uVar19 = int_to_double(iVar8);
    uVar19 = double_mul((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,0xfefa39ef,0x3fe62e42);
    double_add((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,(int)((ulonglong)uVar19 >> 0x20),
               (int)uVar19);
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  uVar2 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar4 = (undefined4)uVar18;
  iVar13 = double_cmp();
  if (iVar13 < 1) {
    iVar13 = double_cmp(uVar2,uVar4,0,0);
    if (iVar13 == 0) goto LAB_ram_000b8f8a;
    uVar5 = uVar4;
    iVar13 = double_cmp(uVar2,uVar4,0xdd7abcd2,0xc086232b);
    if (iVar13 < 0) {
      uVar2 = 0x22;
      errno_set();
      uVar18 = CONCAT44(uVar2,uVar5);
      goto LAB_ram_000b8f8a;
    }
    uVar18 = double_mul(uVar2,uVar4,0x652b82fe,0x3ff71547);
    uVar2 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar13 = double_to_int(uVar2,(int)uVar18);
    uVar19 = int_to_double(iVar13);
    iVar8 = double_cmp(uVar2,(int)uVar18,(int)((ulonglong)uVar19 >> 0x20),(int)uVar19);
    if (iVar8 != 0) {
      iVar13 = iVar13 + -1;
    }
  }
  else {
    uVar5 = uVar4;
    iVar13 = double_cmp(uVar2,uVar4,0xfefa39ef,0x40862e42);
    if (-1 < iVar13) {
      uVar2 = 0x22;
      errno_set();
      uVar18 = CONCAT44(uVar2,uVar5);
      goto LAB_ram_000b8f8a;
    }
    uVar18 = double_mul(uVar2,uVar4,0x652b82fe,0x3ff71547);
    iVar13 = double_to_int((int)((ulonglong)uVar18 >> 0x20),(int)uVar18);
  }
  uVar19 = int_to_double(iVar13);
  uVar18 = double_sub((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,(int)((ulonglong)uVar19 >> 0x20),
                      (int)uVar19);
  uVar18 = double_sub((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,0,0x3fe00000);
  uVar2 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar5 = (undefined4)uVar18;
  uVar18 = double_mul(uVar2,uVar5,uVar2,uVar5);
  uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar12 = (undefined4)uVar18;
  uVar18 = double_mul(0x8350fb05,0x404e4eb3,uVar4,uVar12);
  uVar19 = double_add(uVar4,uVar12,0x97f838b7,0x409b5526);
  uVar19 = double_mul((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,uVar4,uVar12);
  uVar18 = double_add((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,0x304a75fe,0x40dd93be);
  uVar18 = double_mul((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,uVar4,uVar12);
  uVar19 = double_add((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,0x9b73a1fc,0x411400b4);
  uVar19 = double_mul((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,uVar4,uVar12);
  uVar18 = double_add((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,0x58c0fb3f,0x413fbe80);
  uVar18 = double_mul(uVar2,uVar5,(int)((ulonglong)uVar18 >> 0x20),(int)uVar18);
  uVar2 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar19 = double_add((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,0x170e272d,0x4156e608);
  uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar20 = double_sub(uVar4,(int)uVar19,uVar2,(int)uVar18);
  uVar18 = double_add(uVar2,(int)uVar18,uVar4,(int)uVar19);
  uVar18 = double_div((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,(int)((ulonglong)uVar20 >> 0x20),
                      (int)uVar20);
  double_mul((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,0x667f3bcd,0x3ff6a09e);
LAB_ram_000b8f8a:
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x2a)))();
  uVar9 = (uint)((ulonglong)uVar18 >> 0x20);
  uVar11 = (uint)uVar18;
  uVar6 = (uVar11 & 0x7fffffff) >> 0x14;
  if (uVar6 == 0) {
    if (-1 < (int)uVar11) {
      uVar9 = uVar9 | uVar11;
    }
  }
  else {
    iVar13 = -(uVar6 - 0x3ff);
    uVar6 = iVar13 + 0x34;
    if ((0 < (int)uVar6) && ((int)uVar6 < 0x35)) {
      uVar7 = iVar13 + 0x14;
      uVar10 = 0;
      uVar15 = (1 << (uVar7 & 0x1f)) - 1;
      if ((int)uVar7 < 0) {
        uVar10 = 1 << (uVar6 & 0x1f);
        uVar15 = 0;
      }
      uVar6 = uVar10 - 1 & uVar9;
      uVar9 = (uVar9 - uVar6) +
              (uVar10 & (int)-uVar11 >> 0x1f & -(uint)(uVar6 != 0 || (uVar15 & uVar11) != 0));
    }
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x56)))();
  return uVar9 & 0x7fffffff;
}


/* ---- disassembly ----
ram:000b892c  mov gp,r0
ram:000b892e  LAB_ram_000b892e: callt 0x11
ram:000b8930  mov r6,lp
ram:000b8932  mov r7,r26
ram:000b8934  mov r8,r29
ram:000b8936  mov 0x0,r28
ram:000b8938  mov 0x0,r25
ram:000b893a  mov 0x0,r27
ram:000b893c  st.w lp,0x0[sp]
ram:000b8940  br 0x000b8944
ram:000b8942  LAB_ram_000b8942: add 0x1,lp
ram:000b8944  LAB_ram_000b8944: ld.b 0x0[lp],r8
ram:000b8948  addi -0x20,r8,r0
ram:000b894c  be 0x000b8942
ram:000b894e  addi -0x8,r8,r11
ram:000b8952  cmp 0x6,r11
ram:000b8954  bc 0x000b8942
ram:000b8956  addi -0x2d,r8,r0
ram:000b895a  bne 0x000b8960
ram:000b895c  mov 0x1,r27
ram:000b895e  br 0x000b8966
ram:000b8960  LAB_ram_000b8960: addi -0x2b,r8,r0
ram:000b8964  bne 0x000b8968
ram:000b8966  LAB_ram_000b8966: add 0x1,lp
ram:000b8968  LAB_ram_000b8968: cmp r0,r29
ram:000b896a  bne 0x000b899c
ram:000b896c  ld.b 0x0[lp],r11
ram:000b8970  addi -0x30,r11,r0
ram:000b8974  bne 0x000b8998
ram:000b8976  ld.b 0x1[lp],r12
ram:000b897a  addi -0x78,r12,r0
ram:000b897e  be 0x000b8986
ram:000b8980  addi -0x58,r12,r0
ram:000b8984  bne 0x000b898e
ram:000b8986  LAB_ram_000b8986: add 0x2,lp
ram:000b8988  movea 0x10,r0,r29
ram:000b898c  br 0x000b89dc
ram:000b898e  LAB_ram_000b898e: addi -0x30,r11,r0
ram:000b8992  bne 0x000b8998
ram:000b8994  mov 0x8,r29
ram:000b8996  br 0x000b89dc
ram:000b8998  LAB_ram_000b8998: mov 0xa,r29
ram:000b899a  br 0x000b89dc
ram:000b899c  LAB_ram_000b899c: addi -0x2,r29,r10
ram:000b89a0  addi -0x23,r10,r0
ram:000b89a4  bnc 0x000b89ba
ram:000b89a6  cmp r0,r26
ram:000b89a8  be 0x000b89ae
ram:000b89aa  st.w lp,0x0[r26]
ram:000b89ae  LAB_ram_000b89ae: movea 0x16,r0,r6
ram:000b89b2  jarl 0x000ba556,lp
ram:000b89b6  mov 0x0,r10
ram:000b89b8  br 0x000b8a6e
ram:000b89ba  LAB_ram_000b89ba: ld.b 0x0[lp],r9
ram:000b89be  addi -0x30,r9,r0
ram:000b89c2  bne 0x000b89dc
ram:000b89c4  ld.b 0x1[lp],r7
ram:000b89c8  addi -0x78,r7,r0
ram:000b89cc  be 0x000b89d4
ram:000b89ce  addi -0x58,r7,r0
ram:000b89d2  bne 0x000b89dc
ram:000b89d4  LAB_ram_000b89d4: addi -0x10,r29,r0
ram:000b89d8  bne 0x000b89dc
ram:000b89da  add 0x2,lp
ram:000b89dc  LAB_ram_000b89dc: mov lp,r8
ram:000b89de  mov -0x1,r7
ram:000b89e0  divu r29,r7,r0
ram:000b89e4  LAB_ram_000b89e4: ld.b 0x0[lp],r6
ram:000b89e8  add 0x1,lp
ram:000b89ea  addi -0x30,r6,r9
ram:000b89ee  cmp 0xa,r9
ram:000b89f0  bnc 0x000b89f6
ram:000b89f2  mov r9,r6
ram:000b89f4  br 0x000b8a1a
ram:000b89f6  LAB_ram_000b89f6: addi -0x61,r6,r10
ram:000b89fa  addi -0x1a,r10,r0
ram:000b89fe  bc 0x000b8a06
ram:000b8a00  addi -0x57,r6,r6
ram:000b8a04  br 0x000b8a1a
ram:000b8a06  LAB_ram_000b8a06: addi -0x41,r6,r9
ram:000b8a0a  addi -0x1a,r9,r0
ram:000b8a0e  bc 0x000b8a16
ram:000b8a10  addi -0x37,r6,r6
ram:000b8a14  br 0x000b8a1a
ram:000b8a16  LAB_ram_000b8a16: movea 0x25,r0,r6
ram:000b8a1a  LAB_ram_000b8a1a: cmp r29,r6
ram:000b8a1c  bge 0x000b8a2c
ram:000b8a1e  cmp r7,r28
ram:000b8a20  bc 0x000b8a24
ram:000b8a22  mov 0x1,r25
ram:000b8a24  LAB_ram_000b8a24: mulu r29,r28,r0
ram:000b8a28  add r6,r28
ram:000b8a2a  br 0x000b89e4
ram:000b8a2c  LAB_ram_000b8a2c: add 0x1,r8
ram:000b8a2e  cmp r8,lp
ram:000b8a30  bne 0x000b8a38
ram:000b8a32  ld.w 0x0[sp],lp
ram:000b8a36  add 0x1,lp
ram:000b8a38  LAB_ram_000b8a38: cmp r0,r26
ram:000b8a3a  be 0x000b8a42
ram:000b8a3c  add -0x1,lp
ram:000b8a3e  st.w lp,0x0[r26]
ram:000b8a42  LAB_ram_000b8a42: cmp r0,r25
ram:000b8a44  bne 0x000b8a50
ram:000b8a46  mov -0x1,r8
ram:000b8a48  shr 0x1,r8
ram:000b8a4a  add r27,r8
ram:000b8a4c  cmp r8,r28
ram:000b8a4e  bnh 0x000b8a66
ram:000b8a50  LAB_ram_000b8a50: movea 0x22,r0,r6
ram:000b8a54  jarl 0x000ba556,lp
ram:000b8a58  mov -0x1,r10
ram:000b8a5a  shr 0x1,r10
ram:000b8a5c  cmp r0,r27
ram:000b8a5e  be 0x000b8a6e
ram:000b8a60  movhi -0x8000,r0,r10
ram:000b8a64  br 0x000b8a6e
ram:000b8a66  LAB_ram_000b8a66: mov r28,r10
ram:000b8a68  cmp r0,r27
ram:000b8a6a  be 0x000b8a6e
ram:000b8a6c  subr r0,r10
ram:000b8a6e  LAB_ram_000b8a6e: callt 0x27
ram:000b8a70  mov gp,r0
*/

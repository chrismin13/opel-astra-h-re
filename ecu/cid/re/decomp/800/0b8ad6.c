// log_double @ ram:000b8ad6  (592 bytes)

/* C library; inferred: argument checks like a logarithm */

uint log_double(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int unaff_CTBP;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined2 uStack00000014;
  short sStack00000016;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  iVar8 = double_cmp();
  if (iVar8 < 1) {
    iVar8 = double_cmp(param_1,param_2,0,0);
    if (iVar8 == 0) {
      uVar1 = 0x22;
      errno_set();
      uVar13 = CONCAT44(uVar1,param_2);
    }
    else {
      uVar1 = 0x21;
      errno_set();
      uVar13 = CONCAT44(uVar1,param_2);
    }
  }
  else {
    sStack00000016 = (short)(param_2 >> 0x10);
    uVar2 = ((int)sStack00000016 & 0x7fffU) >> 4;
    _uStack00000014 = param_2 & 0x800fffff | 0x3fe00000;
    iVar9 = uVar2 - 0x3fe;
    iVar8 = double_cmp(param_1,_uStack00000014,0x667f3bcd,0x3fe6a09e);
    if (iVar8 < 0) {
      iVar9 = uVar2 - 0x3ff;
      uStack00000014 = (undefined2)(param_2 & 0x800fffff);
      _uStack00000014 = CONCAT22(sStack00000016,uStack00000014) & 0x800fffff | 0x3ff00000;
    }
    uVar13 = double_sub(param_1,_uStack00000014,0,0x3ff00000);
    uVar14 = double_add(param_1,_uStack00000014,0,0x3ff00000);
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
    uVar14 = int_to_double(iVar9);
    uVar14 = double_mul((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0xfefa39ef,0x3fe62e42);
    double_add((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,(int)((ulonglong)uVar14 >> 0x20),
               (int)uVar14);
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar3 = (undefined4)uVar13;
  iVar8 = double_cmp();
  if (iVar8 < 1) {
    iVar8 = double_cmp(uVar1,uVar3,0,0);
    if (iVar8 == 0) goto LAB_ram_000b8f8a;
    uVar4 = uVar3;
    iVar8 = double_cmp(uVar1,uVar3,0xdd7abcd2,0xc086232b);
    if (iVar8 < 0) {
      uVar1 = 0x22;
      errno_set();
      uVar13 = CONCAT44(uVar1,uVar4);
      goto LAB_ram_000b8f8a;
    }
    uVar13 = double_mul(uVar1,uVar3,0x652b82fe,0x3ff71547);
    uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar8 = double_to_int(uVar1,(int)uVar13);
    uVar14 = int_to_double(iVar8);
    iVar9 = double_cmp(uVar1,(int)uVar13,(int)((ulonglong)uVar14 >> 0x20),(int)uVar14);
    if (iVar9 != 0) {
      iVar8 = iVar8 + -1;
    }
  }
  else {
    uVar4 = uVar3;
    iVar8 = double_cmp(uVar1,uVar3,0xfefa39ef,0x40862e42);
    if (-1 < iVar8) {
      uVar1 = 0x22;
      errno_set();
      uVar13 = CONCAT44(uVar1,uVar4);
      goto LAB_ram_000b8f8a;
    }
    uVar13 = double_mul(uVar1,uVar3,0x652b82fe,0x3ff71547);
    iVar8 = double_to_int((int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
  }
  uVar14 = int_to_double(iVar8);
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
LAB_ram_000b8f8a:
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x2a)))();
  uVar2 = (uint)((ulonglong)uVar13 >> 0x20);
  uVar5 = (uint)uVar13;
  uVar6 = (uVar5 & 0x7fffffff) >> 0x14;
  if (uVar6 == 0) {
    if (-1 < (int)uVar5) {
      uVar2 = uVar2 | uVar5;
    }
  }
  else {
    iVar8 = -(uVar6 - 0x3ff);
    uVar6 = iVar8 + 0x34;
    if ((0 < (int)uVar6) && ((int)uVar6 < 0x35)) {
      uVar7 = iVar8 + 0x14;
      uVar10 = 0;
      uVar12 = (1 << (uVar7 & 0x1f)) - 1;
      if ((int)uVar7 < 0) {
        uVar10 = 1 << (uVar6 & 0x1f);
        uVar12 = 0;
      }
      uVar6 = uVar10 - 1 & uVar2;
      uVar2 = (uVar2 - uVar6) +
              (uVar10 & (int)-uVar5 >> 0x1f & -(uint)(uVar6 != 0 || (uVar12 & uVar5) != 0));
    }
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x56)))();
  return uVar2 & 0x7fffffff;
}


/* ---- disassembly ----
ram:000b8ad6  callt 0x11
ram:000b8ad8  mov 0x0,r27
ram:000b8ada  mov 0x0,r26
ram:000b8adc  mov r0,r8
ram:000b8ade  mov r0,r9
ram:000b8ae0  mov r6,r28
ram:000b8ae2  mov r7,r29
ram:000b8ae4  jarl 0x000ba050,lp
ram:000b8ae8  cmp r0,r10
ram:000b8aea  bgt 0x000b8b20
ram:000b8aec  mov r26,r8
ram:000b8aee  mov r27,r9
ram:000b8af0  mov r28,r6
ram:000b8af2  mov r29,r7
ram:000b8af4  jarl 0x000ba050,lp
ram:000b8af8  cmp r0,r10
ram:000b8afa  bne 0x000b8b10
ram:000b8afc  movea 0x22,r0,r6
ram:000b8b00  jarl 0x000ba556,lp
ram:000b8b04  mov 0xffefffff,r11
ram:000b8b0a  mov -0x1,r10
ram:000b8b0c  jr 0x000b8d20
ram:000b8b10  LAB_ram_000b8b10: movea 0x21,r0,r6
ram:000b8b14  jarl 0x000ba556,lp
ram:000b8b18  mov r26,r10
ram:000b8b1a  mov r27,r11
ram:000b8b1c  jr 0x000b8d20
ram:000b8b20  LAB_ram_000b8b20: st.w r29,0x14[sp]
ram:000b8b24  ld.h 0x16[sp],r11
ram:000b8b28  st.w r28,0x10[sp]
ram:000b8b2c  movea -0x7ff1,r0,r12
ram:000b8b30  mov 0x3fe6a09e,r9
ram:000b8b36  mov r11,r6
ram:000b8b38  shl 0x11,r11
ram:000b8b3a  shr 0x15,r11
ram:000b8b3c  and r12,r6
ram:000b8b3e  ori 0x3fe0,r6,r6
ram:000b8b42  st.h r6,0x16[sp]
ram:000b8b46  ld.w 0x14[sp],r7
ram:000b8b4a  mov r28,r6
ram:000b8b4c  mov 0x667f3bcd,r8
ram:000b8b52  addi -0x3fe,r11,r25
ram:000b8b56  jarl 0x000ba050,lp
ram:000b8b5a  cmp r0,r10
ram:000b8b5c  bge 0x000b8b72
ram:000b8b5e  ld.h 0x16[sp],r6
ram:000b8b62  movea -0x7ff1,r0,r12
ram:000b8b66  add -0x1,r25
ram:000b8b68  and r12,r6
ram:000b8b6a  ori 0x3ff0,r6,r6
ram:000b8b6e  st.h r6,0x16[sp]
ram:000b8b72  LAB_ram_000b8b72: ld.w 0x10[sp],r28
ram:000b8b76  ld.w 0x14[sp],r29
ram:000b8b7a  mov r0,r8
ram:000b8b7c  mov r28,r6
ram:000b8b7e  movhi 0x3ff0,r0,r9
ram:000b8b82  mov r29,r7
ram:000b8b84  jarl 0x000b9904,lp
ram:000b8b88  mov r10,r26
ram:000b8b8a  mov r11,r27
ram:000b8b8c  movhi 0x3ff0,r0,r9
ram:000b8b90  mov 0x0,r8
ram:000b8b92  mov r28,r6
ram:000b8b94  mov r29,r7
ram:000b8b96  jarl 0x000b9908,lp
ram:000b8b9a  mov r10,r8
ram:000b8b9c  mov r11,r9
ram:000b8b9e  mov r26,r6
ram:000b8ba0  mov r27,r7
ram:000b8ba2  jarl 0x000b9444,lp
ram:000b8ba6  mov r10,r26
ram:000b8ba8  mov r26,r8
ram:000b8baa  mov r11,r27
ram:000b8bac  mov r27,r9
ram:000b8bae  mov r26,r6
ram:000b8bb0  mov r27,r7
ram:000b8bb2  jarl 0x000b9712,lp
ram:000b8bb6  st.w r10,0x0[sp]
ram:000b8bba  st.w r11,0x4[sp]
ram:000b8bbe  mov r11,r9
ram:000b8bc0  mov r10,r8
ram:000b8bc2  mov 0x7208f30d,r6
ram:000b8bc8  mov 0x3fdaf318,r7
ram:000b8bce  jarl 0x000b9712,lp
ram:000b8bd2  mov r10,r28
ram:000b8bd4  ld.w 0x0[sp],r6
ram:000b8bd8  ld.w 0x4[sp],r7
ram:000b8bdc  mov r11,r29
ram:000b8bde  mov 0xc021d27c,r9
ram:000b8be4  mov 0xe1ec2aab,r8
ram:000b8bea  jarl 0x000b9908,lp
ram:000b8bee  st.w r10,0x8[sp]
ram:000b8bf2  st.w r11,0xc[sp]
ram:000b8bf6  mov 0xc023467f,r9
ram:000b8bfc  mov 0x6d124816,r8
ram:000b8c02  mov r28,r6
ram:000b8c04  mov r29,r7
ram:000b8c06  jarl 0x000b9908,lp
ram:000b8c0a  ld.w 0xc[sp],r7
ram:000b8c0e  ld.w 0x0[sp],r8
ram:000b8c12  ld.w 0x4[sp],r9
ram:000b8c16  ld.w 0x8[sp],r6
ram:000b8c1a  mov r10,r28
ram:000b8c1c  mov r11,r29
ram:000b8c1e  jarl 0x000b9712,lp
ram:000b8c22  st.w r10,0x8[sp]
ram:000b8c26  ld.w 0x0[sp],r8
ram:000b8c2a  ld.w 0x4[sp],r9
ram:000b8c2e  st.w r11,0xc[sp]
ram:000b8c32  mov r28,r6
ram:000b8c34  mov r29,r7
ram:000b8c36  jarl 0x000b9712,lp
ram:000b8c3a  mov r10,r28
ram:000b8c3c  ld.w 0x8[sp],r6
ram:000b8c40  ld.w 0xc[sp],r7
ram:000b8c44  mov r11,r29
ram:000b8c46  mov 0x40337b20,r9
ram:000b8c4c  mov 0x97a5848d,r8
ram:000b8c52  jarl 0x000b9908,lp
ram:000b8c56  st.w r10,0x8[sp]
ram:000b8c5a  st.w r11,0xc[sp]
ram:000b8c5e  mov 0x403ef511,r9
ram:000b8c64  mov 0x24713324,r8
ram:000b8c6a  mov r28,r6
ram:000b8c6c  mov r29,r7
ram:000b8c6e  jarl 0x000b9908,lp
ram:000b8c72  ld.w 0xc[sp],r7
ram:000b8c76  ld.w 0x0[sp],r8
ram:000b8c7a  ld.w 0x4[sp],r9
ram:000b8c7e  ld.w 0x8[sp],r6
ram:000b8c82  mov r11,r29
ram:000b8c84  mov r10,r28
ram:000b8c86  jarl 0x000b9712,lp
ram:000b8c8a  st.w r10,0x8[sp]
ram:000b8c8e  ld.w 0x0[sp],r8
ram:000b8c92  ld.w 0x4[sp],r9
ram:000b8c96  st.w r11,0xc[sp]
ram:000b8c9a  mov r28,r6
ram:000b8c9c  mov r29,r7
ram:000b8c9e  jarl 0x000b9712,lp
ram:000b8ca2  mov r10,r28
ram:000b8ca4  ld.w 0x8[sp],r6
ram:000b8ca8  ld.w 0xc[sp],r7
ram:000b8cac  mov r11,r29
ram:000b8cae  mov 0xc0280390,r9
ram:000b8cb4  mov 0x208d8212,r8
ram:000b8cba  jarl 0x000b9908,lp
ram:000b8cbe  st.w r10,0x8[sp]
ram:000b8cc2  st.w r11,0xc[sp]
ram:000b8cc6  mov 0xc0380390,r9
ram:000b8ccc  mov 0x208d8212,r8
ram:000b8cd2  mov r28,r6
ram:000b8cd4  mov r29,r7
ram:000b8cd6  jarl 0x000b9908,lp
ram:000b8cda  ld.w 0xc[sp],r9
ram:000b8cde  ld.w 0x8[sp],r8
ram:000b8ce2  mov r10,r6
ram:000b8ce4  mov r11,r7
ram:000b8ce6  jarl 0x000b9444,lp
ram:000b8cea  mov r26,r8
ram:000b8cec  mov r27,r9
ram:000b8cee  mov r10,r6
ram:000b8cf0  mov r11,r7
ram:000b8cf2  jarl 0x000b9712,lp
ram:000b8cf6  mov r10,r28
ram:000b8cf8  mov r11,r29
ram:000b8cfa  mov r25,r6
ram:000b8cfc  jarl 0x000b919c,lp
ram:000b8d00  mov 0xfefa39ef,r8
ram:000b8d06  mov 0x3fe62e42,r9
ram:000b8d0c  mov r10,r6
ram:000b8d0e  mov r11,r7
ram:000b8d10  jarl 0x000b9712,lp
ram:000b8d14  mov r10,r8
ram:000b8d16  mov r11,r9
ram:000b8d18  mov r28,r6
ram:000b8d1a  mov r29,r7
ram:000b8d1c  jarl 0x000b9908,lp
ram:000b8d20  LAB_ram_000b8d20: callt 0x27
ram:000b8d22  mov r24,r0
ram:000b8d24  mov r24,r0
*/

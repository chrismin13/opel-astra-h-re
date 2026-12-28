// log_double @ ram:000b9986  (592 bytes)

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
    if (iVar8 == 0) goto LAB_ram_000b9e3a;
    uVar4 = uVar3;
    iVar8 = double_cmp(uVar1,uVar3,0xdd7abcd2,0xc086232b);
    if (iVar8 < 0) {
      uVar1 = 0x22;
      errno_set();
      uVar13 = CONCAT44(uVar1,uVar4);
      goto LAB_ram_000b9e3a;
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
      goto LAB_ram_000b9e3a;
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
LAB_ram_000b9e3a:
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
ram:000b9986  callt 0x11
ram:000b9988  mov 0x0,r27
ram:000b998a  mov 0x0,r26
ram:000b998c  mov r0,r8
ram:000b998e  mov r0,r9
ram:000b9990  mov r6,r28
ram:000b9992  mov r7,r29
ram:000b9994  jarl 0x000baf00,lp
ram:000b9998  cmp r0,r10
ram:000b999a  bgt 0x000b99d0
ram:000b999c  mov r26,r8
ram:000b999e  mov r27,r9
ram:000b99a0  mov r28,r6
ram:000b99a2  mov r29,r7
ram:000b99a4  jarl 0x000baf00,lp
ram:000b99a8  cmp r0,r10
ram:000b99aa  bne 0x000b99c0
ram:000b99ac  movea 0x22,r0,r6
ram:000b99b0  jarl 0x000bb406,lp
ram:000b99b4  mov 0xffefffff,r11
ram:000b99ba  mov -0x1,r10
ram:000b99bc  jr 0x000b9bd0
ram:000b99c0  LAB_ram_000b99c0: movea 0x21,r0,r6
ram:000b99c4  jarl 0x000bb406,lp
ram:000b99c8  mov r26,r10
ram:000b99ca  mov r27,r11
ram:000b99cc  jr 0x000b9bd0
ram:000b99d0  LAB_ram_000b99d0: st.w r29,0x14[sp]
ram:000b99d4  ld.h 0x16[sp],r11
ram:000b99d8  st.w r28,0x10[sp]
ram:000b99dc  movea -0x7ff1,r0,r12
ram:000b99e0  mov 0x3fe6a09e,r9
ram:000b99e6  mov r11,r6
ram:000b99e8  shl 0x11,r11
ram:000b99ea  shr 0x15,r11
ram:000b99ec  and r12,r6
ram:000b99ee  ori 0x3fe0,r6,r6
ram:000b99f2  st.h r6,0x16[sp]
ram:000b99f6  ld.w 0x14[sp],r7
ram:000b99fa  mov r28,r6
ram:000b99fc  mov 0x667f3bcd,r8
ram:000b9a02  addi -0x3fe,r11,r25
ram:000b9a06  jarl 0x000baf00,lp
ram:000b9a0a  cmp r0,r10
ram:000b9a0c  bge 0x000b9a22
ram:000b9a0e  ld.h 0x16[sp],r6
ram:000b9a12  movea -0x7ff1,r0,r12
ram:000b9a16  add -0x1,r25
ram:000b9a18  and r12,r6
ram:000b9a1a  ori 0x3ff0,r6,r6
ram:000b9a1e  st.h r6,0x16[sp]
ram:000b9a22  LAB_ram_000b9a22: ld.w 0x10[sp],r28
ram:000b9a26  ld.w 0x14[sp],r29
ram:000b9a2a  mov r0,r8
ram:000b9a2c  mov r28,r6
ram:000b9a2e  movhi 0x3ff0,r0,r9
ram:000b9a32  mov r29,r7
ram:000b9a34  jarl 0x000ba7b4,lp
ram:000b9a38  mov r10,r26
ram:000b9a3a  mov r11,r27
ram:000b9a3c  movhi 0x3ff0,r0,r9
ram:000b9a40  mov 0x0,r8
ram:000b9a42  mov r28,r6
ram:000b9a44  mov r29,r7
ram:000b9a46  jarl 0x000ba7b8,lp
ram:000b9a4a  mov r10,r8
ram:000b9a4c  mov r11,r9
ram:000b9a4e  mov r26,r6
ram:000b9a50  mov r27,r7
ram:000b9a52  jarl 0x000ba2f4,lp
ram:000b9a56  mov r10,r26
ram:000b9a58  mov r26,r8
ram:000b9a5a  mov r11,r27
ram:000b9a5c  mov r27,r9
ram:000b9a5e  mov r26,r6
ram:000b9a60  mov r27,r7
ram:000b9a62  jarl 0x000ba5c2,lp
ram:000b9a66  st.w r10,0x0[sp]
ram:000b9a6a  st.w r11,0x4[sp]
ram:000b9a6e  mov r11,r9
ram:000b9a70  mov r10,r8
ram:000b9a72  mov 0x7208f30d,r6
ram:000b9a78  mov 0x3fdaf318,r7
ram:000b9a7e  jarl 0x000ba5c2,lp
ram:000b9a82  mov r10,r28
ram:000b9a84  ld.w 0x0[sp],r6
ram:000b9a88  ld.w 0x4[sp],r7
ram:000b9a8c  mov r11,r29
ram:000b9a8e  mov 0xc021d27c,r9
ram:000b9a94  mov 0xe1ec2aab,r8
ram:000b9a9a  jarl 0x000ba7b8,lp
ram:000b9a9e  st.w r10,0x8[sp]
ram:000b9aa2  st.w r11,0xc[sp]
ram:000b9aa6  mov 0xc023467f,r9
ram:000b9aac  mov 0x6d124816,r8
ram:000b9ab2  mov r28,r6
ram:000b9ab4  mov r29,r7
ram:000b9ab6  jarl 0x000ba7b8,lp
ram:000b9aba  ld.w 0xc[sp],r7
ram:000b9abe  ld.w 0x0[sp],r8
ram:000b9ac2  ld.w 0x4[sp],r9
ram:000b9ac6  ld.w 0x8[sp],r6
ram:000b9aca  mov r10,r28
ram:000b9acc  mov r11,r29
ram:000b9ace  jarl 0x000ba5c2,lp
ram:000b9ad2  st.w r10,0x8[sp]
ram:000b9ad6  ld.w 0x0[sp],r8
ram:000b9ada  ld.w 0x4[sp],r9
ram:000b9ade  st.w r11,0xc[sp]
ram:000b9ae2  mov r28,r6
ram:000b9ae4  mov r29,r7
ram:000b9ae6  jarl 0x000ba5c2,lp
ram:000b9aea  mov r10,r28
ram:000b9aec  ld.w 0x8[sp],r6
ram:000b9af0  ld.w 0xc[sp],r7
ram:000b9af4  mov r11,r29
ram:000b9af6  mov 0x40337b20,r9
ram:000b9afc  mov 0x97a5848d,r8
ram:000b9b02  jarl 0x000ba7b8,lp
ram:000b9b06  st.w r10,0x8[sp]
ram:000b9b0a  st.w r11,0xc[sp]
ram:000b9b0e  mov 0x403ef511,r9
ram:000b9b14  mov 0x24713324,r8
ram:000b9b1a  mov r28,r6
ram:000b9b1c  mov r29,r7
ram:000b9b1e  jarl 0x000ba7b8,lp
ram:000b9b22  ld.w 0xc[sp],r7
ram:000b9b26  ld.w 0x0[sp],r8
ram:000b9b2a  ld.w 0x4[sp],r9
ram:000b9b2e  ld.w 0x8[sp],r6
ram:000b9b32  mov r11,r29
ram:000b9b34  mov r10,r28
ram:000b9b36  jarl 0x000ba5c2,lp
ram:000b9b3a  st.w r10,0x8[sp]
ram:000b9b3e  ld.w 0x0[sp],r8
ram:000b9b42  ld.w 0x4[sp],r9
ram:000b9b46  st.w r11,0xc[sp]
ram:000b9b4a  mov r28,r6
ram:000b9b4c  mov r29,r7
ram:000b9b4e  jarl 0x000ba5c2,lp
ram:000b9b52  mov r10,r28
ram:000b9b54  ld.w 0x8[sp],r6
ram:000b9b58  ld.w 0xc[sp],r7
ram:000b9b5c  mov r11,r29
ram:000b9b5e  mov 0xc0280390,r9
ram:000b9b64  mov 0x208d8212,r8
ram:000b9b6a  jarl 0x000ba7b8,lp
ram:000b9b6e  st.w r10,0x8[sp]
ram:000b9b72  st.w r11,0xc[sp]
ram:000b9b76  mov 0xc0380390,r9
ram:000b9b7c  mov 0x208d8212,r8
ram:000b9b82  mov r28,r6
ram:000b9b84  mov r29,r7
ram:000b9b86  jarl 0x000ba7b8,lp
ram:000b9b8a  ld.w 0xc[sp],r9
ram:000b9b8e  ld.w 0x8[sp],r8
ram:000b9b92  mov r10,r6
ram:000b9b94  mov r11,r7
ram:000b9b96  jarl 0x000ba2f4,lp
ram:000b9b9a  mov r26,r8
ram:000b9b9c  mov r27,r9
ram:000b9b9e  mov r10,r6
ram:000b9ba0  mov r11,r7
ram:000b9ba2  jarl 0x000ba5c2,lp
ram:000b9ba6  mov r10,r28
ram:000b9ba8  mov r11,r29
ram:000b9baa  mov r25,r6
ram:000b9bac  jarl 0x000ba04c,lp
ram:000b9bb0  mov 0xfefa39ef,r8
ram:000b9bb6  mov 0x3fe62e42,r9
ram:000b9bbc  mov r10,r6
ram:000b9bbe  mov r11,r7
ram:000b9bc0  jarl 0x000ba5c2,lp
ram:000b9bc4  mov r10,r8
ram:000b9bc6  mov r11,r9
ram:000b9bc8  mov r28,r6
ram:000b9bca  mov r29,r7
ram:000b9bcc  jarl 0x000ba7b8,lp
ram:000b9bd0  LAB_ram_000b9bd0: callt 0x27
ram:000b9bd2  mov r24,r0
ram:000b9bd4  mov r24,r0
*/

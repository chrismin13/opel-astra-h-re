// FUN_ram_000bf14e @ ram:000bf14e  (592 bytes)

uint FUN_ram_000bf14e(undefined4 param_1,uint param_2)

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
  iVar7 = FUN_ram_000c06c0();
  if (iVar7 < 1) {
    iVar7 = FUN_ram_000c06c0(param_1,param_2,0,0);
    if (iVar7 == 0) {
      uVar1 = 0x22;
      FUN_ram_000c0d82();
      uVar13 = CONCAT44(uVar1,param_2);
    }
    else {
      uVar1 = 0x21;
      FUN_ram_000c0d82();
      uVar13 = CONCAT44(uVar1,param_2);
    }
  }
  else {
    sStack00000016 = (short)(param_2 >> 0x10);
    uVar4 = ((int)sStack00000016 & 0x7fffU) >> 4;
    _uStack00000014 = param_2 & 0x800fffff | 0x3fe00000;
    iVar10 = uVar4 - 0x3fe;
    iVar7 = FUN_ram_000c06c0(param_1,_uStack00000014,0x667f3bcd,0x3fe6a09e);
    if (iVar7 < 0) {
      iVar10 = uVar4 - 0x3ff;
      uStack00000014 = (undefined2)(param_2 & 0x800fffff);
      _uStack00000014 = CONCAT22(sStack00000016,uStack00000014) & 0x800fffff | 0x3ff00000;
    }
    uVar13 = FUN_ram_000bff74(param_1,_uStack00000014,0,0x3ff00000);
    uVar14 = FUN_ram_000bff78(param_1,_uStack00000014,0,0x3ff00000);
    uVar13 = FUN_ram_000bfab4((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,
                              (int)((ulonglong)uVar14 >> 0x20),(int)uVar14);
    uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar3 = (undefined4)uVar13;
    uVar13 = FUN_ram_000bfd82(uVar1,uVar3,uVar1,uVar3);
    uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar11 = (undefined4)uVar13;
    uVar13 = FUN_ram_000bfd82(0x7208f30d,0x3fdaf318,uVar2,uVar11);
    uVar14 = FUN_ram_000bff78(uVar2,uVar11,0xe1ec2aab,0xc021d27c);
    uVar13 = FUN_ram_000bff78((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x6d124816,0xc023467f);
    uVar14 = FUN_ram_000bfd82((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,uVar2,uVar11);
    uVar13 = FUN_ram_000bfd82((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,uVar2,uVar11);
    uVar14 = FUN_ram_000bff78((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0x97a5848d,0x40337b20);
    uVar13 = FUN_ram_000bff78((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x24713324,0x403ef511);
    uVar14 = FUN_ram_000bfd82((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,uVar2,uVar11);
    uVar13 = FUN_ram_000bfd82((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,uVar2,uVar11);
    uVar14 = FUN_ram_000bff78((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0x208d8212,0xc0280390);
    uVar13 = FUN_ram_000bff78((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x208d8212,0xc0380390);
    uVar13 = FUN_ram_000bfab4((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,
                              (int)((ulonglong)uVar14 >> 0x20),(int)uVar14);
    uVar13 = FUN_ram_000bfd82((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,uVar1,uVar3);
    uVar14 = FUN_ram_000bf80c(iVar10);
    uVar14 = FUN_ram_000bfd82((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0xfefa39ef,0x3fe62e42);
    FUN_ram_000bff78((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,(int)((ulonglong)uVar14 >> 0x20),
                     (int)uVar14);
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar2 = (undefined4)uVar13;
  iVar7 = FUN_ram_000c06c0();
  if (iVar7 < 1) {
    iVar7 = FUN_ram_000c06c0(uVar1,uVar2,0,0);
    if (iVar7 == 0) goto LAB_ram_000bf602;
    uVar3 = uVar2;
    iVar7 = FUN_ram_000c06c0(uVar1,uVar2,0xdd7abcd2,0xc086232b);
    if (iVar7 < 0) {
      uVar1 = 0x22;
      FUN_ram_000c0d82();
      uVar13 = CONCAT44(uVar1,uVar3);
      goto LAB_ram_000bf602;
    }
    uVar13 = FUN_ram_000bfd82(uVar1,uVar2,0x652b82fe,0x3ff71547);
    uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar7 = FUN_ram_000bf9f2(uVar1,(int)uVar13);
    uVar14 = FUN_ram_000bf80c(iVar7);
    iVar10 = FUN_ram_000c06c0(uVar1,(int)uVar13,(int)((ulonglong)uVar14 >> 0x20),(int)uVar14);
    if (iVar10 != 0) {
      iVar7 = iVar7 + -1;
    }
  }
  else {
    uVar3 = uVar2;
    iVar7 = FUN_ram_000c06c0(uVar1,uVar2,0xfefa39ef,0x40862e42);
    if (-1 < iVar7) {
      uVar1 = 0x22;
      FUN_ram_000c0d82();
      uVar13 = CONCAT44(uVar1,uVar3);
      goto LAB_ram_000bf602;
    }
    uVar13 = FUN_ram_000bfd82(uVar1,uVar2,0x652b82fe,0x3ff71547);
    iVar7 = FUN_ram_000bf9f2((int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
  }
  uVar14 = FUN_ram_000bf80c(iVar7);
  uVar13 = FUN_ram_000bff74((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar14 >> 0x20),(int)uVar14);
  uVar13 = FUN_ram_000bff74((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0,0x3fe00000);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar3 = (undefined4)uVar13;
  uVar13 = FUN_ram_000bfd82(uVar1,uVar3,uVar1,uVar3);
  uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar11 = (undefined4)uVar13;
  uVar13 = FUN_ram_000bfd82(0x8350fb05,0x404e4eb3,uVar2,uVar11);
  uVar14 = FUN_ram_000bff78(uVar2,uVar11,0x97f838b7,0x409b5526);
  uVar14 = FUN_ram_000bfd82((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,uVar2,uVar11);
  uVar13 = FUN_ram_000bff78((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x304a75fe,0x40dd93be);
  uVar13 = FUN_ram_000bfd82((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,uVar2,uVar11);
  uVar14 = FUN_ram_000bff78((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0x9b73a1fc,0x411400b4);
  uVar14 = FUN_ram_000bfd82((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,uVar2,uVar11);
  uVar13 = FUN_ram_000bff78((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x58c0fb3f,0x413fbe80);
  uVar13 = FUN_ram_000bfd82(uVar1,uVar3,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar14 = FUN_ram_000bff78((int)((ulonglong)uVar14 >> 0x20),(int)uVar14,0x170e272d,0x4156e608);
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = FUN_ram_000bff74(uVar2,(int)uVar14,uVar1,(int)uVar13);
  uVar13 = FUN_ram_000bff78(uVar1,(int)uVar13,uVar2,(int)uVar14);
  uVar13 = FUN_ram_000bfab4((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar15 >> 0x20),(int)uVar15);
  FUN_ram_000bfd82((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0x667f3bcd,0x3ff6a09e);
LAB_ram_000bf602:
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
ram:000bf14e  callt 0x11
ram:000bf150  mov 0x0,r27
ram:000bf152  mov 0x0,r26
ram:000bf154  mov r0,r8
ram:000bf156  mov r0,r9
ram:000bf158  mov r6,r28
ram:000bf15a  mov r7,r29
ram:000bf15c  jarl 0x000c06c0,lp
ram:000bf160  cmp r0,r10
ram:000bf162  bgt 0x000bf198
ram:000bf164  mov r26,r8
ram:000bf166  mov r27,r9
ram:000bf168  mov r28,r6
ram:000bf16a  mov r29,r7
ram:000bf16c  jarl 0x000c06c0,lp
ram:000bf170  cmp r0,r10
ram:000bf172  bne 0x000bf188
ram:000bf174  movea 0x22,r0,r6
ram:000bf178  jarl 0x000c0d82,lp
ram:000bf17c  mov 0xffefffff,r11
ram:000bf182  mov -0x1,r10
ram:000bf184  jr 0x000bf398
ram:000bf188  LAB_ram_000bf188: movea 0x21,r0,r6
ram:000bf18c  jarl 0x000c0d82,lp
ram:000bf190  mov r26,r10
ram:000bf192  mov r27,r11
ram:000bf194  jr 0x000bf398
ram:000bf198  LAB_ram_000bf198: st.w r29,0x14[sp]
ram:000bf19c  ld.h 0x16[sp],r11
ram:000bf1a0  st.w r28,0x10[sp]
ram:000bf1a4  movea -0x7ff1,r0,r12
ram:000bf1a8  mov 0x3fe6a09e,r9
ram:000bf1ae  mov r11,r6
ram:000bf1b0  shl 0x11,r11
ram:000bf1b2  shr 0x15,r11
ram:000bf1b4  and r12,r6
ram:000bf1b6  ori 0x3fe0,r6,r6
ram:000bf1ba  st.h r6,0x16[sp]
ram:000bf1be  ld.w 0x14[sp],r7
ram:000bf1c2  mov r28,r6
ram:000bf1c4  mov 0x667f3bcd,r8
ram:000bf1ca  addi -0x3fe,r11,r25
ram:000bf1ce  jarl 0x000c06c0,lp
ram:000bf1d2  cmp r0,r10
ram:000bf1d4  bge 0x000bf1ea
ram:000bf1d6  ld.h 0x16[sp],r6
ram:000bf1da  movea -0x7ff1,r0,r12
ram:000bf1de  add -0x1,r25
ram:000bf1e0  and r12,r6
ram:000bf1e2  ori 0x3ff0,r6,r6
ram:000bf1e6  st.h r6,0x16[sp]
ram:000bf1ea  LAB_ram_000bf1ea: ld.w 0x10[sp],r28
ram:000bf1ee  ld.w 0x14[sp],r29
ram:000bf1f2  mov r0,r8
ram:000bf1f4  mov r28,r6
ram:000bf1f6  movhi 0x3ff0,r0,r9
ram:000bf1fa  mov r29,r7
ram:000bf1fc  jarl 0x000bff74,lp
ram:000bf200  mov r10,r26
ram:000bf202  mov r11,r27
ram:000bf204  movhi 0x3ff0,r0,r9
ram:000bf208  mov 0x0,r8
ram:000bf20a  mov r28,r6
ram:000bf20c  mov r29,r7
ram:000bf20e  jarl 0x000bff78,lp
ram:000bf212  mov r10,r8
ram:000bf214  mov r11,r9
ram:000bf216  mov r26,r6
ram:000bf218  mov r27,r7
ram:000bf21a  jarl 0x000bfab4,lp
ram:000bf21e  mov r10,r26
ram:000bf220  mov r26,r8
ram:000bf222  mov r11,r27
ram:000bf224  mov r27,r9
ram:000bf226  mov r26,r6
ram:000bf228  mov r27,r7
ram:000bf22a  jarl 0x000bfd82,lp
ram:000bf22e  st.w r10,0x0[sp]
ram:000bf232  st.w r11,0x4[sp]
ram:000bf236  mov r11,r9
ram:000bf238  mov r10,r8
ram:000bf23a  mov 0x7208f30d,r6
ram:000bf240  mov 0x3fdaf318,r7
ram:000bf246  jarl 0x000bfd82,lp
ram:000bf24a  mov r10,r28
ram:000bf24c  ld.w 0x0[sp],r6
ram:000bf250  ld.w 0x4[sp],r7
ram:000bf254  mov r11,r29
ram:000bf256  mov 0xc021d27c,r9
ram:000bf25c  mov 0xe1ec2aab,r8
ram:000bf262  jarl 0x000bff78,lp
ram:000bf266  st.w r10,0x8[sp]
ram:000bf26a  st.w r11,0xc[sp]
ram:000bf26e  mov 0xc023467f,r9
ram:000bf274  mov 0x6d124816,r8
ram:000bf27a  mov r28,r6
ram:000bf27c  mov r29,r7
ram:000bf27e  jarl 0x000bff78,lp
ram:000bf282  ld.w 0xc[sp],r7
ram:000bf286  ld.w 0x0[sp],r8
ram:000bf28a  ld.w 0x4[sp],r9
ram:000bf28e  ld.w 0x8[sp],r6
ram:000bf292  mov r10,r28
ram:000bf294  mov r11,r29
ram:000bf296  jarl 0x000bfd82,lp
ram:000bf29a  st.w r10,0x8[sp]
ram:000bf29e  ld.w 0x0[sp],r8
ram:000bf2a2  ld.w 0x4[sp],r9
ram:000bf2a6  st.w r11,0xc[sp]
ram:000bf2aa  mov r28,r6
ram:000bf2ac  mov r29,r7
ram:000bf2ae  jarl 0x000bfd82,lp
ram:000bf2b2  mov r10,r28
ram:000bf2b4  ld.w 0x8[sp],r6
ram:000bf2b8  ld.w 0xc[sp],r7
ram:000bf2bc  mov r11,r29
ram:000bf2be  mov 0x40337b20,r9
ram:000bf2c4  mov 0x97a5848d,r8
ram:000bf2ca  jarl 0x000bff78,lp
ram:000bf2ce  st.w r10,0x8[sp]
ram:000bf2d2  st.w r11,0xc[sp]
ram:000bf2d6  mov 0x403ef511,r9
ram:000bf2dc  mov 0x24713324,r8
ram:000bf2e2  mov r28,r6
ram:000bf2e4  mov r29,r7
ram:000bf2e6  jarl 0x000bff78,lp
ram:000bf2ea  ld.w 0xc[sp],r7
ram:000bf2ee  ld.w 0x0[sp],r8
ram:000bf2f2  ld.w 0x4[sp],r9
ram:000bf2f6  ld.w 0x8[sp],r6
ram:000bf2fa  mov r11,r29
ram:000bf2fc  mov r10,r28
ram:000bf2fe  jarl 0x000bfd82,lp
ram:000bf302  st.w r10,0x8[sp]
ram:000bf306  ld.w 0x0[sp],r8
ram:000bf30a  ld.w 0x4[sp],r9
ram:000bf30e  st.w r11,0xc[sp]
ram:000bf312  mov r28,r6
ram:000bf314  mov r29,r7
ram:000bf316  jarl 0x000bfd82,lp
ram:000bf31a  mov r10,r28
ram:000bf31c  ld.w 0x8[sp],r6
ram:000bf320  ld.w 0xc[sp],r7
ram:000bf324  mov r11,r29
ram:000bf326  mov 0xc0280390,r9
ram:000bf32c  mov 0x208d8212,r8
ram:000bf332  jarl 0x000bff78,lp
ram:000bf336  st.w r10,0x8[sp]
ram:000bf33a  st.w r11,0xc[sp]
ram:000bf33e  mov 0xc0380390,r9
ram:000bf344  mov 0x208d8212,r8
ram:000bf34a  mov r28,r6
ram:000bf34c  mov r29,r7
ram:000bf34e  jarl 0x000bff78,lp
ram:000bf352  ld.w 0xc[sp],r9
ram:000bf356  ld.w 0x8[sp],r8
ram:000bf35a  mov r10,r6
ram:000bf35c  mov r11,r7
ram:000bf35e  jarl 0x000bfab4,lp
ram:000bf362  mov r26,r8
ram:000bf364  mov r27,r9
ram:000bf366  mov r10,r6
ram:000bf368  mov r11,r7
ram:000bf36a  jarl 0x000bfd82,lp
ram:000bf36e  mov r10,r28
ram:000bf370  mov r11,r29
ram:000bf372  mov r25,r6
ram:000bf374  jarl 0x000bf80c,lp
ram:000bf378  mov 0xfefa39ef,r8
ram:000bf37e  mov 0x3fe62e42,r9
ram:000bf384  mov r10,r6
ram:000bf386  mov r11,r7
ram:000bf388  jarl 0x000bfd82,lp
ram:000bf38c  mov r10,r8
ram:000bf38e  mov r11,r9
ram:000bf390  mov r28,r6
ram:000bf392  mov r29,r7
ram:000bf394  jarl 0x000bff78,lp
ram:000bf398  LAB_ram_000bf398: callt 0x27
ram:000bf39a  mov r24,r0
ram:000bf39c  mov r24,r0
*/

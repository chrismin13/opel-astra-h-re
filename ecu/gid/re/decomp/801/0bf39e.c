// FUN_ram_000bf39e @ ram:000bf39e  (618 bytes)

uint FUN_ram_000bf39e(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int unaff_CTBP;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  iVar6 = FUN_ram_000c06c0();
  if (iVar6 < 1) {
    uVar1 = param_1;
    uVar2 = param_2;
    iVar6 = FUN_ram_000c06c0(param_1,param_2,0,0);
    uVar13 = CONCAT44(uVar1,uVar2);
    if (iVar6 == 0) goto LAB_ram_000bf602;
    uVar1 = param_2;
    iVar6 = FUN_ram_000c06c0(param_1,param_2,0xdd7abcd2,0xc086232b);
    if (iVar6 < 0) {
      uVar2 = 0x22;
      FUN_ram_000c0d82();
      uVar13 = CONCAT44(uVar2,uVar1);
      goto LAB_ram_000bf602;
    }
    uVar13 = FUN_ram_000bfd82(param_1,param_2,0x652b82fe,0x3ff71547);
    uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar6 = FUN_ram_000bf9f2(uVar1,(int)uVar13);
    uVar14 = FUN_ram_000bf80c(iVar6);
    iVar9 = FUN_ram_000c06c0(uVar1,(int)uVar13,(int)((ulonglong)uVar14 >> 0x20),(int)uVar14);
    if (iVar9 != 0) {
      iVar6 = iVar6 + -1;
    }
  }
  else {
    uVar1 = param_2;
    iVar6 = FUN_ram_000c06c0(param_1,param_2,0xfefa39ef,0x40862e42);
    if (-1 < iVar6) {
      uVar2 = 0x22;
      FUN_ram_000c0d82();
      uVar13 = CONCAT44(uVar2,uVar1);
      goto LAB_ram_000bf602;
    }
    uVar13 = FUN_ram_000bfd82(param_1,param_2,0x652b82fe,0x3ff71547);
    iVar6 = FUN_ram_000bf9f2((int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
  }
  uVar14 = FUN_ram_000bf80c(iVar6);
  uVar13 = FUN_ram_000bff74((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar14 >> 0x20),(int)uVar14);
  uVar13 = FUN_ram_000bff74((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0,0x3fe00000);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar10 = (undefined4)uVar13;
  uVar13 = FUN_ram_000bfd82(uVar1,uVar10,uVar1,uVar10);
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
  uVar13 = FUN_ram_000bfd82(uVar1,uVar10,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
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
  uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
  uVar8 = (uint)uVar13;
  uVar3 = (uVar8 & 0x7fffffff) >> 0x14;
  if (uVar3 == 0) {
    uVar3 = 0;
    if (-1 < (int)uVar8) {
      uVar5 = uVar5 | uVar8;
    }
  }
  else {
    uVar3 = uVar3 - 0x3ff;
    uVar4 = -uVar3 + 0x34;
    if ((0 < (int)uVar4) && ((int)uVar4 < 0x35)) {
      uVar3 = -uVar3 + 0x14;
      uVar7 = 0;
      uVar12 = (1 << (uVar3 & 0x1f)) - 1;
      if ((int)uVar3 < 0) {
        uVar7 = 1 << (uVar4 & 0x1f);
        uVar12 = 0;
      }
      uVar4 = uVar7 - 1 & uVar5;
      uVar3 = -(uint)(uVar4 != 0 || (uVar12 & uVar8) != 0);
      uVar5 = (uVar5 - uVar4) + (uVar7 & (int)-uVar8 >> 0x1f & uVar3);
    }
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x56)))();
  uVar8 = uVar3 & 0x80000000;
  uVar4 = (uVar3 & 0x7fffffff) >> 0x14;
  if (uVar4 != 0) {
    if (uVar4 == 0x7ff) {
      uVar8 = uVar8 | (uVar3 & 0xfffffff) << 3;
    }
    else {
      uVar3 = uVar5 >> 0x15 | uVar3 << 0xb | 0x80000000;
      if ((uVar5 & 0x1fffff) != 0) {
        uVar3 = uVar3 | 1;
      }
      iVar6 = uVar4 - 0x381;
      if (iVar6 < 0xfe) {
        if (uVar3 == 0) {
          uVar8 = 0;
          iVar6 = 0;
        }
        uVar5 = 8;
        if (iVar6 < 0) {
          uVar5 = 8 - iVar6;
          iVar6 = 0;
          if (uVar5 < 0x21) {
            if (uVar5 == 0x20) {
              uVar3 = uVar3 & 1 | uVar3 >> 1;
              uVar5 = 0x1f;
            }
          }
          else {
            uVar3 = 0;
          }
        }
        iVar9 = uVar3 << (0x20 - uVar5 & 0x1f);
        uVar3 = ((uVar3 >> (uVar5 & 0x1f)) + iVar6 * 0x800000) - (iVar9 >> 0x1f) &
                ~(uint)(iVar9 == -0x80000000);
        if ((int)uVar3 >> 0x17 < 1) {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0x7f800000;
      }
      uVar8 = uVar3 | uVar8;
    }
  }
  return uVar8;
}


/* ---- disassembly ----
ram:000bf39e  callt 0x11
ram:000bf3a0  mov 0x0,r27
ram:000bf3a2  mov 0x0,r26
ram:000bf3a4  mov r0,r8
ram:000bf3a6  mov r0,r9
ram:000bf3a8  mov r6,r28
ram:000bf3aa  mov r7,r29
ram:000bf3ac  jarl 0x000c06c0,lp
ram:000bf3b0  mov r28,r6
ram:000bf3b2  mov r29,r7
ram:000bf3b4  cmp r0,r10
ram:000bf3b6  bgt 0x000bf432
ram:000bf3b8  mov r26,r8
ram:000bf3ba  mov r27,r9
ram:000bf3bc  jarl 0x000c06c0,lp
ram:000bf3c0  cmp r0,r10
ram:000bf3c2  bne 0x000bf3ce
ram:000bf3c4  movhi 0x3ff0,r0,r11
ram:000bf3c8  mov 0x0,r10
ram:000bf3ca  jr 0x000bf602
ram:000bf3ce  LAB_ram_000bf3ce: mov 0xc086232b,r9
ram:000bf3d4  mov 0xdd7abcd2,r8
ram:000bf3da  mov r28,r6
ram:000bf3dc  mov r29,r7
ram:000bf3de  jarl 0x000c06c0,lp
ram:000bf3e2  cmp r0,r10
ram:000bf3e4  bge 0x000bf3f6
ram:000bf3e6  movea 0x22,r0,r6
ram:000bf3ea  jarl 0x000c0d82,lp
ram:000bf3ee  mov r26,r10
ram:000bf3f0  mov r27,r11
ram:000bf3f2  jr 0x000bf602
ram:000bf3f6  LAB_ram_000bf3f6: mov 0x3ff71547,r9
ram:000bf3fc  mov 0x652b82fe,r8
ram:000bf402  mov r28,r6
ram:000bf404  mov r29,r7
ram:000bf406  jarl 0x000bfd82,lp
ram:000bf40a  mov r10,r28
ram:000bf40c  mov r11,r29
ram:000bf40e  mov r28,r6
ram:000bf410  mov r29,r7
ram:000bf412  jarl 0x000bf9f2,lp
ram:000bf416  mov r10,r25
ram:000bf418  mov r25,r6
ram:000bf41a  jarl 0x000bf80c,lp
ram:000bf41e  mov r10,r8
ram:000bf420  mov r11,r9
ram:000bf422  mov r28,r6
ram:000bf424  mov r29,r7
ram:000bf426  jarl 0x000c06c0,lp
ram:000bf42a  cmp r0,r10
ram:000bf42c  be 0x000bf47c
ram:000bf42e  add -0x1,r25
ram:000bf430  br 0x000bf47c
ram:000bf432  LAB_ram_000bf432: mov 0x40862e42,r9
ram:000bf438  mov 0xfefa39ef,r8
ram:000bf43e  jarl 0x000c06c0,lp
ram:000bf442  cmp r0,r10
ram:000bf444  blt 0x000bf45a
ram:000bf446  movea 0x22,r0,r6
ram:000bf44a  jarl 0x000c0d82,lp
ram:000bf44e  mov 0x7fefffff,r11
ram:000bf454  mov -0x1,r10
ram:000bf456  jr 0x000bf602
ram:000bf45a  LAB_ram_000bf45a: mov 0x3ff71547,r9
ram:000bf460  mov 0x652b82fe,r8
ram:000bf466  mov r28,r6
ram:000bf468  mov r29,r7
ram:000bf46a  jarl 0x000bfd82,lp
ram:000bf46e  mov r10,r28
ram:000bf470  mov r11,r29
ram:000bf472  mov r28,r6
ram:000bf474  mov r29,r7
ram:000bf476  jarl 0x000bf9f2,lp
ram:000bf47a  mov r10,r25
ram:000bf47c  LAB_ram_000bf47c: mov r25,r6
ram:000bf47e  jarl 0x000bf80c,lp
ram:000bf482  mov r10,r8
ram:000bf484  mov r11,r9
ram:000bf486  mov r28,r6
ram:000bf488  mov r29,r7
ram:000bf48a  jarl 0x000bff74,lp
ram:000bf48e  movhi 0x3fe0,r0,r9
ram:000bf492  mov 0x0,r8
ram:000bf494  mov r10,r6
ram:000bf496  mov r11,r7
ram:000bf498  jarl 0x000bff74,lp
ram:000bf49c  mov r10,r28
ram:000bf49e  mov r11,r29
ram:000bf4a0  mov r28,r8
ram:000bf4a2  mov r29,r9
ram:000bf4a4  mov r28,r6
ram:000bf4a6  mov r29,r7
ram:000bf4a8  jarl 0x000bfd82,lp
ram:000bf4ac  mov 0x404e4eb3,r7
ram:000bf4b2  mov 0x8350fb05,r6
ram:000bf4b8  mov r10,r26
ram:000bf4ba  mov r26,r8
ram:000bf4bc  mov r11,r27
ram:000bf4be  mov r27,r9
ram:000bf4c0  jarl 0x000bfd82,lp
ram:000bf4c4  st.w r10,0x0[sp]
ram:000bf4c8  st.w r11,0x4[sp]
ram:000bf4cc  mov 0x409b5526,r9
ram:000bf4d2  mov 0x97f838b7,r8
ram:000bf4d8  mov r26,r6
ram:000bf4da  mov r27,r7
ram:000bf4dc  jarl 0x000bff78,lp
ram:000bf4e0  mov r26,r8
ram:000bf4e2  mov r27,r9
ram:000bf4e4  mov r10,r6
ram:000bf4e6  mov r11,r7
ram:000bf4e8  jarl 0x000bfd82,lp
ram:000bf4ec  st.w r10,0x8[sp]
ram:000bf4f0  ld.w 0x0[sp],r6
ram:000bf4f4  ld.w 0x4[sp],r7
ram:000bf4f8  st.w r11,0xc[sp]
ram:000bf4fc  mov 0x40dd93be,r9
ram:000bf502  mov 0x304a75fe,r8
ram:000bf508  jarl 0x000bff78,lp
ram:000bf50c  mov r26,r8
ram:000bf50e  mov r27,r9
ram:000bf510  mov r10,r6
ram:000bf512  mov r11,r7
ram:000bf514  jarl 0x000bfd82,lp
ram:000bf518  st.w r10,0x0[sp]
ram:000bf51c  ld.w 0x8[sp],r6
ram:000bf520  ld.w 0xc[sp],r7
ram:000bf524  st.w r11,0x4[sp]
ram:000bf528  mov 0x411400b4,r9
ram:000bf52e  mov 0x9b73a1fc,r8
ram:000bf534  jarl 0x000bff78,lp
ram:000bf538  mov r26,r8
ram:000bf53a  mov r27,r9
ram:000bf53c  mov r10,r6
ram:000bf53e  mov r11,r7
ram:000bf540  jarl 0x000bfd82,lp
ram:000bf544  st.w r10,0x8[sp]
ram:000bf548  ld.w 0x0[sp],r6
ram:000bf54c  ld.w 0x4[sp],r7
ram:000bf550  st.w r11,0xc[sp]
ram:000bf554  mov 0x413fbe80,r9
ram:000bf55a  mov 0x58c0fb3f,r8
ram:000bf560  jarl 0x000bff78,lp
ram:000bf564  mov r10,r8
ram:000bf566  mov r11,r9
ram:000bf568  mov r28,r6
ram:000bf56a  mov r29,r7
ram:000bf56c  jarl 0x000bfd82,lp
ram:000bf570  mov r10,r28
ram:000bf572  ld.w 0x8[sp],r6
ram:000bf576  ld.w 0xc[sp],r7
ram:000bf57a  mov r11,r29
ram:000bf57c  mov 0x4156e608,r9
ram:000bf582  mov 0x170e272d,r8
ram:000bf588  jarl 0x000bff78,lp
ram:000bf58c  st.w r10,0x8[sp]
ram:000bf590  st.w r11,0xc[sp]
ram:000bf594  mov r28,r8
ram:000bf596  mov r29,r9
ram:000bf598  mov r11,r7
ram:000bf59a  mov r10,r6
ram:000bf59c  jarl 0x000bff74,lp
ram:000bf5a0  mov r10,r26
ram:000bf5a2  ld.w 0x8[sp],r8
ram:000bf5a6  ld.w 0xc[sp],r9
ram:000bf5aa  mov r11,r27
ram:000bf5ac  mov r28,r6
ram:000bf5ae  mov r29,r7
ram:000bf5b0  jarl 0x000bff78,lp
ram:000bf5b4  mov r26,r8
ram:000bf5b6  mov r27,r9
ram:000bf5b8  mov r10,r6
ram:000bf5ba  mov r11,r7
ram:000bf5bc  jarl 0x000bfab4,lp
ram:000bf5c0  mov 0x3ff6a09e,r9
ram:000bf5c6  mov 0x667f3bcd,r8
ram:000bf5cc  mov r10,r6
ram:000bf5ce  mov r11,r7
ram:000bf5d0  jarl 0x000bfd82,lp
ram:000bf5d4  st.w r10,0x10[sp]
ram:000bf5d8  st.w r11,0x14[sp]
ram:000bf5dc  ld.h 0x16[sp],r10
ram:000bf5e0  movea -0x7ff1,r0,r12
ram:000bf5e4  mov r10,r9
ram:000bf5e6  and r12,r9
ram:000bf5e8  shl 0x11,r10
ram:000bf5ea  shr 0x15,r10
ram:000bf5ec  add r25,r10
ram:000bf5ee  andi 0x7ff,r10,r8
ram:000bf5f2  shl 0x4,r8
ram:000bf5f4  or r8,r9
ram:000bf5f6  st.h r9,0x16[sp]
ram:000bf5fa  ld.w 0x14[sp],r11
ram:000bf5fe  ld.w 0x10[sp],r10
ram:000bf602  LAB_ram_000bf602: callt 0x27
ram:000bf604  mov r24,r0
ram:000bf606  mov r8,r0
*/

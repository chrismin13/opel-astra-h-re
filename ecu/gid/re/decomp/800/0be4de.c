// FUN_ram_000be4de @ ram:000be4de  (618 bytes)

uint FUN_ram_000be4de(undefined4 param_1,undefined4 param_2)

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
  iVar6 = FUN_ram_000bf800();
  if (iVar6 < 1) {
    uVar1 = param_1;
    uVar2 = param_2;
    iVar6 = FUN_ram_000bf800(param_1,param_2,0,0);
    uVar13 = CONCAT44(uVar1,uVar2);
    if (iVar6 == 0) goto LAB_ram_000be742;
    uVar1 = param_2;
    iVar6 = FUN_ram_000bf800(param_1,param_2,0xdd7abcd2,0xc086232b);
    if (iVar6 < 0) {
      uVar2 = 0x22;
      FUN_ram_000bfec2();
      uVar13 = CONCAT44(uVar2,uVar1);
      goto LAB_ram_000be742;
    }
    uVar13 = FUN_ram_000beec2(param_1,param_2,0x652b82fe,0x3ff71547);
    uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar6 = FUN_ram_000beb32(uVar1,(int)uVar13);
    uVar14 = FUN_ram_000be94c(iVar6);
    iVar9 = FUN_ram_000bf800(uVar1,(int)uVar13,(int)((ulonglong)uVar14 >> 0x20),(int)uVar14);
    if (iVar9 != 0) {
      iVar6 = iVar6 + -1;
    }
  }
  else {
    uVar1 = param_2;
    iVar6 = FUN_ram_000bf800(param_1,param_2,0xfefa39ef,0x40862e42);
    if (-1 < iVar6) {
      uVar2 = 0x22;
      FUN_ram_000bfec2();
      uVar13 = CONCAT44(uVar2,uVar1);
      goto LAB_ram_000be742;
    }
    uVar13 = FUN_ram_000beec2(param_1,param_2,0x652b82fe,0x3ff71547);
    iVar6 = FUN_ram_000beb32((int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
  }
  uVar14 = FUN_ram_000be94c(iVar6);
  uVar13 = FUN_ram_000bf0b4((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar14 >> 0x20),(int)uVar14);
  uVar13 = FUN_ram_000bf0b4((int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0,0x3fe00000);
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar10 = (undefined4)uVar13;
  uVar13 = FUN_ram_000beec2(uVar1,uVar10,uVar1,uVar10);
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
  uVar13 = FUN_ram_000beec2(uVar1,uVar10,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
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
ram:000be4de  callt 0x11
ram:000be4e0  mov 0x0,r27
ram:000be4e2  mov 0x0,r26
ram:000be4e4  mov r0,r8
ram:000be4e6  mov r0,r9
ram:000be4e8  mov r6,r28
ram:000be4ea  mov r7,r29
ram:000be4ec  jarl 0x000bf800,lp
ram:000be4f0  mov r28,r6
ram:000be4f2  mov r29,r7
ram:000be4f4  cmp r0,r10
ram:000be4f6  bgt 0x000be572
ram:000be4f8  mov r26,r8
ram:000be4fa  mov r27,r9
ram:000be4fc  jarl 0x000bf800,lp
ram:000be500  cmp r0,r10
ram:000be502  bne 0x000be50e
ram:000be504  movhi 0x3ff0,r0,r11
ram:000be508  mov 0x0,r10
ram:000be50a  jr 0x000be742
ram:000be50e  LAB_ram_000be50e: mov 0xc086232b,r9
ram:000be514  mov 0xdd7abcd2,r8
ram:000be51a  mov r28,r6
ram:000be51c  mov r29,r7
ram:000be51e  jarl 0x000bf800,lp
ram:000be522  cmp r0,r10
ram:000be524  bge 0x000be536
ram:000be526  movea 0x22,r0,r6
ram:000be52a  jarl 0x000bfec2,lp
ram:000be52e  mov r26,r10
ram:000be530  mov r27,r11
ram:000be532  jr 0x000be742
ram:000be536  LAB_ram_000be536: mov 0x3ff71547,r9
ram:000be53c  mov 0x652b82fe,r8
ram:000be542  mov r28,r6
ram:000be544  mov r29,r7
ram:000be546  jarl 0x000beec2,lp
ram:000be54a  mov r10,r28
ram:000be54c  mov r11,r29
ram:000be54e  mov r28,r6
ram:000be550  mov r29,r7
ram:000be552  jarl 0x000beb32,lp
ram:000be556  mov r10,r25
ram:000be558  mov r25,r6
ram:000be55a  jarl 0x000be94c,lp
ram:000be55e  mov r10,r8
ram:000be560  mov r11,r9
ram:000be562  mov r28,r6
ram:000be564  mov r29,r7
ram:000be566  jarl 0x000bf800,lp
ram:000be56a  cmp r0,r10
ram:000be56c  be 0x000be5bc
ram:000be56e  add -0x1,r25
ram:000be570  br 0x000be5bc
ram:000be572  LAB_ram_000be572: mov 0x40862e42,r9
ram:000be578  mov 0xfefa39ef,r8
ram:000be57e  jarl 0x000bf800,lp
ram:000be582  cmp r0,r10
ram:000be584  blt 0x000be59a
ram:000be586  movea 0x22,r0,r6
ram:000be58a  jarl 0x000bfec2,lp
ram:000be58e  mov 0x7fefffff,r11
ram:000be594  mov -0x1,r10
ram:000be596  jr 0x000be742
ram:000be59a  LAB_ram_000be59a: mov 0x3ff71547,r9
ram:000be5a0  mov 0x652b82fe,r8
ram:000be5a6  mov r28,r6
ram:000be5a8  mov r29,r7
ram:000be5aa  jarl 0x000beec2,lp
ram:000be5ae  mov r10,r28
ram:000be5b0  mov r11,r29
ram:000be5b2  mov r28,r6
ram:000be5b4  mov r29,r7
ram:000be5b6  jarl 0x000beb32,lp
ram:000be5ba  mov r10,r25
ram:000be5bc  LAB_ram_000be5bc: mov r25,r6
ram:000be5be  jarl 0x000be94c,lp
ram:000be5c2  mov r10,r8
ram:000be5c4  mov r11,r9
ram:000be5c6  mov r28,r6
ram:000be5c8  mov r29,r7
ram:000be5ca  jarl 0x000bf0b4,lp
ram:000be5ce  movhi 0x3fe0,r0,r9
ram:000be5d2  mov 0x0,r8
ram:000be5d4  mov r10,r6
ram:000be5d6  mov r11,r7
ram:000be5d8  jarl 0x000bf0b4,lp
ram:000be5dc  mov r10,r28
ram:000be5de  mov r11,r29
ram:000be5e0  mov r28,r8
ram:000be5e2  mov r29,r9
ram:000be5e4  mov r28,r6
ram:000be5e6  mov r29,r7
ram:000be5e8  jarl 0x000beec2,lp
ram:000be5ec  mov 0x404e4eb3,r7
ram:000be5f2  mov 0x8350fb05,r6
ram:000be5f8  mov r10,r26
ram:000be5fa  mov r26,r8
ram:000be5fc  mov r11,r27
ram:000be5fe  mov r27,r9
ram:000be600  jarl 0x000beec2,lp
ram:000be604  st.w r10,0x0[sp]
ram:000be608  st.w r11,0x4[sp]
ram:000be60c  mov 0x409b5526,r9
ram:000be612  mov 0x97f838b7,r8
ram:000be618  mov r26,r6
ram:000be61a  mov r27,r7
ram:000be61c  jarl 0x000bf0b8,lp
ram:000be620  mov r26,r8
ram:000be622  mov r27,r9
ram:000be624  mov r10,r6
ram:000be626  mov r11,r7
ram:000be628  jarl 0x000beec2,lp
ram:000be62c  st.w r10,0x8[sp]
ram:000be630  ld.w 0x0[sp],r6
ram:000be634  ld.w 0x4[sp],r7
ram:000be638  st.w r11,0xc[sp]
ram:000be63c  mov 0x40dd93be,r9
ram:000be642  mov 0x304a75fe,r8
ram:000be648  jarl 0x000bf0b8,lp
ram:000be64c  mov r26,r8
ram:000be64e  mov r27,r9
ram:000be650  mov r10,r6
ram:000be652  mov r11,r7
ram:000be654  jarl 0x000beec2,lp
ram:000be658  st.w r10,0x0[sp]
ram:000be65c  ld.w 0x8[sp],r6
ram:000be660  ld.w 0xc[sp],r7
ram:000be664  st.w r11,0x4[sp]
ram:000be668  mov 0x411400b4,r9
ram:000be66e  mov 0x9b73a1fc,r8
ram:000be674  jarl 0x000bf0b8,lp
ram:000be678  mov r26,r8
ram:000be67a  mov r27,r9
ram:000be67c  mov r10,r6
ram:000be67e  mov r11,r7
ram:000be680  jarl 0x000beec2,lp
ram:000be684  st.w r10,0x8[sp]
ram:000be688  ld.w 0x0[sp],r6
ram:000be68c  ld.w 0x4[sp],r7
ram:000be690  st.w r11,0xc[sp]
ram:000be694  mov 0x413fbe80,r9
ram:000be69a  mov 0x58c0fb3f,r8
ram:000be6a0  jarl 0x000bf0b8,lp
ram:000be6a4  mov r10,r8
ram:000be6a6  mov r11,r9
ram:000be6a8  mov r28,r6
ram:000be6aa  mov r29,r7
ram:000be6ac  jarl 0x000beec2,lp
ram:000be6b0  mov r10,r28
ram:000be6b2  ld.w 0x8[sp],r6
ram:000be6b6  ld.w 0xc[sp],r7
ram:000be6ba  mov r11,r29
ram:000be6bc  mov 0x4156e608,r9
ram:000be6c2  mov 0x170e272d,r8
ram:000be6c8  jarl 0x000bf0b8,lp
ram:000be6cc  st.w r10,0x8[sp]
ram:000be6d0  st.w r11,0xc[sp]
ram:000be6d4  mov r28,r8
ram:000be6d6  mov r29,r9
ram:000be6d8  mov r11,r7
ram:000be6da  mov r10,r6
ram:000be6dc  jarl 0x000bf0b4,lp
ram:000be6e0  mov r10,r26
ram:000be6e2  ld.w 0x8[sp],r8
ram:000be6e6  ld.w 0xc[sp],r9
ram:000be6ea  mov r11,r27
ram:000be6ec  mov r28,r6
ram:000be6ee  mov r29,r7
ram:000be6f0  jarl 0x000bf0b8,lp
ram:000be6f4  mov r26,r8
ram:000be6f6  mov r27,r9
ram:000be6f8  mov r10,r6
ram:000be6fa  mov r11,r7
ram:000be6fc  jarl 0x000bebf4,lp
ram:000be700  mov 0x3ff6a09e,r9
ram:000be706  mov 0x667f3bcd,r8
ram:000be70c  mov r10,r6
ram:000be70e  mov r11,r7
ram:000be710  jarl 0x000beec2,lp
ram:000be714  st.w r10,0x10[sp]
ram:000be718  st.w r11,0x14[sp]
ram:000be71c  ld.h 0x16[sp],r10
ram:000be720  movea -0x7ff1,r0,r12
ram:000be724  mov r10,r9
ram:000be726  and r12,r9
ram:000be728  shl 0x11,r10
ram:000be72a  shr 0x15,r10
ram:000be72c  add r25,r10
ram:000be72e  andi 0x7ff,r10,r8
ram:000be732  shl 0x4,r8
ram:000be734  or r8,r9
ram:000be736  st.h r9,0x16[sp]
ram:000be73a  ld.w 0x14[sp],r11
ram:000be73e  ld.w 0x10[sp],r10
ram:000be742  LAB_ram_000be742: callt 0x27
ram:000be744  mov r24,r0
ram:000be746  mov r8,r0
*/

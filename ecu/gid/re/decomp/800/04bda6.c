// FUN_ram_0004bda6 @ ram:0004bda6  (1728 bytes)

void FUN_ram_0004bda6(undefined4 *param_1,undefined4 *param_2,int param_3,ushort param_4,
                     ushort param_5)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  undefined2 uVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ushort uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  char cStack_47;
  char cStack_46;
  char cStack_45;
  ushort uStack_40;
  ushort uStack_3e;
  short sStack_34;
  short sStack_32;
  undefined4 uStack_30;
  
  bVar18 = false;
  cStack_46 = '\0';
  uVar12 = (uint)param_4;
  uStack_40 = param_4 - *(short *)((int)param_1 + 0x1a);
  iVar15 = *DAT_ram_01008f48;
  sVar4 = FUN_ram_000b644a();
  uStack_3e = sVar4 - *(short *)(iVar15 + 0x12);
  iVar15 = *DAT_ram_01008f48;
  sVar4 = FUN_ram_000b6454();
  uVar14 = sVar4 - *(short *)(iVar15 + 0x10);
  cStack_45 = FUN_ram_0004baa2(param_1,param_2);
  uVar5 = uVar14;
  if (*(char *)((int)param_2 + 6) != '\0') {
    FUN_ram_0004a588(DAT_ram_01008f48,param_3,param_2,&DAT_ram_01008c2c);
    DAT_ram_010003b8 = FUN_ram_0004b6f2(&DAT_ram_01008c2c,DAT_ram_01008f50 - DAT_ram_01008f4c);
    bVar18 = DAT_ram_010003b8 != '\0';
    if (bVar18) {
      param_2[2] = 1;
      uVar5 = FUN_ram_0004b98e(param_1,param_2,uVar12 * 2 + param_3,&cStack_47,&DAT_ram_010003ba);
      DAT_ram_010003b9 = 0;
      DAT_ram_010003ba = 0;
      DAT_ram_010003bc = 0;
    }
    DAT_ram_010003b8 = DAT_ram_010003b8 + (char)*(undefined2 *)((int)param_1 + 0x1a);
  }
  if (((*(char *)((int)param_2 + 0x12) != '\0') && (*(char *)((int)param_2 + 1) != '\0')) &&
     (*(short *)(uVar12 * 2 + param_3) != 0)) {
    bVar18 = true;
    cStack_46 = '\x01';
    *(undefined1 *)((int)param_2 + 0x12) = 0;
    *(undefined1 *)((int)param_2 + 0x11) = 1;
    *(undefined1 *)(param_2 + 4) = 1;
    DAT_ram_01008f2c = DAT_ram_01008f2c + '\x01';
  }
  if ((*(char *)(param_2 + 4) == '\0') || (*(char *)((int)param_2 + 1) == '\0')) {
    if ((*(char *)((int)param_2 + 0x13) == '\0') || (*(char *)((int)param_2 + 1) == '\0')) {
      if ((*(char *)(param_2 + 5) != '\0') && (*(char *)((int)param_2 + 1) != '\0')) {
        bVar18 = true;
        sVar4 = DAT_ram_01008f4c + *(short *)((int)param_2 + 0x16);
        sVar6 = FUN_ram_0004a588(DAT_ram_01008f48,uVar12 * 2 + param_3,param_2,0);
        uVar5 = sVar4 - sVar6;
      }
    }
    else {
      bVar18 = true;
      uVar5 = *(short *)((int)param_2 + 0x16) + DAT_ram_01008f4c;
    }
  }
  else {
    bVar18 = true;
    uVar5 = FUN_ram_0004b98e(param_1,param_2,uVar12 * 2 + param_3,&cStack_47,&DAT_ram_010003ba);
    DAT_ram_010003b9 = cStack_47 + (char)*(undefined2 *)((int)param_1 + 0x1a);
    DAT_ram_010003bc = 0;
  }
  sVar4 = DAT_ram_01008f54;
  cVar2 = DAT_ram_01008f2c;
  if ((*(char *)((int)param_2 + 0x11) == '\0') && (cStack_45 == '\0')) {
    if (bVar18) goto LAB_ram_0004c00a;
  }
  else {
    sVar6 = FUN_ram_0004bcde(param_1,DAT_ram_01008f2c);
    sVar4 = sVar4 + sVar6;
    uStack_30 = (int)sVar4;
    sVar6 = FUN_ram_0004bcd2(param_1,cVar2);
    uVar7 = thunk_FUN_ram_000ba408();
    uStack_3e = FUN_ram_0004b8ba(param_1,param_2,(int)sVar4,(int)(short)(sVar6 + sVar4),uVar7,1);
LAB_ram_0004c00a:
    piVar3 = DAT_ram_01008f48;
    *(undefined1 *)((int)param_2 + 0x13) = 0;
    *(undefined1 *)(param_2 + 5) = 0;
    *(undefined1 *)(param_2 + 4) = 0;
    iVar15 = *piVar3;
    *(undefined1 *)((int)param_2 + 0x11) = 0;
    FUN_ram_000b6484((int)*(short *)(iVar15 + 0x10) + (uint)uVar5,
                     (int)*(short *)(iVar15 + 0x12) + (uint)uStack_3e);
  }
  if (param_5 == 0) goto LAB_ram_0004c2d0;
  uVar10 = (uint)DAT_ram_010003b8;
  uVar13 = (uint)*(ushort *)((int)param_1 + 0x1a);
  if (param_5 + uVar13 <= uVar10) goto LAB_ram_0004c2d0;
  sStack_32 = 0;
  uVar1 = uStack_30 >> 0x10;
  uStack_30 = uStack_30 & 0xffff0000;
  uVar16 = (uint)param_5;
  if (uVar13 < uVar10) {
    uVar16 = uVar16 - (uVar10 - uVar13) & 0xffff;
    uVar13 = uVar10;
  }
  uVar10 = (uint)DAT_ram_010003ba;
  if (uVar10 == 0) {
LAB_ram_0004c1ba:
    uStack_30 = uVar16 << 0x10;
    sVar4 = DAT_ram_01008f50 - DAT_ram_01008f4c;
    sStack_34 = uVar5 - DAT_ram_01008f4c;
    FUN_ram_0004a588(DAT_ram_01008f48,uVar12 * 2 + param_3,param_1,&DAT_ram_01008c2c);
    if (sStack_34 < 1) {
      if (sStack_34 < 0) {
        for (uVar12 = 1; uVar12 <= uStack_30._2_2_; uVar12 = uVar12 + 1 & 0xffff) {
          uVar10 = uVar12 - 1 & 0xffff;
          if (-1 < (short)((&DAT_ram_01008c2c)[uVar10] + sStack_34)) {
            FUN_ram_000b6484((int)*(short *)(*DAT_ram_01008f48 + 0x10) +
                             (uint)(ushort)(uVar5 + (&DAT_ram_01008c2c)[uVar10]),
                             (int)*(short *)(*DAT_ram_01008f48 + 0x12) + (uint)uStack_3e);
            uVar16 = uVar16 - uVar12 & 0xffff;
            uVar13 = uVar13 + uVar12 & 0xffff;
            break;
          }
        }
      }
    }
    else {
      uVar5 = 1;
      while ((uVar5 <= uStack_30._2_2_ &&
             ((short)(sVar4 + 1) <
              (short)((&DAT_ram_01008c2c)[(ushort)(uStack_30._2_2_ - uVar5)] + sStack_34)))) {
        uVar16 = uVar16 - 1 & 0xffff;
        uVar5 = uVar5 + 1;
      }
    }
  }
  else {
    uVar9 = (uint)DAT_ram_010003b9;
    uVar11 = uVar16 + uVar13;
    if (uVar11 <= uVar9) goto LAB_ram_0004c1ba;
    if (uVar13 < uVar9) {
      if ((int)((uVar10 + uVar9) - uVar13) < (int)uVar16) {
        sVar4 = (short)(uVar10 + uVar9);
        sStack_32 = (short)uVar11 - sVar4;
        uStack_30 = CONCAT22((short)uVar1,sVar4);
      }
      uVar16 = uVar9 - uVar13 & 0xffff;
    }
    else if (uVar13 < uVar10 + uVar9) {
      if (uVar10 + uVar9 < uVar11) {
        for (uVar12 = 0;
            (int)uVar12 < (int)(((uint)DAT_ram_010003b9 + (uint)DAT_ram_010003ba) - uVar13);
            uVar12 = uVar12 + 1 & 0xffff) {
          sVar4 = FUN_ram_0004a29c(DAT_ram_01008f48,
                                   *(undefined2 *)((uVar12 + uStack_40 + uVar13) * 2 + param_3),0);
          DAT_ram_010003bc = DAT_ram_010003bc + sVar4;
        }
        if (DAT_ram_010003bc != 0) {
          FUN_ram_000b6484((int)*(short *)(*DAT_ram_01008f48 + 0x10) +
                           (uint)(ushort)(uVar5 + DAT_ram_010003bc),
                           (int)*(short *)(*DAT_ram_01008f48 + 0x12) + (uint)uStack_3e);
          DAT_ram_010003bc = 0;
        }
        uVar16 = uVar16 - (((uint)DAT_ram_010003ba + (uint)DAT_ram_010003b9) - uVar13) & 0xffff;
        uVar13 = (uint)DAT_ram_010003ba + (uint)DAT_ram_010003b9;
      }
      else {
        for (uVar12 = 0;
            (int)uVar12 < (int)(((uint)DAT_ram_010003b9 + (uint)DAT_ram_010003ba) - uVar13);
            uVar12 = uVar12 + 1 & 0xffff) {
          sVar4 = FUN_ram_0004a29c(DAT_ram_01008f48,
                                   *(undefined2 *)((uVar12 + uStack_40 + uVar13) * 2 + param_3),0);
          DAT_ram_010003bc = DAT_ram_010003bc + sVar4;
        }
        uVar16 = 0;
      }
    }
  }
  FUN_ram_0006877e(*DAT_ram_01008f48,(uStack_40 + uVar13) * 2 + param_3,uVar16);
  if (sStack_32 != 0) {
    FUN_ram_0006877e(*DAT_ram_01008f48,((uint)uStack_40 + (uStack_30 & 0xffff)) * 2 + param_3,
                     sStack_32);
  }
LAB_ram_0004c2d0:
  if ((*(char *)(param_2 + 1) != '\0') && (cStack_46 == '\0')) {
    iVar17 = *DAT_ram_01008f48;
    sVar4 = FUN_ram_000b6454();
    iVar15 = *DAT_ram_01008f48;
    uVar5 = sVar4 - *(short *)(iVar17 + 0x10);
    sVar6 = FUN_ram_000b644a();
    sVar4 = *(short *)(iVar15 + 0x12);
    if (uVar14 < uVar5) {
      uVar5 = uVar5 - 1;
    }
    else if (uVar5 < uVar14) {
      uVar14 = uVar14 - 1;
    }
    sVar8 = FUN_ram_0004b7ea(param_1,*(undefined2 *)(param_2 + 6),*(undefined1 *)((int)param_2 + 3))
    ;
    sVar8 = sVar8 + (sVar6 - sVar4);
    iVar15 = *DAT_ram_01008f48;
    FUN_ram_00068cb0(iVar15,(int)(short)(uVar14 + *(short *)(iVar15 + 0x10)),
                     (int)(short)(sVar8 + *(short *)(iVar15 + 0x12)),
                     (int)(short)(uVar5 + *(short *)(iVar15 + 0x10)),
                     (int)(short)(sVar8 + *(short *)(iVar15 + 0x12)));
  }
  if ((*(char *)((int)param_2 + 5) != '\0') && (cStack_46 == '\0')) {
    iVar17 = *DAT_ram_01008f48;
    sVar4 = FUN_ram_000b6454();
    iVar15 = *DAT_ram_01008f48;
    uVar5 = sVar4 - *(short *)(iVar17 + 0x10);
    sVar6 = FUN_ram_000b644a();
    sVar4 = *(short *)(iVar15 + 0x12);
    if (uVar14 < uVar5) {
      uVar5 = uVar5 - 1;
    }
    else if (uVar5 < uVar14) {
      uVar5 = uVar5 + 1;
    }
    sVar8 = FUN_ram_0004b7a2(param_1,*(undefined2 *)(param_2 + 6),*(undefined1 *)((int)param_2 + 3))
    ;
    sVar8 = sVar8 + (sVar6 - sVar4);
    iVar15 = *DAT_ram_01008f48;
    FUN_ram_00068cb0(iVar15,(int)(short)(uVar14 + *(short *)(iVar15 + 0x10)),
                     (int)(short)(sVar8 + *(short *)(iVar15 + 0x12)),
                     (int)(short)(uVar5 + *(short *)(iVar15 + 0x10)),
                     (int)(short)(sVar8 + *(short *)(iVar15 + 0x12)));
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  FUN_ram_0004bd84(param_1);
  *(ushort *)((int)param_1 + 0x1a) = *(short *)((int)param_1 + 0x1a) + param_5;
  return;
}


/* ---- disassembly ----
ram:0004bda6  addi -0x50,sp,sp
ram:0004bdaa  st.w lp,0x4c[sp]
ram:0004bdae  st.w r29,0x24[sp]
ram:0004bdb2  mov r7,r29
ram:0004bdb4  st.w r22,0x40[sp]
ram:0004bdb8  mov r8,r22
ram:0004bdba  st.w r21,0x44[sp]
ram:0004bdbe  mov 0x10003bc,r21
ram:0004bdc4  st.w r28,0x28[sp]
ram:0004bdc8  mov 0x0,r28
ram:0004bdca  st.w r26,0x30[sp]
ram:0004bdce  mov r6,r26
ram:0004bdd0  st.w r20,0x48[sp]
ram:0004bdd4  st.w r23,0x3c[sp]
ram:0004bdd8  st.w r25,0x34[sp]
ram:0004bddc  st.w r27,0x2c[sp]
ram:0004bde0  st.w r24,0x38[sp]
ram:0004bde4  ld.hu 0x1a[r26],r17
ram:0004bde8  st.b r0,0xa[sp]
ram:0004bdec  mov r9,r20
ram:0004bdee  movhi 0x101,r0,r24
ram:0004bdf2  ld.w -0x70b8[r24],r27
ram:0004bdf6  zxh r20
ram:0004bdf8  subr r20,r17
ram:0004bdfa  st.h r17,0x10[sp]
ram:0004bdfe  ld.w 0x0[r27],r27
ram:0004be02  jarl 0x000b644a,lp
ram:0004be06  ld.h 0x12[r27],r27
ram:0004be0a  sub r27,r10
ram:0004be0c  ld.w -0x70b8[r24],r27
ram:0004be10  st.h r10,0x12[sp]
ram:0004be14  movea -0x70b8,r24,r24
ram:0004be18  ld.w 0x0[r27],r27
ram:0004be1c  jarl 0x000b6454,lp
ram:0004be20  ld.h 0x10[r27],r27
ram:0004be24  mov r26,r6
ram:0004be26  mov r29,r7
ram:0004be28  subr r10,r27
ram:0004be2a  sxh r27
ram:0004be2c  mov r27,r23
ram:0004be2e  zxh r23
ram:0004be30  jarl 0x0004baa2,lp
ram:0004be34  ld.bu 0x6[r29],r12
ram:0004be38  st.b r10,0xb[sp]
ram:0004be3c  cmp r0,r12
ram:0004be3e  be 0x0004bec6
ram:0004be40  mov r22,r7
ram:0004be42  ld.w 0x0[r24],r6
ram:0004be46  mov r29,r8
ram:0004be48  mov 0x1008c2c,r25
ram:0004be4e  mov r25,r9
ram:0004be50  jarl 0x0004a588,lp
ram:0004be54  movhi 0x101,r0,r7
ram:0004be58  ld.h -0x70b0[r7],r7
ram:0004be5c  movhi 0x101,r0,r10
ram:0004be60  ld.h -0x70b4[r10],r10
ram:0004be64  mov r25,r6
ram:0004be66  sub r10,r7
ram:0004be68  zxh r7
ram:0004be6a  jarl 0x0004b6f2,lp
ram:0004be6e  movhi 0x100,r0,r1
ram:0004be72  st.b r10,0x3b8[r1]
ram:0004be76  andi 0xff,r10,r14
ram:0004be7a  be 0x0004beb4
ram:0004be7c  mov 0x1,r28
ram:0004be7e  st.w r28,0x8[r29]
ram:0004be82  mov r26,r6
ram:0004be84  mov r29,r7
ram:0004be86  mov r20,r8
ram:0004be88  shl 0x1,r8
ram:0004be8a  add r22,r8
ram:0004be8c  mov 0x10003ba,r19
ram:0004be92  st.w r19,0x0[sp]
ram:0004be96  movea 0x9,sp,r9
ram:0004be9a  jarl 0x0004b98e,lp
ram:0004be9e  mov r10,r27
ram:0004bea0  movhi 0x100,r0,r1
ram:0004bea4  st.b r0,0x3b9[r1]
ram:0004bea8  movhi 0x100,r0,r1
ram:0004beac  st.b r0,0x3ba[r1]
ram:0004beb0  st.h r0,0x0[r21]
ram:0004beb4  LAB_ram_0004beb4: movhi 0x100,r0,r10
ram:0004beb8  ld.bu 0x3b8[r10],r15
ram:0004bebc  ld.hu 0x1a[r26],r17
ram:0004bec0  add r17,r15
ram:0004bec2  st.b r15,0x3b8[r10]
ram:0004bec6  LAB_ram_0004bec6: ld.bu 0x12[r29],r14
ram:0004beca  cmp r0,r14
ram:0004becc  be 0x0004bf04
ram:0004bece  ld.bu 0x1[r29],r13
ram:0004bed2  cmp r0,r13
ram:0004bed4  be 0x0004bf04
ram:0004bed6  mov r20,r12
ram:0004bed8  shl 0x1,r12
ram:0004beda  add r22,r12
ram:0004bedc  ld.hu 0x0[r12],r17
ram:0004bee0  cmp r0,r17
ram:0004bee2  be 0x0004bf04
ram:0004bee4  mov 0x1,r28
ram:0004bee6  st.b r28,0xa[sp]
ram:0004beea  movhi 0x101,r0,r10
ram:0004beee  ld.bu -0x70d4[r10],r14
ram:0004bef2  st.b r0,0x12[r29]
ram:0004bef6  st.b r28,0x11[r29]
ram:0004befa  st.b r28,0x10[r29]
ram:0004befe  add 0x1,r14
ram:0004bf00  st.b r14,-0x70d4[r10]
ram:0004bf04  LAB_ram_0004bf04: ld.bu 0x10[r29],r13
ram:0004bf08  cmp r0,r13
ram:0004bf0a  be 0x0004bf4c
ram:0004bf0c  ld.bu 0x1[r29],r12
ram:0004bf10  cmp r0,r12
ram:0004bf12  be 0x0004bf4c
ram:0004bf14  mov 0x1,r28
ram:0004bf16  mov r26,r6
ram:0004bf18  mov r29,r7
ram:0004bf1a  mov r20,r8
ram:0004bf1c  shl 0x1,r8
ram:0004bf1e  add r22,r8
ram:0004bf20  mov 0x10003ba,r19
ram:0004bf26  st.w r19,0x0[sp]
ram:0004bf2a  movea 0x9,sp,r9
ram:0004bf2e  jarl 0x0004b98e,lp
ram:0004bf32  ld.hu 0x1a[r26],r16
ram:0004bf36  ld.bu 0x9[sp],r15
ram:0004bf3a  mov r10,r27
ram:0004bf3c  movhi 0x100,r0,r1
ram:0004bf40  add r16,r15
ram:0004bf42  st.b r15,0x3b9[r1]
ram:0004bf46  st.h r0,0x0[r21]
ram:0004bf4a  br 0x0004bfa6
ram:0004bf4c  LAB_ram_0004bf4c: ld.bu 0x13[r29],r13
ram:0004bf50  cmp r0,r13
ram:0004bf52  be 0x0004bf70
ram:0004bf54  ld.bu 0x1[r29],r12
ram:0004bf58  cmp r0,r12
ram:0004bf5a  be 0x0004bf70
ram:0004bf5c  movhi 0x101,r0,r11
ram:0004bf60  ld.h -0x70b4[r11],r11
ram:0004bf64  ld.hu 0x16[r29],r27
ram:0004bf68  mov 0x1,r28
ram:0004bf6a  add r11,r27
ram:0004bf6c  sxh r27
ram:0004bf6e  br 0x0004bfa6
ram:0004bf70  LAB_ram_0004bf70: ld.bu 0x14[r29],r16
ram:0004bf74  cmp r0,r16
ram:0004bf76  be 0x0004bfa6
ram:0004bf78  ld.bu 0x1[r29],r15
ram:0004bf7c  cmp r0,r15
ram:0004bf7e  be 0x0004bfa6
ram:0004bf80  ld.hu 0x16[r29],r10
ram:0004bf84  movhi 0x101,r0,r27
ram:0004bf88  ld.h -0x70b4[r27],r27
ram:0004bf8c  mov 0x1,r28
ram:0004bf8e  ld.w 0x0[r24],r6
ram:0004bf92  mov r20,r7
ram:0004bf94  add r10,r27
ram:0004bf96  shl 0x1,r7
ram:0004bf98  add r22,r7
ram:0004bf9a  mov r29,r8
ram:0004bf9c  mov 0x0,r9
ram:0004bf9e  jarl 0x0004a588,lp
ram:0004bfa2  sub r10,r27
ram:0004bfa4  sxh r27
ram:0004bfa6  LAB_ram_0004bfa6: ld.bu 0x11[r29],r11
ram:0004bfaa  cmp r0,r11
ram:0004bfac  bne 0x0004bfb6
ram:0004bfae  ld.bu 0xb[sp],r10
ram:0004bfb2  cmp r0,r10
ram:0004bfb4  be 0x0004c006
ram:0004bfb6  LAB_ram_0004bfb6: movhi 0x101,r0,r25
ram:0004bfba  ld.bu -0x70d4[r25],r25
ram:0004bfbe  movhi 0x101,r0,r28
ram:0004bfc2  ld.h -0x70ac[r28],r28
ram:0004bfc6  mov r26,r6
ram:0004bfc8  mov r25,r7
ram:0004bfca  jarl 0x0004bcde,lp
ram:0004bfce  add r10,r28
ram:0004bfd0  sxh r28
ram:0004bfd2  st.w r28,0x20[sp]
ram:0004bfd6  mov r26,r6
ram:0004bfd8  mov r25,r7
ram:0004bfda  jarl 0x0004bcd2,lp
ram:0004bfde  add r28,r10
ram:0004bfe0  mov r10,r25
ram:0004bfe2  sxh r25
ram:0004bfe4  jarl 0x000b6468,lp
ram:0004bfe8  mov r26,r6
ram:0004bfea  mov r29,r7
ram:0004bfec  mov r28,r8
ram:0004bfee  mov r25,r9
ram:0004bff0  zxh r10
ram:0004bff2  st.w r10,0x0[sp]
ram:0004bff6  mov 0x1,r15
ram:0004bff8  st.w r15,0x4[sp]
ram:0004bffc  jarl 0x0004b8ba,lp
ram:0004c000  st.h r10,0x12[sp]
ram:0004c004  br 0x0004c00a
ram:0004c006  LAB_ram_0004c006: cmp r0,r28
ram:0004c008  be 0x0004c03c
ram:0004c00a  LAB_ram_0004c00a: ld.w 0x0[r24],r10
ram:0004c00e  st.b r0,0x13[r29]
ram:0004c012  st.b r0,0x14[r29]
ram:0004c016  st.b r0,0x10[r29]
ram:0004c01a  ld.w 0x0[r10],r10
ram:0004c01e  st.b r0,0x11[r29]
ram:0004c022  mov r27,r11
ram:0004c024  ld.h 0x12[sp],r16
ram:0004c028  ld.h 0x10[r10],r6
ram:0004c02c  ld.h 0x12[r10],r7
ram:0004c030  zxh r11
ram:0004c032  zxh r16
ram:0004c034  add r11,r6
ram:0004c036  add r16,r7
ram:0004c038  jarl 0x000b6484,lp
ram:0004c03c  LAB_ram_0004c03c: ld.hu 0x50[sp],r14
ram:0004c040  cmp r0,r14
ram:0004c042  bne 0x0004c048
ram:0004c044  jr 0x0004c2d0
ram:0004c048  LAB_ram_0004c048: mov r14,r13
ram:0004c04a  movhi 0x100,r0,r14
ram:0004c04e  ld.bu 0x3b8[r14],r14
ram:0004c052  ld.hu 0x1a[r26],r25
ram:0004c056  mov r14,r12
ram:0004c058  mov r25,r15
ram:0004c05a  add r15,r13
ram:0004c05c  cmp r13,r12
ram:0004c05e  blt 0x0004c064
ram:0004c060  jr 0x0004c2d0
ram:0004c064  LAB_ram_0004c064: st.h r0,0x1e[sp]
ram:0004c068  st.h r0,0x20[sp]
ram:0004c06c  ld.hu 0x50[sp],r28
ram:0004c070  cmp r25,r14
ram:0004c072  bnh 0x0004c07c
ram:0004c074  sub r15,r12
ram:0004c076  sub r12,r28
ram:0004c078  zxh r28
ram:0004c07a  mov r14,r25
ram:0004c07c  LAB_ram_0004c07c: movhi 0x100,r0,r10
ram:0004c080  ld.bu 0x3ba[r10],r10
ram:0004c084  cmp r0,r10
ram:0004c086  bne 0x0004c08c
ram:0004c088  jr 0x0004c1ba
ram:0004c08c  LAB_ram_0004c08c: movhi 0x100,r0,r12
ram:0004c090  ld.bu 0x3b9[r12],r12
ram:0004c094  mov r28,r14
ram:0004c096  add r25,r14
ram:0004c098  mov r12,r11
ram:0004c09a  cmp r14,r11
ram:0004c09c  blt 0x0004c0a2
ram:0004c09e  jr 0x0004c1ba
ram:0004c0a2  LAB_ram_0004c0a2: cmp r12,r25
ram:0004c0a4  bnc 0x0004c0c6
ram:0004c0a6  mov r10,r12
ram:0004c0a8  add r11,r12
ram:0004c0aa  mov r12,r16
ram:0004c0ac  sub r25,r16
ram:0004c0ae  cmp r16,r28
ram:0004c0b0  ble 0x0004c0bc
ram:0004c0b2  sub r12,r14
ram:0004c0b4  st.h r14,0x1e[sp]
ram:0004c0b8  st.h r12,0x20[sp]
ram:0004c0bc  LAB_ram_0004c0bc: sub r25,r11
ram:0004c0be  mov r11,r28
ram:0004c0c0  zxh r28
ram:0004c0c2  jr 0x0004c294
ram:0004c0c6  LAB_ram_0004c0c6: mov r10,r12
ram:0004c0c8  add r11,r12
ram:0004c0ca  cmp r12,r25
ram:0004c0cc  blt 0x0004c0d2
ram:0004c0ce  jr 0x0004c294
ram:0004c0d2  LAB_ram_0004c0d2: cmp r12,r14
ram:0004c0d4  ble 0x0004c16e
ram:0004c0d6  mov 0x0,r20
ram:0004c0d8  br 0x0004c106
ram:0004c0da  LAB_ram_0004c0da: ld.hu 0x10[sp],r17
ram:0004c0de  ld.w 0x0[r24],r6
ram:0004c0e2  mov r20,r15
ram:0004c0e4  add r25,r17
ram:0004c0e6  add r17,r15
ram:0004c0e8  shl 0x1,r15
ram:0004c0ea  add r22,r15
ram:0004c0ec  ld.hu 0x0[r15],r7
ram:0004c0f0  mov 0x0,r8
ram:0004c0f2  jarl 0x0004a29c,lp
ram:0004c0f6  mov r10,r11
ram:0004c0f8  ld.hu 0x0[r21],r10
ram:0004c0fc  add 0x1,r20
ram:0004c0fe  zxh r20
ram:0004c100  add r11,r10
ram:0004c102  st.h r10,0x0[r21]
ram:0004c106  LAB_ram_0004c106: movhi 0x100,r0,r12
ram:0004c10a  movhi 0x100,r0,r15
ram:0004c10e  ld.bu 0x3ba[r15],r15
ram:0004c112  ld.bu 0x3b9[r12],r12
ram:0004c116  add r15,r12
ram:0004c118  sub r25,r12
ram:0004c11a  cmp r12,r20
ram:0004c11c  blt 0x0004c0da
ram:0004c11e  ld.hu 0x0[r21],r10
ram:0004c122  cmp r0,r10
ram:0004c124  be 0x0004c14c
ram:0004c126  add r10,r27
ram:0004c128  ld.w 0x0[r24],r10
ram:0004c12c  ld.w 0x0[r10],r10
ram:0004c130  ld.h 0x12[sp],r12
ram:0004c134  ld.h 0x10[r10],r6
ram:0004c138  ld.h 0x12[r10],r7
ram:0004c13c  zxh r12
ram:0004c13e  zxh r27
ram:0004c140  add r27,r6
ram:0004c142  add r12,r7
ram:0004c144  jarl 0x000b6484,lp
ram:0004c148  st.h r0,0x0[r21]
ram:0004c14c  LAB_ram_0004c14c: movhi 0x100,r0,r10
ram:0004c150  movhi 0x100,r0,r17
ram:0004c154  ld.bu 0x3ba[r17],r17
ram:0004c158  ld.bu 0x3b9[r10],r10
ram:0004c15c  add r10,r17
ram:0004c15e  mov r17,r15
ram:0004c160  sub r25,r15
ram:0004c162  sub r15,r28
ram:0004c164  zxh r28
ram:0004c166  mov r17,r25
ram:0004c168  zxh r25
ram:0004c16a  jr 0x0004c294
ram:0004c16e  LAB_ram_0004c16e: mov 0x0,r28
ram:0004c170  br 0x0004c19e
ram:0004c172  LAB_ram_0004c172: ld.hu 0x10[sp],r13
ram:0004c176  ld.w 0x0[r24],r6
ram:0004c17a  mov r28,r11
ram:0004c17c  add r25,r13
ram:0004c17e  add r13,r11
ram:0004c180  shl 0x1,r11
ram:0004c182  add r22,r11
ram:0004c184  ld.hu 0x0[r11],r7
ram:0004c188  mov 0x0,r8
ram:0004c18a  jarl 0x0004a29c,lp
ram:0004c18e  mov r10,r11
ram:0004c190  ld.hu 0x0[r21],r10
ram:0004c194  add 0x1,r28
ram:0004c196  zxh r28
ram:0004c198  add r11,r10
ram:0004c19a  st.h r10,0x0[r21]
ram:0004c19e  LAB_ram_0004c19e: movhi 0x100,r0,r16
ram:0004c1a2  movhi 0x100,r0,r11
ram:0004c1a6  ld.bu 0x3ba[r11],r11
ram:0004c1aa  ld.bu 0x3b9[r16],r16
ram:0004c1ae  add r11,r16
ram:0004c1b0  sub r25,r16
ram:0004c1b2  cmp r16,r28
ram:0004c1b4  blt 0x0004c172
ram:0004c1b6  mov 0x0,r28
ram:0004c1b8  br 0x0004c294
ram:0004c1ba  LAB_ram_0004c1ba: movhi 0x101,r0,r15
ram:0004c1be  ld.h -0x70b0[r15],r15
ram:0004c1c2  movhi 0x101,r0,r10
ram:0004c1c6  ld.h -0x70b4[r10],r10
ram:0004c1ca  mov r27,r19
ram:0004c1cc  st.h r28,0x22[sp]
ram:0004c1d0  ld.w 0x0[r24],r6
ram:0004c1d4  sub r10,r15
ram:0004c1d6  sub r10,r19
ram:0004c1d8  addi 0x1,r15,r21
ram:0004c1dc  sxh r21
ram:0004c1de  st.h r19,0x1c[sp]
ram:0004c1e2  mov r20,r7
ram:0004c1e4  shl 0x1,r7
ram:0004c1e6  add r22,r7
ram:0004c1e8  mov r26,r8
ram:0004c1ea  mov 0x1008c2c,r9
ram:0004c1f0  jarl 0x0004a588,lp
ram:0004c1f4  ld.h 0x1c[sp],r16
ram:0004c1f8  cmp r0,r16
ram:0004c1fa  ble 0x0004c22c
ram:0004c1fc  mov 0x1,r13
ram:0004c1fe  br 0x0004c222
ram:0004c200  LAB_ram_0004c200: sub r13,r17
ram:0004c202  zxh r17
ram:0004c204  shl 0x1,r17
ram:0004c206  movhi 0x101,r17,r17
ram:0004c20a  ld.h 0x1c[sp],r15
ram:0004c20e  ld.hu -0x73d4[r17],r14
ram:0004c212  add r15,r14
ram:0004c214  sxh r14
ram:0004c216  cmp r21,r14
ram:0004c218  ble 0x0004c294
ram:0004c21a  add -0x1,r28
ram:0004c21c  zxh r28
ram:0004c21e  add 0x1,r13
ram:0004c220  zxh r13
ram:0004c222  LAB_ram_0004c222: ld.hu 0x22[sp],r17
ram:0004c226  cmp r17,r13
ram:0004c228  bnh 0x0004c200
ram:0004c22a  br 0x0004c294
ram:0004c22c  LAB_ram_0004c22c: cmp r0,r16
ram:0004c22e  bge 0x0004c294
ram:0004c230  mov 0x1,r21
ram:0004c232  br 0x0004c28c
ram:0004c234  LAB_ram_0004c234: addi -0x1,r21,r13
ram:0004c238  zxh r13
ram:0004c23a  shl 0x1,r13
ram:0004c23c  mov r13,r11
ram:0004c23e  movhi 0x101,r11,r11
ram:0004c242  ld.h 0x1c[sp],r17
ram:0004c246  ld.hu -0x73d4[r11],r16
ram:0004c24a  add r17,r16
ram:0004c24c  sxh r16
ram:0004c24e  cmp r0,r16
ram:0004c250  bge 0x0004c258
ram:0004c252  add 0x1,r21
ram:0004c254  zxh r21
ram:0004c256  br 0x0004c28c
ram:0004c258  LAB_ram_0004c258: ld.w 0x0[r24],r10
ram:0004c25c  movhi 0x101,r13,r13
ram:0004c260  ld.hu -0x73d4[r13],r11
ram:0004c264  ld.w 0x0[r10],r10
ram:0004c268  ld.h 0x12[sp],r13
ram:0004c26c  add r11,r27
ram:0004c26e  ld.h 0x10[r10],r6
ram:0004c272  ld.h 0x12[r10],r7
ram:0004c276  zxh r13
ram:0004c278  zxh r27
ram:0004c27a  add r27,r6
ram:0004c27c  add r13,r7
ram:0004c27e  jarl 0x000b6484,lp
ram:0004c282  add r21,r25
ram:0004c284  zxh r25
ram:0004c286  sub r21,r28
ram:0004c288  zxh r28
ram:0004c28a  br 0x0004c294
ram:0004c28c  LAB_ram_0004c28c: ld.hu 0x22[sp],r14
ram:0004c290  cmp r14,r21
ram:0004c292  bnh 0x0004c234
ram:0004c294  LAB_ram_0004c294: ld.w 0x0[r24],r6
ram:0004c298  ld.hu 0x10[sp],r7
ram:0004c29c  mov r28,r8
ram:0004c29e  ld.w 0x0[r6],r6
ram:0004c2a2  add r25,r7
ram:0004c2a4  shl 0x1,r7
ram:0004c2a6  add r22,r7
ram:0004c2a8  jarl 0x0006877e,lp
ram:0004c2ac  ld.hu 0x1e[sp],r13
ram:0004c2b0  cmp r0,r13
ram:0004c2b2  be 0x0004c2d0
ram:0004c2b4  ld.w 0x0[r24],r6
ram:0004c2b8  ld.hu 0x10[sp],r7
ram:0004c2bc  ld.hu 0x20[sp],r11
ram:0004c2c0  ld.w 0x0[r6],r6
ram:0004c2c4  mov r13,r8
ram:0004c2c6  add r11,r7
ram:0004c2c8  shl 0x1,r7
ram:0004c2ca  add r22,r7
ram:0004c2cc  jarl 0x0006877e,lp
ram:0004c2d0  LAB_ram_0004c2d0: ld.bu 0x4[r29],r12
ram:0004c2d4  cmp r0,r12
ram:0004c2d6  be 0x0004c35c
ram:0004c2d8  ld.bu 0xa[sp],r11
ram:0004c2dc  cmp r0,r11
ram:0004c2de  bne 0x0004c35c
ram:0004c2e0  ld.w 0x0[r24],r28
ram:0004c2e4  ld.w 0x0[r28],r28
ram:0004c2e8  jarl 0x000b6454,lp
ram:0004c2ec  ld.w 0x0[r24],r27
ram:0004c2f0  ld.h 0x10[r28],r28
ram:0004c2f4  ld.w 0x0[r27],r27
ram:0004c2f8  subr r10,r28
ram:0004c2fa  zxh r28
ram:0004c2fc  jarl 0x000b644a,lp
ram:0004c300  ld.h 0x12[r27],r27
ram:0004c304  subr r10,r27
ram:0004c306  zxh r27
ram:0004c308  cmp r23,r28
ram:0004c30a  bnh 0x0004c312
ram:0004c30c  add -0x1,r28
ram:0004c30e  zxh r28
ram:0004c310  br 0x0004c31a
ram:0004c312  LAB_ram_0004c312: cmp r23,r28
ram:0004c314  bnc 0x0004c31a
ram:0004c316  add -0x1,r23
ram:0004c318  zxh r23
ram:0004c31a  LAB_ram_0004c31a: ld.hu 0x18[r29],r7
ram:0004c31e  ld.bu 0x3[r29],r8
ram:0004c322  mov r26,r6
ram:0004c324  jarl 0x0004b7ea,lp
ram:0004c328  ld.w 0x0[r24],r6
ram:0004c32c  add r27,r10
ram:0004c32e  mov r10,r8
ram:0004c330  ld.w 0x0[r6],r6
ram:0004c334  sxh r8
ram:0004c336  ld.h 0x10[r6],r10
ram:0004c33a  ld.h 0x12[r6],r12
ram:0004c33e  mov r23,r7
ram:0004c340  mov r8,r17
ram:0004c342  add r10,r7
ram:0004c344  add r10,r28
ram:0004c346  sxh r7
ram:0004c348  add r12,r8
ram:0004c34a  sxh r8
ram:0004c34c  mov r28,r9
ram:0004c34e  sxh r9
ram:0004c350  add r12,r17
ram:0004c352  sxh r17
ram:0004c354  st.w r17,0x0[sp]
ram:0004c358  jarl 0x00068cb0,lp
ram:0004c35c  LAB_ram_0004c35c: ld.bu 0x5[r29],r15
ram:0004c360  cmp r0,r15
ram:0004c362  be 0x0004c3e8
ram:0004c364  ld.bu 0xa[sp],r14
ram:0004c368  cmp r0,r14
ram:0004c36a  bne 0x0004c3e8
ram:0004c36c  ld.w 0x0[r24],r28
ram:0004c370  ld.w 0x0[r28],r28
ram:0004c374  jarl 0x000b6454,lp
ram:0004c378  ld.w 0x0[r24],r27
ram:0004c37c  ld.h 0x10[r28],r28
ram:0004c380  ld.w 0x0[r27],r27
ram:0004c384  subr r10,r28
ram:0004c386  zxh r28
ram:0004c388  jarl 0x000b644a,lp
ram:0004c38c  ld.h 0x12[r27],r27
ram:0004c390  subr r10,r27
ram:0004c392  zxh r27
ram:0004c394  cmp r23,r28
ram:0004c396  bnh 0x0004c39e
ram:0004c398  add -0x1,r28
ram:0004c39a  zxh r28
ram:0004c39c  br 0x0004c3a6
ram:0004c39e  LAB_ram_0004c39e: cmp r23,r28
ram:0004c3a0  bnc 0x0004c3a6
ram:0004c3a2  add 0x1,r28
ram:0004c3a4  zxh r28
ram:0004c3a6  LAB_ram_0004c3a6: ld.hu 0x18[r29],r7
ram:0004c3aa  ld.bu 0x3[r29],r8
ram:0004c3ae  mov r26,r6
ram:0004c3b0  jarl 0x0004b7a2,lp
ram:0004c3b4  ld.w 0x0[r24],r6
ram:0004c3b8  add r27,r10
ram:0004c3ba  ld.w 0x0[r6],r6
ram:0004c3be  sxh r10
ram:0004c3c0  ld.h 0x12[r6],r15
ram:0004c3c4  ld.h 0x10[r6],r13
ram:0004c3c8  mov r10,r12
ram:0004c3ca  add r15,r10
ram:0004c3cc  add r15,r12
ram:0004c3ce  add r13,r23
ram:0004c3d0  mov r23,r7
ram:0004c3d2  sxh r7
ram:0004c3d4  mov r10,r8
ram:0004c3d6  sxh r8
ram:0004c3d8  add r13,r28
ram:0004c3da  mov r28,r9
ram:0004c3dc  sxh r9
ram:0004c3de  sxh r12
ram:0004c3e0  st.w r12,0x0[sp]
ram:0004c3e4  jarl 0x00068cb0,lp
ram:0004c3e8  LAB_ram_0004c3e8: ld.w 0x0[r29],r16
ram:0004c3ec  st.w r16,0x0[r26]
ram:0004c3f0  ld.w 0x4[r29],r15
ram:0004c3f4  st.w r15,0x4[r26]
ram:0004c3f8  ld.w 0x8[r29],r14
ram:0004c3fc  st.w r14,0x8[r26]
ram:0004c400  ld.w 0xc[r29],r13
ram:0004c404  st.w r13,0xc[r26]
ram:0004c408  ld.w 0x10[r29],r12
ram:0004c40c  st.w r12,0x10[r26]
ram:0004c410  ld.w 0x14[r29],r11
ram:0004c414  st.w r11,0x14[r26]
ram:0004c418  ld.w 0x18[r29],r10
ram:0004c41c  mov r26,r6
ram:0004c41e  st.w r10,0x18[r26]
ram:0004c422  jarl 0x0004bd84,lp
ram:0004c426  ld.hu 0x1a[r26],r16
ram:0004c42a  ld.hu 0x50[sp],r10
ram:0004c42e  add r10,r16
ram:0004c430  st.h r16,0x1a[r26]
ram:0004c434  ld.w 0x48[sp],r20
ram:0004c438  ld.w 0x44[sp],r21
ram:0004c43c  ld.w 0x40[sp],r22
ram:0004c440  ld.w 0x3c[sp],r23
ram:0004c444  ld.w 0x38[sp],r24
ram:0004c448  ld.w 0x34[sp],r25
ram:0004c44c  ld.w 0x30[sp],r26
ram:0004c450  ld.w 0x2c[sp],r27
ram:0004c454  ld.w 0x28[sp],r28
ram:0004c458  ld.w 0x24[sp],r29
ram:0004c45c  ld.w 0x4c[sp],lp
ram:0004c460  addi 0x50,sp,sp
ram:0004c464  jmp [lp]
*/

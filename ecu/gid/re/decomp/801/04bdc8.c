// FUN_ram_0004bdc8 @ ram:0004bdc8  (1728 bytes)

void FUN_ram_0004bdc8(undefined4 *param_1,undefined4 *param_2,int param_3,ushort param_4,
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
  iVar15 = *DAT_ram_01008f4c;
  sVar4 = FUN_ram_000b730a();
  uStack_3e = sVar4 - *(short *)(iVar15 + 0x12);
  iVar15 = *DAT_ram_01008f4c;
  sVar4 = FUN_ram_000b7314();
  uVar14 = sVar4 - *(short *)(iVar15 + 0x10);
  cStack_45 = FUN_ram_0004bac4(param_1,param_2);
  uVar5 = uVar14;
  if (*(char *)((int)param_2 + 6) != '\0') {
    FUN_ram_0004a5aa(DAT_ram_01008f4c,param_3,param_2,&DAT_ram_01008c30);
    DAT_ram_010003bc = FUN_ram_0004b714(&DAT_ram_01008c30,DAT_ram_01008f54 - DAT_ram_01008f50);
    bVar18 = DAT_ram_010003bc != '\0';
    if (bVar18) {
      param_2[2] = 1;
      uVar5 = FUN_ram_0004b9b0(param_1,param_2,uVar12 * 2 + param_3,&cStack_47,&DAT_ram_010003be);
      DAT_ram_010003bd = 0;
      DAT_ram_010003be = 0;
      DAT_ram_010003c0 = 0;
    }
    DAT_ram_010003bc = DAT_ram_010003bc + (char)*(undefined2 *)((int)param_1 + 0x1a);
  }
  if (((*(char *)((int)param_2 + 0x12) != '\0') && (*(char *)((int)param_2 + 1) != '\0')) &&
     (*(short *)(uVar12 * 2 + param_3) != 0)) {
    bVar18 = true;
    cStack_46 = '\x01';
    *(undefined1 *)((int)param_2 + 0x12) = 0;
    *(undefined1 *)((int)param_2 + 0x11) = 1;
    *(undefined1 *)(param_2 + 4) = 1;
    DAT_ram_01008f30 = DAT_ram_01008f30 + '\x01';
  }
  if ((*(char *)(param_2 + 4) == '\0') || (*(char *)((int)param_2 + 1) == '\0')) {
    if ((*(char *)((int)param_2 + 0x13) == '\0') || (*(char *)((int)param_2 + 1) == '\0')) {
      if ((*(char *)(param_2 + 5) != '\0') && (*(char *)((int)param_2 + 1) != '\0')) {
        bVar18 = true;
        sVar4 = DAT_ram_01008f50 + *(short *)((int)param_2 + 0x16);
        sVar6 = FUN_ram_0004a5aa(DAT_ram_01008f4c,uVar12 * 2 + param_3,param_2,0);
        uVar5 = sVar4 - sVar6;
      }
    }
    else {
      bVar18 = true;
      uVar5 = *(short *)((int)param_2 + 0x16) + DAT_ram_01008f50;
    }
  }
  else {
    bVar18 = true;
    uVar5 = FUN_ram_0004b9b0(param_1,param_2,uVar12 * 2 + param_3,&cStack_47,&DAT_ram_010003be);
    DAT_ram_010003bd = cStack_47 + (char)*(undefined2 *)((int)param_1 + 0x1a);
    DAT_ram_010003c0 = 0;
  }
  sVar4 = DAT_ram_01008f58;
  cVar2 = DAT_ram_01008f30;
  if ((*(char *)((int)param_2 + 0x11) == '\0') && (cStack_45 == '\0')) {
    if (bVar18) goto LAB_ram_0004c02c;
  }
  else {
    sVar6 = FUN_ram_0004bd00(param_1,DAT_ram_01008f30);
    sVar4 = sVar4 + sVar6;
    uStack_30 = (int)sVar4;
    sVar6 = FUN_ram_0004bcf4(param_1,cVar2);
    uVar7 = thunk_FUN_ram_000bb2c8();
    uStack_3e = FUN_ram_0004b8dc(param_1,param_2,(int)sVar4,(int)(short)(sVar6 + sVar4),uVar7,1);
LAB_ram_0004c02c:
    piVar3 = DAT_ram_01008f4c;
    *(undefined1 *)((int)param_2 + 0x13) = 0;
    *(undefined1 *)(param_2 + 5) = 0;
    *(undefined1 *)(param_2 + 4) = 0;
    iVar15 = *piVar3;
    *(undefined1 *)((int)param_2 + 0x11) = 0;
    FUN_ram_000b7344((int)*(short *)(iVar15 + 0x10) + (uint)uVar5,
                     (int)*(short *)(iVar15 + 0x12) + (uint)uStack_3e);
  }
  if (param_5 == 0) goto LAB_ram_0004c2f2;
  uVar10 = (uint)DAT_ram_010003bc;
  uVar13 = (uint)*(ushort *)((int)param_1 + 0x1a);
  if (param_5 + uVar13 <= uVar10) goto LAB_ram_0004c2f2;
  sStack_32 = 0;
  uVar1 = uStack_30 >> 0x10;
  uStack_30 = uStack_30 & 0xffff0000;
  uVar16 = (uint)param_5;
  if (uVar13 < uVar10) {
    uVar16 = uVar16 - (uVar10 - uVar13) & 0xffff;
    uVar13 = uVar10;
  }
  uVar10 = (uint)DAT_ram_010003be;
  if (uVar10 == 0) {
LAB_ram_0004c1dc:
    uStack_30 = uVar16 << 0x10;
    sVar4 = DAT_ram_01008f54 - DAT_ram_01008f50;
    sStack_34 = uVar5 - DAT_ram_01008f50;
    FUN_ram_0004a5aa(DAT_ram_01008f4c,uVar12 * 2 + param_3,param_1,&DAT_ram_01008c30);
    if (sStack_34 < 1) {
      if (sStack_34 < 0) {
        for (uVar12 = 1; uVar12 <= uStack_30._2_2_; uVar12 = uVar12 + 1 & 0xffff) {
          uVar10 = uVar12 - 1 & 0xffff;
          if (-1 < (short)((&DAT_ram_01008c30)[uVar10] + sStack_34)) {
            FUN_ram_000b7344((int)*(short *)(*DAT_ram_01008f4c + 0x10) +
                             (uint)(ushort)(uVar5 + (&DAT_ram_01008c30)[uVar10]),
                             (int)*(short *)(*DAT_ram_01008f4c + 0x12) + (uint)uStack_3e);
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
              (short)((&DAT_ram_01008c30)[(ushort)(uStack_30._2_2_ - uVar5)] + sStack_34)))) {
        uVar16 = uVar16 - 1 & 0xffff;
        uVar5 = uVar5 + 1;
      }
    }
  }
  else {
    uVar9 = (uint)DAT_ram_010003bd;
    uVar11 = uVar16 + uVar13;
    if (uVar11 <= uVar9) goto LAB_ram_0004c1dc;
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
            (int)uVar12 < (int)(((uint)DAT_ram_010003bd + (uint)DAT_ram_010003be) - uVar13);
            uVar12 = uVar12 + 1 & 0xffff) {
          sVar4 = FUN_ram_0004a2be(DAT_ram_01008f4c,
                                   *(undefined2 *)((uVar12 + uStack_40 + uVar13) * 2 + param_3),0);
          DAT_ram_010003c0 = DAT_ram_010003c0 + sVar4;
        }
        if (DAT_ram_010003c0 != 0) {
          FUN_ram_000b7344((int)*(short *)(*DAT_ram_01008f4c + 0x10) +
                           (uint)(ushort)(uVar5 + DAT_ram_010003c0),
                           (int)*(short *)(*DAT_ram_01008f4c + 0x12) + (uint)uStack_3e);
          DAT_ram_010003c0 = 0;
        }
        uVar16 = uVar16 - (((uint)DAT_ram_010003be + (uint)DAT_ram_010003bd) - uVar13) & 0xffff;
        uVar13 = (uint)DAT_ram_010003be + (uint)DAT_ram_010003bd;
      }
      else {
        for (uVar12 = 0;
            (int)uVar12 < (int)(((uint)DAT_ram_010003bd + (uint)DAT_ram_010003be) - uVar13);
            uVar12 = uVar12 + 1 & 0xffff) {
          sVar4 = FUN_ram_0004a2be(DAT_ram_01008f4c,
                                   *(undefined2 *)((uVar12 + uStack_40 + uVar13) * 2 + param_3),0);
          DAT_ram_010003c0 = DAT_ram_010003c0 + sVar4;
        }
        uVar16 = 0;
      }
    }
  }
  FUN_ram_000687b8(*DAT_ram_01008f4c,(uStack_40 + uVar13) * 2 + param_3,uVar16);
  if (sStack_32 != 0) {
    FUN_ram_000687b8(*DAT_ram_01008f4c,((uint)uStack_40 + (uStack_30 & 0xffff)) * 2 + param_3,
                     sStack_32);
  }
LAB_ram_0004c2f2:
  if ((*(char *)(param_2 + 1) != '\0') && (cStack_46 == '\0')) {
    iVar17 = *DAT_ram_01008f4c;
    sVar4 = FUN_ram_000b7314();
    iVar15 = *DAT_ram_01008f4c;
    uVar5 = sVar4 - *(short *)(iVar17 + 0x10);
    sVar6 = FUN_ram_000b730a();
    sVar4 = *(short *)(iVar15 + 0x12);
    if (uVar14 < uVar5) {
      uVar5 = uVar5 - 1;
    }
    else if (uVar5 < uVar14) {
      uVar14 = uVar14 - 1;
    }
    sVar8 = FUN_ram_0004b80c(param_1,*(undefined2 *)(param_2 + 6),*(undefined1 *)((int)param_2 + 3))
    ;
    sVar8 = sVar8 + (sVar6 - sVar4);
    iVar15 = *DAT_ram_01008f4c;
    FUN_ram_00068cea(iVar15,(int)(short)(uVar14 + *(short *)(iVar15 + 0x10)),
                     (int)(short)(sVar8 + *(short *)(iVar15 + 0x12)),
                     (int)(short)(uVar5 + *(short *)(iVar15 + 0x10)),
                     (int)(short)(sVar8 + *(short *)(iVar15 + 0x12)));
  }
  if ((*(char *)((int)param_2 + 5) != '\0') && (cStack_46 == '\0')) {
    iVar17 = *DAT_ram_01008f4c;
    sVar4 = FUN_ram_000b7314();
    iVar15 = *DAT_ram_01008f4c;
    uVar5 = sVar4 - *(short *)(iVar17 + 0x10);
    sVar6 = FUN_ram_000b730a();
    sVar4 = *(short *)(iVar15 + 0x12);
    if (uVar14 < uVar5) {
      uVar5 = uVar5 - 1;
    }
    else if (uVar5 < uVar14) {
      uVar5 = uVar5 + 1;
    }
    sVar8 = FUN_ram_0004b7c4(param_1,*(undefined2 *)(param_2 + 6),*(undefined1 *)((int)param_2 + 3))
    ;
    sVar8 = sVar8 + (sVar6 - sVar4);
    iVar15 = *DAT_ram_01008f4c;
    FUN_ram_00068cea(iVar15,(int)(short)(uVar14 + *(short *)(iVar15 + 0x10)),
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
  FUN_ram_0004bda6(param_1);
  *(ushort *)((int)param_1 + 0x1a) = *(short *)((int)param_1 + 0x1a) + param_5;
  return;
}


/* ---- disassembly ----
ram:0004bdc8  addi -0x50,sp,sp
ram:0004bdcc  st.w lp,0x4c[sp]
ram:0004bdd0  st.w r29,0x24[sp]
ram:0004bdd4  mov r7,r29
ram:0004bdd6  st.w r22,0x40[sp]
ram:0004bdda  mov r8,r22
ram:0004bddc  st.w r21,0x44[sp]
ram:0004bde0  mov 0x10003c0,r21
ram:0004bde6  st.w r28,0x28[sp]
ram:0004bdea  mov 0x0,r28
ram:0004bdec  st.w r26,0x30[sp]
ram:0004bdf0  mov r6,r26
ram:0004bdf2  st.w r20,0x48[sp]
ram:0004bdf6  st.w r23,0x3c[sp]
ram:0004bdfa  st.w r25,0x34[sp]
ram:0004bdfe  st.w r27,0x2c[sp]
ram:0004be02  st.w r24,0x38[sp]
ram:0004be06  ld.hu 0x1a[r26],r17
ram:0004be0a  st.b r0,0xa[sp]
ram:0004be0e  mov r9,r20
ram:0004be10  movhi 0x101,r0,r24
ram:0004be14  ld.w -0x70b4[r24],r27
ram:0004be18  zxh r20
ram:0004be1a  subr r20,r17
ram:0004be1c  st.h r17,0x10[sp]
ram:0004be20  ld.w 0x0[r27],r27
ram:0004be24  jarl 0x000b730a,lp
ram:0004be28  ld.h 0x12[r27],r27
ram:0004be2c  sub r27,r10
ram:0004be2e  ld.w -0x70b4[r24],r27
ram:0004be32  st.h r10,0x12[sp]
ram:0004be36  movea -0x70b4,r24,r24
ram:0004be3a  ld.w 0x0[r27],r27
ram:0004be3e  jarl 0x000b7314,lp
ram:0004be42  ld.h 0x10[r27],r27
ram:0004be46  mov r26,r6
ram:0004be48  mov r29,r7
ram:0004be4a  subr r10,r27
ram:0004be4c  sxh r27
ram:0004be4e  mov r27,r23
ram:0004be50  zxh r23
ram:0004be52  jarl 0x0004bac4,lp
ram:0004be56  ld.bu 0x6[r29],r12
ram:0004be5a  st.b r10,0xb[sp]
ram:0004be5e  cmp r0,r12
ram:0004be60  be 0x0004bee8
ram:0004be62  mov r22,r7
ram:0004be64  ld.w 0x0[r24],r6
ram:0004be68  mov r29,r8
ram:0004be6a  mov 0x1008c30,r25
ram:0004be70  mov r25,r9
ram:0004be72  jarl 0x0004a5aa,lp
ram:0004be76  movhi 0x101,r0,r7
ram:0004be7a  ld.h -0x70ac[r7],r7
ram:0004be7e  movhi 0x101,r0,r10
ram:0004be82  ld.h -0x70b0[r10],r10
ram:0004be86  mov r25,r6
ram:0004be88  sub r10,r7
ram:0004be8a  zxh r7
ram:0004be8c  jarl 0x0004b714,lp
ram:0004be90  movhi 0x100,r0,r1
ram:0004be94  st.b r10,0x3bc[r1]
ram:0004be98  andi 0xff,r10,r14
ram:0004be9c  be 0x0004bed6
ram:0004be9e  mov 0x1,r28
ram:0004bea0  st.w r28,0x8[r29]
ram:0004bea4  mov r26,r6
ram:0004bea6  mov r29,r7
ram:0004bea8  mov r20,r8
ram:0004beaa  shl 0x1,r8
ram:0004beac  add r22,r8
ram:0004beae  mov 0x10003be,r19
ram:0004beb4  st.w r19,0x0[sp]
ram:0004beb8  movea 0x9,sp,r9
ram:0004bebc  jarl 0x0004b9b0,lp
ram:0004bec0  mov r10,r27
ram:0004bec2  movhi 0x100,r0,r1
ram:0004bec6  st.b r0,0x3bd[r1]
ram:0004beca  movhi 0x100,r0,r1
ram:0004bece  st.b r0,0x3be[r1]
ram:0004bed2  st.h r0,0x0[r21]
ram:0004bed6  LAB_ram_0004bed6: movhi 0x100,r0,r10
ram:0004beda  ld.bu 0x3bc[r10],r15
ram:0004bede  ld.hu 0x1a[r26],r17
ram:0004bee2  add r17,r15
ram:0004bee4  st.b r15,0x3bc[r10]
ram:0004bee8  LAB_ram_0004bee8: ld.bu 0x12[r29],r14
ram:0004beec  cmp r0,r14
ram:0004beee  be 0x0004bf26
ram:0004bef0  ld.bu 0x1[r29],r13
ram:0004bef4  cmp r0,r13
ram:0004bef6  be 0x0004bf26
ram:0004bef8  mov r20,r12
ram:0004befa  shl 0x1,r12
ram:0004befc  add r22,r12
ram:0004befe  ld.hu 0x0[r12],r17
ram:0004bf02  cmp r0,r17
ram:0004bf04  be 0x0004bf26
ram:0004bf06  mov 0x1,r28
ram:0004bf08  st.b r28,0xa[sp]
ram:0004bf0c  movhi 0x101,r0,r10
ram:0004bf10  ld.bu -0x70d0[r10],r14
ram:0004bf14  st.b r0,0x12[r29]
ram:0004bf18  st.b r28,0x11[r29]
ram:0004bf1c  st.b r28,0x10[r29]
ram:0004bf20  add 0x1,r14
ram:0004bf22  st.b r14,-0x70d0[r10]
ram:0004bf26  LAB_ram_0004bf26: ld.bu 0x10[r29],r13
ram:0004bf2a  cmp r0,r13
ram:0004bf2c  be 0x0004bf6e
ram:0004bf2e  ld.bu 0x1[r29],r12
ram:0004bf32  cmp r0,r12
ram:0004bf34  be 0x0004bf6e
ram:0004bf36  mov 0x1,r28
ram:0004bf38  mov r26,r6
ram:0004bf3a  mov r29,r7
ram:0004bf3c  mov r20,r8
ram:0004bf3e  shl 0x1,r8
ram:0004bf40  add r22,r8
ram:0004bf42  mov 0x10003be,r19
ram:0004bf48  st.w r19,0x0[sp]
ram:0004bf4c  movea 0x9,sp,r9
ram:0004bf50  jarl 0x0004b9b0,lp
ram:0004bf54  ld.hu 0x1a[r26],r16
ram:0004bf58  ld.bu 0x9[sp],r15
ram:0004bf5c  mov r10,r27
ram:0004bf5e  movhi 0x100,r0,r1
ram:0004bf62  add r16,r15
ram:0004bf64  st.b r15,0x3bd[r1]
ram:0004bf68  st.h r0,0x0[r21]
ram:0004bf6c  br 0x0004bfc8
ram:0004bf6e  LAB_ram_0004bf6e: ld.bu 0x13[r29],r13
ram:0004bf72  cmp r0,r13
ram:0004bf74  be 0x0004bf92
ram:0004bf76  ld.bu 0x1[r29],r12
ram:0004bf7a  cmp r0,r12
ram:0004bf7c  be 0x0004bf92
ram:0004bf7e  movhi 0x101,r0,r11
ram:0004bf82  ld.h -0x70b0[r11],r11
ram:0004bf86  ld.hu 0x16[r29],r27
ram:0004bf8a  mov 0x1,r28
ram:0004bf8c  add r11,r27
ram:0004bf8e  sxh r27
ram:0004bf90  br 0x0004bfc8
ram:0004bf92  LAB_ram_0004bf92: ld.bu 0x14[r29],r16
ram:0004bf96  cmp r0,r16
ram:0004bf98  be 0x0004bfc8
ram:0004bf9a  ld.bu 0x1[r29],r15
ram:0004bf9e  cmp r0,r15
ram:0004bfa0  be 0x0004bfc8
ram:0004bfa2  ld.hu 0x16[r29],r10
ram:0004bfa6  movhi 0x101,r0,r27
ram:0004bfaa  ld.h -0x70b0[r27],r27
ram:0004bfae  mov 0x1,r28
ram:0004bfb0  ld.w 0x0[r24],r6
ram:0004bfb4  mov r20,r7
ram:0004bfb6  add r10,r27
ram:0004bfb8  shl 0x1,r7
ram:0004bfba  add r22,r7
ram:0004bfbc  mov r29,r8
ram:0004bfbe  mov 0x0,r9
ram:0004bfc0  jarl 0x0004a5aa,lp
ram:0004bfc4  sub r10,r27
ram:0004bfc6  sxh r27
ram:0004bfc8  LAB_ram_0004bfc8: ld.bu 0x11[r29],r11
ram:0004bfcc  cmp r0,r11
ram:0004bfce  bne 0x0004bfd8
ram:0004bfd0  ld.bu 0xb[sp],r10
ram:0004bfd4  cmp r0,r10
ram:0004bfd6  be 0x0004c028
ram:0004bfd8  LAB_ram_0004bfd8: movhi 0x101,r0,r25
ram:0004bfdc  ld.bu -0x70d0[r25],r25
ram:0004bfe0  movhi 0x101,r0,r28
ram:0004bfe4  ld.h -0x70a8[r28],r28
ram:0004bfe8  mov r26,r6
ram:0004bfea  mov r25,r7
ram:0004bfec  jarl 0x0004bd00,lp
ram:0004bff0  add r10,r28
ram:0004bff2  sxh r28
ram:0004bff4  st.w r28,0x20[sp]
ram:0004bff8  mov r26,r6
ram:0004bffa  mov r25,r7
ram:0004bffc  jarl 0x0004bcf4,lp
ram:0004c000  add r28,r10
ram:0004c002  mov r10,r25
ram:0004c004  sxh r25
ram:0004c006  jarl 0x000b7328,lp
ram:0004c00a  mov r26,r6
ram:0004c00c  mov r29,r7
ram:0004c00e  mov r28,r8
ram:0004c010  mov r25,r9
ram:0004c012  zxh r10
ram:0004c014  st.w r10,0x0[sp]
ram:0004c018  mov 0x1,r15
ram:0004c01a  st.w r15,0x4[sp]
ram:0004c01e  jarl 0x0004b8dc,lp
ram:0004c022  st.h r10,0x12[sp]
ram:0004c026  br 0x0004c02c
ram:0004c028  LAB_ram_0004c028: cmp r0,r28
ram:0004c02a  be 0x0004c05e
ram:0004c02c  LAB_ram_0004c02c: ld.w 0x0[r24],r10
ram:0004c030  st.b r0,0x13[r29]
ram:0004c034  st.b r0,0x14[r29]
ram:0004c038  st.b r0,0x10[r29]
ram:0004c03c  ld.w 0x0[r10],r10
ram:0004c040  st.b r0,0x11[r29]
ram:0004c044  mov r27,r11
ram:0004c046  ld.h 0x12[sp],r16
ram:0004c04a  ld.h 0x10[r10],r6
ram:0004c04e  ld.h 0x12[r10],r7
ram:0004c052  zxh r11
ram:0004c054  zxh r16
ram:0004c056  add r11,r6
ram:0004c058  add r16,r7
ram:0004c05a  jarl 0x000b7344,lp
ram:0004c05e  LAB_ram_0004c05e: ld.hu 0x50[sp],r14
ram:0004c062  cmp r0,r14
ram:0004c064  bne 0x0004c06a
ram:0004c066  jr 0x0004c2f2
ram:0004c06a  LAB_ram_0004c06a: mov r14,r13
ram:0004c06c  movhi 0x100,r0,r14
ram:0004c070  ld.bu 0x3bc[r14],r14
ram:0004c074  ld.hu 0x1a[r26],r25
ram:0004c078  mov r14,r12
ram:0004c07a  mov r25,r15
ram:0004c07c  add r15,r13
ram:0004c07e  cmp r13,r12
ram:0004c080  blt 0x0004c086
ram:0004c082  jr 0x0004c2f2
ram:0004c086  LAB_ram_0004c086: st.h r0,0x1e[sp]
ram:0004c08a  st.h r0,0x20[sp]
ram:0004c08e  ld.hu 0x50[sp],r28
ram:0004c092  cmp r25,r14
ram:0004c094  bnh 0x0004c09e
ram:0004c096  sub r15,r12
ram:0004c098  sub r12,r28
ram:0004c09a  zxh r28
ram:0004c09c  mov r14,r25
ram:0004c09e  LAB_ram_0004c09e: movhi 0x100,r0,r10
ram:0004c0a2  ld.bu 0x3be[r10],r10
ram:0004c0a6  cmp r0,r10
ram:0004c0a8  bne 0x0004c0ae
ram:0004c0aa  jr 0x0004c1dc
ram:0004c0ae  LAB_ram_0004c0ae: movhi 0x100,r0,r12
ram:0004c0b2  ld.bu 0x3bd[r12],r12
ram:0004c0b6  mov r28,r14
ram:0004c0b8  add r25,r14
ram:0004c0ba  mov r12,r11
ram:0004c0bc  cmp r14,r11
ram:0004c0be  blt 0x0004c0c4
ram:0004c0c0  jr 0x0004c1dc
ram:0004c0c4  LAB_ram_0004c0c4: cmp r12,r25
ram:0004c0c6  bnc 0x0004c0e8
ram:0004c0c8  mov r10,r12
ram:0004c0ca  add r11,r12
ram:0004c0cc  mov r12,r16
ram:0004c0ce  sub r25,r16
ram:0004c0d0  cmp r16,r28
ram:0004c0d2  ble 0x0004c0de
ram:0004c0d4  sub r12,r14
ram:0004c0d6  st.h r14,0x1e[sp]
ram:0004c0da  st.h r12,0x20[sp]
ram:0004c0de  LAB_ram_0004c0de: sub r25,r11
ram:0004c0e0  mov r11,r28
ram:0004c0e2  zxh r28
ram:0004c0e4  jr 0x0004c2b6
ram:0004c0e8  LAB_ram_0004c0e8: mov r10,r12
ram:0004c0ea  add r11,r12
ram:0004c0ec  cmp r12,r25
ram:0004c0ee  blt 0x0004c0f4
ram:0004c0f0  jr 0x0004c2b6
ram:0004c0f4  LAB_ram_0004c0f4: cmp r12,r14
ram:0004c0f6  ble 0x0004c190
ram:0004c0f8  mov 0x0,r20
ram:0004c0fa  br 0x0004c128
ram:0004c0fc  LAB_ram_0004c0fc: ld.hu 0x10[sp],r17
ram:0004c100  ld.w 0x0[r24],r6
ram:0004c104  mov r20,r15
ram:0004c106  add r25,r17
ram:0004c108  add r17,r15
ram:0004c10a  shl 0x1,r15
ram:0004c10c  add r22,r15
ram:0004c10e  ld.hu 0x0[r15],r7
ram:0004c112  mov 0x0,r8
ram:0004c114  jarl 0x0004a2be,lp
ram:0004c118  mov r10,r11
ram:0004c11a  ld.hu 0x0[r21],r10
ram:0004c11e  add 0x1,r20
ram:0004c120  zxh r20
ram:0004c122  add r11,r10
ram:0004c124  st.h r10,0x0[r21]
ram:0004c128  LAB_ram_0004c128: movhi 0x100,r0,r12
ram:0004c12c  movhi 0x100,r0,r15
ram:0004c130  ld.bu 0x3be[r15],r15
ram:0004c134  ld.bu 0x3bd[r12],r12
ram:0004c138  add r15,r12
ram:0004c13a  sub r25,r12
ram:0004c13c  cmp r12,r20
ram:0004c13e  blt 0x0004c0fc
ram:0004c140  ld.hu 0x0[r21],r10
ram:0004c144  cmp r0,r10
ram:0004c146  be 0x0004c16e
ram:0004c148  add r10,r27
ram:0004c14a  ld.w 0x0[r24],r10
ram:0004c14e  ld.w 0x0[r10],r10
ram:0004c152  ld.h 0x12[sp],r12
ram:0004c156  ld.h 0x10[r10],r6
ram:0004c15a  ld.h 0x12[r10],r7
ram:0004c15e  zxh r12
ram:0004c160  zxh r27
ram:0004c162  add r27,r6
ram:0004c164  add r12,r7
ram:0004c166  jarl 0x000b7344,lp
ram:0004c16a  st.h r0,0x0[r21]
ram:0004c16e  LAB_ram_0004c16e: movhi 0x100,r0,r10
ram:0004c172  movhi 0x100,r0,r17
ram:0004c176  ld.bu 0x3be[r17],r17
ram:0004c17a  ld.bu 0x3bd[r10],r10
ram:0004c17e  add r10,r17
ram:0004c180  mov r17,r15
ram:0004c182  sub r25,r15
ram:0004c184  sub r15,r28
ram:0004c186  zxh r28
ram:0004c188  mov r17,r25
ram:0004c18a  zxh r25
ram:0004c18c  jr 0x0004c2b6
ram:0004c190  LAB_ram_0004c190: mov 0x0,r28
ram:0004c192  br 0x0004c1c0
ram:0004c194  LAB_ram_0004c194: ld.hu 0x10[sp],r13
ram:0004c198  ld.w 0x0[r24],r6
ram:0004c19c  mov r28,r11
ram:0004c19e  add r25,r13
ram:0004c1a0  add r13,r11
ram:0004c1a2  shl 0x1,r11
ram:0004c1a4  add r22,r11
ram:0004c1a6  ld.hu 0x0[r11],r7
ram:0004c1aa  mov 0x0,r8
ram:0004c1ac  jarl 0x0004a2be,lp
ram:0004c1b0  mov r10,r11
ram:0004c1b2  ld.hu 0x0[r21],r10
ram:0004c1b6  add 0x1,r28
ram:0004c1b8  zxh r28
ram:0004c1ba  add r11,r10
ram:0004c1bc  st.h r10,0x0[r21]
ram:0004c1c0  LAB_ram_0004c1c0: movhi 0x100,r0,r16
ram:0004c1c4  movhi 0x100,r0,r11
ram:0004c1c8  ld.bu 0x3be[r11],r11
ram:0004c1cc  ld.bu 0x3bd[r16],r16
ram:0004c1d0  add r11,r16
ram:0004c1d2  sub r25,r16
ram:0004c1d4  cmp r16,r28
ram:0004c1d6  blt 0x0004c194
ram:0004c1d8  mov 0x0,r28
ram:0004c1da  br 0x0004c2b6
ram:0004c1dc  LAB_ram_0004c1dc: movhi 0x101,r0,r15
ram:0004c1e0  ld.h -0x70ac[r15],r15
ram:0004c1e4  movhi 0x101,r0,r10
ram:0004c1e8  ld.h -0x70b0[r10],r10
ram:0004c1ec  mov r27,r19
ram:0004c1ee  st.h r28,0x22[sp]
ram:0004c1f2  ld.w 0x0[r24],r6
ram:0004c1f6  sub r10,r15
ram:0004c1f8  sub r10,r19
ram:0004c1fa  addi 0x1,r15,r21
ram:0004c1fe  sxh r21
ram:0004c200  st.h r19,0x1c[sp]
ram:0004c204  mov r20,r7
ram:0004c206  shl 0x1,r7
ram:0004c208  add r22,r7
ram:0004c20a  mov r26,r8
ram:0004c20c  mov 0x1008c30,r9
ram:0004c212  jarl 0x0004a5aa,lp
ram:0004c216  ld.h 0x1c[sp],r16
ram:0004c21a  cmp r0,r16
ram:0004c21c  ble 0x0004c24e
ram:0004c21e  mov 0x1,r13
ram:0004c220  br 0x0004c244
ram:0004c222  LAB_ram_0004c222: sub r13,r17
ram:0004c224  zxh r17
ram:0004c226  shl 0x1,r17
ram:0004c228  movhi 0x101,r17,r17
ram:0004c22c  ld.h 0x1c[sp],r15
ram:0004c230  ld.hu -0x73d0[r17],r14
ram:0004c234  add r15,r14
ram:0004c236  sxh r14
ram:0004c238  cmp r21,r14
ram:0004c23a  ble 0x0004c2b6
ram:0004c23c  add -0x1,r28
ram:0004c23e  zxh r28
ram:0004c240  add 0x1,r13
ram:0004c242  zxh r13
ram:0004c244  LAB_ram_0004c244: ld.hu 0x22[sp],r17
ram:0004c248  cmp r17,r13
ram:0004c24a  bnh 0x0004c222
ram:0004c24c  br 0x0004c2b6
ram:0004c24e  LAB_ram_0004c24e: cmp r0,r16
ram:0004c250  bge 0x0004c2b6
ram:0004c252  mov 0x1,r21
ram:0004c254  br 0x0004c2ae
ram:0004c256  LAB_ram_0004c256: addi -0x1,r21,r13
ram:0004c25a  zxh r13
ram:0004c25c  shl 0x1,r13
ram:0004c25e  mov r13,r11
ram:0004c260  movhi 0x101,r11,r11
ram:0004c264  ld.h 0x1c[sp],r17
ram:0004c268  ld.hu -0x73d0[r11],r16
ram:0004c26c  add r17,r16
ram:0004c26e  sxh r16
ram:0004c270  cmp r0,r16
ram:0004c272  bge 0x0004c27a
ram:0004c274  add 0x1,r21
ram:0004c276  zxh r21
ram:0004c278  br 0x0004c2ae
ram:0004c27a  LAB_ram_0004c27a: ld.w 0x0[r24],r10
ram:0004c27e  movhi 0x101,r13,r13
ram:0004c282  ld.hu -0x73d0[r13],r11
ram:0004c286  ld.w 0x0[r10],r10
ram:0004c28a  ld.h 0x12[sp],r13
ram:0004c28e  add r11,r27
ram:0004c290  ld.h 0x10[r10],r6
ram:0004c294  ld.h 0x12[r10],r7
ram:0004c298  zxh r13
ram:0004c29a  zxh r27
ram:0004c29c  add r27,r6
ram:0004c29e  add r13,r7
ram:0004c2a0  jarl 0x000b7344,lp
ram:0004c2a4  add r21,r25
ram:0004c2a6  zxh r25
ram:0004c2a8  sub r21,r28
ram:0004c2aa  zxh r28
ram:0004c2ac  br 0x0004c2b6
ram:0004c2ae  LAB_ram_0004c2ae: ld.hu 0x22[sp],r14
ram:0004c2b2  cmp r14,r21
ram:0004c2b4  bnh 0x0004c256
ram:0004c2b6  LAB_ram_0004c2b6: ld.w 0x0[r24],r6
ram:0004c2ba  ld.hu 0x10[sp],r7
ram:0004c2be  mov r28,r8
ram:0004c2c0  ld.w 0x0[r6],r6
ram:0004c2c4  add r25,r7
ram:0004c2c6  shl 0x1,r7
ram:0004c2c8  add r22,r7
ram:0004c2ca  jarl 0x000687b8,lp
ram:0004c2ce  ld.hu 0x1e[sp],r13
ram:0004c2d2  cmp r0,r13
ram:0004c2d4  be 0x0004c2f2
ram:0004c2d6  ld.w 0x0[r24],r6
ram:0004c2da  ld.hu 0x10[sp],r7
ram:0004c2de  ld.hu 0x20[sp],r11
ram:0004c2e2  ld.w 0x0[r6],r6
ram:0004c2e6  mov r13,r8
ram:0004c2e8  add r11,r7
ram:0004c2ea  shl 0x1,r7
ram:0004c2ec  add r22,r7
ram:0004c2ee  jarl 0x000687b8,lp
ram:0004c2f2  LAB_ram_0004c2f2: ld.bu 0x4[r29],r12
ram:0004c2f6  cmp r0,r12
ram:0004c2f8  be 0x0004c37e
ram:0004c2fa  ld.bu 0xa[sp],r11
ram:0004c2fe  cmp r0,r11
ram:0004c300  bne 0x0004c37e
ram:0004c302  ld.w 0x0[r24],r28
ram:0004c306  ld.w 0x0[r28],r28
ram:0004c30a  jarl 0x000b7314,lp
ram:0004c30e  ld.w 0x0[r24],r27
ram:0004c312  ld.h 0x10[r28],r28
ram:0004c316  ld.w 0x0[r27],r27
ram:0004c31a  subr r10,r28
ram:0004c31c  zxh r28
ram:0004c31e  jarl 0x000b730a,lp
ram:0004c322  ld.h 0x12[r27],r27
ram:0004c326  subr r10,r27
ram:0004c328  zxh r27
ram:0004c32a  cmp r23,r28
ram:0004c32c  bnh 0x0004c334
ram:0004c32e  add -0x1,r28
ram:0004c330  zxh r28
ram:0004c332  br 0x0004c33c
ram:0004c334  LAB_ram_0004c334: cmp r23,r28
ram:0004c336  bnc 0x0004c33c
ram:0004c338  add -0x1,r23
ram:0004c33a  zxh r23
ram:0004c33c  LAB_ram_0004c33c: ld.hu 0x18[r29],r7
ram:0004c340  ld.bu 0x3[r29],r8
ram:0004c344  mov r26,r6
ram:0004c346  jarl 0x0004b80c,lp
ram:0004c34a  ld.w 0x0[r24],r6
ram:0004c34e  add r27,r10
ram:0004c350  mov r10,r8
ram:0004c352  ld.w 0x0[r6],r6
ram:0004c356  sxh r8
ram:0004c358  ld.h 0x10[r6],r10
ram:0004c35c  ld.h 0x12[r6],r12
ram:0004c360  mov r23,r7
ram:0004c362  mov r8,r17
ram:0004c364  add r10,r7
ram:0004c366  add r10,r28
ram:0004c368  sxh r7
ram:0004c36a  add r12,r8
ram:0004c36c  sxh r8
ram:0004c36e  mov r28,r9
ram:0004c370  sxh r9
ram:0004c372  add r12,r17
ram:0004c374  sxh r17
ram:0004c376  st.w r17,0x0[sp]
ram:0004c37a  jarl 0x00068cea,lp
ram:0004c37e  LAB_ram_0004c37e: ld.bu 0x5[r29],r15
ram:0004c382  cmp r0,r15
ram:0004c384  be 0x0004c40a
ram:0004c386  ld.bu 0xa[sp],r14
ram:0004c38a  cmp r0,r14
ram:0004c38c  bne 0x0004c40a
ram:0004c38e  ld.w 0x0[r24],r28
ram:0004c392  ld.w 0x0[r28],r28
ram:0004c396  jarl 0x000b7314,lp
ram:0004c39a  ld.w 0x0[r24],r27
ram:0004c39e  ld.h 0x10[r28],r28
ram:0004c3a2  ld.w 0x0[r27],r27
ram:0004c3a6  subr r10,r28
ram:0004c3a8  zxh r28
ram:0004c3aa  jarl 0x000b730a,lp
ram:0004c3ae  ld.h 0x12[r27],r27
ram:0004c3b2  subr r10,r27
ram:0004c3b4  zxh r27
ram:0004c3b6  cmp r23,r28
ram:0004c3b8  bnh 0x0004c3c0
ram:0004c3ba  add -0x1,r28
ram:0004c3bc  zxh r28
ram:0004c3be  br 0x0004c3c8
ram:0004c3c0  LAB_ram_0004c3c0: cmp r23,r28
ram:0004c3c2  bnc 0x0004c3c8
ram:0004c3c4  add 0x1,r28
ram:0004c3c6  zxh r28
ram:0004c3c8  LAB_ram_0004c3c8: ld.hu 0x18[r29],r7
ram:0004c3cc  ld.bu 0x3[r29],r8
ram:0004c3d0  mov r26,r6
ram:0004c3d2  jarl 0x0004b7c4,lp
ram:0004c3d6  ld.w 0x0[r24],r6
ram:0004c3da  add r27,r10
ram:0004c3dc  ld.w 0x0[r6],r6
ram:0004c3e0  sxh r10
ram:0004c3e2  ld.h 0x12[r6],r15
ram:0004c3e6  ld.h 0x10[r6],r13
ram:0004c3ea  mov r10,r12
ram:0004c3ec  add r15,r10
ram:0004c3ee  add r15,r12
ram:0004c3f0  add r13,r23
ram:0004c3f2  mov r23,r7
ram:0004c3f4  sxh r7
ram:0004c3f6  mov r10,r8
ram:0004c3f8  sxh r8
ram:0004c3fa  add r13,r28
ram:0004c3fc  mov r28,r9
ram:0004c3fe  sxh r9
ram:0004c400  sxh r12
ram:0004c402  st.w r12,0x0[sp]
ram:0004c406  jarl 0x00068cea,lp
ram:0004c40a  LAB_ram_0004c40a: ld.w 0x0[r29],r16
ram:0004c40e  st.w r16,0x0[r26]
ram:0004c412  ld.w 0x4[r29],r15
ram:0004c416  st.w r15,0x4[r26]
ram:0004c41a  ld.w 0x8[r29],r14
ram:0004c41e  st.w r14,0x8[r26]
ram:0004c422  ld.w 0xc[r29],r13
ram:0004c426  st.w r13,0xc[r26]
ram:0004c42a  ld.w 0x10[r29],r12
ram:0004c42e  st.w r12,0x10[r26]
ram:0004c432  ld.w 0x14[r29],r11
ram:0004c436  st.w r11,0x14[r26]
ram:0004c43a  ld.w 0x18[r29],r10
ram:0004c43e  mov r26,r6
ram:0004c440  st.w r10,0x18[r26]
ram:0004c444  jarl 0x0004bda6,lp
ram:0004c448  ld.hu 0x1a[r26],r16
ram:0004c44c  ld.hu 0x50[sp],r10
ram:0004c450  add r10,r16
ram:0004c452  st.h r16,0x1a[r26]
ram:0004c456  ld.w 0x48[sp],r20
ram:0004c45a  ld.w 0x44[sp],r21
ram:0004c45e  ld.w 0x40[sp],r22
ram:0004c462  ld.w 0x3c[sp],r23
ram:0004c466  ld.w 0x38[sp],r24
ram:0004c46a  ld.w 0x34[sp],r25
ram:0004c46e  ld.w 0x30[sp],r26
ram:0004c472  ld.w 0x2c[sp],r27
ram:0004c476  ld.w 0x28[sp],r28
ram:0004c47a  ld.w 0x24[sp],r29
ram:0004c47e  ld.w 0x4c[sp],lp
ram:0004c482  addi 0x50,sp,sp
ram:0004c486  jmp [lp]
*/

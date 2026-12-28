// Txt_DrawRun @ ram:0004995e  (1728 bytes)

/* draws one run: position, cut at the box, characters, underline (flag +4) and strike-through (flag
   +5) */

void Txt_DrawRun(undefined4 *param_1,undefined4 *param_2,int param_3,ushort param_4,ushort param_5)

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
  iVar15 = *DAT_ram_01089720;
  sVar4 = GUI_GetDispPosY();
  uStack_3e = sVar4 - *(short *)(iVar15 + 0x12);
  iVar15 = *DAT_ram_01089720;
  sVar4 = GUI_GetDispPosX();
  uVar14 = sVar4 - *(short *)(iVar15 + 0x10);
  cStack_45 = Txt_SwitchFont(param_1,param_2);
  uVar5 = uVar14;
  if (*(char *)((int)param_2 + 6) != '\0') {
    Txt_Measure(DAT_ram_01089720,param_3,param_2,&DAT_ram_01089404);
    DAT_ram_0108039c = Txt_CharsToDrop(&DAT_ram_01089404,DAT_ram_01089728 - DAT_ram_01089724);
    bVar18 = DAT_ram_0108039c != '\0';
    if (bVar18) {
      param_2[2] = 1;
      uVar5 = Txt_LineX(param_1,param_2,uVar12 * 2 + param_3,&cStack_47,&DAT_ram_0108039e);
      DAT_ram_0108039d = 0;
      DAT_ram_0108039e = 0;
      DAT_ram_010803a0 = 0;
    }
    DAT_ram_0108039c = DAT_ram_0108039c + (char)*(undefined2 *)((int)param_1 + 0x1a);
  }
  if (((*(char *)((int)param_2 + 0x12) != '\0') && (*(char *)((int)param_2 + 1) != '\0')) &&
     (*(short *)(uVar12 * 2 + param_3) != 0)) {
    bVar18 = true;
    cStack_46 = '\x01';
    *(undefined1 *)((int)param_2 + 0x12) = 0;
    *(undefined1 *)((int)param_2 + 0x11) = 1;
    *(undefined1 *)(param_2 + 4) = 1;
    DAT_ram_01089704 = DAT_ram_01089704 + '\x01';
  }
  if ((*(char *)(param_2 + 4) == '\0') || (*(char *)((int)param_2 + 1) == '\0')) {
    if ((*(char *)((int)param_2 + 0x13) == '\0') || (*(char *)((int)param_2 + 1) == '\0')) {
      if ((*(char *)(param_2 + 5) != '\0') && (*(char *)((int)param_2 + 1) != '\0')) {
        bVar18 = true;
        sVar4 = DAT_ram_01089724 + *(short *)((int)param_2 + 0x16);
        sVar6 = Txt_Measure(DAT_ram_01089720,uVar12 * 2 + param_3,param_2,0);
        uVar5 = sVar4 - sVar6;
      }
    }
    else {
      bVar18 = true;
      uVar5 = *(short *)((int)param_2 + 0x16) + DAT_ram_01089724;
    }
  }
  else {
    bVar18 = true;
    uVar5 = Txt_LineX(param_1,param_2,uVar12 * 2 + param_3,&cStack_47,&DAT_ram_0108039e);
    DAT_ram_0108039d = cStack_47 + (char)*(undefined2 *)((int)param_1 + 0x1a);
    DAT_ram_010803a0 = 0;
  }
  sVar4 = DAT_ram_0108972c;
  cVar2 = DAT_ram_01089704;
  if ((*(char *)((int)param_2 + 0x11) == '\0') && (cStack_45 == '\0')) {
    if (bVar18) goto LAB_ram_00049bc2;
  }
  else {
    sVar6 = Txt_LineTop(param_1,DAT_ram_01089704);
    sVar4 = sVar4 + sVar6;
    uStack_30 = (int)sVar4;
    sVar6 = Txt_LineHeight(param_1,cVar2);
    uVar7 = GUI_GetFontDistY();
    uStack_3e = Txt_LineY(param_1,param_2,(int)sVar4,(int)(short)(sVar6 + sVar4),uVar7,1);
LAB_ram_00049bc2:
    piVar3 = DAT_ram_01089720;
    *(undefined1 *)((int)param_2 + 0x13) = 0;
    *(undefined1 *)(param_2 + 5) = 0;
    *(undefined1 *)(param_2 + 4) = 0;
    iVar15 = *piVar3;
    *(undefined1 *)((int)param_2 + 0x11) = 0;
    GUI_GotoXY((int)*(short *)(iVar15 + 0x10) + (uint)uVar5,
               (int)*(short *)(iVar15 + 0x12) + (uint)uStack_3e);
  }
  if (param_5 == 0) goto LAB_ram_00049e88;
  uVar10 = (uint)DAT_ram_0108039c;
  uVar13 = (uint)*(ushort *)((int)param_1 + 0x1a);
  if (param_5 + uVar13 <= uVar10) goto LAB_ram_00049e88;
  sStack_32 = 0;
  uVar1 = uStack_30 >> 0x10;
  uStack_30 = uStack_30 & 0xffff0000;
  uVar16 = (uint)param_5;
  if (uVar13 < uVar10) {
    uVar16 = uVar16 - (uVar10 - uVar13) & 0xffff;
    uVar13 = uVar10;
  }
  uVar10 = (uint)DAT_ram_0108039e;
  if (uVar10 == 0) {
LAB_ram_00049d72:
    uStack_30 = uVar16 << 0x10;
    sVar4 = DAT_ram_01089728 - DAT_ram_01089724;
    sStack_34 = uVar5 - DAT_ram_01089724;
    Txt_Measure(DAT_ram_01089720,uVar12 * 2 + param_3,param_1,&DAT_ram_01089404);
    if (sStack_34 < 1) {
      if (sStack_34 < 0) {
        for (uVar12 = 1; uVar12 <= uStack_30._2_2_; uVar12 = uVar12 + 1 & 0xffff) {
          uVar10 = uVar12 - 1 & 0xffff;
          if (-1 < (short)((&DAT_ram_01089404)[uVar10] + sStack_34)) {
            GUI_GotoXY((int)*(short *)(*DAT_ram_01089720 + 0x10) +
                       (uint)(ushort)(uVar5 + (&DAT_ram_01089404)[uVar10]),
                       (int)*(short *)(*DAT_ram_01089720 + 0x12) + (uint)uStack_3e);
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
              (short)((&DAT_ram_01089404)[(ushort)(uStack_30._2_2_ - uVar5)] + sStack_34)))) {
        uVar16 = uVar16 - 1 & 0xffff;
        uVar5 = uVar5 + 1;
      }
    }
  }
  else {
    uVar9 = (uint)DAT_ram_0108039d;
    uVar11 = uVar16 + uVar13;
    if (uVar11 <= uVar9) goto LAB_ram_00049d72;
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
            (int)uVar12 < (int)(((uint)DAT_ram_0108039d + (uint)DAT_ram_0108039e) - uVar13);
            uVar12 = uVar12 + 1 & 0xffff) {
          sVar4 = Txt_CharWidth(DAT_ram_01089720,
                                *(undefined2 *)((uVar12 + uStack_40 + uVar13) * 2 + param_3),0);
          DAT_ram_010803a0 = DAT_ram_010803a0 + sVar4;
        }
        if (DAT_ram_010803a0 != 0) {
          GUI_GotoXY((int)*(short *)(*DAT_ram_01089720 + 0x10) +
                     (uint)(ushort)(uVar5 + DAT_ram_010803a0),
                     (int)*(short *)(*DAT_ram_01089720 + 0x12) + (uint)uStack_3e);
          DAT_ram_010803a0 = 0;
        }
        uVar16 = uVar16 - (((uint)DAT_ram_0108039e + (uint)DAT_ram_0108039d) - uVar13) & 0xffff;
        uVar13 = (uint)DAT_ram_0108039e + (uint)DAT_ram_0108039d;
      }
      else {
        for (uVar12 = 0;
            (int)uVar12 < (int)(((uint)DAT_ram_0108039d + (uint)DAT_ram_0108039e) - uVar13);
            uVar12 = uVar12 + 1 & 0xffff) {
          sVar4 = Txt_CharWidth(DAT_ram_01089720,
                                *(undefined2 *)((uVar12 + uStack_40 + uVar13) * 2 + param_3),0);
          DAT_ram_010803a0 = DAT_ram_010803a0 + sVar4;
        }
        uVar16 = 0;
      }
    }
  }
  CWnd_DrawChars(*DAT_ram_01089720,(uStack_40 + uVar13) * 2 + param_3,uVar16);
  if (sStack_32 != 0) {
    CWnd_DrawChars(*DAT_ram_01089720,((uint)uStack_40 + (uStack_30 & 0xffff)) * 2 + param_3,
                   sStack_32);
  }
LAB_ram_00049e88:
  if ((*(char *)(param_2 + 1) != '\0') && (cStack_46 == '\0')) {
    iVar17 = *DAT_ram_01089720;
    sVar4 = GUI_GetDispPosX();
    iVar15 = *DAT_ram_01089720;
    uVar5 = sVar4 - *(short *)(iVar17 + 0x10);
    sVar6 = GUI_GetDispPosY();
    sVar4 = *(short *)(iVar15 + 0x12);
    if (uVar14 < uVar5) {
      uVar5 = uVar5 - 1;
    }
    else if (uVar5 < uVar14) {
      uVar14 = uVar14 - 1;
    }
    sVar8 = Txt_UnderlineOffset(param_1,*(undefined2 *)(param_2 + 6),
                                *(undefined1 *)((int)param_2 + 3));
    sVar8 = sVar8 + (sVar6 - sVar4);
    iVar15 = *DAT_ram_01089720;
    CWnd_DrawLine(iVar15,(int)(short)(uVar14 + *(short *)(iVar15 + 0x10)),
                  (int)(short)(sVar8 + *(short *)(iVar15 + 0x12)),
                  (int)(short)(uVar5 + *(short *)(iVar15 + 0x10)),
                  (int)(short)(sVar8 + *(short *)(iVar15 + 0x12)));
  }
  if ((*(char *)((int)param_2 + 5) != '\0') && (cStack_46 == '\0')) {
    iVar17 = *DAT_ram_01089720;
    sVar4 = GUI_GetDispPosX();
    iVar15 = *DAT_ram_01089720;
    uVar5 = sVar4 - *(short *)(iVar17 + 0x10);
    sVar6 = GUI_GetDispPosY();
    sVar4 = *(short *)(iVar15 + 0x12);
    if (uVar14 < uVar5) {
      uVar5 = uVar5 - 1;
    }
    else if (uVar5 < uVar14) {
      uVar5 = uVar5 + 1;
    }
    sVar8 = Txt_StrikeOffset(param_1,*(undefined2 *)(param_2 + 6),*(undefined1 *)((int)param_2 + 3))
    ;
    sVar8 = sVar8 + (sVar6 - sVar4);
    iVar15 = *DAT_ram_01089720;
    CWnd_DrawLine(iVar15,(int)(short)(uVar14 + *(short *)(iVar15 + 0x10)),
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
  Txt_StyleClearOnce(param_1);
  *(ushort *)((int)param_1 + 0x1a) = *(short *)((int)param_1 + 0x1a) + param_5;
  return;
}


/* ---- disassembly ----
ram:0004995e  addi -0x50,sp,sp
ram:00049962  st.w lp,0x4c[sp]
ram:00049966  st.w r29,0x24[sp]
ram:0004996a  mov r7,r29
ram:0004996c  st.w r22,0x40[sp]
ram:00049970  mov r8,r22
ram:00049972  st.w r21,0x44[sp]
ram:00049976  mov 0x10803a0,r21
ram:0004997c  st.w r28,0x28[sp]
ram:00049980  mov 0x0,r28
ram:00049982  st.w r26,0x30[sp]
ram:00049986  mov r6,r26
ram:00049988  st.w r20,0x48[sp]
ram:0004998c  st.w r23,0x3c[sp]
ram:00049990  st.w r25,0x34[sp]
ram:00049994  st.w r27,0x2c[sp]
ram:00049998  st.w r24,0x38[sp]
ram:0004999c  ld.hu 0x1a[r26],r17
ram:000499a0  st.b r0,0xa[sp]
ram:000499a4  mov r9,r20
ram:000499a6  movhi 0x109,r0,r24
ram:000499aa  ld.w -0x68e0[r24],r27
ram:000499ae  zxh r20
ram:000499b0  subr r20,r17
ram:000499b2  st.h r17,0x10[sp]
ram:000499b6  ld.w 0x0[r27],r27
ram:000499ba  jarl 0x000b1c40,lp
ram:000499be  ld.h 0x12[r27],r27
ram:000499c2  sub r27,r10
ram:000499c4  ld.w -0x68e0[r24],r27
ram:000499c8  st.h r10,0x12[sp]
ram:000499cc  movea -0x68e0,r24,r24
ram:000499d0  ld.w 0x0[r27],r27
ram:000499d4  jarl 0x000b1c4a,lp
ram:000499d8  ld.h 0x10[r27],r27
ram:000499dc  mov r26,r6
ram:000499de  mov r29,r7
ram:000499e0  subr r10,r27
ram:000499e2  sxh r27
ram:000499e4  mov r27,r23
ram:000499e6  zxh r23
ram:000499e8  jarl 0x0004965a,lp
ram:000499ec  ld.bu 0x6[r29],r12
ram:000499f0  st.b r10,0xb[sp]
ram:000499f4  cmp r0,r12
ram:000499f6  be 0x00049a7e
ram:000499f8  mov r22,r7
ram:000499fa  ld.w 0x0[r24],r6
ram:000499fe  mov r29,r8
ram:00049a00  mov 0x1089404,r25
ram:00049a06  mov r25,r9
ram:00049a08  jarl 0x000480a8,lp
ram:00049a0c  movhi 0x109,r0,r7
ram:00049a10  ld.h -0x68d8[r7],r7
ram:00049a14  movhi 0x109,r0,r10
ram:00049a18  ld.h -0x68dc[r10],r10
ram:00049a1c  mov r25,r6
ram:00049a1e  sub r10,r7
ram:00049a20  zxh r7
ram:00049a22  jarl 0x000492aa,lp
ram:00049a26  movhi 0x108,r0,r1
ram:00049a2a  st.b r10,0x39c[r1]
ram:00049a2e  andi 0xff,r10,r14
ram:00049a32  be 0x00049a6c
ram:00049a34  mov 0x1,r28
ram:00049a36  st.w r28,0x8[r29]
ram:00049a3a  mov r26,r6
ram:00049a3c  mov r29,r7
ram:00049a3e  mov r20,r8
ram:00049a40  shl 0x1,r8
ram:00049a42  add r22,r8
ram:00049a44  mov 0x108039e,r19
ram:00049a4a  st.w r19,0x0[sp]
ram:00049a4e  movea 0x9,sp,r9
ram:00049a52  jarl 0x00049546,lp
ram:00049a56  mov r10,r27
ram:00049a58  movhi 0x108,r0,r1
ram:00049a5c  st.b r0,0x39d[r1]
ram:00049a60  movhi 0x108,r0,r1
ram:00049a64  st.b r0,0x39e[r1]
ram:00049a68  st.h r0,0x0[r21]
ram:00049a6c  LAB_ram_00049a6c: movhi 0x108,r0,r10
ram:00049a70  ld.bu 0x39c[r10],r15
ram:00049a74  ld.hu 0x1a[r26],r17
ram:00049a78  add r17,r15
ram:00049a7a  st.b r15,0x39c[r10]
ram:00049a7e  LAB_ram_00049a7e: ld.bu 0x12[r29],r14
ram:00049a82  cmp r0,r14
ram:00049a84  be 0x00049abc
ram:00049a86  ld.bu 0x1[r29],r13
ram:00049a8a  cmp r0,r13
ram:00049a8c  be 0x00049abc
ram:00049a8e  mov r20,r12
ram:00049a90  shl 0x1,r12
ram:00049a92  add r22,r12
ram:00049a94  ld.hu 0x0[r12],r17
ram:00049a98  cmp r0,r17
ram:00049a9a  be 0x00049abc
ram:00049a9c  mov 0x1,r28
ram:00049a9e  st.b r28,0xa[sp]
ram:00049aa2  movhi 0x109,r0,r10
ram:00049aa6  ld.bu -0x68fc[r10],r14
ram:00049aaa  st.b r0,0x12[r29]
ram:00049aae  st.b r28,0x11[r29]
ram:00049ab2  st.b r28,0x10[r29]
ram:00049ab6  add 0x1,r14
ram:00049ab8  st.b r14,-0x68fc[r10]
ram:00049abc  LAB_ram_00049abc: ld.bu 0x10[r29],r13
ram:00049ac0  cmp r0,r13
ram:00049ac2  be 0x00049b04
ram:00049ac4  ld.bu 0x1[r29],r12
ram:00049ac8  cmp r0,r12
ram:00049aca  be 0x00049b04
ram:00049acc  mov 0x1,r28
ram:00049ace  mov r26,r6
ram:00049ad0  mov r29,r7
ram:00049ad2  mov r20,r8
ram:00049ad4  shl 0x1,r8
ram:00049ad6  add r22,r8
ram:00049ad8  mov 0x108039e,r19
ram:00049ade  st.w r19,0x0[sp]
ram:00049ae2  movea 0x9,sp,r9
ram:00049ae6  jarl 0x00049546,lp
ram:00049aea  ld.hu 0x1a[r26],r16
ram:00049aee  ld.bu 0x9[sp],r15
ram:00049af2  mov r10,r27
ram:00049af4  movhi 0x108,r0,r1
ram:00049af8  add r16,r15
ram:00049afa  st.b r15,0x39d[r1]
ram:00049afe  st.h r0,0x0[r21]
ram:00049b02  br 0x00049b5e
ram:00049b04  LAB_ram_00049b04: ld.bu 0x13[r29],r13
ram:00049b08  cmp r0,r13
ram:00049b0a  be 0x00049b28
ram:00049b0c  ld.bu 0x1[r29],r12
ram:00049b10  cmp r0,r12
ram:00049b12  be 0x00049b28
ram:00049b14  movhi 0x109,r0,r11
ram:00049b18  ld.h -0x68dc[r11],r11
ram:00049b1c  ld.hu 0x16[r29],r27
ram:00049b20  mov 0x1,r28
ram:00049b22  add r11,r27
ram:00049b24  sxh r27
ram:00049b26  br 0x00049b5e
ram:00049b28  LAB_ram_00049b28: ld.bu 0x14[r29],r16
ram:00049b2c  cmp r0,r16
ram:00049b2e  be 0x00049b5e
ram:00049b30  ld.bu 0x1[r29],r15
ram:00049b34  cmp r0,r15
ram:00049b36  be 0x00049b5e
ram:00049b38  ld.hu 0x16[r29],r10
ram:00049b3c  movhi 0x109,r0,r27
ram:00049b40  ld.h -0x68dc[r27],r27
ram:00049b44  mov 0x1,r28
ram:00049b46  ld.w 0x0[r24],r6
ram:00049b4a  mov r20,r7
ram:00049b4c  add r10,r27
ram:00049b4e  shl 0x1,r7
ram:00049b50  add r22,r7
ram:00049b52  mov r29,r8
ram:00049b54  mov 0x0,r9
ram:00049b56  jarl 0x000480a8,lp
ram:00049b5a  sub r10,r27
ram:00049b5c  sxh r27
ram:00049b5e  LAB_ram_00049b5e: ld.bu 0x11[r29],r11
ram:00049b62  cmp r0,r11
ram:00049b64  bne 0x00049b6e
ram:00049b66  ld.bu 0xb[sp],r10
ram:00049b6a  cmp r0,r10
ram:00049b6c  be 0x00049bbe
ram:00049b6e  LAB_ram_00049b6e: movhi 0x109,r0,r25
ram:00049b72  ld.bu -0x68fc[r25],r25
ram:00049b76  movhi 0x109,r0,r28
ram:00049b7a  ld.h -0x68d4[r28],r28
ram:00049b7e  mov r26,r6
ram:00049b80  mov r25,r7
ram:00049b82  jarl 0x00049896,lp
ram:00049b86  add r10,r28
ram:00049b88  sxh r28
ram:00049b8a  st.w r28,0x20[sp]
ram:00049b8e  mov r26,r6
ram:00049b90  mov r25,r7
ram:00049b92  jarl 0x0004988a,lp
ram:00049b96  add r28,r10
ram:00049b98  mov r10,r25
ram:00049b9a  sxh r25
ram:00049b9c  jarl 0x000b1c5e,lp
ram:00049ba0  mov r26,r6
ram:00049ba2  mov r29,r7
ram:00049ba4  mov r28,r8
ram:00049ba6  mov r25,r9
ram:00049ba8  zxh r10
ram:00049baa  st.w r10,0x0[sp]
ram:00049bae  mov 0x1,r15
ram:00049bb0  st.w r15,0x4[sp]
ram:00049bb4  jarl 0x00049472,lp
ram:00049bb8  st.h r10,0x12[sp]
ram:00049bbc  br 0x00049bc2
ram:00049bbe  LAB_ram_00049bbe: cmp r0,r28
ram:00049bc0  be 0x00049bf4
ram:00049bc2  LAB_ram_00049bc2: ld.w 0x0[r24],r10
ram:00049bc6  st.b r0,0x13[r29]
ram:00049bca  st.b r0,0x14[r29]
ram:00049bce  st.b r0,0x10[r29]
ram:00049bd2  ld.w 0x0[r10],r10
ram:00049bd6  st.b r0,0x11[r29]
ram:00049bda  mov r27,r11
ram:00049bdc  ld.h 0x12[sp],r16
ram:00049be0  ld.h 0x10[r10],r6
ram:00049be4  ld.h 0x12[r10],r7
ram:00049be8  zxh r11
ram:00049bea  zxh r16
ram:00049bec  add r11,r6
ram:00049bee  add r16,r7
ram:00049bf0  jarl 0x000b1c7a,lp
ram:00049bf4  LAB_ram_00049bf4: ld.hu 0x50[sp],r14
ram:00049bf8  cmp r0,r14
ram:00049bfa  bne 0x00049c00
ram:00049bfc  jr 0x00049e88
ram:00049c00  LAB_ram_00049c00: mov r14,r13
ram:00049c02  movhi 0x108,r0,r14
ram:00049c06  ld.bu 0x39c[r14],r14
ram:00049c0a  ld.hu 0x1a[r26],r25
ram:00049c0e  mov r14,r12
ram:00049c10  mov r25,r15
ram:00049c12  add r15,r13
ram:00049c14  cmp r13,r12
ram:00049c16  blt 0x00049c1c
ram:00049c18  jr 0x00049e88
ram:00049c1c  LAB_ram_00049c1c: st.h r0,0x1e[sp]
ram:00049c20  st.h r0,0x20[sp]
ram:00049c24  ld.hu 0x50[sp],r28
ram:00049c28  cmp r25,r14
ram:00049c2a  bnh 0x00049c34
ram:00049c2c  sub r15,r12
ram:00049c2e  sub r12,r28
ram:00049c30  zxh r28
ram:00049c32  mov r14,r25
ram:00049c34  LAB_ram_00049c34: movhi 0x108,r0,r10
ram:00049c38  ld.bu 0x39e[r10],r10
ram:00049c3c  cmp r0,r10
ram:00049c3e  bne 0x00049c44
ram:00049c40  jr 0x00049d72
ram:00049c44  LAB_ram_00049c44: movhi 0x108,r0,r12
ram:00049c48  ld.bu 0x39d[r12],r12
ram:00049c4c  mov r28,r14
ram:00049c4e  add r25,r14
ram:00049c50  mov r12,r11
ram:00049c52  cmp r14,r11
ram:00049c54  blt 0x00049c5a
ram:00049c56  jr 0x00049d72
ram:00049c5a  LAB_ram_00049c5a: cmp r12,r25
ram:00049c5c  bnc 0x00049c7e
ram:00049c5e  mov r10,r12
ram:00049c60  add r11,r12
ram:00049c62  mov r12,r16
ram:00049c64  sub r25,r16
ram:00049c66  cmp r16,r28
ram:00049c68  ble 0x00049c74
ram:00049c6a  sub r12,r14
ram:00049c6c  st.h r14,0x1e[sp]
ram:00049c70  st.h r12,0x20[sp]
ram:00049c74  LAB_ram_00049c74: sub r25,r11
ram:00049c76  mov r11,r28
ram:00049c78  zxh r28
ram:00049c7a  jr 0x00049e4c
ram:00049c7e  LAB_ram_00049c7e: mov r10,r12
ram:00049c80  add r11,r12
ram:00049c82  cmp r12,r25
ram:00049c84  blt 0x00049c8a
ram:00049c86  jr 0x00049e4c
ram:00049c8a  LAB_ram_00049c8a: cmp r12,r14
ram:00049c8c  ble 0x00049d26
ram:00049c8e  mov 0x0,r20
ram:00049c90  br 0x00049cbe
ram:00049c92  LAB_ram_00049c92: ld.hu 0x10[sp],r17
ram:00049c96  ld.w 0x0[r24],r6
ram:00049c9a  mov r20,r15
ram:00049c9c  add r25,r17
ram:00049c9e  add r17,r15
ram:00049ca0  shl 0x1,r15
ram:00049ca2  add r22,r15
ram:00049ca4  ld.hu 0x0[r15],r7
ram:00049ca8  mov 0x0,r8
ram:00049caa  jarl 0x00047d64,lp
ram:00049cae  mov r10,r11
ram:00049cb0  ld.hu 0x0[r21],r10
ram:00049cb4  add 0x1,r20
ram:00049cb6  zxh r20
ram:00049cb8  add r11,r10
ram:00049cba  st.h r10,0x0[r21]
ram:00049cbe  LAB_ram_00049cbe: movhi 0x108,r0,r12
ram:00049cc2  movhi 0x108,r0,r15
ram:00049cc6  ld.bu 0x39e[r15],r15
ram:00049cca  ld.bu 0x39d[r12],r12
ram:00049cce  add r15,r12
ram:00049cd0  sub r25,r12
ram:00049cd2  cmp r12,r20
ram:00049cd4  blt 0x00049c92
ram:00049cd6  ld.hu 0x0[r21],r10
ram:00049cda  cmp r0,r10
ram:00049cdc  be 0x00049d04
ram:00049cde  add r10,r27
ram:00049ce0  ld.w 0x0[r24],r10
ram:00049ce4  ld.w 0x0[r10],r10
ram:00049ce8  ld.h 0x12[sp],r12
ram:00049cec  ld.h 0x10[r10],r6
ram:00049cf0  ld.h 0x12[r10],r7
ram:00049cf4  zxh r12
ram:00049cf6  zxh r27
ram:00049cf8  add r27,r6
ram:00049cfa  add r12,r7
ram:00049cfc  jarl 0x000b1c7a,lp
ram:00049d00  st.h r0,0x0[r21]
ram:00049d04  LAB_ram_00049d04: movhi 0x108,r0,r10
ram:00049d08  movhi 0x108,r0,r17
ram:00049d0c  ld.bu 0x39e[r17],r17
ram:00049d10  ld.bu 0x39d[r10],r10
ram:00049d14  add r10,r17
ram:00049d16  mov r17,r15
ram:00049d18  sub r25,r15
ram:00049d1a  sub r15,r28
ram:00049d1c  zxh r28
ram:00049d1e  mov r17,r25
ram:00049d20  zxh r25
ram:00049d22  jr 0x00049e4c
ram:00049d26  LAB_ram_00049d26: mov 0x0,r28
ram:00049d28  br 0x00049d56
ram:00049d2a  LAB_ram_00049d2a: ld.hu 0x10[sp],r13
ram:00049d2e  ld.w 0x0[r24],r6
ram:00049d32  mov r28,r11
ram:00049d34  add r25,r13
ram:00049d36  add r13,r11
ram:00049d38  shl 0x1,r11
ram:00049d3a  add r22,r11
ram:00049d3c  ld.hu 0x0[r11],r7
ram:00049d40  mov 0x0,r8
ram:00049d42  jarl 0x00047d64,lp
ram:00049d46  mov r10,r11
ram:00049d48  ld.hu 0x0[r21],r10
ram:00049d4c  add 0x1,r28
ram:00049d4e  zxh r28
ram:00049d50  add r11,r10
ram:00049d52  st.h r10,0x0[r21]
ram:00049d56  LAB_ram_00049d56: movhi 0x108,r0,r16
ram:00049d5a  movhi 0x108,r0,r11
ram:00049d5e  ld.bu 0x39e[r11],r11
ram:00049d62  ld.bu 0x39d[r16],r16
ram:00049d66  add r11,r16
ram:00049d68  sub r25,r16
ram:00049d6a  cmp r16,r28
ram:00049d6c  blt 0x00049d2a
ram:00049d6e  mov 0x0,r28
ram:00049d70  br 0x00049e4c
ram:00049d72  LAB_ram_00049d72: movhi 0x109,r0,r15
ram:00049d76  ld.h -0x68d8[r15],r15
ram:00049d7a  movhi 0x109,r0,r10
ram:00049d7e  ld.h -0x68dc[r10],r10
ram:00049d82  mov r27,r19
ram:00049d84  st.h r28,0x22[sp]
ram:00049d88  ld.w 0x0[r24],r6
ram:00049d8c  sub r10,r15
ram:00049d8e  sub r10,r19
ram:00049d90  addi 0x1,r15,r21
ram:00049d94  sxh r21
ram:00049d96  st.h r19,0x1c[sp]
ram:00049d9a  mov r20,r7
ram:00049d9c  shl 0x1,r7
ram:00049d9e  add r22,r7
ram:00049da0  mov r26,r8
ram:00049da2  mov 0x1089404,r9
ram:00049da8  jarl 0x000480a8,lp
ram:00049dac  ld.h 0x1c[sp],r16
ram:00049db0  cmp r0,r16
ram:00049db2  ble 0x00049de4
ram:00049db4  mov 0x1,r13
ram:00049db6  br 0x00049dda
ram:00049db8  LAB_ram_00049db8: sub r13,r17
ram:00049dba  zxh r17
ram:00049dbc  shl 0x1,r17
ram:00049dbe  movhi 0x109,r17,r17
ram:00049dc2  ld.h 0x1c[sp],r15
ram:00049dc6  ld.hu -0x6bfc[r17],r14
ram:00049dca  add r15,r14
ram:00049dcc  sxh r14
ram:00049dce  cmp r21,r14
ram:00049dd0  ble 0x00049e4c
ram:00049dd2  add -0x1,r28
ram:00049dd4  zxh r28
ram:00049dd6  add 0x1,r13
ram:00049dd8  zxh r13
ram:00049dda  LAB_ram_00049dda: ld.hu 0x22[sp],r17
ram:00049dde  cmp r17,r13
ram:00049de0  bnh 0x00049db8
ram:00049de2  br 0x00049e4c
ram:00049de4  LAB_ram_00049de4: cmp r0,r16
ram:00049de6  bge 0x00049e4c
ram:00049de8  mov 0x1,r21
ram:00049dea  br 0x00049e44
ram:00049dec  LAB_ram_00049dec: addi -0x1,r21,r13
ram:00049df0  zxh r13
ram:00049df2  shl 0x1,r13
ram:00049df4  mov r13,r11
ram:00049df6  movhi 0x109,r11,r11
ram:00049dfa  ld.h 0x1c[sp],r17
ram:00049dfe  ld.hu -0x6bfc[r11],r16
ram:00049e02  add r17,r16
ram:00049e04  sxh r16
ram:00049e06  cmp r0,r16
ram:00049e08  bge 0x00049e10
ram:00049e0a  add 0x1,r21
ram:00049e0c  zxh r21
ram:00049e0e  br 0x00049e44
ram:00049e10  LAB_ram_00049e10: ld.w 0x0[r24],r10
ram:00049e14  movhi 0x109,r13,r13
ram:00049e18  ld.hu -0x6bfc[r13],r11
ram:00049e1c  ld.w 0x0[r10],r10
ram:00049e20  ld.h 0x12[sp],r13
ram:00049e24  add r11,r27
ram:00049e26  ld.h 0x10[r10],r6
ram:00049e2a  ld.h 0x12[r10],r7
ram:00049e2e  zxh r13
ram:00049e30  zxh r27
ram:00049e32  add r27,r6
ram:00049e34  add r13,r7
ram:00049e36  jarl 0x000b1c7a,lp
ram:00049e3a  add r21,r25
ram:00049e3c  zxh r25
ram:00049e3e  sub r21,r28
ram:00049e40  zxh r28
ram:00049e42  br 0x00049e4c
ram:00049e44  LAB_ram_00049e44: ld.hu 0x22[sp],r14
ram:00049e48  cmp r14,r21
ram:00049e4a  bnh 0x00049dec
ram:00049e4c  LAB_ram_00049e4c: ld.w 0x0[r24],r6
ram:00049e50  ld.hu 0x10[sp],r7
ram:00049e54  mov r28,r8
ram:00049e56  ld.w 0x0[r6],r6
ram:00049e5a  add r25,r7
ram:00049e5c  shl 0x1,r7
ram:00049e5e  add r22,r7
ram:00049e60  jarl 0x00067214,lp
ram:00049e64  ld.hu 0x1e[sp],r13
ram:00049e68  cmp r0,r13
ram:00049e6a  be 0x00049e88
ram:00049e6c  ld.w 0x0[r24],r6
ram:00049e70  ld.hu 0x10[sp],r7
ram:00049e74  ld.hu 0x20[sp],r11
ram:00049e78  ld.w 0x0[r6],r6
ram:00049e7c  mov r13,r8
ram:00049e7e  add r11,r7
ram:00049e80  shl 0x1,r7
ram:00049e82  add r22,r7
ram:00049e84  jarl 0x00067214,lp
ram:00049e88  LAB_ram_00049e88: ld.bu 0x4[r29],r12
ram:00049e8c  cmp r0,r12
ram:00049e8e  be 0x00049f14
ram:00049e90  ld.bu 0xa[sp],r11
ram:00049e94  cmp r0,r11
ram:00049e96  bne 0x00049f14
ram:00049e98  ld.w 0x0[r24],r28
ram:00049e9c  ld.w 0x0[r28],r28
ram:00049ea0  jarl 0x000b1c4a,lp
ram:00049ea4  ld.w 0x0[r24],r27
ram:00049ea8  ld.h 0x10[r28],r28
ram:00049eac  ld.w 0x0[r27],r27
ram:00049eb0  subr r10,r28
ram:00049eb2  zxh r28
ram:00049eb4  jarl 0x000b1c40,lp
ram:00049eb8  ld.h 0x12[r27],r27
ram:00049ebc  subr r10,r27
ram:00049ebe  zxh r27
ram:00049ec0  cmp r23,r28
ram:00049ec2  bnh 0x00049eca
ram:00049ec4  add -0x1,r28
ram:00049ec6  zxh r28
ram:00049ec8  br 0x00049ed2
ram:00049eca  LAB_ram_00049eca: cmp r23,r28
ram:00049ecc  bnc 0x00049ed2
ram:00049ece  add -0x1,r23
ram:00049ed0  zxh r23
ram:00049ed2  LAB_ram_00049ed2: ld.hu 0x18[r29],r7
ram:00049ed6  ld.bu 0x3[r29],r8
ram:00049eda  mov r26,r6
ram:00049edc  jarl 0x000493a2,lp
ram:00049ee0  ld.w 0x0[r24],r6
ram:00049ee4  add r27,r10
ram:00049ee6  mov r10,r8
ram:00049ee8  ld.w 0x0[r6],r6
ram:00049eec  sxh r8
ram:00049eee  ld.h 0x10[r6],r10
ram:00049ef2  ld.h 0x12[r6],r12
ram:00049ef6  mov r23,r7
ram:00049ef8  mov r8,r17
ram:00049efa  add r10,r7
ram:00049efc  add r10,r28
ram:00049efe  sxh r7
ram:00049f00  add r12,r8
ram:00049f02  sxh r8
ram:00049f04  mov r28,r9
ram:00049f06  sxh r9
ram:00049f08  add r12,r17
ram:00049f0a  sxh r17
ram:00049f0c  st.w r17,0x0[sp]
ram:00049f10  jarl 0x000676ea,lp
ram:00049f14  LAB_ram_00049f14: ld.bu 0x5[r29],r15
ram:00049f18  cmp r0,r15
ram:00049f1a  be 0x00049fa0
ram:00049f1c  ld.bu 0xa[sp],r14
ram:00049f20  cmp r0,r14
ram:00049f22  bne 0x00049fa0
ram:00049f24  ld.w 0x0[r24],r28
ram:00049f28  ld.w 0x0[r28],r28
ram:00049f2c  jarl 0x000b1c4a,lp
ram:00049f30  ld.w 0x0[r24],r27
ram:00049f34  ld.h 0x10[r28],r28
ram:00049f38  ld.w 0x0[r27],r27
ram:00049f3c  subr r10,r28
ram:00049f3e  zxh r28
ram:00049f40  jarl 0x000b1c40,lp
ram:00049f44  ld.h 0x12[r27],r27
ram:00049f48  subr r10,r27
ram:00049f4a  zxh r27
ram:00049f4c  cmp r23,r28
ram:00049f4e  bnh 0x00049f56
ram:00049f50  add -0x1,r28
ram:00049f52  zxh r28
ram:00049f54  br 0x00049f5e
ram:00049f56  LAB_ram_00049f56: cmp r23,r28
ram:00049f58  bnc 0x00049f5e
ram:00049f5a  add 0x1,r28
ram:00049f5c  zxh r28
ram:00049f5e  LAB_ram_00049f5e: ld.hu 0x18[r29],r7
ram:00049f62  ld.bu 0x3[r29],r8
ram:00049f66  mov r26,r6
ram:00049f68  jarl 0x0004935a,lp
ram:00049f6c  ld.w 0x0[r24],r6
ram:00049f70  add r27,r10
ram:00049f72  ld.w 0x0[r6],r6
ram:00049f76  sxh r10
ram:00049f78  ld.h 0x12[r6],r15
ram:00049f7c  ld.h 0x10[r6],r13
ram:00049f80  mov r10,r12
ram:00049f82  add r15,r10
ram:00049f84  add r15,r12
ram:00049f86  add r13,r23
ram:00049f88  mov r23,r7
ram:00049f8a  sxh r7
ram:00049f8c  mov r10,r8
ram:00049f8e  sxh r8
ram:00049f90  add r13,r28
ram:00049f92  mov r28,r9
ram:00049f94  sxh r9
ram:00049f96  sxh r12
ram:00049f98  st.w r12,0x0[sp]
ram:00049f9c  jarl 0x000676ea,lp
ram:00049fa0  LAB_ram_00049fa0: ld.w 0x0[r29],r16
ram:00049fa4  st.w r16,0x0[r26]
ram:00049fa8  ld.w 0x4[r29],r15
ram:00049fac  st.w r15,0x4[r26]
ram:00049fb0  ld.w 0x8[r29],r14
ram:00049fb4  st.w r14,0x8[r26]
ram:00049fb8  ld.w 0xc[r29],r13
ram:00049fbc  st.w r13,0xc[r26]
ram:00049fc0  ld.w 0x10[r29],r12
ram:00049fc4  st.w r12,0x10[r26]
ram:00049fc8  ld.w 0x14[r29],r11
ram:00049fcc  st.w r11,0x14[r26]
ram:00049fd0  ld.w 0x18[r29],r10
ram:00049fd4  mov r26,r6
ram:00049fd6  st.w r10,0x18[r26]
ram:00049fda  jarl 0x0004993c,lp
ram:00049fde  ld.hu 0x1a[r26],r16
ram:00049fe2  ld.hu 0x50[sp],r10
ram:00049fe6  add r10,r16
ram:00049fe8  st.h r16,0x1a[r26]
ram:00049fec  ld.w 0x48[sp],r20
ram:00049ff0  ld.w 0x44[sp],r21
ram:00049ff4  ld.w 0x40[sp],r22
ram:00049ff8  ld.w 0x3c[sp],r23
ram:00049ffc  ld.w 0x38[sp],r24
ram:0004a000  ld.w 0x34[sp],r25
ram:0004a004  ld.w 0x30[sp],r26
ram:0004a008  ld.w 0x2c[sp],r27
ram:0004a00c  ld.w 0x28[sp],r28
ram:0004a010  ld.w 0x24[sp],r29
ram:0004a014  ld.w 0x4c[sp],lp
ram:0004a018  addi 0x50,sp,sp
ram:0004a01c  jmp [lp]
*/

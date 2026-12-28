// Txt_DrawRun @ ram:00049854  (1728 bytes)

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
    if (bVar18) goto LAB_ram_00049ab8;
  }
  else {
    sVar6 = Txt_LineTop(param_1,DAT_ram_01089704);
    sVar4 = sVar4 + sVar6;
    uStack_30 = (int)sVar4;
    sVar6 = Txt_LineHeight(param_1,cVar2);
    uVar7 = GUI_GetFontDistY();
    uStack_3e = Txt_LineY(param_1,param_2,(int)sVar4,(int)(short)(sVar6 + sVar4),uVar7,1);
LAB_ram_00049ab8:
    piVar3 = DAT_ram_01089720;
    *(undefined1 *)((int)param_2 + 0x13) = 0;
    *(undefined1 *)(param_2 + 5) = 0;
    *(undefined1 *)(param_2 + 4) = 0;
    iVar15 = *piVar3;
    *(undefined1 *)((int)param_2 + 0x11) = 0;
    GUI_GotoXY((int)*(short *)(iVar15 + 0x10) + (uint)uVar5,
               (int)*(short *)(iVar15 + 0x12) + (uint)uStack_3e);
  }
  if (param_5 == 0) goto LAB_ram_00049d7e;
  uVar10 = (uint)DAT_ram_0108039c;
  uVar13 = (uint)*(ushort *)((int)param_1 + 0x1a);
  if (param_5 + uVar13 <= uVar10) goto LAB_ram_00049d7e;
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
LAB_ram_00049c68:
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
    if (uVar11 <= uVar9) goto LAB_ram_00049c68;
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
LAB_ram_00049d7e:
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
ram:00049854  addi -0x50,sp,sp
ram:00049858  st.w lp,0x4c[sp]
ram:0004985c  st.w r29,0x24[sp]
ram:00049860  mov r7,r29
ram:00049862  st.w r22,0x40[sp]
ram:00049866  mov r8,r22
ram:00049868  st.w r21,0x44[sp]
ram:0004986c  mov 0x10803a0,r21
ram:00049872  st.w r28,0x28[sp]
ram:00049876  mov 0x0,r28
ram:00049878  st.w r26,0x30[sp]
ram:0004987c  mov r6,r26
ram:0004987e  st.w r20,0x48[sp]
ram:00049882  st.w r23,0x3c[sp]
ram:00049886  st.w r25,0x34[sp]
ram:0004988a  st.w r27,0x2c[sp]
ram:0004988e  st.w r24,0x38[sp]
ram:00049892  ld.hu 0x1a[r26],r17
ram:00049896  st.b r0,0xa[sp]
ram:0004989a  mov r9,r20
ram:0004989c  movhi 0x109,r0,r24
ram:000498a0  ld.w -0x68e0[r24],r27
ram:000498a4  zxh r20
ram:000498a6  subr r20,r17
ram:000498a8  st.h r17,0x10[sp]
ram:000498ac  ld.w 0x0[r27],r27
ram:000498b0  jarl 0x000b0d90,lp
ram:000498b4  ld.h 0x12[r27],r27
ram:000498b8  sub r27,r10
ram:000498ba  ld.w -0x68e0[r24],r27
ram:000498be  st.h r10,0x12[sp]
ram:000498c2  movea -0x68e0,r24,r24
ram:000498c6  ld.w 0x0[r27],r27
ram:000498ca  jarl 0x000b0d9a,lp
ram:000498ce  ld.h 0x10[r27],r27
ram:000498d2  mov r26,r6
ram:000498d4  mov r29,r7
ram:000498d6  subr r10,r27
ram:000498d8  sxh r27
ram:000498da  mov r27,r23
ram:000498dc  zxh r23
ram:000498de  jarl 0x00049550,lp
ram:000498e2  ld.bu 0x6[r29],r12
ram:000498e6  st.b r10,0xb[sp]
ram:000498ea  cmp r0,r12
ram:000498ec  be 0x00049974
ram:000498ee  mov r22,r7
ram:000498f0  ld.w 0x0[r24],r6
ram:000498f4  mov r29,r8
ram:000498f6  mov 0x1089404,r25
ram:000498fc  mov r25,r9
ram:000498fe  jarl 0x00047f9e,lp
ram:00049902  movhi 0x109,r0,r7
ram:00049906  ld.h -0x68d8[r7],r7
ram:0004990a  movhi 0x109,r0,r10
ram:0004990e  ld.h -0x68dc[r10],r10
ram:00049912  mov r25,r6
ram:00049914  sub r10,r7
ram:00049916  zxh r7
ram:00049918  jarl 0x000491a0,lp
ram:0004991c  movhi 0x108,r0,r1
ram:00049920  st.b r10,0x39c[r1]
ram:00049924  andi 0xff,r10,r14
ram:00049928  be 0x00049962
ram:0004992a  mov 0x1,r28
ram:0004992c  st.w r28,0x8[r29]
ram:00049930  mov r26,r6
ram:00049932  mov r29,r7
ram:00049934  mov r20,r8
ram:00049936  shl 0x1,r8
ram:00049938  add r22,r8
ram:0004993a  mov 0x108039e,r19
ram:00049940  st.w r19,0x0[sp]
ram:00049944  movea 0x9,sp,r9
ram:00049948  jarl 0x0004943c,lp
ram:0004994c  mov r10,r27
ram:0004994e  movhi 0x108,r0,r1
ram:00049952  st.b r0,0x39d[r1]
ram:00049956  movhi 0x108,r0,r1
ram:0004995a  st.b r0,0x39e[r1]
ram:0004995e  st.h r0,0x0[r21]
ram:00049962  LAB_ram_00049962: movhi 0x108,r0,r10
ram:00049966  ld.bu 0x39c[r10],r15
ram:0004996a  ld.hu 0x1a[r26],r17
ram:0004996e  add r17,r15
ram:00049970  st.b r15,0x39c[r10]
ram:00049974  LAB_ram_00049974: ld.bu 0x12[r29],r14
ram:00049978  cmp r0,r14
ram:0004997a  be 0x000499b2
ram:0004997c  ld.bu 0x1[r29],r13
ram:00049980  cmp r0,r13
ram:00049982  be 0x000499b2
ram:00049984  mov r20,r12
ram:00049986  shl 0x1,r12
ram:00049988  add r22,r12
ram:0004998a  ld.hu 0x0[r12],r17
ram:0004998e  cmp r0,r17
ram:00049990  be 0x000499b2
ram:00049992  mov 0x1,r28
ram:00049994  st.b r28,0xa[sp]
ram:00049998  movhi 0x109,r0,r10
ram:0004999c  ld.bu -0x68fc[r10],r14
ram:000499a0  st.b r0,0x12[r29]
ram:000499a4  st.b r28,0x11[r29]
ram:000499a8  st.b r28,0x10[r29]
ram:000499ac  add 0x1,r14
ram:000499ae  st.b r14,-0x68fc[r10]
ram:000499b2  LAB_ram_000499b2: ld.bu 0x10[r29],r13
ram:000499b6  cmp r0,r13
ram:000499b8  be 0x000499fa
ram:000499ba  ld.bu 0x1[r29],r12
ram:000499be  cmp r0,r12
ram:000499c0  be 0x000499fa
ram:000499c2  mov 0x1,r28
ram:000499c4  mov r26,r6
ram:000499c6  mov r29,r7
ram:000499c8  mov r20,r8
ram:000499ca  shl 0x1,r8
ram:000499cc  add r22,r8
ram:000499ce  mov 0x108039e,r19
ram:000499d4  st.w r19,0x0[sp]
ram:000499d8  movea 0x9,sp,r9
ram:000499dc  jarl 0x0004943c,lp
ram:000499e0  ld.hu 0x1a[r26],r16
ram:000499e4  ld.bu 0x9[sp],r15
ram:000499e8  mov r10,r27
ram:000499ea  movhi 0x108,r0,r1
ram:000499ee  add r16,r15
ram:000499f0  st.b r15,0x39d[r1]
ram:000499f4  st.h r0,0x0[r21]
ram:000499f8  br 0x00049a54
ram:000499fa  LAB_ram_000499fa: ld.bu 0x13[r29],r13
ram:000499fe  cmp r0,r13
ram:00049a00  be 0x00049a1e
ram:00049a02  ld.bu 0x1[r29],r12
ram:00049a06  cmp r0,r12
ram:00049a08  be 0x00049a1e
ram:00049a0a  movhi 0x109,r0,r11
ram:00049a0e  ld.h -0x68dc[r11],r11
ram:00049a12  ld.hu 0x16[r29],r27
ram:00049a16  mov 0x1,r28
ram:00049a18  add r11,r27
ram:00049a1a  sxh r27
ram:00049a1c  br 0x00049a54
ram:00049a1e  LAB_ram_00049a1e: ld.bu 0x14[r29],r16
ram:00049a22  cmp r0,r16
ram:00049a24  be 0x00049a54
ram:00049a26  ld.bu 0x1[r29],r15
ram:00049a2a  cmp r0,r15
ram:00049a2c  be 0x00049a54
ram:00049a2e  ld.hu 0x16[r29],r10
ram:00049a32  movhi 0x109,r0,r27
ram:00049a36  ld.h -0x68dc[r27],r27
ram:00049a3a  mov 0x1,r28
ram:00049a3c  ld.w 0x0[r24],r6
ram:00049a40  mov r20,r7
ram:00049a42  add r10,r27
ram:00049a44  shl 0x1,r7
ram:00049a46  add r22,r7
ram:00049a48  mov r29,r8
ram:00049a4a  mov 0x0,r9
ram:00049a4c  jarl 0x00047f9e,lp
ram:00049a50  sub r10,r27
ram:00049a52  sxh r27
ram:00049a54  LAB_ram_00049a54: ld.bu 0x11[r29],r11
ram:00049a58  cmp r0,r11
ram:00049a5a  bne 0x00049a64
ram:00049a5c  ld.bu 0xb[sp],r10
ram:00049a60  cmp r0,r10
ram:00049a62  be 0x00049ab4
ram:00049a64  LAB_ram_00049a64: movhi 0x109,r0,r25
ram:00049a68  ld.bu -0x68fc[r25],r25
ram:00049a6c  movhi 0x109,r0,r28
ram:00049a70  ld.h -0x68d4[r28],r28
ram:00049a74  mov r26,r6
ram:00049a76  mov r25,r7
ram:00049a78  jarl 0x0004978c,lp
ram:00049a7c  add r10,r28
ram:00049a7e  sxh r28
ram:00049a80  st.w r28,0x20[sp]
ram:00049a84  mov r26,r6
ram:00049a86  mov r25,r7
ram:00049a88  jarl 0x00049780,lp
ram:00049a8c  add r28,r10
ram:00049a8e  mov r10,r25
ram:00049a90  sxh r25
ram:00049a92  jarl 0x000b0dae,lp
ram:00049a96  mov r26,r6
ram:00049a98  mov r29,r7
ram:00049a9a  mov r28,r8
ram:00049a9c  mov r25,r9
ram:00049a9e  zxh r10
ram:00049aa0  st.w r10,0x0[sp]
ram:00049aa4  mov 0x1,r15
ram:00049aa6  st.w r15,0x4[sp]
ram:00049aaa  jarl 0x00049368,lp
ram:00049aae  st.h r10,0x12[sp]
ram:00049ab2  br 0x00049ab8
ram:00049ab4  LAB_ram_00049ab4: cmp r0,r28
ram:00049ab6  be 0x00049aea
ram:00049ab8  LAB_ram_00049ab8: ld.w 0x0[r24],r10
ram:00049abc  st.b r0,0x13[r29]
ram:00049ac0  st.b r0,0x14[r29]
ram:00049ac4  st.b r0,0x10[r29]
ram:00049ac8  ld.w 0x0[r10],r10
ram:00049acc  st.b r0,0x11[r29]
ram:00049ad0  mov r27,r11
ram:00049ad2  ld.h 0x12[sp],r16
ram:00049ad6  ld.h 0x10[r10],r6
ram:00049ada  ld.h 0x12[r10],r7
ram:00049ade  zxh r11
ram:00049ae0  zxh r16
ram:00049ae2  add r11,r6
ram:00049ae4  add r16,r7
ram:00049ae6  jarl 0x000b0dca,lp
ram:00049aea  LAB_ram_00049aea: ld.hu 0x50[sp],r14
ram:00049aee  cmp r0,r14
ram:00049af0  bne 0x00049af6
ram:00049af2  jr 0x00049d7e
ram:00049af6  LAB_ram_00049af6: mov r14,r13
ram:00049af8  movhi 0x108,r0,r14
ram:00049afc  ld.bu 0x39c[r14],r14
ram:00049b00  ld.hu 0x1a[r26],r25
ram:00049b04  mov r14,r12
ram:00049b06  mov r25,r15
ram:00049b08  add r15,r13
ram:00049b0a  cmp r13,r12
ram:00049b0c  blt 0x00049b12
ram:00049b0e  jr 0x00049d7e
ram:00049b12  LAB_ram_00049b12: st.h r0,0x1e[sp]
ram:00049b16  st.h r0,0x20[sp]
ram:00049b1a  ld.hu 0x50[sp],r28
ram:00049b1e  cmp r25,r14
ram:00049b20  bnh 0x00049b2a
ram:00049b22  sub r15,r12
ram:00049b24  sub r12,r28
ram:00049b26  zxh r28
ram:00049b28  mov r14,r25
ram:00049b2a  LAB_ram_00049b2a: movhi 0x108,r0,r10
ram:00049b2e  ld.bu 0x39e[r10],r10
ram:00049b32  cmp r0,r10
ram:00049b34  bne 0x00049b3a
ram:00049b36  jr 0x00049c68
ram:00049b3a  LAB_ram_00049b3a: movhi 0x108,r0,r12
ram:00049b3e  ld.bu 0x39d[r12],r12
ram:00049b42  mov r28,r14
ram:00049b44  add r25,r14
ram:00049b46  mov r12,r11
ram:00049b48  cmp r14,r11
ram:00049b4a  blt 0x00049b50
ram:00049b4c  jr 0x00049c68
ram:00049b50  LAB_ram_00049b50: cmp r12,r25
ram:00049b52  bnc 0x00049b74
ram:00049b54  mov r10,r12
ram:00049b56  add r11,r12
ram:00049b58  mov r12,r16
ram:00049b5a  sub r25,r16
ram:00049b5c  cmp r16,r28
ram:00049b5e  ble 0x00049b6a
ram:00049b60  sub r12,r14
ram:00049b62  st.h r14,0x1e[sp]
ram:00049b66  st.h r12,0x20[sp]
ram:00049b6a  LAB_ram_00049b6a: sub r25,r11
ram:00049b6c  mov r11,r28
ram:00049b6e  zxh r28
ram:00049b70  jr 0x00049d42
ram:00049b74  LAB_ram_00049b74: mov r10,r12
ram:00049b76  add r11,r12
ram:00049b78  cmp r12,r25
ram:00049b7a  blt 0x00049b80
ram:00049b7c  jr 0x00049d42
ram:00049b80  LAB_ram_00049b80: cmp r12,r14
ram:00049b82  ble 0x00049c1c
ram:00049b84  mov 0x0,r20
ram:00049b86  br 0x00049bb4
ram:00049b88  LAB_ram_00049b88: ld.hu 0x10[sp],r17
ram:00049b8c  ld.w 0x0[r24],r6
ram:00049b90  mov r20,r15
ram:00049b92  add r25,r17
ram:00049b94  add r17,r15
ram:00049b96  shl 0x1,r15
ram:00049b98  add r22,r15
ram:00049b9a  ld.hu 0x0[r15],r7
ram:00049b9e  mov 0x0,r8
ram:00049ba0  jarl 0x00047c5a,lp
ram:00049ba4  mov r10,r11
ram:00049ba6  ld.hu 0x0[r21],r10
ram:00049baa  add 0x1,r20
ram:00049bac  zxh r20
ram:00049bae  add r11,r10
ram:00049bb0  st.h r10,0x0[r21]
ram:00049bb4  LAB_ram_00049bb4: movhi 0x108,r0,r12
ram:00049bb8  movhi 0x108,r0,r15
ram:00049bbc  ld.bu 0x39e[r15],r15
ram:00049bc0  ld.bu 0x39d[r12],r12
ram:00049bc4  add r15,r12
ram:00049bc6  sub r25,r12
ram:00049bc8  cmp r12,r20
ram:00049bca  blt 0x00049b88
ram:00049bcc  ld.hu 0x0[r21],r10
ram:00049bd0  cmp r0,r10
ram:00049bd2  be 0x00049bfa
ram:00049bd4  add r10,r27
ram:00049bd6  ld.w 0x0[r24],r10
ram:00049bda  ld.w 0x0[r10],r10
ram:00049bde  ld.h 0x12[sp],r12
ram:00049be2  ld.h 0x10[r10],r6
ram:00049be6  ld.h 0x12[r10],r7
ram:00049bea  zxh r12
ram:00049bec  zxh r27
ram:00049bee  add r27,r6
ram:00049bf0  add r12,r7
ram:00049bf2  jarl 0x000b0dca,lp
ram:00049bf6  st.h r0,0x0[r21]
ram:00049bfa  LAB_ram_00049bfa: movhi 0x108,r0,r10
ram:00049bfe  movhi 0x108,r0,r17
ram:00049c02  ld.bu 0x39e[r17],r17
ram:00049c06  ld.bu 0x39d[r10],r10
ram:00049c0a  add r10,r17
ram:00049c0c  mov r17,r15
ram:00049c0e  sub r25,r15
ram:00049c10  sub r15,r28
ram:00049c12  zxh r28
ram:00049c14  mov r17,r25
ram:00049c16  zxh r25
ram:00049c18  jr 0x00049d42
ram:00049c1c  LAB_ram_00049c1c: mov 0x0,r28
ram:00049c1e  br 0x00049c4c
ram:00049c20  LAB_ram_00049c20: ld.hu 0x10[sp],r13
ram:00049c24  ld.w 0x0[r24],r6
ram:00049c28  mov r28,r11
ram:00049c2a  add r25,r13
ram:00049c2c  add r13,r11
ram:00049c2e  shl 0x1,r11
ram:00049c30  add r22,r11
ram:00049c32  ld.hu 0x0[r11],r7
ram:00049c36  mov 0x0,r8
ram:00049c38  jarl 0x00047c5a,lp
ram:00049c3c  mov r10,r11
ram:00049c3e  ld.hu 0x0[r21],r10
ram:00049c42  add 0x1,r28
ram:00049c44  zxh r28
ram:00049c46  add r11,r10
ram:00049c48  st.h r10,0x0[r21]
ram:00049c4c  LAB_ram_00049c4c: movhi 0x108,r0,r16
ram:00049c50  movhi 0x108,r0,r11
ram:00049c54  ld.bu 0x39e[r11],r11
ram:00049c58  ld.bu 0x39d[r16],r16
ram:00049c5c  add r11,r16
ram:00049c5e  sub r25,r16
ram:00049c60  cmp r16,r28
ram:00049c62  blt 0x00049c20
ram:00049c64  mov 0x0,r28
ram:00049c66  br 0x00049d42
ram:00049c68  LAB_ram_00049c68: movhi 0x109,r0,r15
ram:00049c6c  ld.h -0x68d8[r15],r15
ram:00049c70  movhi 0x109,r0,r10
ram:00049c74  ld.h -0x68dc[r10],r10
ram:00049c78  mov r27,r19
ram:00049c7a  st.h r28,0x22[sp]
ram:00049c7e  ld.w 0x0[r24],r6
ram:00049c82  sub r10,r15
ram:00049c84  sub r10,r19
ram:00049c86  addi 0x1,r15,r21
ram:00049c8a  sxh r21
ram:00049c8c  st.h r19,0x1c[sp]
ram:00049c90  mov r20,r7
ram:00049c92  shl 0x1,r7
ram:00049c94  add r22,r7
ram:00049c96  mov r26,r8
ram:00049c98  mov 0x1089404,r9
ram:00049c9e  jarl 0x00047f9e,lp
ram:00049ca2  ld.h 0x1c[sp],r16
ram:00049ca6  cmp r0,r16
ram:00049ca8  ble 0x00049cda
ram:00049caa  mov 0x1,r13
ram:00049cac  br 0x00049cd0
ram:00049cae  LAB_ram_00049cae: sub r13,r17
ram:00049cb0  zxh r17
ram:00049cb2  shl 0x1,r17
ram:00049cb4  movhi 0x109,r17,r17
ram:00049cb8  ld.h 0x1c[sp],r15
ram:00049cbc  ld.hu -0x6bfc[r17],r14
ram:00049cc0  add r15,r14
ram:00049cc2  sxh r14
ram:00049cc4  cmp r21,r14
ram:00049cc6  ble 0x00049d42
ram:00049cc8  add -0x1,r28
ram:00049cca  zxh r28
ram:00049ccc  add 0x1,r13
ram:00049cce  zxh r13
ram:00049cd0  LAB_ram_00049cd0: ld.hu 0x22[sp],r17
ram:00049cd4  cmp r17,r13
ram:00049cd6  bnh 0x00049cae
ram:00049cd8  br 0x00049d42
ram:00049cda  LAB_ram_00049cda: cmp r0,r16
ram:00049cdc  bge 0x00049d42
ram:00049cde  mov 0x1,r21
ram:00049ce0  br 0x00049d3a
ram:00049ce2  LAB_ram_00049ce2: addi -0x1,r21,r13
ram:00049ce6  zxh r13
ram:00049ce8  shl 0x1,r13
ram:00049cea  mov r13,r11
ram:00049cec  movhi 0x109,r11,r11
ram:00049cf0  ld.h 0x1c[sp],r17
ram:00049cf4  ld.hu -0x6bfc[r11],r16
ram:00049cf8  add r17,r16
ram:00049cfa  sxh r16
ram:00049cfc  cmp r0,r16
ram:00049cfe  bge 0x00049d06
ram:00049d00  add 0x1,r21
ram:00049d02  zxh r21
ram:00049d04  br 0x00049d3a
ram:00049d06  LAB_ram_00049d06: ld.w 0x0[r24],r10
ram:00049d0a  movhi 0x109,r13,r13
ram:00049d0e  ld.hu -0x6bfc[r13],r11
ram:00049d12  ld.w 0x0[r10],r10
ram:00049d16  ld.h 0x12[sp],r13
ram:00049d1a  add r11,r27
ram:00049d1c  ld.h 0x10[r10],r6
ram:00049d20  ld.h 0x12[r10],r7
ram:00049d24  zxh r13
ram:00049d26  zxh r27
ram:00049d28  add r27,r6
ram:00049d2a  add r13,r7
ram:00049d2c  jarl 0x000b0dca,lp
ram:00049d30  add r21,r25
ram:00049d32  zxh r25
ram:00049d34  sub r21,r28
ram:00049d36  zxh r28
ram:00049d38  br 0x00049d42
ram:00049d3a  LAB_ram_00049d3a: ld.hu 0x22[sp],r14
ram:00049d3e  cmp r14,r21
ram:00049d40  bnh 0x00049ce2
ram:00049d42  LAB_ram_00049d42: ld.w 0x0[r24],r6
ram:00049d46  ld.hu 0x10[sp],r7
ram:00049d4a  mov r28,r8
ram:00049d4c  ld.w 0x0[r6],r6
ram:00049d50  add r25,r7
ram:00049d52  shl 0x1,r7
ram:00049d54  add r22,r7
ram:00049d56  jarl 0x000670f2,lp
ram:00049d5a  ld.hu 0x1e[sp],r13
ram:00049d5e  cmp r0,r13
ram:00049d60  be 0x00049d7e
ram:00049d62  ld.w 0x0[r24],r6
ram:00049d66  ld.hu 0x10[sp],r7
ram:00049d6a  ld.hu 0x20[sp],r11
ram:00049d6e  ld.w 0x0[r6],r6
ram:00049d72  mov r13,r8
ram:00049d74  add r11,r7
ram:00049d76  shl 0x1,r7
ram:00049d78  add r22,r7
ram:00049d7a  jarl 0x000670f2,lp
ram:00049d7e  LAB_ram_00049d7e: ld.bu 0x4[r29],r12
ram:00049d82  cmp r0,r12
ram:00049d84  be 0x00049e0a
ram:00049d86  ld.bu 0xa[sp],r11
ram:00049d8a  cmp r0,r11
ram:00049d8c  bne 0x00049e0a
ram:00049d8e  ld.w 0x0[r24],r28
ram:00049d92  ld.w 0x0[r28],r28
ram:00049d96  jarl 0x000b0d9a,lp
ram:00049d9a  ld.w 0x0[r24],r27
ram:00049d9e  ld.h 0x10[r28],r28
ram:00049da2  ld.w 0x0[r27],r27
ram:00049da6  subr r10,r28
ram:00049da8  zxh r28
ram:00049daa  jarl 0x000b0d90,lp
ram:00049dae  ld.h 0x12[r27],r27
ram:00049db2  subr r10,r27
ram:00049db4  zxh r27
ram:00049db6  cmp r23,r28
ram:00049db8  bnh 0x00049dc0
ram:00049dba  add -0x1,r28
ram:00049dbc  zxh r28
ram:00049dbe  br 0x00049dc8
ram:00049dc0  LAB_ram_00049dc0: cmp r23,r28
ram:00049dc2  bnc 0x00049dc8
ram:00049dc4  add -0x1,r23
ram:00049dc6  zxh r23
ram:00049dc8  LAB_ram_00049dc8: ld.hu 0x18[r29],r7
ram:00049dcc  ld.bu 0x3[r29],r8
ram:00049dd0  mov r26,r6
ram:00049dd2  jarl 0x00049298,lp
ram:00049dd6  ld.w 0x0[r24],r6
ram:00049dda  add r27,r10
ram:00049ddc  mov r10,r8
ram:00049dde  ld.w 0x0[r6],r6
ram:00049de2  sxh r8
ram:00049de4  ld.h 0x10[r6],r10
ram:00049de8  ld.h 0x12[r6],r12
ram:00049dec  mov r23,r7
ram:00049dee  mov r8,r17
ram:00049df0  add r10,r7
ram:00049df2  add r10,r28
ram:00049df4  sxh r7
ram:00049df6  add r12,r8
ram:00049df8  sxh r8
ram:00049dfa  mov r28,r9
ram:00049dfc  sxh r9
ram:00049dfe  add r12,r17
ram:00049e00  sxh r17
ram:00049e02  st.w r17,0x0[sp]
ram:00049e06  jarl 0x000675c8,lp
ram:00049e0a  LAB_ram_00049e0a: ld.bu 0x5[r29],r15
ram:00049e0e  cmp r0,r15
ram:00049e10  be 0x00049e96
ram:00049e12  ld.bu 0xa[sp],r14
ram:00049e16  cmp r0,r14
ram:00049e18  bne 0x00049e96
ram:00049e1a  ld.w 0x0[r24],r28
ram:00049e1e  ld.w 0x0[r28],r28
ram:00049e22  jarl 0x000b0d9a,lp
ram:00049e26  ld.w 0x0[r24],r27
ram:00049e2a  ld.h 0x10[r28],r28
ram:00049e2e  ld.w 0x0[r27],r27
ram:00049e32  subr r10,r28
ram:00049e34  zxh r28
ram:00049e36  jarl 0x000b0d90,lp
ram:00049e3a  ld.h 0x12[r27],r27
ram:00049e3e  subr r10,r27
ram:00049e40  zxh r27
ram:00049e42  cmp r23,r28
ram:00049e44  bnh 0x00049e4c
ram:00049e46  add -0x1,r28
ram:00049e48  zxh r28
ram:00049e4a  br 0x00049e54
ram:00049e4c  LAB_ram_00049e4c: cmp r23,r28
ram:00049e4e  bnc 0x00049e54
ram:00049e50  add 0x1,r28
ram:00049e52  zxh r28
ram:00049e54  LAB_ram_00049e54: ld.hu 0x18[r29],r7
ram:00049e58  ld.bu 0x3[r29],r8
ram:00049e5c  mov r26,r6
ram:00049e5e  jarl 0x00049250,lp
ram:00049e62  ld.w 0x0[r24],r6
ram:00049e66  add r27,r10
ram:00049e68  ld.w 0x0[r6],r6
ram:00049e6c  sxh r10
ram:00049e6e  ld.h 0x12[r6],r15
ram:00049e72  ld.h 0x10[r6],r13
ram:00049e76  mov r10,r12
ram:00049e78  add r15,r10
ram:00049e7a  add r15,r12
ram:00049e7c  add r13,r23
ram:00049e7e  mov r23,r7
ram:00049e80  sxh r7
ram:00049e82  mov r10,r8
ram:00049e84  sxh r8
ram:00049e86  add r13,r28
ram:00049e88  mov r28,r9
ram:00049e8a  sxh r9
ram:00049e8c  sxh r12
ram:00049e8e  st.w r12,0x0[sp]
ram:00049e92  jarl 0x000675c8,lp
ram:00049e96  LAB_ram_00049e96: ld.w 0x0[r29],r16
ram:00049e9a  st.w r16,0x0[r26]
ram:00049e9e  ld.w 0x4[r29],r15
ram:00049ea2  st.w r15,0x4[r26]
ram:00049ea6  ld.w 0x8[r29],r14
ram:00049eaa  st.w r14,0x8[r26]
ram:00049eae  ld.w 0xc[r29],r13
ram:00049eb2  st.w r13,0xc[r26]
ram:00049eb6  ld.w 0x10[r29],r12
ram:00049eba  st.w r12,0x10[r26]
ram:00049ebe  ld.w 0x14[r29],r11
ram:00049ec2  st.w r11,0x14[r26]
ram:00049ec6  ld.w 0x18[r29],r10
ram:00049eca  mov r26,r6
ram:00049ecc  st.w r10,0x18[r26]
ram:00049ed0  jarl 0x00049832,lp
ram:00049ed4  ld.hu 0x1a[r26],r16
ram:00049ed8  ld.hu 0x50[sp],r10
ram:00049edc  add r10,r16
ram:00049ede  st.h r16,0x1a[r26]
ram:00049ee2  ld.w 0x48[sp],r20
ram:00049ee6  ld.w 0x44[sp],r21
ram:00049eea  ld.w 0x40[sp],r22
ram:00049eee  ld.w 0x3c[sp],r23
ram:00049ef2  ld.w 0x38[sp],r24
ram:00049ef6  ld.w 0x34[sp],r25
ram:00049efa  ld.w 0x30[sp],r26
ram:00049efe  ld.w 0x2c[sp],r27
ram:00049f02  ld.w 0x28[sp],r28
ram:00049f06  ld.w 0x24[sp],r29
ram:00049f0a  ld.w 0x4c[sp],lp
ram:00049f0e  addi 0x50,sp,sp
ram:00049f12  jmp [lp]
*/

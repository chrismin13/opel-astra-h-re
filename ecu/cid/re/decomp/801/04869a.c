// Txt_Prescan @ ram:0004869a  (916 bytes)

/* Whole text once: line heights, "k" and "n" modes; the CID knows more size letters */

undefined4 Txt_Prescan(int param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  short *psVar13;
  uint uVar14;
  int iVar15;
  ushort uVar16;
  uint uVar17;
  char cVar18;
  
  uVar17 = 0;
  bVar2 = false;
  bVar3 = false;
  bVar5 = false;
  bVar4 = false;
  cVar18 = *(char *)(param_2 + 3);
  uVar7 = Txt_StyleFont(param_2);
  uVar10 = Tpl_Font(&g_template_db,uVar7);
  GUI_SetFont(uVar10);
  uVar7 = Txt_StyleLetter(param_2);
  uVar11 = Txt_StyleLetter(param_2);
  uVar16 = 0;
  uVar9 = GUI_GetFontDistY();
  Txt_ClearLineHeights(uVar11 & 0xff,uVar9);
  bVar6 = false;
  do {
    iVar15 = *(int *)(param_1 + 4);
    psVar13 = (short *)(uVar17 * 2 + iVar15);
    if (*psVar13 == 0) {
LAB_ram_000489de:
      if (uVar17 < 0x100) {
        *(bool *)(param_1 + 0xe) = !bVar6;
        return 1;
      }
      break;
    }
    iVar12 = Txt_IsEscape(psVar13);
    if (iVar12 == 0) {
      iVar12 = Txt_IsNewline(psVar13);
      if (((iVar12 == 0) || (bVar5)) || (bVar4)) {
        bVar2 = true;
        iVar15 = 1;
      }
      else {
        if (*(short *)(iVar15 + uVar17 * 2 + 2) != 0) {
          bVar3 = true;
          bVar6 = true;
          if (8 < uVar16) goto LAB_ram_000489de;
          uVar16 = uVar16 + 1;
          uVar9 = GUI_GetFontDistY();
          Txt_NoteLineHeight(uVar16,uVar11 & 0xff,uVar9);
        }
        iVar15 = 1;
      }
    }
    else {
      uVar17 = uVar17 + 2 & 0xffff;
      sVar1 = *(short *)(uVar17 * 2 + iVar15);
      bVar6 = true;
      if (sVar1 == 0x31) {
        cVar18 = cVar18 == '\0';
        uVar8 = Txt_LetterToFont(uVar11,cVar18);
        uVar10 = Tpl_Font(&g_template_db,uVar8);
        GUI_SetFont(uVar10);
        if ((bVar2) || (bVar3)) {
          uVar9 = GUI_GetFontDistY();
          Txt_NoteLineHeight(uVar16,uVar11 & 0xff,uVar9);
        }
        else {
          uVar9 = GUI_GetFontDistY();
          Txt_ClearLineHeights(uVar11 & 0xff,uVar9);
        }
      }
      else if (sVar1 == 0x66) {
        if (!bVar4) {
          uVar17 = uVar17 + 1 & 0xffff;
          if ((*(short *)(uVar17 * 2 + iVar15) == 0x53) &&
             (*(short *)(iVar15 + uVar17 * 2 + 2) == 0x5f)) {
            uVar17 = uVar17 + 2 & 0xffff;
            uVar14 = (uint)*(ushort *)(uVar17 * 2 + iVar15);
            if (uVar14 != 0) {
              iVar15 = Txt_IsSizeLetter(uVar14);
              if (iVar15 != 0) {
                uVar8 = Txt_LetterToFont(uVar14,cVar18);
                uVar10 = Tpl_Font(&g_template_db,uVar8);
                GUI_SetFont(uVar10);
                uVar17 = uVar17 + 1 & 0xffff;
                uVar11 = uVar14;
              }
              uVar14 = (uint)*(ushort *)(uVar17 * 2 + *(int *)(param_1 + 4));
              if (((uVar14 != 0) && (uVar14 != 0x6d)) &&
                 (iVar15 = Txt_IsSizeLetter(uVar14), iVar15 != 0)) {
                uVar8 = Txt_LetterToFont(uVar14,cVar18);
                uVar10 = Tpl_Font(&g_template_db,uVar8);
                GUI_SetFont(uVar10);
                uVar17 = uVar17 + 1 & 0xffff;
                uVar11 = uVar14;
              }
            }
          }
          else if ((*(short *)(uVar17 * 2 + *(int *)(param_1 + 4)) == 0x44) &&
                  ((iVar15 = *(int *)(param_1 + 4) + uVar17 * 2, *(short *)(iVar15 + 2) == 0x45 &&
                   (*(short *)(iVar15 + 4) == 0x46)))) {
            uVar17 = uVar17 + 3 & 0xffff;
            uVar11 = Txt_StyleLetter(param_1 + 0x50);
            uVar8 = Txt_LetterToFont(uVar11,cVar18);
            uVar10 = Tpl_Font(&g_template_db,uVar8);
            GUI_SetFont(uVar10);
          }
          if ((bVar2) || (bVar3)) {
            uVar9 = GUI_GetFontDistY();
            Txt_NoteLineHeight(uVar16,uVar11 & 0xff,uVar9);
          }
          else {
            uVar9 = GUI_GetFontDistY();
            Txt_ClearLineHeights(uVar11 & 0xff,uVar9);
          }
        }
      }
      else if (sVar1 == 0x6b) {
        if (!bVar2) {
          bVar5 = true;
          Txt_NoWrapAtStart(param_1,uVar17,param_2);
          if (!bVar4) {
            Txt_JoinLines();
          }
        }
      }
      else if ((sVar1 == 0x6e) && (!bVar2)) {
        bVar4 = true;
        Txt_ShrinkToFit(param_1,uVar17,param_2);
        uVar8 = Txt_StyleFont(param_2);
        uVar10 = Tpl_Font(&g_template_db,uVar8);
        GUI_SetFont(uVar10);
        uVar9 = GUI_GetFontDistY();
        Txt_ClearLineHeights(uVar7,uVar9);
      }
      iVar15 = Txt_IndexOf(*(int *)(param_1 + 4) + uVar17 * 2,0x6d);
    }
    uVar17 = uVar17 + iVar15 & 0xffff;
  } while (uVar17 < 0x100);
  *(undefined1 *)(param_1 + 0xe) = 0;
  return 0;
}


/* ---- disassembly ----
ram:0004869a  addi -0x34,sp,sp
ram:0004869e  st.w lp,0x30[sp]
ram:000486a2  st.w r21,0x28[sp]
ram:000486a6  mov 0x10a9130,r21
ram:000486ac  st.w r29,0x8[sp]
ram:000486b0  mov 0x0,r29
ram:000486b2  st.w r20,0x2c[sp]
ram:000486b6  mov 0x0,r20
ram:000486b8  st.b r0,0x3[sp]
ram:000486bc  st.b r0,0x5[sp]
ram:000486c0  st.b r0,0x2[sp]
ram:000486c4  st.w r22,0x24[sp]
ram:000486c8  st.w r24,0x1c[sp]
ram:000486cc  st.w r25,0x18[sp]
ram:000486d0  st.w r26,0x14[sp]
ram:000486d4  st.w r28,0xc[sp]
ram:000486d8  st.w r23,0x20[sp]
ram:000486dc  mov r7,r23
ram:000486de  st.w r27,0x10[sp]
ram:000486e2  ld.bu 0x3[r23],r22
ram:000486e6  mov r6,r27
ram:000486e8  mov r23,r6
ram:000486ea  jarl 0x000498ec,lp
ram:000486ee  mov r10,r7
ram:000486f0  zxb r7
ram:000486f2  mov r21,r6
ram:000486f4  jarl 0x0005d6ac,lp
ram:000486f8  mov r10,r6
ram:000486fa  jarl 0x000b1d24,lp
ram:000486fe  mov r23,r6
ram:00048700  jarl 0x0004990a,lp
ram:00048704  st.h r10,0x6[sp]
ram:00048708  mov r23,r6
ram:0004870a  jarl 0x0004990a,lp
ram:0004870e  mov r10,r28
ram:00048710  mov 0x0,r26
ram:00048712  jarl 0x000b1c5e,lp
ram:00048716  mov r10,r7
ram:00048718  zxh r7
ram:0004871a  mov r28,r6
ram:0004871c  zxb r6
ram:0004871e  jarl 0x000497ac,lp
ram:00048722  st.b r0,0x4[sp]
ram:00048726  jr 0x000489c8
ram:0004872a  LAB_ram_0004872a: mov r24,r6
ram:0004872c  jarl 0x0004807c,lp
ram:00048730  cmp r0,r10
ram:00048732  bne 0x00048738
ram:00048734  jr 0x0004896a
ram:00048738  LAB_ram_00048738: add 0x2,r29
ram:0004873a  zxh r29
ram:0004873c  mov r29,r15
ram:0004873e  shl 0x1,r15
ram:00048740  add r25,r15
ram:00048742  ld.hu 0x0[r15],r10
ram:00048746  mov 0x1,r19
ram:00048748  st.b r19,0x4[sp]
ram:0004874c  addi -0x31,r10,r0
ram:00048750  be 0x00048770
ram:00048752  addi -0x66,r10,r0
ram:00048756  be 0x000487c4
ram:00048758  addi -0x6b,r10,r0
ram:0004875c  bne 0x00048762
ram:0004875e  jr 0x000488f8
ram:00048762  LAB_ram_00048762: addi -0x6e,r10,r0
ram:00048766  bne 0x0004876c
ram:00048768  jr 0x0004891a
ram:0004876c  LAB_ram_0004876c: jr 0x00048956
ram:00048770  LAB_ram_00048770: cmp r0,r22
ram:00048772  setfe r22
ram:00048776  mov r28,r6
ram:00048778  mov r22,r7
ram:0004877a  jarl 0x000493ea,lp
ram:0004877e  mov r10,r7
ram:00048780  zxb r7
ram:00048782  mov r21,r6
ram:00048784  jarl 0x0005d6ac,lp
ram:00048788  mov r10,r6
ram:0004878a  jarl 0x000b1d24,lp
ram:0004878e  cmp r0,r20
ram:00048790  bne 0x000487ae
ram:00048792  ld.bu 0x3[sp],r16
ram:00048796  cmp r0,r16
ram:00048798  bne 0x000487ae
ram:0004879a  jarl 0x000b1c5e,lp
ram:0004879e  mov r10,r7
ram:000487a0  zxh r7
ram:000487a2  mov r28,r6
ram:000487a4  zxb r6
ram:000487a6  jarl 0x000497ac,lp
ram:000487aa  jr 0x00048956
ram:000487ae  LAB_ram_000487ae: jarl 0x000b1c5e,lp
ram:000487b2  mov r10,r8
ram:000487b4  zxh r8
ram:000487b6  mov r26,r6
ram:000487b8  mov r28,r7
ram:000487ba  zxb r7
ram:000487bc  jarl 0x00049720,lp
ram:000487c0  jr 0x00048956
ram:000487c4  LAB_ram_000487c4: ld.bu 0x2[sp],r10
ram:000487c8  cmp r0,r10
ram:000487ca  be 0x000487d0
ram:000487cc  jr 0x00048956
ram:000487d0  LAB_ram_000487d0: add 0x1,r29
ram:000487d2  zxh r29
ram:000487d4  mov r29,r10
ram:000487d6  shl 0x1,r10
ram:000487d8  mov r10,r16
ram:000487da  add r25,r16
ram:000487dc  ld.hu 0x0[r16],r15
ram:000487e0  addi -0x53,r15,r0
ram:000487e4  bne 0x00048874
ram:000487e6  mov r29,r14
ram:000487e8  shl 0x1,r14
ram:000487ea  mov r25,r11
ram:000487ec  add r14,r11
ram:000487ee  ld.hu 0x2[r11],r17
ram:000487f2  addi -0x5f,r17,r0
ram:000487f6  bne 0x00048874
ram:000487f8  add 0x2,r29
ram:000487fa  zxh r29
ram:000487fc  mov r29,r16
ram:000487fe  shl 0x1,r16
ram:00048800  add r25,r16
ram:00048802  ld.hu 0x0[r16],r25
ram:00048806  cmp r0,r25
ram:00048808  be 0x000488c6
ram:0004880a  mov r25,r6
ram:0004880c  jarl 0x00049866,lp
ram:00048810  cmp r0,r10
ram:00048812  be 0x00048832
ram:00048814  mov r25,r28
ram:00048816  mov r25,r6
ram:00048818  mov r22,r7
ram:0004881a  jarl 0x000493ea,lp
ram:0004881e  mov r10,r7
ram:00048820  zxb r7
ram:00048822  mov r21,r6
ram:00048824  jarl 0x0005d6ac,lp
ram:00048828  mov r10,r6
ram:0004882a  jarl 0x000b1d24,lp
ram:0004882e  add 0x1,r29
ram:00048830  zxh r29
ram:00048832  LAB_ram_00048832: ld.w 0x4[r27],r14
ram:00048836  mov r29,r17
ram:00048838  shl 0x1,r17
ram:0004883a  add r14,r17
ram:0004883c  ld.hu 0x0[r17],r25
ram:00048840  cmp r0,r25
ram:00048842  be 0x000488c6
ram:00048844  addi -0x6d,r25,r0
ram:00048848  be 0x000488c6
ram:0004884a  mov r25,r6
ram:0004884c  jarl 0x00049866,lp
ram:00048850  cmp r0,r10
ram:00048852  be 0x000488c6
ram:00048854  mov r25,r28
ram:00048856  mov r25,r6
ram:00048858  mov r22,r7
ram:0004885a  jarl 0x000493ea,lp
ram:0004885e  mov r10,r7
ram:00048860  zxb r7
ram:00048862  mov r21,r6
ram:00048864  jarl 0x0005d6ac,lp
ram:00048868  mov r10,r6
ram:0004886a  jarl 0x000b1d24,lp
ram:0004886e  add 0x1,r29
ram:00048870  zxh r29
ram:00048872  br 0x000488c6
ram:00048874  LAB_ram_00048874: ld.w 0x4[r27],r11
ram:00048878  add r11,r10
ram:0004887a  ld.hu 0x0[r10],r15
ram:0004887e  addi -0x44,r15,r0
ram:00048882  bne 0x000488c6
ram:00048884  mov r29,r14
ram:00048886  shl 0x1,r14
ram:00048888  mov r11,r10
ram:0004888a  add r14,r10
ram:0004888c  ld.hu 0x2[r10],r11
ram:00048890  addi -0x45,r11,r0
ram:00048894  bne 0x000488c6
ram:00048896  ld.hu 0x4[r10],r10
ram:0004889a  addi -0x46,r10,r0
ram:0004889e  bne 0x000488c6
ram:000488a0  add 0x3,r29
ram:000488a2  zxh r29
ram:000488a4  movea 0x50,r27,r6
ram:000488a8  jarl 0x0004990a,lp
ram:000488ac  mov r10,r28
ram:000488ae  mov r28,r6
ram:000488b0  mov r22,r7
ram:000488b2  jarl 0x000493ea,lp
ram:000488b6  mov r10,r7
ram:000488b8  zxb r7
ram:000488ba  mov r21,r6
ram:000488bc  jarl 0x0005d6ac,lp
ram:000488c0  mov r10,r6
ram:000488c2  jarl 0x000b1d24,lp
ram:000488c6  LAB_ram_000488c6: cmp r0,r20
ram:000488c8  bne 0x000488e4
ram:000488ca  ld.bu 0x3[sp],r14
ram:000488ce  cmp r0,r14
ram:000488d0  bne 0x000488e4
ram:000488d2  jarl 0x000b1c5e,lp
ram:000488d6  mov r10,r7
ram:000488d8  zxh r7
ram:000488da  mov r28,r6
ram:000488dc  zxb r6
ram:000488de  jarl 0x000497ac,lp
ram:000488e2  br 0x00048956
ram:000488e4  LAB_ram_000488e4: jarl 0x000b1c5e,lp
ram:000488e8  mov r10,r8
ram:000488ea  zxh r8
ram:000488ec  mov r26,r6
ram:000488ee  mov r28,r7
ram:000488f0  zxb r7
ram:000488f2  jarl 0x00049720,lp
ram:000488f6  br 0x00048956
ram:000488f8  LAB_ram_000488f8: cmp r0,r20
ram:000488fa  bne 0x00048956
ram:000488fc  mov 0x1,r19
ram:000488fe  st.b r19,0x5[sp]
ram:00048902  mov r27,r6
ram:00048904  mov r29,r7
ram:00048906  mov r23,r8
ram:00048908  jarl 0x00048066,lp
ram:0004890c  ld.bu 0x2[sp],r14
ram:00048910  cmp r0,r14
ram:00048912  bne 0x00048956
ram:00048914  jarl 0x000496ba,lp
ram:00048918  br 0x00048956
ram:0004891a  LAB_ram_0004891a: cmp r0,r20
ram:0004891c  bne 0x00048956
ram:0004891e  mov 0x1,r19
ram:00048920  st.b r19,0x2[sp]
ram:00048924  mov r27,r6
ram:00048926  mov r29,r7
ram:00048928  mov r23,r8
ram:0004892a  jarl 0x000481c2,lp
ram:0004892e  mov r23,r6
ram:00048930  jarl 0x000498ec,lp
ram:00048934  mov r10,r7
ram:00048936  zxb r7
ram:00048938  mov r21,r6
ram:0004893a  jarl 0x0005d6ac,lp
ram:0004893e  mov r10,r6
ram:00048940  jarl 0x000b1d24,lp
ram:00048944  jarl 0x000b1c5e,lp
ram:00048948  ld.hu 0x6[sp],r6
ram:0004894c  mov r10,r7
ram:0004894e  zxh r7
ram:00048950  zxb r6
ram:00048952  jarl 0x000497ac,lp
ram:00048956  LAB_ram_00048956: ld.w 0x4[r27],r6
ram:0004895a  mov r29,r14
ram:0004895c  shl 0x1,r14
ram:0004895e  movea 0x6d,r0,r7
ram:00048962  add r14,r6
ram:00048964  jarl 0x00047d7c,lp
ram:00048968  br 0x000489be
ram:0004896a  LAB_ram_0004896a: mov r24,r6
ram:0004896c  jarl 0x0004809c,lp
ram:00048970  cmp r0,r10
ram:00048972  be 0x000489ba
ram:00048974  ld.bu 0x5[sp],r13
ram:00048978  cmp r0,r13
ram:0004897a  bne 0x000489ba
ram:0004897c  ld.bu 0x2[sp],r12
ram:00048980  cmp r0,r12
ram:00048982  bne 0x000489ba
ram:00048984  mov r29,r11
ram:00048986  shl 0x1,r11
ram:00048988  add r11,r25
ram:0004898a  ld.hu 0x2[r25],r14
ram:0004898e  cmp r0,r14
ram:00048990  be 0x000489b6
ram:00048992  mov 0x1,r19
ram:00048994  st.b r19,0x3[sp]
ram:00048998  st.b r19,0x4[sp]
ram:0004899c  cmp 0x9,r26
ram:0004899e  bnc 0x000489de
ram:000489a0  add 0x1,r26
ram:000489a2  zxh r26
ram:000489a4  jarl 0x000b1c5e,lp
ram:000489a8  mov r10,r8
ram:000489aa  zxh r8
ram:000489ac  mov r26,r6
ram:000489ae  mov r28,r7
ram:000489b0  zxb r7
ram:000489b2  jarl 0x00049720,lp
ram:000489b6  LAB_ram_000489b6: mov 0x1,r10
ram:000489b8  br 0x000489be
ram:000489ba  LAB_ram_000489ba: mov 0x1,r20
ram:000489bc  mov 0x1,r10
ram:000489be  LAB_ram_000489be: add r10,r29
ram:000489c0  zxh r29
ram:000489c2  addi -0x100,r29,r0
ram:000489c6  bc 0x000489e4
ram:000489c8  LAB_ram_000489c8: ld.w 0x4[r27],r25
ram:000489cc  mov r29,r24
ram:000489ce  shl 0x1,r24
ram:000489d0  add r25,r24
ram:000489d2  ld.hu 0x0[r24],r14
ram:000489d6  cmp r0,r14
ram:000489d8  be 0x000489de
ram:000489da  jr 0x0004872a
ram:000489de  LAB_ram_000489de: addi -0x100,r29,r0
ram:000489e2  bnc 0x000489ec
ram:000489e4  LAB_ram_000489e4: st.b r0,0xe[r27]
ram:000489e8  mov 0x0,r10
ram:000489ea  br 0x000489fc
ram:000489ec  LAB_ram_000489ec: ld.bu 0x4[sp],r11
ram:000489f0  mov 0x1,r10
ram:000489f2  cmp r0,r11
ram:000489f4  setfe r12
ram:000489f8  st.b r12,0xe[r27]
ram:000489fc  LAB_ram_000489fc: ld.w 0x2c[sp],r20
ram:00048a00  ld.w 0x28[sp],r21
ram:00048a04  ld.w 0x24[sp],r22
ram:00048a08  ld.w 0x20[sp],r23
ram:00048a0c  ld.w 0x1c[sp],r24
ram:00048a10  ld.w 0x18[sp],r25
ram:00048a14  ld.w 0x14[sp],r26
ram:00048a18  ld.w 0x10[sp],r27
ram:00048a1c  ld.w 0xc[sp],r28
ram:00048a20  ld.w 0x8[sp],r29
ram:00048a24  ld.w 0x30[sp],lp
ram:00048a28  addi 0x34,sp,sp
ram:00048a2c  jmp [lp]
*/

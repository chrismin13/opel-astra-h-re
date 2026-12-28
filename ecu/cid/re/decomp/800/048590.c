// Txt_Prescan @ ram:00048590  (916 bytes)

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
LAB_ram_000488d4:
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
          if (8 < uVar16) goto LAB_ram_000488d4;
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
ram:00048590  addi -0x34,sp,sp
ram:00048594  st.w lp,0x30[sp]
ram:00048598  st.w r21,0x28[sp]
ram:0004859c  mov 0x10a9004,r21
ram:000485a2  st.w r29,0x8[sp]
ram:000485a6  mov 0x0,r29
ram:000485a8  st.w r20,0x2c[sp]
ram:000485ac  mov 0x0,r20
ram:000485ae  st.b r0,0x3[sp]
ram:000485b2  st.b r0,0x5[sp]
ram:000485b6  st.b r0,0x2[sp]
ram:000485ba  st.w r22,0x24[sp]
ram:000485be  st.w r24,0x1c[sp]
ram:000485c2  st.w r25,0x18[sp]
ram:000485c6  st.w r26,0x14[sp]
ram:000485ca  st.w r28,0xc[sp]
ram:000485ce  st.w r23,0x20[sp]
ram:000485d2  mov r7,r23
ram:000485d4  st.w r27,0x10[sp]
ram:000485d8  ld.bu 0x3[r23],r22
ram:000485dc  mov r6,r27
ram:000485de  mov r23,r6
ram:000485e0  jarl 0x000497e2,lp
ram:000485e4  mov r10,r7
ram:000485e6  zxb r7
ram:000485e8  mov r21,r6
ram:000485ea  jarl 0x0005d58a,lp
ram:000485ee  mov r10,r6
ram:000485f0  jarl 0x000b0e74,lp
ram:000485f4  mov r23,r6
ram:000485f6  jarl 0x00049800,lp
ram:000485fa  st.h r10,0x6[sp]
ram:000485fe  mov r23,r6
ram:00048600  jarl 0x00049800,lp
ram:00048604  mov r10,r28
ram:00048606  mov 0x0,r26
ram:00048608  jarl 0x000b0dae,lp
ram:0004860c  mov r10,r7
ram:0004860e  zxh r7
ram:00048610  mov r28,r6
ram:00048612  zxb r6
ram:00048614  jarl 0x000496a2,lp
ram:00048618  st.b r0,0x4[sp]
ram:0004861c  jr 0x000488be
ram:00048620  LAB_ram_00048620: mov r24,r6
ram:00048622  jarl 0x00047f72,lp
ram:00048626  cmp r0,r10
ram:00048628  bne 0x0004862e
ram:0004862a  jr 0x00048860
ram:0004862e  LAB_ram_0004862e: add 0x2,r29
ram:00048630  zxh r29
ram:00048632  mov r29,r15
ram:00048634  shl 0x1,r15
ram:00048636  add r25,r15
ram:00048638  ld.hu 0x0[r15],r10
ram:0004863c  mov 0x1,r19
ram:0004863e  st.b r19,0x4[sp]
ram:00048642  addi -0x31,r10,r0
ram:00048646  be 0x00048666
ram:00048648  addi -0x66,r10,r0
ram:0004864c  be 0x000486ba
ram:0004864e  addi -0x6b,r10,r0
ram:00048652  bne 0x00048658
ram:00048654  jr 0x000487ee
ram:00048658  LAB_ram_00048658: addi -0x6e,r10,r0
ram:0004865c  bne 0x00048662
ram:0004865e  jr 0x00048810
ram:00048662  LAB_ram_00048662: jr 0x0004884c
ram:00048666  LAB_ram_00048666: cmp r0,r22
ram:00048668  setfe r22
ram:0004866c  mov r28,r6
ram:0004866e  mov r22,r7
ram:00048670  jarl 0x000492e0,lp
ram:00048674  mov r10,r7
ram:00048676  zxb r7
ram:00048678  mov r21,r6
ram:0004867a  jarl 0x0005d58a,lp
ram:0004867e  mov r10,r6
ram:00048680  jarl 0x000b0e74,lp
ram:00048684  cmp r0,r20
ram:00048686  bne 0x000486a4
ram:00048688  ld.bu 0x3[sp],r16
ram:0004868c  cmp r0,r16
ram:0004868e  bne 0x000486a4
ram:00048690  jarl 0x000b0dae,lp
ram:00048694  mov r10,r7
ram:00048696  zxh r7
ram:00048698  mov r28,r6
ram:0004869a  zxb r6
ram:0004869c  jarl 0x000496a2,lp
ram:000486a0  jr 0x0004884c
ram:000486a4  LAB_ram_000486a4: jarl 0x000b0dae,lp
ram:000486a8  mov r10,r8
ram:000486aa  zxh r8
ram:000486ac  mov r26,r6
ram:000486ae  mov r28,r7
ram:000486b0  zxb r7
ram:000486b2  jarl 0x00049616,lp
ram:000486b6  jr 0x0004884c
ram:000486ba  LAB_ram_000486ba: ld.bu 0x2[sp],r10
ram:000486be  cmp r0,r10
ram:000486c0  be 0x000486c6
ram:000486c2  jr 0x0004884c
ram:000486c6  LAB_ram_000486c6: add 0x1,r29
ram:000486c8  zxh r29
ram:000486ca  mov r29,r10
ram:000486cc  shl 0x1,r10
ram:000486ce  mov r10,r16
ram:000486d0  add r25,r16
ram:000486d2  ld.hu 0x0[r16],r15
ram:000486d6  addi -0x53,r15,r0
ram:000486da  bne 0x0004876a
ram:000486dc  mov r29,r14
ram:000486de  shl 0x1,r14
ram:000486e0  mov r25,r11
ram:000486e2  add r14,r11
ram:000486e4  ld.hu 0x2[r11],r17
ram:000486e8  addi -0x5f,r17,r0
ram:000486ec  bne 0x0004876a
ram:000486ee  add 0x2,r29
ram:000486f0  zxh r29
ram:000486f2  mov r29,r16
ram:000486f4  shl 0x1,r16
ram:000486f6  add r25,r16
ram:000486f8  ld.hu 0x0[r16],r25
ram:000486fc  cmp r0,r25
ram:000486fe  be 0x000487bc
ram:00048700  mov r25,r6
ram:00048702  jarl 0x0004975c,lp
ram:00048706  cmp r0,r10
ram:00048708  be 0x00048728
ram:0004870a  mov r25,r28
ram:0004870c  mov r25,r6
ram:0004870e  mov r22,r7
ram:00048710  jarl 0x000492e0,lp
ram:00048714  mov r10,r7
ram:00048716  zxb r7
ram:00048718  mov r21,r6
ram:0004871a  jarl 0x0005d58a,lp
ram:0004871e  mov r10,r6
ram:00048720  jarl 0x000b0e74,lp
ram:00048724  add 0x1,r29
ram:00048726  zxh r29
ram:00048728  LAB_ram_00048728: ld.w 0x4[r27],r14
ram:0004872c  mov r29,r17
ram:0004872e  shl 0x1,r17
ram:00048730  add r14,r17
ram:00048732  ld.hu 0x0[r17],r25
ram:00048736  cmp r0,r25
ram:00048738  be 0x000487bc
ram:0004873a  addi -0x6d,r25,r0
ram:0004873e  be 0x000487bc
ram:00048740  mov r25,r6
ram:00048742  jarl 0x0004975c,lp
ram:00048746  cmp r0,r10
ram:00048748  be 0x000487bc
ram:0004874a  mov r25,r28
ram:0004874c  mov r25,r6
ram:0004874e  mov r22,r7
ram:00048750  jarl 0x000492e0,lp
ram:00048754  mov r10,r7
ram:00048756  zxb r7
ram:00048758  mov r21,r6
ram:0004875a  jarl 0x0005d58a,lp
ram:0004875e  mov r10,r6
ram:00048760  jarl 0x000b0e74,lp
ram:00048764  add 0x1,r29
ram:00048766  zxh r29
ram:00048768  br 0x000487bc
ram:0004876a  LAB_ram_0004876a: ld.w 0x4[r27],r11
ram:0004876e  add r11,r10
ram:00048770  ld.hu 0x0[r10],r15
ram:00048774  addi -0x44,r15,r0
ram:00048778  bne 0x000487bc
ram:0004877a  mov r29,r14
ram:0004877c  shl 0x1,r14
ram:0004877e  mov r11,r10
ram:00048780  add r14,r10
ram:00048782  ld.hu 0x2[r10],r11
ram:00048786  addi -0x45,r11,r0
ram:0004878a  bne 0x000487bc
ram:0004878c  ld.hu 0x4[r10],r10
ram:00048790  addi -0x46,r10,r0
ram:00048794  bne 0x000487bc
ram:00048796  add 0x3,r29
ram:00048798  zxh r29
ram:0004879a  movea 0x50,r27,r6
ram:0004879e  jarl 0x00049800,lp
ram:000487a2  mov r10,r28
ram:000487a4  mov r28,r6
ram:000487a6  mov r22,r7
ram:000487a8  jarl 0x000492e0,lp
ram:000487ac  mov r10,r7
ram:000487ae  zxb r7
ram:000487b0  mov r21,r6
ram:000487b2  jarl 0x0005d58a,lp
ram:000487b6  mov r10,r6
ram:000487b8  jarl 0x000b0e74,lp
ram:000487bc  LAB_ram_000487bc: cmp r0,r20
ram:000487be  bne 0x000487da
ram:000487c0  ld.bu 0x3[sp],r14
ram:000487c4  cmp r0,r14
ram:000487c6  bne 0x000487da
ram:000487c8  jarl 0x000b0dae,lp
ram:000487cc  mov r10,r7
ram:000487ce  zxh r7
ram:000487d0  mov r28,r6
ram:000487d2  zxb r6
ram:000487d4  jarl 0x000496a2,lp
ram:000487d8  br 0x0004884c
ram:000487da  LAB_ram_000487da: jarl 0x000b0dae,lp
ram:000487de  mov r10,r8
ram:000487e0  zxh r8
ram:000487e2  mov r26,r6
ram:000487e4  mov r28,r7
ram:000487e6  zxb r7
ram:000487e8  jarl 0x00049616,lp
ram:000487ec  br 0x0004884c
ram:000487ee  LAB_ram_000487ee: cmp r0,r20
ram:000487f0  bne 0x0004884c
ram:000487f2  mov 0x1,r19
ram:000487f4  st.b r19,0x5[sp]
ram:000487f8  mov r27,r6
ram:000487fa  mov r29,r7
ram:000487fc  mov r23,r8
ram:000487fe  jarl 0x00047f5c,lp
ram:00048802  ld.bu 0x2[sp],r14
ram:00048806  cmp r0,r14
ram:00048808  bne 0x0004884c
ram:0004880a  jarl 0x000495b0,lp
ram:0004880e  br 0x0004884c
ram:00048810  LAB_ram_00048810: cmp r0,r20
ram:00048812  bne 0x0004884c
ram:00048814  mov 0x1,r19
ram:00048816  st.b r19,0x2[sp]
ram:0004881a  mov r27,r6
ram:0004881c  mov r29,r7
ram:0004881e  mov r23,r8
ram:00048820  jarl 0x000480b8,lp
ram:00048824  mov r23,r6
ram:00048826  jarl 0x000497e2,lp
ram:0004882a  mov r10,r7
ram:0004882c  zxb r7
ram:0004882e  mov r21,r6
ram:00048830  jarl 0x0005d58a,lp
ram:00048834  mov r10,r6
ram:00048836  jarl 0x000b0e74,lp
ram:0004883a  jarl 0x000b0dae,lp
ram:0004883e  ld.hu 0x6[sp],r6
ram:00048842  mov r10,r7
ram:00048844  zxh r7
ram:00048846  zxb r6
ram:00048848  jarl 0x000496a2,lp
ram:0004884c  LAB_ram_0004884c: ld.w 0x4[r27],r6
ram:00048850  mov r29,r14
ram:00048852  shl 0x1,r14
ram:00048854  movea 0x6d,r0,r7
ram:00048858  add r14,r6
ram:0004885a  jarl 0x00047c72,lp
ram:0004885e  br 0x000488b4
ram:00048860  LAB_ram_00048860: mov r24,r6
ram:00048862  jarl 0x00047f92,lp
ram:00048866  cmp r0,r10
ram:00048868  be 0x000488b0
ram:0004886a  ld.bu 0x5[sp],r13
ram:0004886e  cmp r0,r13
ram:00048870  bne 0x000488b0
ram:00048872  ld.bu 0x2[sp],r12
ram:00048876  cmp r0,r12
ram:00048878  bne 0x000488b0
ram:0004887a  mov r29,r11
ram:0004887c  shl 0x1,r11
ram:0004887e  add r11,r25
ram:00048880  ld.hu 0x2[r25],r14
ram:00048884  cmp r0,r14
ram:00048886  be 0x000488ac
ram:00048888  mov 0x1,r19
ram:0004888a  st.b r19,0x3[sp]
ram:0004888e  st.b r19,0x4[sp]
ram:00048892  cmp 0x9,r26
ram:00048894  bnc 0x000488d4
ram:00048896  add 0x1,r26
ram:00048898  zxh r26
ram:0004889a  jarl 0x000b0dae,lp
ram:0004889e  mov r10,r8
ram:000488a0  zxh r8
ram:000488a2  mov r26,r6
ram:000488a4  mov r28,r7
ram:000488a6  zxb r7
ram:000488a8  jarl 0x00049616,lp
ram:000488ac  LAB_ram_000488ac: mov 0x1,r10
ram:000488ae  br 0x000488b4
ram:000488b0  LAB_ram_000488b0: mov 0x1,r20
ram:000488b2  mov 0x1,r10
ram:000488b4  LAB_ram_000488b4: add r10,r29
ram:000488b6  zxh r29
ram:000488b8  addi -0x100,r29,r0
ram:000488bc  bc 0x000488da
ram:000488be  LAB_ram_000488be: ld.w 0x4[r27],r25
ram:000488c2  mov r29,r24
ram:000488c4  shl 0x1,r24
ram:000488c6  add r25,r24
ram:000488c8  ld.hu 0x0[r24],r14
ram:000488cc  cmp r0,r14
ram:000488ce  be 0x000488d4
ram:000488d0  jr 0x00048620
ram:000488d4  LAB_ram_000488d4: addi -0x100,r29,r0
ram:000488d8  bnc 0x000488e2
ram:000488da  LAB_ram_000488da: st.b r0,0xe[r27]
ram:000488de  mov 0x0,r10
ram:000488e0  br 0x000488f2
ram:000488e2  LAB_ram_000488e2: ld.bu 0x4[sp],r11
ram:000488e6  mov 0x1,r10
ram:000488e8  cmp r0,r11
ram:000488ea  setfe r12
ram:000488ee  st.b r12,0xe[r27]
ram:000488f2  LAB_ram_000488f2: ld.w 0x2c[sp],r20
ram:000488f6  ld.w 0x28[sp],r21
ram:000488fa  ld.w 0x24[sp],r22
ram:000488fe  ld.w 0x20[sp],r23
ram:00048902  ld.w 0x1c[sp],r24
ram:00048906  ld.w 0x18[sp],r25
ram:0004890a  ld.w 0x14[sp],r26
ram:0004890e  ld.w 0x10[sp],r27
ram:00048912  ld.w 0xc[sp],r28
ram:00048916  ld.w 0x8[sp],r29
ram:0004891a  ld.w 0x30[sp],lp
ram:0004891e  addi 0x34,sp,sp
ram:00048922  jmp [lp]
*/

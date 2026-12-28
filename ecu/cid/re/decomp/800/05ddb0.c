// CTestScreen_OnPaint @ ram:0005ddb0  (2450 bytes)

/* Two sets of pictures: from the console (0-13) and from the tester (white, black, chessboard, grey
   steps, red-green-blue) */

undefined4 CTestScreen_OnPaint(int param_1)

{
  uint3 uVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  
  if (*(char *)(param_1 + 0x39) == '\0') {
    switch(*(undefined1 *)(param_1 + 0x38)) {
    case 0:
switchD_ram_0005ddec_caseD_0:
      TestScreen_Off(param_1);
      break;
    case 1:
      GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                    (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                    (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
      CWnd_SetColor(param_1,0xffffff);
      Ctrl_FillRectE(param_1,(int)(short)(*(short *)(param_1 + 0x10) + 0x72),
                     (int)(short)(*(short *)(param_1 + 0x12) + 0x2e),
                     (int)(short)(*(short *)(param_1 + 0x10) + 0xab),
                     (int)(short)(*(short *)(param_1 + 0x12) + 0x5c));
      Watchdog_Kick5msE();
      CWnd_SetColor(param_1,0xff);
      Ctrl_FillRectE(param_1,(int)(short)(*(short *)(param_1 + 0x10) + 0xe4),
                     (int)(short)(*(short *)(param_1 + 0x12) + 0x2e),
                     (int)(short)(*(short *)(param_1 + 0x10) + 0x11d),
                     (int)(short)(*(short *)(param_1 + 0x12) + 0x5c));
      Watchdog_Kick5msE();
      CWnd_SetColor(param_1,0xff00);
      Ctrl_FillRectE(param_1,(int)(short)(*(short *)(param_1 + 0x10) + 0x72),
                     (int)(short)(*(short *)(param_1 + 0x12) + 0x8a),
                     (int)(short)(*(short *)(param_1 + 0x10) + 0xab),
                     (int)(short)(*(short *)(param_1 + 0x12) + 0xb8));
      Watchdog_Kick5msE();
      CWnd_SetColor(param_1,0xff0000);
      Ctrl_FillRectE(param_1,(int)(short)(*(short *)(param_1 + 0x10) + 0xe4),
                     (int)(short)(*(short *)(param_1 + 0x12) + 0x8a),
                     (int)(short)(*(short *)(param_1 + 0x10) + 0x11d),
                     (int)(short)(*(short *)(param_1 + 0x12) + 0xb8));
      Watchdog_Kick5msE();
      break;
    case 2:
      GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                    (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                    (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
      TestScreen_Chessboard(param_1);
      CWnd_SetColor(param_1,0xff00ff);
      Ctrl_FillRectE(param_1,(int)(short)(*(short *)(param_1 + 0x10) + 0x26),
                     (int)(short)(*(short *)(param_1 + 0x12) + 0x22),
                     (int)(short)(*(short *)(param_1 + 0x10) + 400),
                     (int)(short)(*(short *)(param_1 + 0x12) + 0xea));
      Watchdog_Kick5msE();
      break;
    case 3:
      uVar2 = 0xffffff;
      if (*(char *)(param_1 + 0x3a) == '\0') {
        uVar2 = 0;
      }
      GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                    (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                    (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
      CWnd_SetColor(param_1,uVar2);
      Ctrl_FillRectE(param_1,(int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                     (int)(short)(*(short *)(param_1 + 0x10) + 399),
                     (int)(short)(*(short *)(param_1 + 0x12) + 0xe9));
      Watchdog_Kick5msE();
      break;
    case 4:
      uVar1 = *(uint3 *)(param_1 + 0x3a);
      GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                    (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                    (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
      CWnd_SetColor(param_1,(uint)uVar1);
      Ctrl_FillRectE(param_1,(int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                     (int)(short)(*(short *)(param_1 + 0x10) + 399),
                     (int)(short)(*(short *)(param_1 + 0x12) + 0xe9));
      Watchdog_Kick5msE();
      break;
    case 5:
      GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                    (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                    (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
      bVar4 = 0;
      do {
        CWnd_SetColor(param_1,0xffffff);
        CWnd_DrawLine(param_1,0,bVar4,400,bVar4);
        bVar4 = bVar4 + 2;
      } while (bVar4 < 0xea);
      break;
    case 6:
      GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                    (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                    (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
      bVar4 = 1;
      do {
        CWnd_SetColor(param_1,0xffffff);
        CWnd_DrawLine(param_1,0,bVar4,400,bVar4);
        bVar4 = bVar4 + 2;
      } while (bVar4 < 0xea);
      break;
    case 7:
      GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                    (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                    (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
      CWnd_SetColor(param_1,0xffffff);
      Ctrl_FillRectE(param_1,(int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                     (int)(short)(*(short *)(param_1 + 0x10) + 0x32),
                     (int)(short)(*(short *)(param_1 + 0x12) + 0xea));
      Watchdog_Kick5msE();
      CWnd_SetColor(param_1,0xff);
      Ctrl_FillRectE(param_1,(int)(short)(*(short *)(param_1 + 0x10) + 100),
                     (int)*(short *)(param_1 + 0x12),(int)(short)(*(short *)(param_1 + 0x10) + 0x96)
                     ,(int)(short)(*(short *)(param_1 + 0x12) + 0xea));
      Watchdog_Kick5msE();
      CWnd_SetColor(param_1,0xff00);
      Ctrl_FillRectE(param_1,(int)(short)(*(short *)(param_1 + 0x10) + 200),
                     (int)*(short *)(param_1 + 0x12),(int)(short)(*(short *)(param_1 + 0x10) + 0xfa)
                     ,(int)(short)(*(short *)(param_1 + 0x12) + 0xea));
      Watchdog_Kick5msE();
      CWnd_SetColor(param_1,0xff0000);
      Ctrl_FillRectE(param_1,(int)(short)(*(short *)(param_1 + 0x10) + 300),
                     (int)*(short *)(param_1 + 0x12),
                     (int)(short)(*(short *)(param_1 + 0x10) + 0x15e),
                     (int)(short)(*(short *)(param_1 + 0x12) + 0xea));
      Watchdog_Kick5msE();
      CWnd_SetColor(param_1,0);
      CWnd_DrawLine(param_1,0x19,0x2e,0x19,0xb8);
      CWnd_SetColor(param_1,0xffffff);
      CWnd_DrawLine(param_1,0x4b,0x2e,0x4b,0xb8);
      CWnd_SetColor(param_1,0);
      CWnd_DrawLine(param_1,0x7d,0x2e,0x7d,0xb8);
      CWnd_SetColor(param_1,0xff);
      CWnd_DrawLine(param_1,0xaf,0x2e,0xaf,0xb8);
      CWnd_SetColor(param_1,0);
      CWnd_DrawLine(param_1,0xe1,0x2e,0xe1,0xb8);
      CWnd_SetColor(param_1,0xff00);
      CWnd_DrawLine(param_1,0x113,0x2e,0x113,0xb8);
      CWnd_SetColor(param_1,0);
      CWnd_DrawLine(param_1,0x145,0x2e,0x145,0xb8);
      CWnd_SetColor(param_1,0xff0000);
      CWnd_DrawLine(param_1,0x177,0x2e,0x177,0xb8);
      break;
    case 8:
      GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                    (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                    (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
      bVar4 = 0;
      do {
        CWnd_SetColor(param_1,0xff);
        CWnd_DrawLine(param_1,0,bVar4,400,bVar4);
        bVar4 = bVar4 + 2;
      } while (bVar4 < 0xea);
      break;
    case 9:
      GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                    (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                    (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
      bVar4 = 1;
      do {
        CWnd_SetColor(param_1,0xff);
        CWnd_DrawLine(param_1,0,bVar4,400,bVar4);
        bVar4 = bVar4 + 2;
      } while (bVar4 < 0xea);
      break;
    case 10:
      GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                    (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                    (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
      bVar4 = 0;
      do {
        CWnd_SetColor(param_1,0xff0000);
        CWnd_DrawLine(param_1,0,bVar4,400,bVar4);
        bVar4 = bVar4 + 2;
      } while (bVar4 < 0xea);
      break;
    case 0xb:
      GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                    (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                    (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
      bVar4 = 1;
      do {
        CWnd_SetColor(param_1,0xff0000);
        CWnd_DrawLine(param_1,0,bVar4,400,bVar4);
        bVar4 = bVar4 + 2;
      } while (bVar4 < 0xea);
      break;
    case 0xc:
      GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                    (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                    (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
      bVar4 = 0;
      do {
        CWnd_SetColor(param_1,0xff00);
        CWnd_DrawLine(param_1,0,bVar4,400,bVar4);
        bVar4 = bVar4 + 2;
      } while (bVar4 < 0xea);
      break;
    case 0xd:
      GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                    (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                    (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
      bVar4 = 1;
      do {
        CWnd_SetColor(param_1,0xff00);
        CWnd_DrawLine(param_1,0,bVar4,400,bVar4);
        bVar4 = bVar4 + 2;
      } while (bVar4 < 0xea);
      break;
    default:
      goto switchD_ram_0005ddec_default;
    }
  }
  else {
    if (*(char *)(param_1 + 0x39) != '\x01') {
      uVar2 = CDisplayManager_GetLog();
      log_begin_module(uVar2,2);
      log_printf("CTestScreen::SetScreen was called with parameter screenType %x, out of bounds.",
                 *(undefined1 *)(param_1 + 0x39));
      return 1;
    }
    bVar4 = *(byte *)(param_1 + 0x38);
    if (bVar4 < 4) {
      if (bVar4 == 0) goto switchD_ram_0005ddec_caseD_0;
      if (bVar4 == 1) {
        GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                      (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                      (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        CWnd_SetColor(param_1,0xffffff);
        Ctrl_FillRectE(param_1,(int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                       (int)(short)(*(short *)(param_1 + 0x10) + 399),
                       (int)(short)(*(short *)(param_1 + 0x12) + 0xe9));
        Watchdog_Kick5msE();
        return 1;
      }
      if (bVar4 == 2) {
        GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                      (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                      (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        CWnd_SetColor(param_1,0);
        Ctrl_FillRectE(param_1,(int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                       (int)(short)(*(short *)(param_1 + 0x10) + 399),
                       (int)(short)(*(short *)(param_1 + 0x12) + 0xe9));
        Watchdog_Kick5msE();
        return 1;
      }
    }
    else {
      if (bVar4 == 4) {
        GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                      (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                      (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        CWnd_SetColor(param_1,0xffffff);
        TestScreen_Chessboard(param_1);
        return 1;
      }
      if (bVar4 == 8) {
        iVar3 = 0xffffff;
        sVar6 = 0;
        sVar5 = 0x27;
        GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                      (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                      (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        bVar4 = 0;
        do {
          CWnd_SetColor(param_1,iVar3);
          Ctrl_FillRectE(param_1,(int)(short)(sVar6 + *(short *)(param_1 + 0x10)),
                         (int)*(short *)(param_1 + 0x12),
                         (int)(short)(sVar5 + *(short *)(param_1 + 0x10)),
                         (int)(short)(*(short *)(param_1 + 0x12) + 0xe9));
          Watchdog_Kick5msE();
          sVar6 = sVar6 + 0x28;
          sVar5 = sVar5 + 0x28;
          iVar3 = iVar3 + -0x1c1c1c;
          bVar4 = bVar4 + 1;
        } while (bVar4 < 9);
        CWnd_SetColor(param_1,0);
        Ctrl_FillRectE(param_1,(int)(short)(sVar6 + *(short *)(param_1 + 0x10)),
                       (int)*(short *)(param_1 + 0x12),
                       (int)(short)(*(short *)(param_1 + 0x10) + 399),
                       (int)(short)(*(short *)(param_1 + 0x12) + 0xe9));
        Watchdog_Kick5msE();
        return 1;
      }
      if (bVar4 == 0x10) {
        GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                      (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                      (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
        CWnd_SetColor(param_1,0xff);
        Ctrl_FillRectE(param_1,(int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                       (int)(short)(*(short *)(param_1 + 0x10) + 0x84),
                       (int)(short)(*(short *)(param_1 + 0x12) + 0xe9));
        Watchdog_Kick5msE();
        CWnd_SetColor(param_1,0xff00);
        Ctrl_FillRectE(param_1,(int)(short)(*(short *)(param_1 + 0x10) + 0x85),
                       (int)*(short *)(param_1 + 0x12),
                       (int)(short)(*(short *)(param_1 + 0x10) + 0x109),
                       (int)(short)(*(short *)(param_1 + 0x12) + 0xe9));
        Watchdog_Kick5msE();
        CWnd_SetColor(param_1,0xff0000);
        Ctrl_FillRectE(param_1,(int)(short)(*(short *)(param_1 + 0x10) + 0x10a),
                       (int)*(short *)(param_1 + 0x12),
                       (int)(short)(*(short *)(param_1 + 0x10) + 399),
                       (int)(short)(*(short *)(param_1 + 0x12) + 0xe9));
        Watchdog_Kick5msE();
        return 1;
      }
    }
switchD_ram_0005ddec_default:
    uVar2 = CDisplayManager_GetLog();
    log_begin_module(uVar2,2);
    log_printf("CTestScreen::SetScreen was called with parameter screen %x, out of bounds. Screentype: %x"
               ,*(undefined1 *)(param_1 + 0x38),*(undefined1 *)(param_1 + 0x39));
  }
  return 1;
}


/* ---- disassembly ----
ram:0005ddb0  addi -0x1c,sp,sp
ram:0005ddb4  st.w lp,0x18[sp]
ram:0005ddb8  st.w r25,0x14[sp]
ram:0005ddbc  st.w r26,0x10[sp]
ram:0005ddc0  st.w r27,0xc[sp]
ram:0005ddc4  st.w r28,0x8[sp]
ram:0005ddc8  st.w r29,0x4[sp]
ram:0005ddcc  mov r6,r29
ram:0005ddce  ld.bu 0x39[r29],r10
ram:0005ddd2  cmp 0x1,r10
ram:0005ddd4  bc 0x0005dde0
ram:0005ddd6  bne 0x0005dddc
ram:0005ddd8  jr 0x0005e49a
ram:0005dddc  LAB_ram_0005dddc: jr 0x0005e724
ram:0005dde0  LAB_ram_0005dde0: ld.bu 0x38[r29],r10
ram:0005dde4  cmp 0xd,r10
ram:0005dde6  bnh 0x0005ddec
ram:0005dde8  jr 0x0005e704
ram:0005ddec  switchD: switch r10
ram:0005de0a  caseD_1: ld.hu 0x14[r29],r16
ram:0005de0e  ld.h 0x10[r29],r6
ram:0005de12  ld.h 0x12[r29],r7
ram:0005de16  ld.hu 0x16[r29],r13
ram:0005de1a  add r6,r16
ram:0005de1c  addi -0x1,r16,r8
ram:0005de20  add r7,r13
ram:0005de22  addi -0x1,r13,r9
ram:0005de26  jarl 0x000b1c70,lp
ram:0005de2a  mov r29,r6
ram:0005de2c  mov 0xffffff,r7
ram:0005de32  jarl 0x0006736e,lp
ram:0005de36  ld.h 0x10[r29],r11
ram:0005de3a  ld.h 0x12[r29],r13
ram:0005de3e  mov r29,r6
ram:0005de40  addi 0x72,r11,r7
ram:0005de44  sxh r7
ram:0005de46  addi 0x2e,r13,r8
ram:0005de4a  sxh r8
ram:0005de4c  addi 0xab,r11,r9
ram:0005de50  sxh r9
ram:0005de52  addi 0x5c,r13,r17
ram:0005de56  sxh r17
ram:0005de58  st.w r17,0x0[sp]
ram:0005de5c  jarl 0x0005dc98,lp
ram:0005de60  jarl 0x0005dc36,lp
ram:0005de64  mov r29,r6
ram:0005de66  movea 0xff,r0,r7
ram:0005de6a  jarl 0x0006736e,lp
ram:0005de6e  ld.h 0x10[r29],r12
ram:0005de72  ld.h 0x12[r29],r17
ram:0005de76  mov r29,r6
ram:0005de78  addi 0x11d,r12,r9
ram:0005de7c  addi 0xe4,r12,r7
ram:0005de80  sxh r7
ram:0005de82  addi 0x2e,r17,r8
ram:0005de86  sxh r8
ram:0005de88  sxh r9
ram:0005de8a  addi 0x5c,r17,r13
ram:0005de8e  sxh r13
ram:0005de90  st.w r13,0x0[sp]
ram:0005de94  jarl 0x0005dc98,lp
ram:0005de98  jarl 0x0005dc36,lp
ram:0005de9c  mov r29,r6
ram:0005de9e  ori 0xff00,r0,r7
ram:0005dea2  jarl 0x0006736e,lp
ram:0005dea6  ld.h 0x10[r29],r11
ram:0005deaa  ld.h 0x12[r29],r15
ram:0005deae  mov r29,r6
ram:0005deb0  addi 0xab,r11,r9
ram:0005deb4  addi 0x72,r11,r7
ram:0005deb8  sxh r7
ram:0005deba  addi 0x8a,r15,r8
ram:0005debe  sxh r8
ram:0005dec0  sxh r9
ram:0005dec2  addi 0xb8,r15,r15
ram:0005dec6  sxh r15
ram:0005dec8  st.w r15,0x0[sp]
ram:0005decc  jarl 0x0005dc98,lp
ram:0005ded0  jarl 0x0005dc36,lp
ram:0005ded4  mov r29,r6
ram:0005ded6  movhi 0xff,r0,r7
ram:0005deda  jarl 0x0006736e,lp
ram:0005dede  ld.h 0x10[r29],r12
ram:0005dee2  ld.h 0x12[r29],r16
ram:0005dee6  mov r29,r6
ram:0005dee8  addi 0x11d,r12,r9
ram:0005deec  addi 0xe4,r12,r7
ram:0005def0  sxh r7
ram:0005def2  addi 0x8a,r16,r8
ram:0005def6  sxh r8
ram:0005def8  sxh r9
ram:0005defa  addi 0xb8,r16,r16
ram:0005defe  sxh r16
ram:0005df00  st.w r16,0x0[sp]
ram:0005df04  jarl 0x0005dc98,lp
ram:0005df08  jarl 0x0005dc36,lp
ram:0005df0c  jr 0x0005e73e
ram:0005df10  caseD_2: ld.hu 0x14[r29],r12
ram:0005df14  ld.h 0x10[r29],r6
ram:0005df18  ld.h 0x12[r29],r7
ram:0005df1c  ld.hu 0x16[r29],r17
ram:0005df20  add r6,r12
ram:0005df22  addi -0x1,r12,r8
ram:0005df26  add r7,r17
ram:0005df28  addi -0x1,r17,r9
ram:0005df2c  jarl 0x000b1c70,lp
ram:0005df30  mov r29,r6
ram:0005df32  jarl 0x0005dcbe,lp
ram:0005df36  mov r29,r6
ram:0005df38  mov 0xff00ff,r7
ram:0005df3e  jarl 0x0006736e,lp
ram:0005df42  ld.h 0x10[r29],r11
ram:0005df46  ld.h 0x12[r29],r16
ram:0005df4a  mov r29,r6
ram:0005df4c  addi 0x190,r11,r9
ram:0005df50  addi 0x26,r11,r7
ram:0005df54  sxh r7
ram:0005df56  addi 0x22,r16,r8
ram:0005df5a  sxh r8
ram:0005df5c  sxh r9
ram:0005df5e  addi 0xea,r16,r12
ram:0005df62  sxh r12
ram:0005df64  st.w r12,0x0[sp]
ram:0005df68  jarl 0x0005dc98,lp
ram:0005df6c  jarl 0x0005dc36,lp
ram:0005df70  jr 0x0005e73e
ram:0005df74  caseD_4: ld.bu 0x3b[r29],r17
ram:0005df78  ld.bu 0x3a[r29],r28
ram:0005df7c  ld.bu 0x3c[r29],r15
ram:0005df80  ld.h 0x10[r29],r6
ram:0005df84  shl 0x8,r17
ram:0005df86  ld.hu 0x14[r29],r13
ram:0005df8a  or r17,r28
ram:0005df8c  shl 0x10,r15
ram:0005df8e  ld.hu 0x16[r29],r10
ram:0005df92  ld.h 0x12[r29],r7
ram:0005df96  or r15,r28
ram:0005df98  add r6,r13
ram:0005df9a  addi -0x1,r13,r8
ram:0005df9e  add r7,r10
ram:0005dfa0  addi -0x1,r10,r9
ram:0005dfa4  jarl 0x000b1c70,lp
ram:0005dfa8  mov r29,r6
ram:0005dfaa  mov r28,r7
ram:0005dfac  jarl 0x0006736e,lp
ram:0005dfb0  ld.h 0x10[r29],r7
ram:0005dfb4  mov r29,r6
ram:0005dfb6  ld.h 0x12[r29],r8
ram:0005dfba  addi 0x18f,r7,r9
ram:0005dfbe  sxh r9
ram:0005dfc0  addi 0xe9,r8,r17
ram:0005dfc4  sxh r17
ram:0005dfc6  st.w r17,0x0[sp]
ram:0005dfca  jarl 0x0005dc98,lp
ram:0005dfce  jarl 0x0005dc36,lp
ram:0005dfd2  jr 0x0005e73e
ram:0005dfd6  caseD_3: ld.bu 0x3a[r29],r10
ram:0005dfda  mov 0xffffff,r28
ram:0005dfe0  cmp r0,r10
ram:0005dfe2  bne 0x0005dfe6
ram:0005dfe4  mov r10,r28
ram:0005dfe6  LAB_ram_0005dfe6: ld.hu 0x14[r29],r12
ram:0005dfea  ld.h 0x10[r29],r6
ram:0005dfee  ld.h 0x12[r29],r7
ram:0005dff2  ld.hu 0x16[r29],r17
ram:0005dff6  add r6,r12
ram:0005dff8  addi -0x1,r12,r8
ram:0005dffc  add r7,r17
ram:0005dffe  addi -0x1,r17,r9
ram:0005e002  jarl 0x000b1c70,lp
ram:0005e006  mov r29,r6
ram:0005e008  mov r28,r7
ram:0005e00a  jarl 0x0006736e,lp
ram:0005e00e  ld.h 0x10[r29],r7
ram:0005e012  ld.h 0x12[r29],r8
ram:0005e016  mov r29,r6
ram:0005e018  addi 0x18f,r7,r9
ram:0005e01c  sxh r9
ram:0005e01e  addi 0xe9,r8,r16
ram:0005e022  sxh r16
ram:0005e024  st.w r16,0x0[sp]
ram:0005e028  jarl 0x0005dc98,lp
ram:0005e02c  jarl 0x0005dc36,lp
ram:0005e030  jr 0x0005e73e
ram:0005e034  caseD_5: ld.hu 0x14[r29],r12
ram:0005e038  ld.h 0x10[r29],r6
ram:0005e03c  ld.h 0x12[r29],r7
ram:0005e040  ld.hu 0x16[r29],r17
ram:0005e044  add r6,r12
ram:0005e046  addi -0x1,r12,r8
ram:0005e04a  add r7,r17
ram:0005e04c  addi -0x1,r17,r9
ram:0005e050  jarl 0x000b1c70,lp
ram:0005e054  mov 0x0,r28
ram:0005e056  LAB_ram_0005e056: mov r29,r6
ram:0005e058  mov 0xffffff,r7
ram:0005e05e  jarl 0x0006736e,lp
ram:0005e062  mov r29,r6
ram:0005e064  mov r28,r8
ram:0005e066  st.w r28,0x0[sp]
ram:0005e06a  mov 0x0,r7
ram:0005e06c  movea 0x190,r0,r9
ram:0005e070  jarl 0x000675c8,lp
ram:0005e074  add 0x2,r28
ram:0005e076  zxb r28
ram:0005e078  addi -0xea,r28,r0
ram:0005e07c  bnc 0x0005e056
ram:0005e07e  jr 0x0005e73e
ram:0005e082  caseD_6: ld.hu 0x14[r29],r17
ram:0005e086  ld.h 0x10[r29],r6
ram:0005e08a  ld.h 0x12[r29],r7
ram:0005e08e  ld.hu 0x16[r29],r14
ram:0005e092  add r6,r17
ram:0005e094  addi -0x1,r17,r8
ram:0005e098  add r7,r14
ram:0005e09a  addi -0x1,r14,r9
ram:0005e09e  jarl 0x000b1c70,lp
ram:0005e0a2  mov 0x1,r28
ram:0005e0a4  LAB_ram_0005e0a4: mov r29,r6
ram:0005e0a6  mov 0xffffff,r7
ram:0005e0ac  jarl 0x0006736e,lp
ram:0005e0b0  mov r29,r6
ram:0005e0b2  mov r28,r8
ram:0005e0b4  st.w r28,0x0[sp]
ram:0005e0b8  mov 0x0,r7
ram:0005e0ba  movea 0x190,r0,r9
ram:0005e0be  jarl 0x000675c8,lp
ram:0005e0c2  add 0x2,r28
ram:0005e0c4  zxb r28
ram:0005e0c6  addi -0xea,r28,r0
ram:0005e0ca  bnc 0x0005e0a4
ram:0005e0cc  jr 0x0005e73e
ram:0005e0d0  caseD_7: ld.hu 0x14[r29],r14
ram:0005e0d4  ld.h 0x10[r29],r6
ram:0005e0d8  ld.h 0x12[r29],r7
ram:0005e0dc  ld.hu 0x16[r29],r11
ram:0005e0e0  add r6,r14
ram:0005e0e2  addi -0x1,r14,r8
ram:0005e0e6  add r7,r11
ram:0005e0e8  addi -0x1,r11,r9
ram:0005e0ec  jarl 0x000b1c70,lp
ram:0005e0f0  mov r29,r6
ram:0005e0f2  mov 0xffffff,r7
ram:0005e0f8  jarl 0x0006736e,lp
ram:0005e0fc  ld.h 0x10[r29],r7
ram:0005e100  ld.h 0x12[r29],r8
ram:0005e104  mov r29,r6
ram:0005e106  addi 0x32,r7,r9
ram:0005e10a  sxh r9
ram:0005e10c  addi 0xea,r8,r16
ram:0005e110  sxh r16
ram:0005e112  st.w r16,0x0[sp]
ram:0005e116  jarl 0x0005dc98,lp
ram:0005e11a  jarl 0x0005dc36,lp
ram:0005e11e  mov r29,r6
ram:0005e120  movea 0xff,r0,r7
ram:0005e124  jarl 0x0006736e,lp
ram:0005e128  ld.h 0x10[r29],r14
ram:0005e12c  mov r29,r6
ram:0005e12e  ld.h 0x12[r29],r8
ram:0005e132  addi 0x64,r14,r7
ram:0005e136  addi 0x96,r14,r9
ram:0005e13a  sxh r7
ram:0005e13c  sxh r9
ram:0005e13e  addi 0xea,r8,r11
ram:0005e142  sxh r11
ram:0005e144  st.w r11,0x0[sp]
ram:0005e148  jarl 0x0005dc98,lp
ram:0005e14c  jarl 0x0005dc36,lp
ram:0005e150  mov r29,r6
ram:0005e152  ori 0xff00,r0,r7
ram:0005e156  jarl 0x0006736e,lp
ram:0005e15a  ld.h 0x10[r29],r17
ram:0005e15e  mov r29,r6
ram:0005e160  ld.h 0x12[r29],r8
ram:0005e164  addi 0xc8,r17,r7
ram:0005e168  addi 0xfa,r17,r9
ram:0005e16c  sxh r7
ram:0005e16e  sxh r9
ram:0005e170  addi 0xea,r8,r14
ram:0005e174  sxh r14
ram:0005e176  st.w r14,0x0[sp]
ram:0005e17a  jarl 0x0005dc98,lp
ram:0005e17e  jarl 0x0005dc36,lp
ram:0005e182  mov r29,r6
ram:0005e184  movhi 0xff,r0,r7
ram:0005e188  jarl 0x0006736e,lp
ram:0005e18c  ld.h 0x10[r29],r12
ram:0005e190  mov r29,r6
ram:0005e192  ld.h 0x12[r29],r8
ram:0005e196  addi 0x12c,r12,r7
ram:0005e19a  addi 0x15e,r12,r9
ram:0005e19e  sxh r7
ram:0005e1a0  sxh r9
ram:0005e1a2  addi 0xea,r8,r17
ram:0005e1a6  sxh r17
ram:0005e1a8  st.w r17,0x0[sp]
ram:0005e1ac  jarl 0x0005dc98,lp
ram:0005e1b0  jarl 0x0005dc36,lp
ram:0005e1b4  mov r29,r6
ram:0005e1b6  mov 0x0,r7
ram:0005e1b8  jarl 0x0006736e,lp
ram:0005e1bc  mov r29,r6
ram:0005e1be  movea 0xb8,r0,r15
ram:0005e1c2  st.w r15,0x0[sp]
ram:0005e1c6  movea 0x19,r0,r7
ram:0005e1ca  movea 0x2e,r0,r8
ram:0005e1ce  movea 0x19,r0,r9
ram:0005e1d2  jarl 0x000675c8,lp
ram:0005e1d6  mov r29,r6
ram:0005e1d8  mov 0xffffff,r7
ram:0005e1de  jarl 0x0006736e,lp
ram:0005e1e2  mov r29,r6
ram:0005e1e4  movea 0xb8,r0,r14
ram:0005e1e8  st.w r14,0x0[sp]
ram:0005e1ec  movea 0x4b,r0,r7
ram:0005e1f0  movea 0x2e,r0,r8
ram:0005e1f4  movea 0x4b,r0,r9
ram:0005e1f8  jarl 0x000675c8,lp
ram:0005e1fc  mov r29,r6
ram:0005e1fe  mov 0x0,r7
ram:0005e200  jarl 0x0006736e,lp
ram:0005e204  mov r29,r6
ram:0005e206  movea 0xb8,r0,r13
ram:0005e20a  st.w r13,0x0[sp]
ram:0005e20e  movea 0x7d,r0,r7
ram:0005e212  movea 0x2e,r0,r8
ram:0005e216  movea 0x7d,r0,r9
ram:0005e21a  jarl 0x000675c8,lp
ram:0005e21e  mov r29,r6
ram:0005e220  movea 0xff,r0,r7
ram:0005e224  jarl 0x0006736e,lp
ram:0005e228  mov r29,r6
ram:0005e22a  movea 0xb8,r0,r12
ram:0005e22e  st.w r12,0x0[sp]
ram:0005e232  movea 0xaf,r0,r7
ram:0005e236  movea 0x2e,r0,r8
ram:0005e23a  movea 0xaf,r0,r9
ram:0005e23e  jarl 0x000675c8,lp
ram:0005e242  mov r29,r6
ram:0005e244  mov 0x0,r7
ram:0005e246  jarl 0x0006736e,lp
ram:0005e24a  mov r29,r6
ram:0005e24c  movea 0xb8,r0,r11
ram:0005e250  st.w r11,0x0[sp]
ram:0005e254  movea 0xe1,r0,r7
ram:0005e258  movea 0x2e,r0,r8
ram:0005e25c  movea 0xe1,r0,r9
ram:0005e260  jarl 0x000675c8,lp
ram:0005e264  mov r29,r6
ram:0005e266  ori 0xff00,r0,r7
ram:0005e26a  jarl 0x0006736e,lp
ram:0005e26e  mov r29,r6
ram:0005e270  movea 0xb8,r0,r10
ram:0005e274  st.w r10,0x0[sp]
ram:0005e278  movea 0x113,r0,r7
ram:0005e27c  movea 0x2e,r0,r8
ram:0005e280  movea 0x113,r0,r9
ram:0005e284  jarl 0x000675c8,lp
ram:0005e288  mov r29,r6
ram:0005e28a  mov 0x0,r7
ram:0005e28c  jarl 0x0006736e,lp
ram:0005e290  mov r29,r6
ram:0005e292  movea 0xb8,r0,r17
ram:0005e296  st.w r17,0x0[sp]
ram:0005e29a  movea 0x145,r0,r7
ram:0005e29e  movea 0x2e,r0,r8
ram:0005e2a2  movea 0x145,r0,r9
ram:0005e2a6  jarl 0x000675c8,lp
ram:0005e2aa  mov r29,r6
ram:0005e2ac  movhi 0xff,r0,r7
ram:0005e2b0  jarl 0x0006736e,lp
ram:0005e2b4  mov r29,r6
ram:0005e2b6  movea 0xb8,r0,r16
ram:0005e2ba  st.w r16,0x0[sp]
ram:0005e2be  movea 0x177,r0,r7
ram:0005e2c2  movea 0x2e,r0,r8
ram:0005e2c6  movea 0x177,r0,r9
ram:0005e2ca  jarl 0x000675c8,lp
ram:0005e2ce  jr 0x0005e73e
ram:0005e2d2  caseD_8: ld.hu 0x14[r29],r15
ram:0005e2d6  ld.h 0x10[r29],r6
ram:0005e2da  ld.h 0x12[r29],r7
ram:0005e2de  ld.hu 0x16[r29],r12
ram:0005e2e2  add r6,r15
ram:0005e2e4  addi -0x1,r15,r8
ram:0005e2e8  add r7,r12
ram:0005e2ea  addi -0x1,r12,r9
ram:0005e2ee  jarl 0x000b1c70,lp
ram:0005e2f2  mov 0x0,r28
ram:0005e2f4  LAB_ram_0005e2f4: mov r29,r6
ram:0005e2f6  movea 0xff,r0,r7
ram:0005e2fa  jarl 0x0006736e,lp
ram:0005e2fe  mov r29,r6
ram:0005e300  mov r28,r8
ram:0005e302  st.w r28,0x0[sp]
ram:0005e306  mov 0x0,r7
ram:0005e308  movea 0x190,r0,r9
ram:0005e30c  jarl 0x000675c8,lp
ram:0005e310  add 0x2,r28
ram:0005e312  zxb r28
ram:0005e314  addi -0xea,r28,r0
ram:0005e318  bnc 0x0005e2f4
ram:0005e31a  jr 0x0005e73e
ram:0005e31e  caseD_9: ld.hu 0x14[r29],r12
ram:0005e322  ld.h 0x10[r29],r6
ram:0005e326  ld.h 0x12[r29],r7
ram:0005e32a  ld.hu 0x16[r29],r17
ram:0005e32e  add r6,r12
ram:0005e330  addi -0x1,r12,r8
ram:0005e334  add r7,r17
ram:0005e336  addi -0x1,r17,r9
ram:0005e33a  jarl 0x000b1c70,lp
ram:0005e33e  mov 0x1,r28
ram:0005e340  LAB_ram_0005e340: mov r29,r6
ram:0005e342  movea 0xff,r0,r7
ram:0005e346  jarl 0x0006736e,lp
ram:0005e34a  mov r29,r6
ram:0005e34c  mov r28,r8
ram:0005e34e  st.w r28,0x0[sp]
ram:0005e352  mov 0x0,r7
ram:0005e354  movea 0x190,r0,r9
ram:0005e358  jarl 0x000675c8,lp
ram:0005e35c  add 0x2,r28
ram:0005e35e  zxb r28
ram:0005e360  addi -0xea,r28,r0
ram:0005e364  bnc 0x0005e340
ram:0005e366  jr 0x0005e73e
ram:0005e36a  caseD_a: ld.hu 0x14[r29],r17
ram:0005e36e  ld.h 0x10[r29],r6
ram:0005e372  ld.h 0x12[r29],r7
ram:0005e376  ld.hu 0x16[r29],r14
ram:0005e37a  add r6,r17
ram:0005e37c  addi -0x1,r17,r8
ram:0005e380  add r7,r14
ram:0005e382  addi -0x1,r14,r9
ram:0005e386  jarl 0x000b1c70,lp
ram:0005e38a  mov 0x0,r28
ram:0005e38c  LAB_ram_0005e38c: mov r29,r6
ram:0005e38e  movhi 0xff,r0,r7
ram:0005e392  jarl 0x0006736e,lp
ram:0005e396  mov r29,r6
ram:0005e398  mov r28,r8
ram:0005e39a  st.w r28,0x0[sp]
ram:0005e39e  mov 0x0,r7
ram:0005e3a0  movea 0x190,r0,r9
ram:0005e3a4  jarl 0x000675c8,lp
ram:0005e3a8  add 0x2,r28
ram:0005e3aa  zxb r28
ram:0005e3ac  addi -0xea,r28,r0
ram:0005e3b0  bnc 0x0005e38c
ram:0005e3b2  jr 0x0005e73e
ram:0005e3b6  caseD_b: ld.hu 0x14[r29],r14
ram:0005e3ba  ld.h 0x10[r29],r6
ram:0005e3be  ld.h 0x12[r29],r7
ram:0005e3c2  ld.hu 0x16[r29],r11
ram:0005e3c6  add r6,r14
ram:0005e3c8  addi -0x1,r14,r8
ram:0005e3cc  add r7,r11
ram:0005e3ce  addi -0x1,r11,r9
ram:0005e3d2  jarl 0x000b1c70,lp
ram:0005e3d6  mov 0x1,r28
ram:0005e3d8  LAB_ram_0005e3d8: mov r29,r6
ram:0005e3da  movhi 0xff,r0,r7
ram:0005e3de  jarl 0x0006736e,lp
ram:0005e3e2  mov r29,r6
ram:0005e3e4  mov r28,r8
ram:0005e3e6  st.w r28,0x0[sp]
ram:0005e3ea  mov 0x0,r7
ram:0005e3ec  movea 0x190,r0,r9
ram:0005e3f0  jarl 0x000675c8,lp
ram:0005e3f4  add 0x2,r28
ram:0005e3f6  zxb r28
ram:0005e3f8  addi -0xea,r28,r0
ram:0005e3fc  bnc 0x0005e3d8
ram:0005e3fe  jr 0x0005e73e
ram:0005e402  caseD_c: ld.hu 0x14[r29],r11
ram:0005e406  ld.h 0x10[r29],r6
ram:0005e40a  ld.h 0x12[r29],r7
ram:0005e40e  ld.hu 0x16[r29],r16
ram:0005e412  add r6,r11
ram:0005e414  addi -0x1,r11,r8
ram:0005e418  add r7,r16
ram:0005e41a  addi -0x1,r16,r9
ram:0005e41e  jarl 0x000b1c70,lp
ram:0005e422  mov 0x0,r28
ram:0005e424  LAB_ram_0005e424: mov r29,r6
ram:0005e426  ori 0xff00,r0,r7
ram:0005e42a  jarl 0x0006736e,lp
ram:0005e42e  mov r29,r6
ram:0005e430  mov r28,r8
ram:0005e432  st.w r28,0x0[sp]
ram:0005e436  mov 0x0,r7
ram:0005e438  movea 0x190,r0,r9
ram:0005e43c  jarl 0x000675c8,lp
ram:0005e440  add 0x2,r28
ram:0005e442  zxb r28
ram:0005e444  addi -0xea,r28,r0
ram:0005e448  bnc 0x0005e424
ram:0005e44a  jr 0x0005e73e
ram:0005e44e  caseD_d: ld.hu 0x14[r29],r16
ram:0005e452  ld.h 0x10[r29],r6
ram:0005e456  ld.h 0x12[r29],r7
ram:0005e45a  ld.hu 0x16[r29],r13
ram:0005e45e  add r6,r16
ram:0005e460  addi -0x1,r16,r8
ram:0005e464  add r7,r13
ram:0005e466  addi -0x1,r13,r9
ram:0005e46a  jarl 0x000b1c70,lp
ram:0005e46e  mov 0x1,r28
ram:0005e470  LAB_ram_0005e470: mov r29,r6
ram:0005e472  ori 0xff00,r0,r7
ram:0005e476  jarl 0x0006736e,lp
ram:0005e47a  mov r29,r6
ram:0005e47c  mov r28,r8
ram:0005e47e  st.w r28,0x0[sp]
ram:0005e482  mov 0x0,r7
ram:0005e484  movea 0x190,r0,r9
ram:0005e488  jarl 0x000675c8,lp
ram:0005e48c  add 0x2,r28
ram:0005e48e  zxb r28
ram:0005e490  addi -0xea,r28,r0
ram:0005e494  bnc 0x0005e470
ram:0005e496  jr 0x0005e73e
ram:0005e49a  LAB_ram_0005e49a: ld.bu 0x38[r29],r10
ram:0005e49e  cmp 0x4,r10
ram:0005e4a0  bnc 0x0005e4b0
ram:0005e4a2  cmp 0x1,r10
ram:0005e4a4  bc 0x0005e4c6
ram:0005e4a6  be 0x0005e4d0
ram:0005e4a8  cmp 0x2,r10
ram:0005e4aa  be 0x0005e522
ram:0005e4ac  jr 0x0005e704
ram:0005e4b0  LAB_ram_0005e4b0: cmp 0x4,r10
ram:0005e4b2  be 0x0005e570
ram:0005e4b4  cmp 0x8,r10
ram:0005e4b6  be 0x0005e5a6
ram:0005e4b8  addi -0x10,r10,r0
ram:0005e4bc  bne 0x0005e4c2
ram:0005e4be  jr 0x0005e652
ram:0005e4c2  LAB_ram_0005e4c2: jr 0x0005e704
ram:0005e4c6  caseD_0: mov r29,r6
ram:0005e4c8  jarl 0x0005dd88,lp
ram:0005e4cc  jr 0x0005e73e
ram:0005e4d0  LAB_ram_0005e4d0: ld.hu 0x14[r29],r13
ram:0005e4d4  ld.h 0x10[r29],r6
ram:0005e4d8  ld.h 0x12[r29],r7
ram:0005e4dc  ld.hu 0x16[r29],r10
ram:0005e4e0  add r6,r13
ram:0005e4e2  addi -0x1,r13,r8
ram:0005e4e6  add r7,r10
ram:0005e4e8  addi -0x1,r10,r9
ram:0005e4ec  jarl 0x000b1c70,lp
ram:0005e4f0  mov r29,r6
ram:0005e4f2  mov 0xffffff,r7
ram:0005e4f8  jarl 0x0006736e,lp
ram:0005e4fc  ld.h 0x10[r29],r7
ram:0005e500  ld.h 0x12[r29],r8
ram:0005e504  mov r29,r6
ram:0005e506  addi 0x18f,r7,r9
ram:0005e50a  sxh r9
ram:0005e50c  addi 0xe9,r8,r17
ram:0005e510  sxh r17
ram:0005e512  st.w r17,0x0[sp]
ram:0005e516  jarl 0x0005dc98,lp
ram:0005e51a  jarl 0x0005dc36,lp
ram:0005e51e  jr 0x0005e73e
ram:0005e522  LAB_ram_0005e522: ld.hu 0x14[r29],r13
ram:0005e526  ld.h 0x10[r29],r6
ram:0005e52a  ld.h 0x12[r29],r7
ram:0005e52e  ld.hu 0x16[r29],r10
ram:0005e532  add r6,r13
ram:0005e534  addi -0x1,r13,r8
ram:0005e538  add r7,r10
ram:0005e53a  addi -0x1,r10,r9
ram:0005e53e  jarl 0x000b1c70,lp
ram:0005e542  mov r29,r6
ram:0005e544  mov 0x0,r7
ram:0005e546  jarl 0x0006736e,lp
ram:0005e54a  ld.h 0x10[r29],r7
ram:0005e54e  ld.h 0x12[r29],r8
ram:0005e552  mov r29,r6
ram:0005e554  addi 0x18f,r7,r9
ram:0005e558  sxh r9
ram:0005e55a  addi 0xe9,r8,r17
ram:0005e55e  sxh r17
ram:0005e560  st.w r17,0x0[sp]
ram:0005e564  jarl 0x0005dc98,lp
ram:0005e568  jarl 0x0005dc36,lp
ram:0005e56c  jr 0x0005e73e
ram:0005e570  LAB_ram_0005e570: ld.hu 0x14[r29],r13
ram:0005e574  ld.h 0x10[r29],r6
ram:0005e578  ld.h 0x12[r29],r7
ram:0005e57c  ld.hu 0x16[r29],r10
ram:0005e580  add r6,r13
ram:0005e582  addi -0x1,r13,r8
ram:0005e586  add r7,r10
ram:0005e588  addi -0x1,r10,r9
ram:0005e58c  jarl 0x000b1c70,lp
ram:0005e590  mov r29,r6
ram:0005e592  mov 0xffffff,r7
ram:0005e598  jarl 0x0006736e,lp
ram:0005e59c  mov r29,r6
ram:0005e59e  jarl 0x0005dcbe,lp
ram:0005e5a2  jr 0x0005e73e
ram:0005e5a6  LAB_ram_0005e5a6: ld.h 0x10[r29],r6
ram:0005e5aa  ld.hu 0x14[r29],r15
ram:0005e5ae  mov 0xffffff,r25
ram:0005e5b4  mov 0x0,r28
ram:0005e5b6  ld.hu 0x16[r29],r12
ram:0005e5ba  ld.h 0x12[r29],r7
ram:0005e5be  movea 0x27,r0,r27
ram:0005e5c2  add r6,r15
ram:0005e5c4  addi -0x1,r15,r8
ram:0005e5c8  add r7,r12
ram:0005e5ca  addi -0x1,r12,r9
ram:0005e5ce  jarl 0x000b1c70,lp
ram:0005e5d2  mov 0x0,r26
ram:0005e5d4  LAB_ram_0005e5d4: mov r29,r6
ram:0005e5d6  mov r25,r7
ram:0005e5d8  jarl 0x0006736e,lp
ram:0005e5dc  ld.h 0x10[r29],r10
ram:0005e5e0  mov r29,r6
ram:0005e5e2  mov r28,r7
ram:0005e5e4  ld.h 0x12[r29],r8
ram:0005e5e8  add r10,r7
ram:0005e5ea  sxh r7
ram:0005e5ec  mov r27,r9
ram:0005e5ee  add r10,r9
ram:0005e5f0  sxh r9
ram:0005e5f2  addi 0xe9,r8,r16
ram:0005e5f6  sxh r16
ram:0005e5f8  st.w r16,0x0[sp]
ram:0005e5fc  jarl 0x0005dc98,lp
ram:0005e600  jarl 0x0005dc36,lp
ram:0005e604  addi 0x28,r28,r28
ram:0005e608  zxh r28
ram:0005e60a  addi 0x28,r27,r27
ram:0005e60e  zxh r27
ram:0005e610  mov 0x1c1c1c,r12
ram:0005e616  sub r12,r25
ram:0005e618  add 0x1,r26
ram:0005e61a  zxb r26
ram:0005e61c  cmp 0x9,r26
ram:0005e61e  bc 0x0005e5d4
ram:0005e620  mov r29,r6
ram:0005e622  mov 0x0,r7
ram:0005e624  jarl 0x0006736e,lp
ram:0005e628  ld.h 0x10[r29],r11
ram:0005e62c  mov r29,r6
ram:0005e62e  ld.h 0x12[r29],r8
ram:0005e632  add r11,r28
ram:0005e634  addi 0x18f,r11,r9
ram:0005e638  mov r28,r7
ram:0005e63a  sxh r7
ram:0005e63c  sxh r9
ram:0005e63e  addi 0xe9,r8,r10
ram:0005e642  sxh r10
ram:0005e644  st.w r10,0x0[sp]
ram:0005e648  jarl 0x0005dc98,lp
ram:0005e64c  jarl 0x0005dc36,lp
ram:0005e650  br 0x0005e73e
ram:0005e652  LAB_ram_0005e652: ld.hu 0x14[r29],r14
ram:0005e656  ld.h 0x10[r29],r6
ram:0005e65a  ld.h 0x12[r29],r7
ram:0005e65e  ld.hu 0x16[r29],r11
ram:0005e662  add r6,r14
ram:0005e664  addi -0x1,r14,r8
ram:0005e668  add r7,r11
ram:0005e66a  addi -0x1,r11,r9
ram:0005e66e  jarl 0x000b1c70,lp
ram:0005e672  mov r29,r6
ram:0005e674  movea 0xff,r0,r7
ram:0005e678  jarl 0x0006736e,lp
ram:0005e67c  ld.h 0x10[r29],r7
ram:0005e680  ld.h 0x12[r29],r8
ram:0005e684  mov r29,r6
ram:0005e686  addi 0x84,r7,r9
ram:0005e68a  sxh r9
ram:0005e68c  addi 0xe9,r8,r10
ram:0005e690  sxh r10
ram:0005e692  st.w r10,0x0[sp]
ram:0005e696  jarl 0x0005dc98,lp
ram:0005e69a  jarl 0x0005dc36,lp
ram:0005e69e  mov r29,r6
ram:0005e6a0  ori 0xff00,r0,r7
ram:0005e6a4  jarl 0x0006736e,lp
ram:0005e6a8  ld.h 0x10[r29],r10
ram:0005e6ac  mov r29,r6
ram:0005e6ae  ld.h 0x12[r29],r8
ram:0005e6b2  addi 0x85,r10,r7
ram:0005e6b6  addi 0x109,r10,r9
ram:0005e6ba  sxh r7
ram:0005e6bc  sxh r9
ram:0005e6be  addi 0xe9,r8,r15
ram:0005e6c2  sxh r15
ram:0005e6c4  st.w r15,0x0[sp]
ram:0005e6c8  jarl 0x0005dc98,lp
ram:0005e6cc  jarl 0x0005dc36,lp
ram:0005e6d0  mov r29,r6
ram:0005e6d2  movhi 0xff,r0,r7
ram:0005e6d6  jarl 0x0006736e,lp
ram:0005e6da  ld.h 0x10[r29],r11
ram:0005e6de  mov r29,r6
ram:0005e6e0  ld.h 0x12[r29],r8
ram:0005e6e4  addi 0x10a,r11,r7
ram:0005e6e8  addi 0x18f,r11,r9
ram:0005e6ec  sxh r7
ram:0005e6ee  sxh r9
ram:0005e6f0  addi 0xe9,r8,r16
ram:0005e6f4  sxh r16
ram:0005e6f6  st.w r16,0x0[sp]
ram:0005e6fa  jarl 0x0005dc98,lp
ram:0005e6fe  jarl 0x0005dc36,lp
ram:0005e702  br 0x0005e73e
ram:0005e704  default: jarl 0x0004e25e,lp
ram:0005e708  mov r10,r6
ram:0005e70a  mov 0x2,r7
ram:0005e70c  jarl 0x0002e1c2,lp
ram:0005e710  ld.bu 0x38[r29],r7
ram:0005e714  ld.bu 0x39[r29],r8
ram:0005e718  mov 0xc9df0,r6
ram:0005e71e  jarl 0x0002e21e,lp
ram:0005e722  br 0x0005e73e
ram:0005e724  LAB_ram_0005e724: jarl 0x0004e25e,lp
ram:0005e728  mov r10,r6
ram:0005e72a  mov 0x2,r7
ram:0005e72c  jarl 0x0002e1c2,lp
ram:0005e730  ld.bu 0x39[r29],r7
ram:0005e734  mov 0xc9e4c,r6
ram:0005e73a  jarl 0x0002e21e,lp
ram:0005e73e  LAB_ram_0005e73e: ld.w 0xc[sp],r27
ram:0005e742  ld.w 0x18[sp],lp
ram:0005e746  ld.w 0x4[sp],r29
ram:0005e74a  ld.w 0x8[sp],r28
ram:0005e74e  ld.w 0x10[sp],r26
ram:0005e752  ld.w 0x14[sp],r25
ram:0005e756  mov 0x1,r10
ram:0005e758  addi 0x1c,sp,sp
ram:0005e75c  jmp [lp]
*/

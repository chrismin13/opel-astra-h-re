// CTestScreen_OnPaint @ ram:0005ded2  (2450 bytes)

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
switchD_ram_0005df0e_caseD_0:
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
      goto switchD_ram_0005df0e_default;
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
      if (bVar4 == 0) goto switchD_ram_0005df0e_caseD_0;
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
switchD_ram_0005df0e_default:
    uVar2 = CDisplayManager_GetLog();
    log_begin_module(uVar2,2);
    log_printf("CTestScreen::SetScreen was called with parameter screen %x, out of bounds. Screentype: %x"
               ,*(undefined1 *)(param_1 + 0x38),*(undefined1 *)(param_1 + 0x39));
  }
  return 1;
}


/* ---- disassembly ----
ram:0005ded2  addi -0x1c,sp,sp
ram:0005ded6  st.w lp,0x18[sp]
ram:0005deda  st.w r25,0x14[sp]
ram:0005dede  st.w r26,0x10[sp]
ram:0005dee2  st.w r27,0xc[sp]
ram:0005dee6  st.w r28,0x8[sp]
ram:0005deea  st.w r29,0x4[sp]
ram:0005deee  mov r6,r29
ram:0005def0  ld.bu 0x39[r29],r10
ram:0005def4  cmp 0x1,r10
ram:0005def6  bc 0x0005df02
ram:0005def8  bne 0x0005defe
ram:0005defa  jr 0x0005e5bc
ram:0005defe  LAB_ram_0005defe: jr 0x0005e846
ram:0005df02  LAB_ram_0005df02: ld.bu 0x38[r29],r10
ram:0005df06  cmp 0xd,r10
ram:0005df08  bnh 0x0005df0e
ram:0005df0a  jr 0x0005e826
ram:0005df0e  switchD: switch r10
ram:0005df2c  caseD_1: ld.hu 0x14[r29],r16
ram:0005df30  ld.h 0x10[r29],r6
ram:0005df34  ld.h 0x12[r29],r7
ram:0005df38  ld.hu 0x16[r29],r13
ram:0005df3c  add r6,r16
ram:0005df3e  addi -0x1,r16,r8
ram:0005df42  add r7,r13
ram:0005df44  addi -0x1,r13,r9
ram:0005df48  jarl 0x000b2b20,lp
ram:0005df4c  mov r29,r6
ram:0005df4e  mov 0xffffff,r7
ram:0005df54  jarl 0x00067490,lp
ram:0005df58  ld.h 0x10[r29],r11
ram:0005df5c  ld.h 0x12[r29],r13
ram:0005df60  mov r29,r6
ram:0005df62  addi 0x72,r11,r7
ram:0005df66  sxh r7
ram:0005df68  addi 0x2e,r13,r8
ram:0005df6c  sxh r8
ram:0005df6e  addi 0xab,r11,r9
ram:0005df72  sxh r9
ram:0005df74  addi 0x5c,r13,r17
ram:0005df78  sxh r17
ram:0005df7a  st.w r17,0x0[sp]
ram:0005df7e  jarl 0x0005ddba,lp
ram:0005df82  jarl 0x0005dd58,lp
ram:0005df86  mov r29,r6
ram:0005df88  movea 0xff,r0,r7
ram:0005df8c  jarl 0x00067490,lp
ram:0005df90  ld.h 0x10[r29],r12
ram:0005df94  ld.h 0x12[r29],r17
ram:0005df98  mov r29,r6
ram:0005df9a  addi 0x11d,r12,r9
ram:0005df9e  addi 0xe4,r12,r7
ram:0005dfa2  sxh r7
ram:0005dfa4  addi 0x2e,r17,r8
ram:0005dfa8  sxh r8
ram:0005dfaa  sxh r9
ram:0005dfac  addi 0x5c,r17,r13
ram:0005dfb0  sxh r13
ram:0005dfb2  st.w r13,0x0[sp]
ram:0005dfb6  jarl 0x0005ddba,lp
ram:0005dfba  jarl 0x0005dd58,lp
ram:0005dfbe  mov r29,r6
ram:0005dfc0  ori 0xff00,r0,r7
ram:0005dfc4  jarl 0x00067490,lp
ram:0005dfc8  ld.h 0x10[r29],r11
ram:0005dfcc  ld.h 0x12[r29],r15
ram:0005dfd0  mov r29,r6
ram:0005dfd2  addi 0xab,r11,r9
ram:0005dfd6  addi 0x72,r11,r7
ram:0005dfda  sxh r7
ram:0005dfdc  addi 0x8a,r15,r8
ram:0005dfe0  sxh r8
ram:0005dfe2  sxh r9
ram:0005dfe4  addi 0xb8,r15,r15
ram:0005dfe8  sxh r15
ram:0005dfea  st.w r15,0x0[sp]
ram:0005dfee  jarl 0x0005ddba,lp
ram:0005dff2  jarl 0x0005dd58,lp
ram:0005dff6  mov r29,r6
ram:0005dff8  movhi 0xff,r0,r7
ram:0005dffc  jarl 0x00067490,lp
ram:0005e000  ld.h 0x10[r29],r12
ram:0005e004  ld.h 0x12[r29],r16
ram:0005e008  mov r29,r6
ram:0005e00a  addi 0x11d,r12,r9
ram:0005e00e  addi 0xe4,r12,r7
ram:0005e012  sxh r7
ram:0005e014  addi 0x8a,r16,r8
ram:0005e018  sxh r8
ram:0005e01a  sxh r9
ram:0005e01c  addi 0xb8,r16,r16
ram:0005e020  sxh r16
ram:0005e022  st.w r16,0x0[sp]
ram:0005e026  jarl 0x0005ddba,lp
ram:0005e02a  jarl 0x0005dd58,lp
ram:0005e02e  jr 0x0005e860
ram:0005e032  caseD_2: ld.hu 0x14[r29],r12
ram:0005e036  ld.h 0x10[r29],r6
ram:0005e03a  ld.h 0x12[r29],r7
ram:0005e03e  ld.hu 0x16[r29],r17
ram:0005e042  add r6,r12
ram:0005e044  addi -0x1,r12,r8
ram:0005e048  add r7,r17
ram:0005e04a  addi -0x1,r17,r9
ram:0005e04e  jarl 0x000b2b20,lp
ram:0005e052  mov r29,r6
ram:0005e054  jarl 0x0005dde0,lp
ram:0005e058  mov r29,r6
ram:0005e05a  mov 0xff00ff,r7
ram:0005e060  jarl 0x00067490,lp
ram:0005e064  ld.h 0x10[r29],r11
ram:0005e068  ld.h 0x12[r29],r16
ram:0005e06c  mov r29,r6
ram:0005e06e  addi 0x190,r11,r9
ram:0005e072  addi 0x26,r11,r7
ram:0005e076  sxh r7
ram:0005e078  addi 0x22,r16,r8
ram:0005e07c  sxh r8
ram:0005e07e  sxh r9
ram:0005e080  addi 0xea,r16,r12
ram:0005e084  sxh r12
ram:0005e086  st.w r12,0x0[sp]
ram:0005e08a  jarl 0x0005ddba,lp
ram:0005e08e  jarl 0x0005dd58,lp
ram:0005e092  jr 0x0005e860
ram:0005e096  caseD_4: ld.bu 0x3b[r29],r17
ram:0005e09a  ld.bu 0x3a[r29],r28
ram:0005e09e  ld.bu 0x3c[r29],r15
ram:0005e0a2  ld.h 0x10[r29],r6
ram:0005e0a6  shl 0x8,r17
ram:0005e0a8  ld.hu 0x14[r29],r13
ram:0005e0ac  or r17,r28
ram:0005e0ae  shl 0x10,r15
ram:0005e0b0  ld.hu 0x16[r29],r10
ram:0005e0b4  ld.h 0x12[r29],r7
ram:0005e0b8  or r15,r28
ram:0005e0ba  add r6,r13
ram:0005e0bc  addi -0x1,r13,r8
ram:0005e0c0  add r7,r10
ram:0005e0c2  addi -0x1,r10,r9
ram:0005e0c6  jarl 0x000b2b20,lp
ram:0005e0ca  mov r29,r6
ram:0005e0cc  mov r28,r7
ram:0005e0ce  jarl 0x00067490,lp
ram:0005e0d2  ld.h 0x10[r29],r7
ram:0005e0d6  mov r29,r6
ram:0005e0d8  ld.h 0x12[r29],r8
ram:0005e0dc  addi 0x18f,r7,r9
ram:0005e0e0  sxh r9
ram:0005e0e2  addi 0xe9,r8,r17
ram:0005e0e6  sxh r17
ram:0005e0e8  st.w r17,0x0[sp]
ram:0005e0ec  jarl 0x0005ddba,lp
ram:0005e0f0  jarl 0x0005dd58,lp
ram:0005e0f4  jr 0x0005e860
ram:0005e0f8  caseD_3: ld.bu 0x3a[r29],r10
ram:0005e0fc  mov 0xffffff,r28
ram:0005e102  cmp r0,r10
ram:0005e104  bne 0x0005e108
ram:0005e106  mov r10,r28
ram:0005e108  LAB_ram_0005e108: ld.hu 0x14[r29],r12
ram:0005e10c  ld.h 0x10[r29],r6
ram:0005e110  ld.h 0x12[r29],r7
ram:0005e114  ld.hu 0x16[r29],r17
ram:0005e118  add r6,r12
ram:0005e11a  addi -0x1,r12,r8
ram:0005e11e  add r7,r17
ram:0005e120  addi -0x1,r17,r9
ram:0005e124  jarl 0x000b2b20,lp
ram:0005e128  mov r29,r6
ram:0005e12a  mov r28,r7
ram:0005e12c  jarl 0x00067490,lp
ram:0005e130  ld.h 0x10[r29],r7
ram:0005e134  ld.h 0x12[r29],r8
ram:0005e138  mov r29,r6
ram:0005e13a  addi 0x18f,r7,r9
ram:0005e13e  sxh r9
ram:0005e140  addi 0xe9,r8,r16
ram:0005e144  sxh r16
ram:0005e146  st.w r16,0x0[sp]
ram:0005e14a  jarl 0x0005ddba,lp
ram:0005e14e  jarl 0x0005dd58,lp
ram:0005e152  jr 0x0005e860
ram:0005e156  caseD_5: ld.hu 0x14[r29],r12
ram:0005e15a  ld.h 0x10[r29],r6
ram:0005e15e  ld.h 0x12[r29],r7
ram:0005e162  ld.hu 0x16[r29],r17
ram:0005e166  add r6,r12
ram:0005e168  addi -0x1,r12,r8
ram:0005e16c  add r7,r17
ram:0005e16e  addi -0x1,r17,r9
ram:0005e172  jarl 0x000b2b20,lp
ram:0005e176  mov 0x0,r28
ram:0005e178  LAB_ram_0005e178: mov r29,r6
ram:0005e17a  mov 0xffffff,r7
ram:0005e180  jarl 0x00067490,lp
ram:0005e184  mov r29,r6
ram:0005e186  mov r28,r8
ram:0005e188  st.w r28,0x0[sp]
ram:0005e18c  mov 0x0,r7
ram:0005e18e  movea 0x190,r0,r9
ram:0005e192  jarl 0x000676ea,lp
ram:0005e196  add 0x2,r28
ram:0005e198  zxb r28
ram:0005e19a  addi -0xea,r28,r0
ram:0005e19e  bnc 0x0005e178
ram:0005e1a0  jr 0x0005e860
ram:0005e1a4  caseD_6: ld.hu 0x14[r29],r17
ram:0005e1a8  ld.h 0x10[r29],r6
ram:0005e1ac  ld.h 0x12[r29],r7
ram:0005e1b0  ld.hu 0x16[r29],r14
ram:0005e1b4  add r6,r17
ram:0005e1b6  addi -0x1,r17,r8
ram:0005e1ba  add r7,r14
ram:0005e1bc  addi -0x1,r14,r9
ram:0005e1c0  jarl 0x000b2b20,lp
ram:0005e1c4  mov 0x1,r28
ram:0005e1c6  LAB_ram_0005e1c6: mov r29,r6
ram:0005e1c8  mov 0xffffff,r7
ram:0005e1ce  jarl 0x00067490,lp
ram:0005e1d2  mov r29,r6
ram:0005e1d4  mov r28,r8
ram:0005e1d6  st.w r28,0x0[sp]
ram:0005e1da  mov 0x0,r7
ram:0005e1dc  movea 0x190,r0,r9
ram:0005e1e0  jarl 0x000676ea,lp
ram:0005e1e4  add 0x2,r28
ram:0005e1e6  zxb r28
ram:0005e1e8  addi -0xea,r28,r0
ram:0005e1ec  bnc 0x0005e1c6
ram:0005e1ee  jr 0x0005e860
ram:0005e1f2  caseD_7: ld.hu 0x14[r29],r14
ram:0005e1f6  ld.h 0x10[r29],r6
ram:0005e1fa  ld.h 0x12[r29],r7
ram:0005e1fe  ld.hu 0x16[r29],r11
ram:0005e202  add r6,r14
ram:0005e204  addi -0x1,r14,r8
ram:0005e208  add r7,r11
ram:0005e20a  addi -0x1,r11,r9
ram:0005e20e  jarl 0x000b2b20,lp
ram:0005e212  mov r29,r6
ram:0005e214  mov 0xffffff,r7
ram:0005e21a  jarl 0x00067490,lp
ram:0005e21e  ld.h 0x10[r29],r7
ram:0005e222  ld.h 0x12[r29],r8
ram:0005e226  mov r29,r6
ram:0005e228  addi 0x32,r7,r9
ram:0005e22c  sxh r9
ram:0005e22e  addi 0xea,r8,r16
ram:0005e232  sxh r16
ram:0005e234  st.w r16,0x0[sp]
ram:0005e238  jarl 0x0005ddba,lp
ram:0005e23c  jarl 0x0005dd58,lp
ram:0005e240  mov r29,r6
ram:0005e242  movea 0xff,r0,r7
ram:0005e246  jarl 0x00067490,lp
ram:0005e24a  ld.h 0x10[r29],r14
ram:0005e24e  mov r29,r6
ram:0005e250  ld.h 0x12[r29],r8
ram:0005e254  addi 0x64,r14,r7
ram:0005e258  addi 0x96,r14,r9
ram:0005e25c  sxh r7
ram:0005e25e  sxh r9
ram:0005e260  addi 0xea,r8,r11
ram:0005e264  sxh r11
ram:0005e266  st.w r11,0x0[sp]
ram:0005e26a  jarl 0x0005ddba,lp
ram:0005e26e  jarl 0x0005dd58,lp
ram:0005e272  mov r29,r6
ram:0005e274  ori 0xff00,r0,r7
ram:0005e278  jarl 0x00067490,lp
ram:0005e27c  ld.h 0x10[r29],r17
ram:0005e280  mov r29,r6
ram:0005e282  ld.h 0x12[r29],r8
ram:0005e286  addi 0xc8,r17,r7
ram:0005e28a  addi 0xfa,r17,r9
ram:0005e28e  sxh r7
ram:0005e290  sxh r9
ram:0005e292  addi 0xea,r8,r14
ram:0005e296  sxh r14
ram:0005e298  st.w r14,0x0[sp]
ram:0005e29c  jarl 0x0005ddba,lp
ram:0005e2a0  jarl 0x0005dd58,lp
ram:0005e2a4  mov r29,r6
ram:0005e2a6  movhi 0xff,r0,r7
ram:0005e2aa  jarl 0x00067490,lp
ram:0005e2ae  ld.h 0x10[r29],r12
ram:0005e2b2  mov r29,r6
ram:0005e2b4  ld.h 0x12[r29],r8
ram:0005e2b8  addi 0x12c,r12,r7
ram:0005e2bc  addi 0x15e,r12,r9
ram:0005e2c0  sxh r7
ram:0005e2c2  sxh r9
ram:0005e2c4  addi 0xea,r8,r17
ram:0005e2c8  sxh r17
ram:0005e2ca  st.w r17,0x0[sp]
ram:0005e2ce  jarl 0x0005ddba,lp
ram:0005e2d2  jarl 0x0005dd58,lp
ram:0005e2d6  mov r29,r6
ram:0005e2d8  mov 0x0,r7
ram:0005e2da  jarl 0x00067490,lp
ram:0005e2de  mov r29,r6
ram:0005e2e0  movea 0xb8,r0,r15
ram:0005e2e4  st.w r15,0x0[sp]
ram:0005e2e8  movea 0x19,r0,r7
ram:0005e2ec  movea 0x2e,r0,r8
ram:0005e2f0  movea 0x19,r0,r9
ram:0005e2f4  jarl 0x000676ea,lp
ram:0005e2f8  mov r29,r6
ram:0005e2fa  mov 0xffffff,r7
ram:0005e300  jarl 0x00067490,lp
ram:0005e304  mov r29,r6
ram:0005e306  movea 0xb8,r0,r14
ram:0005e30a  st.w r14,0x0[sp]
ram:0005e30e  movea 0x4b,r0,r7
ram:0005e312  movea 0x2e,r0,r8
ram:0005e316  movea 0x4b,r0,r9
ram:0005e31a  jarl 0x000676ea,lp
ram:0005e31e  mov r29,r6
ram:0005e320  mov 0x0,r7
ram:0005e322  jarl 0x00067490,lp
ram:0005e326  mov r29,r6
ram:0005e328  movea 0xb8,r0,r13
ram:0005e32c  st.w r13,0x0[sp]
ram:0005e330  movea 0x7d,r0,r7
ram:0005e334  movea 0x2e,r0,r8
ram:0005e338  movea 0x7d,r0,r9
ram:0005e33c  jarl 0x000676ea,lp
ram:0005e340  mov r29,r6
ram:0005e342  movea 0xff,r0,r7
ram:0005e346  jarl 0x00067490,lp
ram:0005e34a  mov r29,r6
ram:0005e34c  movea 0xb8,r0,r12
ram:0005e350  st.w r12,0x0[sp]
ram:0005e354  movea 0xaf,r0,r7
ram:0005e358  movea 0x2e,r0,r8
ram:0005e35c  movea 0xaf,r0,r9
ram:0005e360  jarl 0x000676ea,lp
ram:0005e364  mov r29,r6
ram:0005e366  mov 0x0,r7
ram:0005e368  jarl 0x00067490,lp
ram:0005e36c  mov r29,r6
ram:0005e36e  movea 0xb8,r0,r11
ram:0005e372  st.w r11,0x0[sp]
ram:0005e376  movea 0xe1,r0,r7
ram:0005e37a  movea 0x2e,r0,r8
ram:0005e37e  movea 0xe1,r0,r9
ram:0005e382  jarl 0x000676ea,lp
ram:0005e386  mov r29,r6
ram:0005e388  ori 0xff00,r0,r7
ram:0005e38c  jarl 0x00067490,lp
ram:0005e390  mov r29,r6
ram:0005e392  movea 0xb8,r0,r10
ram:0005e396  st.w r10,0x0[sp]
ram:0005e39a  movea 0x113,r0,r7
ram:0005e39e  movea 0x2e,r0,r8
ram:0005e3a2  movea 0x113,r0,r9
ram:0005e3a6  jarl 0x000676ea,lp
ram:0005e3aa  mov r29,r6
ram:0005e3ac  mov 0x0,r7
ram:0005e3ae  jarl 0x00067490,lp
ram:0005e3b2  mov r29,r6
ram:0005e3b4  movea 0xb8,r0,r17
ram:0005e3b8  st.w r17,0x0[sp]
ram:0005e3bc  movea 0x145,r0,r7
ram:0005e3c0  movea 0x2e,r0,r8
ram:0005e3c4  movea 0x145,r0,r9
ram:0005e3c8  jarl 0x000676ea,lp
ram:0005e3cc  mov r29,r6
ram:0005e3ce  movhi 0xff,r0,r7
ram:0005e3d2  jarl 0x00067490,lp
ram:0005e3d6  mov r29,r6
ram:0005e3d8  movea 0xb8,r0,r16
ram:0005e3dc  st.w r16,0x0[sp]
ram:0005e3e0  movea 0x177,r0,r7
ram:0005e3e4  movea 0x2e,r0,r8
ram:0005e3e8  movea 0x177,r0,r9
ram:0005e3ec  jarl 0x000676ea,lp
ram:0005e3f0  jr 0x0005e860
ram:0005e3f4  caseD_8: ld.hu 0x14[r29],r15
ram:0005e3f8  ld.h 0x10[r29],r6
ram:0005e3fc  ld.h 0x12[r29],r7
ram:0005e400  ld.hu 0x16[r29],r12
ram:0005e404  add r6,r15
ram:0005e406  addi -0x1,r15,r8
ram:0005e40a  add r7,r12
ram:0005e40c  addi -0x1,r12,r9
ram:0005e410  jarl 0x000b2b20,lp
ram:0005e414  mov 0x0,r28
ram:0005e416  LAB_ram_0005e416: mov r29,r6
ram:0005e418  movea 0xff,r0,r7
ram:0005e41c  jarl 0x00067490,lp
ram:0005e420  mov r29,r6
ram:0005e422  mov r28,r8
ram:0005e424  st.w r28,0x0[sp]
ram:0005e428  mov 0x0,r7
ram:0005e42a  movea 0x190,r0,r9
ram:0005e42e  jarl 0x000676ea,lp
ram:0005e432  add 0x2,r28
ram:0005e434  zxb r28
ram:0005e436  addi -0xea,r28,r0
ram:0005e43a  bnc 0x0005e416
ram:0005e43c  jr 0x0005e860
ram:0005e440  caseD_9: ld.hu 0x14[r29],r12
ram:0005e444  ld.h 0x10[r29],r6
ram:0005e448  ld.h 0x12[r29],r7
ram:0005e44c  ld.hu 0x16[r29],r17
ram:0005e450  add r6,r12
ram:0005e452  addi -0x1,r12,r8
ram:0005e456  add r7,r17
ram:0005e458  addi -0x1,r17,r9
ram:0005e45c  jarl 0x000b2b20,lp
ram:0005e460  mov 0x1,r28
ram:0005e462  LAB_ram_0005e462: mov r29,r6
ram:0005e464  movea 0xff,r0,r7
ram:0005e468  jarl 0x00067490,lp
ram:0005e46c  mov r29,r6
ram:0005e46e  mov r28,r8
ram:0005e470  st.w r28,0x0[sp]
ram:0005e474  mov 0x0,r7
ram:0005e476  movea 0x190,r0,r9
ram:0005e47a  jarl 0x000676ea,lp
ram:0005e47e  add 0x2,r28
ram:0005e480  zxb r28
ram:0005e482  addi -0xea,r28,r0
ram:0005e486  bnc 0x0005e462
ram:0005e488  jr 0x0005e860
ram:0005e48c  caseD_a: ld.hu 0x14[r29],r17
ram:0005e490  ld.h 0x10[r29],r6
ram:0005e494  ld.h 0x12[r29],r7
ram:0005e498  ld.hu 0x16[r29],r14
ram:0005e49c  add r6,r17
ram:0005e49e  addi -0x1,r17,r8
ram:0005e4a2  add r7,r14
ram:0005e4a4  addi -0x1,r14,r9
ram:0005e4a8  jarl 0x000b2b20,lp
ram:0005e4ac  mov 0x0,r28
ram:0005e4ae  LAB_ram_0005e4ae: mov r29,r6
ram:0005e4b0  movhi 0xff,r0,r7
ram:0005e4b4  jarl 0x00067490,lp
ram:0005e4b8  mov r29,r6
ram:0005e4ba  mov r28,r8
ram:0005e4bc  st.w r28,0x0[sp]
ram:0005e4c0  mov 0x0,r7
ram:0005e4c2  movea 0x190,r0,r9
ram:0005e4c6  jarl 0x000676ea,lp
ram:0005e4ca  add 0x2,r28
ram:0005e4cc  zxb r28
ram:0005e4ce  addi -0xea,r28,r0
ram:0005e4d2  bnc 0x0005e4ae
ram:0005e4d4  jr 0x0005e860
ram:0005e4d8  caseD_b: ld.hu 0x14[r29],r14
ram:0005e4dc  ld.h 0x10[r29],r6
ram:0005e4e0  ld.h 0x12[r29],r7
ram:0005e4e4  ld.hu 0x16[r29],r11
ram:0005e4e8  add r6,r14
ram:0005e4ea  addi -0x1,r14,r8
ram:0005e4ee  add r7,r11
ram:0005e4f0  addi -0x1,r11,r9
ram:0005e4f4  jarl 0x000b2b20,lp
ram:0005e4f8  mov 0x1,r28
ram:0005e4fa  LAB_ram_0005e4fa: mov r29,r6
ram:0005e4fc  movhi 0xff,r0,r7
ram:0005e500  jarl 0x00067490,lp
ram:0005e504  mov r29,r6
ram:0005e506  mov r28,r8
ram:0005e508  st.w r28,0x0[sp]
ram:0005e50c  mov 0x0,r7
ram:0005e50e  movea 0x190,r0,r9
ram:0005e512  jarl 0x000676ea,lp
ram:0005e516  add 0x2,r28
ram:0005e518  zxb r28
ram:0005e51a  addi -0xea,r28,r0
ram:0005e51e  bnc 0x0005e4fa
ram:0005e520  jr 0x0005e860
ram:0005e524  caseD_c: ld.hu 0x14[r29],r11
ram:0005e528  ld.h 0x10[r29],r6
ram:0005e52c  ld.h 0x12[r29],r7
ram:0005e530  ld.hu 0x16[r29],r16
ram:0005e534  add r6,r11
ram:0005e536  addi -0x1,r11,r8
ram:0005e53a  add r7,r16
ram:0005e53c  addi -0x1,r16,r9
ram:0005e540  jarl 0x000b2b20,lp
ram:0005e544  mov 0x0,r28
ram:0005e546  LAB_ram_0005e546: mov r29,r6
ram:0005e548  ori 0xff00,r0,r7
ram:0005e54c  jarl 0x00067490,lp
ram:0005e550  mov r29,r6
ram:0005e552  mov r28,r8
ram:0005e554  st.w r28,0x0[sp]
ram:0005e558  mov 0x0,r7
ram:0005e55a  movea 0x190,r0,r9
ram:0005e55e  jarl 0x000676ea,lp
ram:0005e562  add 0x2,r28
ram:0005e564  zxb r28
ram:0005e566  addi -0xea,r28,r0
ram:0005e56a  bnc 0x0005e546
ram:0005e56c  jr 0x0005e860
ram:0005e570  caseD_d: ld.hu 0x14[r29],r16
ram:0005e574  ld.h 0x10[r29],r6
ram:0005e578  ld.h 0x12[r29],r7
ram:0005e57c  ld.hu 0x16[r29],r13
ram:0005e580  add r6,r16
ram:0005e582  addi -0x1,r16,r8
ram:0005e586  add r7,r13
ram:0005e588  addi -0x1,r13,r9
ram:0005e58c  jarl 0x000b2b20,lp
ram:0005e590  mov 0x1,r28
ram:0005e592  LAB_ram_0005e592: mov r29,r6
ram:0005e594  ori 0xff00,r0,r7
ram:0005e598  jarl 0x00067490,lp
ram:0005e59c  mov r29,r6
ram:0005e59e  mov r28,r8
ram:0005e5a0  st.w r28,0x0[sp]
ram:0005e5a4  mov 0x0,r7
ram:0005e5a6  movea 0x190,r0,r9
ram:0005e5aa  jarl 0x000676ea,lp
ram:0005e5ae  add 0x2,r28
ram:0005e5b0  zxb r28
ram:0005e5b2  addi -0xea,r28,r0
ram:0005e5b6  bnc 0x0005e592
ram:0005e5b8  jr 0x0005e860
ram:0005e5bc  LAB_ram_0005e5bc: ld.bu 0x38[r29],r10
ram:0005e5c0  cmp 0x4,r10
ram:0005e5c2  bnc 0x0005e5d2
ram:0005e5c4  cmp 0x1,r10
ram:0005e5c6  bc 0x0005e5e8
ram:0005e5c8  be 0x0005e5f2
ram:0005e5ca  cmp 0x2,r10
ram:0005e5cc  be 0x0005e644
ram:0005e5ce  jr 0x0005e826
ram:0005e5d2  LAB_ram_0005e5d2: cmp 0x4,r10
ram:0005e5d4  be 0x0005e692
ram:0005e5d6  cmp 0x8,r10
ram:0005e5d8  be 0x0005e6c8
ram:0005e5da  addi -0x10,r10,r0
ram:0005e5de  bne 0x0005e5e4
ram:0005e5e0  jr 0x0005e774
ram:0005e5e4  LAB_ram_0005e5e4: jr 0x0005e826
ram:0005e5e8  caseD_0: mov r29,r6
ram:0005e5ea  jarl 0x0005deaa,lp
ram:0005e5ee  jr 0x0005e860
ram:0005e5f2  LAB_ram_0005e5f2: ld.hu 0x14[r29],r13
ram:0005e5f6  ld.h 0x10[r29],r6
ram:0005e5fa  ld.h 0x12[r29],r7
ram:0005e5fe  ld.hu 0x16[r29],r10
ram:0005e602  add r6,r13
ram:0005e604  addi -0x1,r13,r8
ram:0005e608  add r7,r10
ram:0005e60a  addi -0x1,r10,r9
ram:0005e60e  jarl 0x000b2b20,lp
ram:0005e612  mov r29,r6
ram:0005e614  mov 0xffffff,r7
ram:0005e61a  jarl 0x00067490,lp
ram:0005e61e  ld.h 0x10[r29],r7
ram:0005e622  ld.h 0x12[r29],r8
ram:0005e626  mov r29,r6
ram:0005e628  addi 0x18f,r7,r9
ram:0005e62c  sxh r9
ram:0005e62e  addi 0xe9,r8,r17
ram:0005e632  sxh r17
ram:0005e634  st.w r17,0x0[sp]
ram:0005e638  jarl 0x0005ddba,lp
ram:0005e63c  jarl 0x0005dd58,lp
ram:0005e640  jr 0x0005e860
ram:0005e644  LAB_ram_0005e644: ld.hu 0x14[r29],r13
ram:0005e648  ld.h 0x10[r29],r6
ram:0005e64c  ld.h 0x12[r29],r7
ram:0005e650  ld.hu 0x16[r29],r10
ram:0005e654  add r6,r13
ram:0005e656  addi -0x1,r13,r8
ram:0005e65a  add r7,r10
ram:0005e65c  addi -0x1,r10,r9
ram:0005e660  jarl 0x000b2b20,lp
ram:0005e664  mov r29,r6
ram:0005e666  mov 0x0,r7
ram:0005e668  jarl 0x00067490,lp
ram:0005e66c  ld.h 0x10[r29],r7
ram:0005e670  ld.h 0x12[r29],r8
ram:0005e674  mov r29,r6
ram:0005e676  addi 0x18f,r7,r9
ram:0005e67a  sxh r9
ram:0005e67c  addi 0xe9,r8,r17
ram:0005e680  sxh r17
ram:0005e682  st.w r17,0x0[sp]
ram:0005e686  jarl 0x0005ddba,lp
ram:0005e68a  jarl 0x0005dd58,lp
ram:0005e68e  jr 0x0005e860
ram:0005e692  LAB_ram_0005e692: ld.hu 0x14[r29],r13
ram:0005e696  ld.h 0x10[r29],r6
ram:0005e69a  ld.h 0x12[r29],r7
ram:0005e69e  ld.hu 0x16[r29],r10
ram:0005e6a2  add r6,r13
ram:0005e6a4  addi -0x1,r13,r8
ram:0005e6a8  add r7,r10
ram:0005e6aa  addi -0x1,r10,r9
ram:0005e6ae  jarl 0x000b2b20,lp
ram:0005e6b2  mov r29,r6
ram:0005e6b4  mov 0xffffff,r7
ram:0005e6ba  jarl 0x00067490,lp
ram:0005e6be  mov r29,r6
ram:0005e6c0  jarl 0x0005dde0,lp
ram:0005e6c4  jr 0x0005e860
ram:0005e6c8  LAB_ram_0005e6c8: ld.h 0x10[r29],r6
ram:0005e6cc  ld.hu 0x14[r29],r15
ram:0005e6d0  mov 0xffffff,r25
ram:0005e6d6  mov 0x0,r28
ram:0005e6d8  ld.hu 0x16[r29],r12
ram:0005e6dc  ld.h 0x12[r29],r7
ram:0005e6e0  movea 0x27,r0,r27
ram:0005e6e4  add r6,r15
ram:0005e6e6  addi -0x1,r15,r8
ram:0005e6ea  add r7,r12
ram:0005e6ec  addi -0x1,r12,r9
ram:0005e6f0  jarl 0x000b2b20,lp
ram:0005e6f4  mov 0x0,r26
ram:0005e6f6  LAB_ram_0005e6f6: mov r29,r6
ram:0005e6f8  mov r25,r7
ram:0005e6fa  jarl 0x00067490,lp
ram:0005e6fe  ld.h 0x10[r29],r10
ram:0005e702  mov r29,r6
ram:0005e704  mov r28,r7
ram:0005e706  ld.h 0x12[r29],r8
ram:0005e70a  add r10,r7
ram:0005e70c  sxh r7
ram:0005e70e  mov r27,r9
ram:0005e710  add r10,r9
ram:0005e712  sxh r9
ram:0005e714  addi 0xe9,r8,r16
ram:0005e718  sxh r16
ram:0005e71a  st.w r16,0x0[sp]
ram:0005e71e  jarl 0x0005ddba,lp
ram:0005e722  jarl 0x0005dd58,lp
ram:0005e726  addi 0x28,r28,r28
ram:0005e72a  zxh r28
ram:0005e72c  addi 0x28,r27,r27
ram:0005e730  zxh r27
ram:0005e732  mov 0x1c1c1c,r12
ram:0005e738  sub r12,r25
ram:0005e73a  add 0x1,r26
ram:0005e73c  zxb r26
ram:0005e73e  cmp 0x9,r26
ram:0005e740  bc 0x0005e6f6
ram:0005e742  mov r29,r6
ram:0005e744  mov 0x0,r7
ram:0005e746  jarl 0x00067490,lp
ram:0005e74a  ld.h 0x10[r29],r11
ram:0005e74e  mov r29,r6
ram:0005e750  ld.h 0x12[r29],r8
ram:0005e754  add r11,r28
ram:0005e756  addi 0x18f,r11,r9
ram:0005e75a  mov r28,r7
ram:0005e75c  sxh r7
ram:0005e75e  sxh r9
ram:0005e760  addi 0xe9,r8,r10
ram:0005e764  sxh r10
ram:0005e766  st.w r10,0x0[sp]
ram:0005e76a  jarl 0x0005ddba,lp
ram:0005e76e  jarl 0x0005dd58,lp
ram:0005e772  br 0x0005e860
ram:0005e774  LAB_ram_0005e774: ld.hu 0x14[r29],r14
ram:0005e778  ld.h 0x10[r29],r6
ram:0005e77c  ld.h 0x12[r29],r7
ram:0005e780  ld.hu 0x16[r29],r11
ram:0005e784  add r6,r14
ram:0005e786  addi -0x1,r14,r8
ram:0005e78a  add r7,r11
ram:0005e78c  addi -0x1,r11,r9
ram:0005e790  jarl 0x000b2b20,lp
ram:0005e794  mov r29,r6
ram:0005e796  movea 0xff,r0,r7
ram:0005e79a  jarl 0x00067490,lp
ram:0005e79e  ld.h 0x10[r29],r7
ram:0005e7a2  ld.h 0x12[r29],r8
ram:0005e7a6  mov r29,r6
ram:0005e7a8  addi 0x84,r7,r9
ram:0005e7ac  sxh r9
ram:0005e7ae  addi 0xe9,r8,r10
ram:0005e7b2  sxh r10
ram:0005e7b4  st.w r10,0x0[sp]
ram:0005e7b8  jarl 0x0005ddba,lp
ram:0005e7bc  jarl 0x0005dd58,lp
ram:0005e7c0  mov r29,r6
ram:0005e7c2  ori 0xff00,r0,r7
ram:0005e7c6  jarl 0x00067490,lp
ram:0005e7ca  ld.h 0x10[r29],r10
ram:0005e7ce  mov r29,r6
ram:0005e7d0  ld.h 0x12[r29],r8
ram:0005e7d4  addi 0x85,r10,r7
ram:0005e7d8  addi 0x109,r10,r9
ram:0005e7dc  sxh r7
ram:0005e7de  sxh r9
ram:0005e7e0  addi 0xe9,r8,r15
ram:0005e7e4  sxh r15
ram:0005e7e6  st.w r15,0x0[sp]
ram:0005e7ea  jarl 0x0005ddba,lp
ram:0005e7ee  jarl 0x0005dd58,lp
ram:0005e7f2  mov r29,r6
ram:0005e7f4  movhi 0xff,r0,r7
ram:0005e7f8  jarl 0x00067490,lp
ram:0005e7fc  ld.h 0x10[r29],r11
ram:0005e800  mov r29,r6
ram:0005e802  ld.h 0x12[r29],r8
ram:0005e806  addi 0x10a,r11,r7
ram:0005e80a  addi 0x18f,r11,r9
ram:0005e80e  sxh r7
ram:0005e810  sxh r9
ram:0005e812  addi 0xe9,r8,r16
ram:0005e816  sxh r16
ram:0005e818  st.w r16,0x0[sp]
ram:0005e81c  jarl 0x0005ddba,lp
ram:0005e820  jarl 0x0005dd58,lp
ram:0005e824  br 0x0005e860
ram:0005e826  default: jarl 0x0004e368,lp
ram:0005e82a  mov r10,r6
ram:0005e82c  mov 0x2,r7
ram:0005e82e  jarl 0x0002e1d4,lp
ram:0005e832  ld.bu 0x38[r29],r7
ram:0005e836  ld.bu 0x39[r29],r8
ram:0005e83a  mov 0xcad2c,r6
ram:0005e840  jarl 0x0002e230,lp
ram:0005e844  br 0x0005e860
ram:0005e846  LAB_ram_0005e846: jarl 0x0004e368,lp
ram:0005e84a  mov r10,r6
ram:0005e84c  mov 0x2,r7
ram:0005e84e  jarl 0x0002e1d4,lp
ram:0005e852  ld.bu 0x39[r29],r7
ram:0005e856  mov 0xcad88,r6
ram:0005e85c  jarl 0x0002e230,lp
ram:0005e860  LAB_ram_0005e860: ld.w 0xc[sp],r27
ram:0005e864  ld.w 0x18[sp],lp
ram:0005e868  ld.w 0x4[sp],r29
ram:0005e86c  ld.w 0x8[sp],r28
ram:0005e870  ld.w 0x10[sp],r26
ram:0005e874  ld.w 0x14[sp],r25
ram:0005e878  mov 0x1,r10
ram:0005e87a  addi 0x1c,sp,sp
ram:0005e87e  jmp [lp]
*/

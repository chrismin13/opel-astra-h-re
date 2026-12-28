// CFuMain_OnMessage @ ram:00091202  (1832 bytes)

/* All messages of the main screen task (task 9) */

void CFuMain_OnMessage(uint param_1,int *param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 < 0x6d) {
    if (param_1 < 0x36) {
      if (param_1 == 3) {
        CallbackTimer_Call(*param_2);
      }
      else if (param_1 == 0x19) {
        FuMain_get();
        uVar2 = FuMain_get();
        CFuBase_ReleasePopup(uVar2,0xfe);
        alarm_set(0x1a,4000,9);
        iVar3 = FuMain_get();
        uVar2 = log_get_module(*(undefined4 *)(iVar3 + 0x5c));
        log_begin_module(uVar2,8);
        log_printf("DISPLAY DISTURB MSG_ALARM_0");
      }
      else if (param_1 == 0x1a) {
        iVar3 = FuMain_get();
        if (((*(char *)(iVar3 + 0x55) == '\x04') ||
            (iVar3 = FuMain_get(), *(char *)(iVar3 + 0x55) == '\f')) ||
           (iVar3 = FuMain_get(), *(char *)(iVar3 + 0x55) == '\r')) {
          FuMain_get();
          uVar2 = FuMain_get();
          CFuBase_RequestPopup(uVar2,0xfe,9,0);
        }
        alarm_set(0x19,1000,9);
        iVar3 = FuMain_get();
        uVar2 = log_get_module(*(undefined4 *)(iVar3 + 0x5c));
        log_begin_module(uVar2,8);
        log_printf("DISPLAY DISTURB MSG_ALARM_1");
      }
      else if ((param_1 == 0x26) && (*param_2 == 0xc)) {
        uVar2 = FuMain_get();
        CFuBase_HandleBaseMessage(uVar2,0x26,param_2,param_3);
      }
    }
    else if (param_1 < 0x39) {
      if (param_1 < 0x37) {
        iVar3 = FuMain_get();
        *(undefined1 *)(iVar3 + 0x211b) = 1;
        iVar3 = FuMain_get();
        if (*(char *)(iVar3 + 0x211a) != '\0') {
          iVar3 = FuMain_get();
          *(undefined1 *)(iVar3 + 0x2118) = 1;
          iVar3 = FuMain_get();
          FuMain_rebuild_main_page(iVar3 + 0x74);
          FuMain_get();
          iVar3 = FuMain_get();
          TimerObj_start(iVar3 + 0x211c,4000,0);
          iVar3 = FuMain_get();
          uVar2 = log_get_module(*(undefined4 *)(iVar3 + 0x5c));
          log_begin_module(uVar2,8);
          log_printf("MSG_FUMAIN_STARTUP_ANIMATION (removing black screen)\n");
          iVar3 = FuMain_get();
          uVar2 = FuMain_get();
          CFuMain_DrawScreen(uVar2,iVar3 + 0x74);
          cs_post_message(0xc9,0,0);
        }
      }
      else if (param_1 == 0x37) {
        iVar3 = FuMain_get();
        CMainScreen_ShowSecondMenu(iVar3 + 0x74);
        iVar3 = FuMain_get();
        uVar2 = log_get_module(*(undefined4 *)(iVar3 + 0x5c));
        log_begin_module(uVar2,8);
        log_printf("MSG_FUMAIN_SHUTDOWN_ANIMATION\n");
        iVar3 = FuMain_get();
        uVar2 = FuMain_get();
        CFuMain_DrawScreen(uVar2,iVar3 + 0x74);
        FuMain_get();
        iVar3 = FuMain_get();
        TimerObj_start(iVar3 + 0x2130,0x5dc,0);
      }
      else {
        uVar2 = FuMain_get();
        CFuMain_HandleActiveAudio(uVar2,1);
      }
    }
    else if (param_1 == 0x39) {
      uVar2 = FuMain_get();
      CFuMain_HandleEhuHmiActive(uVar2,(char)*param_2);
    }
    else if (param_1 == 0x3b) {
      uVar2 = FuMain_get();
      CFuMain_HandlePMStateChanges(uVar2,*param_2);
    }
    else if (param_1 == 0x3c) {
      uVar2 = FuMain_get();
      CFuMain_HandleInternalReset(uVar2);
    }
    else if (param_1 == 0x5c) {
      uVar2 = FuMain_get();
      CFuBase_HandleBaseMessage(uVar2,0x4e,param_2,param_3);
    }
  }
  else if (param_1 < 0xf6) {
    if (param_1 < 0x9e) {
      if (param_1 == 0x6d) {
        uVar2 = FuMain_get();
        CFuBase_HandleBaseMessage(uVar2,0x5f,param_2,param_3);
      }
      else if (param_1 == 0x70) {
        uVar2 = FuMain_get();
        CFuBase_HandleBaseMessage(uVar2,0x70,param_2,param_3);
      }
      else if (param_1 == 0x73) {
        iVar3 = FuMain_get();
        CMainScreen_SetActiveFus(iVar3 + 0x74,param_2);
        iVar3 = FuMain_get();
        if (*(char *)(iVar3 + 0x2118) == '\0') {
          uVar2 = FuMain_get();
          CFuBase_UpdateScreen(uVar2);
        }
      }
      else if ((param_1 == 0x8b) && (*(char *)((int)param_2 + 1) == '\x01')) {
        iVar3 = *param_2;
        iVar1 = FuMain_get();
        *(bool *)(iVar1 + 0x22ef) = (char)iVar3 == '\x01';
        iVar3 = FuMain_get();
        uVar2 = log_get_module(*(undefined4 *)(iVar3 + 0x5c));
        log_begin_module(uVar2,8);
        log_printf("EhuHmiBit: %d\n",(char)*param_2);
        cs_post_message(0x39,param_2,2);
      }
    }
    else if (param_1 == 0x9e) {
      uVar2 = FuMain_get();
      CFuMain_OnSettingsChanged(uVar2,(short)*param_2);
    }
    else if (param_1 == 0xc6) {
      iVar3 = FuMain_get();
      *(undefined1 *)(iVar3 + 0x211a) = 1;
      iVar3 = FuMain_get();
      if (*(char *)(iVar3 + 0x211b) != '\0') {
        iVar3 = FuMain_get();
        *(undefined1 *)(iVar3 + 0x2118) = 1;
        iVar3 = FuMain_get();
        FuMain_rebuild_main_page(iVar3 + 0x74);
        FuMain_get();
        iVar3 = FuMain_get();
        TimerObj_start(iVar3 + 0x211c,4000,0);
        iVar3 = FuMain_get();
        uVar2 = log_get_module(*(undefined4 *)(iVar3 + 0x5c));
        log_begin_module(uVar2,8);
        log_printf("MSG_FUMAIN_STARTUP_ANIMATION (removing black screen)\n");
        iVar3 = FuMain_get();
        uVar2 = FuMain_get();
        CFuMain_DrawScreen(uVar2,iVar3 + 0x74);
        cs_post_message(0xc9,0,0);
      }
    }
    else if (param_1 == 0xe5) {
      uVar2 = FuMain_get();
      CFuBase_UpdateScreen(uVar2);
    }
    else if (param_1 == 0xf5) {
      iVar3 = FuMain_get();
      if (*(char *)(iVar3 + 0x2144) == '\0') {
        FuMain_get();
        uVar2 = FuMain_get();
        CFuBase_ReleasePopup(uVar2,0xfe);
        alarm_cancel(0x19,9);
        alarm_cancel(0x1a,9);
      }
      else {
        iVar3 = FuMain_get();
        if (((*(char *)(iVar3 + 0x55) == '\x04') ||
            (iVar3 = FuMain_get(), *(char *)(iVar3 + 0x55) == '\f')) ||
           (iVar3 = FuMain_get(), *(char *)(iVar3 + 0x55) == '\r')) {
          iVar3 = FuMain_get();
          CDisplaySafePopup_SetKind(iVar3 + 0x2148,0);
          FuMain_get();
          uVar2 = FuMain_get();
          CFuBase_RequestPopup(uVar2,0xfe,9,0);
          alarm_set(0x19,1000,9);
          iVar3 = FuMain_get();
          uVar2 = log_get_module(*(undefined4 *)(iVar3 + 0x5c));
          log_begin_module(uVar2,8);
          log_printf("Display not programmed ");
        }
      }
    }
  }
  else if (param_1 < 0xfb) {
    if (param_1 < 0xf7) {
      iVar3 = FuMain_get();
      if (*(char *)(iVar3 + 0x2144) != '\0') {
        iVar3 = FuMain_get();
        CDisplaySafePopup_SetKind(iVar3 + 0x2148,1);
      }
      FuMain_get();
      uVar2 = FuMain_get();
      CFuBase_RequestPopup(uVar2,0xfe,9,0);
      iVar3 = FuMain_get();
      uVar2 = log_get_module(*(undefined4 *)(iVar3 + 0x5c));
      log_begin_module(uVar2,8);
      log_printf("DISPLAY SAFE");
    }
    else if (param_1 == 0xf7) {
      iVar3 = FuMain_get();
      if (((*(char *)(iVar3 + 0x55) == '\x04') ||
          (iVar3 = FuMain_get(), *(char *)(iVar3 + 0x55) == '\f')) ||
         (iVar3 = FuMain_get(), *(char *)(iVar3 + 0x55) == '\r')) {
        iVar3 = FuMain_get();
        if (*(char *)(iVar3 + 0x2144) != '\0') {
          iVar3 = FuMain_get();
          CDisplaySafePopup_SetKind(iVar3 + 0x2148,1);
        }
        FuMain_get();
        uVar2 = FuMain_get();
        CFuBase_RequestPopup(uVar2,0xfe,9,0);
      }
      alarm_set(0x19,1000,9);
      iVar3 = FuMain_get();
      uVar2 = log_get_module(*(undefined4 *)(iVar3 + 0x5c));
      log_begin_module(uVar2,8);
      log_printf("DISPLAY DISTURB");
    }
    else if (param_1 == 0xf9) {
      iVar3 = FuMain_get();
      *(undefined1 *)(iVar3 + 0x22f0) = 0;
      uVar2 = FuMain_get();
      CFuMain_SetBlankPage(uVar2,1);
    }
    else if (param_1 == 0xfa) {
      iVar3 = FuMain_get();
      *(undefined1 *)(iVar3 + 0x22f0) = 1;
      uVar2 = FuMain_get();
      CFuMain_SetBlankPage(uVar2,0);
    }
  }
  else if (param_1 < 0xfc) {
    uVar2 = FuMain_get();
    CFuMain_OnRadioWantsMain(uVar2);
  }
  else if (param_1 == 0xfc) {
    uVar2 = FuMain_get();
    CFuBase_HandleBaseMessage(uVar2,0xfc,param_2,param_3);
  }
  else if (param_1 == 0x100) {
    log_info("EHU Type: %x",(char)*param_2);
    iVar3 = FuMain_get();
    if (*(char *)(iVar3 + 0x2118) == '\0') {
      uVar2 = FuMain_get();
      CFuBase_UpdateScreen(uVar2);
    }
  }
  else if ((param_1 == 0x116) && (iVar3 = rtc_was_reset(), iVar3 != 0)) {
    uVar2 = FuMain_get();
    CFuMain_HandleInternalReset(uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:00091202  add -0xc,sp
ram:00091204  st.w lp,0x8[sp]
ram:00091208  st.w r28,0x4[sp]
ram:0009120c  st.w r29,0x0[sp]
ram:00091210  mov r7,r29
ram:00091212  mov r8,r28
ram:00091214  zxb r28
ram:00091216  mov r6,r10
ram:00091218  movea 0x6d,r0,r18
ram:0009121c  cmp r18,r10
ram:0009121e  bnc 0x000912a2
ram:00091220  movea 0x36,r0,r18
ram:00091224  cmp r18,r10
ram:00091226  bnc 0x00091258
ram:00091228  cmp 0x3,r10
ram:0009122a  bne 0x00091230
ram:0009122c  jr 0x000915ae
ram:00091230  LAB_ram_00091230: movea 0x19,r0,r18
ram:00091234  cmp r18,r10
ram:00091236  bne 0x0009123c
ram:00091238  jr 0x00091868
ram:0009123c  LAB_ram_0009123c: movea 0x1a,r0,r18
ram:00091240  cmp r18,r10
ram:00091242  bne 0x00091248
ram:00091244  jr 0x000918a8
ram:00091248  LAB_ram_00091248: movea 0x26,r0,r18
ram:0009124c  cmp r18,r10
ram:0009124e  bne 0x00091254
ram:00091250  jr 0x0009156c
ram:00091254  LAB_ram_00091254: jr 0x0009191a
ram:00091258  LAB_ram_00091258: movea 0x39,r0,r18
ram:0009125c  cmp r18,r10
ram:0009125e  bnc 0x00091276
ram:00091260  movea 0x37,r0,r18
ram:00091264  cmp r18,r10
ram:00091266  bnc 0x0009126c
ram:00091268  jr 0x0009143a
ram:0009126c  LAB_ram_0009126c: bne 0x00091272
ram:0009126e  jr 0x000914d0
ram:00091272  LAB_ram_00091272: jr 0x0009155c
ram:00091276  LAB_ram_00091276: movea 0x39,r0,r18
ram:0009127a  cmp r18,r10
ram:0009127c  bne 0x00091282
ram:0009127e  jr 0x00091682
ram:00091282  LAB_ram_00091282: movea 0x3b,r0,r18
ram:00091286  cmp r18,r10
ram:00091288  be 0x00091376
ram:0009128a  movea 0x3c,r0,r18
ram:0009128e  cmp r18,r10
ram:00091290  be 0x0009138a
ram:00091292  movea 0x5c,r0,r18
ram:00091296  cmp r18,r10
ram:00091298  bne 0x0009129e
ram:0009129a  jr 0x00091528
ram:0009129e  LAB_ram_0009129e: jr 0x0009191a
ram:000912a2  LAB_ram_000912a2: movea 0xf6,r0,r18
ram:000912a6  cmp r18,r10
ram:000912a8  bnc 0x00091316
ram:000912aa  movea 0x9e,r0,r18
ram:000912ae  cmp r18,r10
ram:000912b0  bnc 0x000912e6
ram:000912b2  movea 0x6d,r0,r18
ram:000912b6  cmp r18,r10
ram:000912b8  bne 0x000912be
ram:000912ba  jr 0x00091594
ram:000912be  LAB_ram_000912be: movea 0x70,r0,r18
ram:000912c2  cmp r18,r10
ram:000912c4  bne 0x000912ca
ram:000912c6  jr 0x00091542
ram:000912ca  LAB_ram_000912ca: movea 0x73,r0,r18
ram:000912ce  cmp r18,r10
ram:000912d0  bne 0x000912d6
ram:000912d2  jr 0x000915ba
ram:000912d6  LAB_ram_000912d6: movea 0x8b,r0,r18
ram:000912da  cmp r18,r10
ram:000912dc  bne 0x000912e2
ram:000912de  jr 0x00091628
ram:000912e2  LAB_ram_000912e2: jr 0x0009191a
ram:000912e6  LAB_ram_000912e6: movea 0x9e,r0,r18
ram:000912ea  cmp r18,r10
ram:000912ec  bne 0x000912f2
ram:000912ee  jr 0x00091614
ram:000912f2  LAB_ram_000912f2: movea 0xc6,r0,r18
ram:000912f6  cmp r18,r10
ram:000912f8  be 0x000913b2
ram:000912fa  movea 0xe5,r0,r18
ram:000912fe  cmp r18,r10
ram:00091300  bne 0x00091306
ram:00091302  jr 0x000914c2
ram:00091306  LAB_ram_00091306: movea 0xf5,r0,r18
ram:0009130a  cmp r18,r10
ram:0009130c  bne 0x00091312
ram:0009130e  jr 0x000916e2
ram:00091312  LAB_ram_00091312: jr 0x0009191a
ram:00091316  LAB_ram_00091316: movea 0xfb,r0,r18
ram:0009131a  cmp r18,r10
ram:0009131c  bnc 0x0009134c
ram:0009131e  movea 0xf7,r0,r18
ram:00091322  cmp r18,r10
ram:00091324  bnc 0x0009132a
ram:00091326  jr 0x00091794
ram:0009132a  LAB_ram_0009132a: bne 0x00091330
ram:0009132c  jr 0x000917e6
ram:00091330  LAB_ram_00091330: movea 0xf9,r0,r18
ram:00091334  cmp r18,r10
ram:00091336  bne 0x0009133c
ram:00091338  jr 0x00091696
ram:0009133c  LAB_ram_0009133c: movea 0xfa,r0,r18
ram:00091340  cmp r18,r10
ram:00091342  bne 0x00091348
ram:00091344  jr 0x000916ae
ram:00091348  LAB_ram_00091348: jr 0x0009191a
ram:0009134c  LAB_ram_0009134c: movea 0xfc,r0,r18
ram:00091350  cmp r18,r10
ram:00091352  bnc 0x00091358
ram:00091354  jr 0x00091910
ram:00091358  LAB_ram_00091358: bne 0x0009135e
ram:0009135a  jr 0x000916c8
ram:0009135e  LAB_ram_0009135e: movea 0x100,r0,r18
ram:00091362  cmp r18,r10
ram:00091364  bne 0x0009136a
ram:00091366  jr 0x000915e6
ram:0009136a  LAB_ram_0009136a: movea 0x116,r0,r18
ram:0009136e  cmp r18,r10
ram:00091370  be 0x00091398
ram:00091372  jr 0x0009191a
ram:00091376  LAB_ram_00091376: jarl 0x0009192a,lp
ram:0009137a  mov r10,r6
ram:0009137c  ld.w 0x0[r29],r17
ram:00091380  mov r17,r7
ram:00091382  jarl 0x0009196e,lp
ram:00091386  jr 0x0009191a
ram:0009138a  LAB_ram_0009138a: jarl 0x0009192a,lp
ram:0009138e  mov r10,r6
ram:00091390  jarl 0x00091b96,lp
ram:00091394  jr 0x0009191a
ram:00091398  LAB_ram_00091398: jarl 0x000a640e,lp
ram:0009139c  cmp r0,r10
ram:0009139e  bne 0x000913a4
ram:000913a0  jr 0x0009191a
ram:000913a4  LAB_ram_000913a4: jarl 0x0009192a,lp
ram:000913a8  mov r10,r6
ram:000913aa  jarl 0x00091b96,lp
ram:000913ae  jr 0x0009191a
ram:000913b2  LAB_ram_000913b2: jarl 0x0009192a,lp
ram:000913b6  mov 0x1,r11
ram:000913b8  st.b r11,0x211a[r10]
ram:000913bc  jarl 0x0009192a,lp
ram:000913c0  ld.bu 0x211b[r10],r10
ram:000913c4  cmp r0,r10
ram:000913c6  bne 0x000913cc
ram:000913c8  jr 0x0009191a
ram:000913cc  LAB_ram_000913cc: jarl 0x0009192a,lp
ram:000913d0  mov 0x1,r11
ram:000913d2  st.b r11,0x2118[r10]
ram:000913d6  jarl 0x0009192a,lp
ram:000913da  movea 0x74,r10,r6
ram:000913de  jarl 0x000930a4,lp
ram:000913e2  jarl 0x0009192a,lp
ram:000913e6  jarl 0x0009192a,lp
ram:000913ea  movea 0x211c,r10,r6
ram:000913ee  movea 0xfa0,r0,r7
ram:000913f2  mov 0x0,r8
ram:000913f4  jarl 0x00038540,lp
ram:000913f8  jarl 0x0009192a,lp
ram:000913fc  ld.w 0x5c[r10],r6
ram:00091400  jarl 0x0002e140,lp
ram:00091404  mov r10,r6
ram:00091406  mov 0x8,r7
ram:00091408  jarl 0x0002e1d4,lp
ram:0009140c  mov 0xd5b04,r6
ram:00091412  jarl 0x0002e230,lp
ram:00091416  jarl 0x0009192a,lp
ram:0009141a  movea 0x74,r10,r29
ram:0009141e  jarl 0x0009192a,lp
ram:00091422  mov r10,r6
ram:00091424  mov r29,r7
ram:00091426  jarl 0x0009236a,lp
ram:0009142a  movea 0xc9,r0,r6
ram:0009142e  mov 0x0,r7
ram:00091430  mov 0x0,r8
ram:00091432  jarl 0x00039c00,lp
ram:00091436  jr 0x0009191a
ram:0009143a  LAB_ram_0009143a: jarl 0x0009192a,lp
ram:0009143e  mov 0x1,r11
ram:00091440  st.b r11,0x211b[r10]
ram:00091444  jarl 0x0009192a,lp
ram:00091448  ld.bu 0x211a[r10],r10
ram:0009144c  cmp r0,r10
ram:0009144e  bne 0x00091454
ram:00091450  jr 0x0009191a
ram:00091454  LAB_ram_00091454: jarl 0x0009192a,lp
ram:00091458  mov 0x1,r11
ram:0009145a  st.b r11,0x2118[r10]
ram:0009145e  jarl 0x0009192a,lp
ram:00091462  movea 0x74,r10,r6
ram:00091466  jarl 0x000930a4,lp
ram:0009146a  jarl 0x0009192a,lp
ram:0009146e  jarl 0x0009192a,lp
ram:00091472  movea 0x211c,r10,r6
ram:00091476  movea 0xfa0,r0,r7
ram:0009147a  mov 0x0,r8
ram:0009147c  jarl 0x00038540,lp
ram:00091480  jarl 0x0009192a,lp
ram:00091484  ld.w 0x5c[r10],r6
ram:00091488  jarl 0x0002e140,lp
ram:0009148c  mov r10,r6
ram:0009148e  mov 0x8,r7
ram:00091490  jarl 0x0002e1d4,lp
ram:00091494  mov 0xd5b04,r6
ram:0009149a  jarl 0x0002e230,lp
ram:0009149e  jarl 0x0009192a,lp
ram:000914a2  movea 0x74,r10,r29
ram:000914a6  jarl 0x0009192a,lp
ram:000914aa  mov r10,r6
ram:000914ac  mov r29,r7
ram:000914ae  jarl 0x0009236a,lp
ram:000914b2  movea 0xc9,r0,r6
ram:000914b6  mov 0x0,r7
ram:000914b8  mov 0x0,r8
ram:000914ba  jarl 0x00039c00,lp
ram:000914be  jr 0x0009191a
ram:000914c2  LAB_ram_000914c2: jarl 0x0009192a,lp
ram:000914c6  mov r10,r6
ram:000914c8  jarl 0x0008f31e,lp
ram:000914cc  jr 0x0009191a
ram:000914d0  LAB_ram_000914d0: jarl 0x0009192a,lp
ram:000914d4  movea 0x74,r10,r6
ram:000914d8  jarl 0x0009313a,lp
ram:000914dc  jarl 0x0009192a,lp
ram:000914e0  ld.w 0x5c[r10],r6
ram:000914e4  jarl 0x0002e140,lp
ram:000914e8  mov r10,r6
ram:000914ea  mov 0x8,r7
ram:000914ec  jarl 0x0002e1d4,lp
ram:000914f0  mov 0xd5b3c,r6
ram:000914f6  jarl 0x0002e230,lp
ram:000914fa  jarl 0x0009192a,lp
ram:000914fe  movea 0x74,r10,r29
ram:00091502  jarl 0x0009192a,lp
ram:00091506  mov r10,r6
ram:00091508  mov r29,r7
ram:0009150a  jarl 0x0009236a,lp
ram:0009150e  jarl 0x0009192a,lp
ram:00091512  jarl 0x0009192a,lp
ram:00091516  movea 0x2130,r10,r6
ram:0009151a  movea 0x5dc,r0,r7
ram:0009151e  mov 0x0,r8
ram:00091520  jarl 0x00038540,lp
ram:00091524  jr 0x0009191a
ram:00091528  LAB_ram_00091528: jarl 0x0009192a,lp
ram:0009152c  mov r10,r6
ram:0009152e  mov r29,r8
ram:00091530  mov r28,r16
ram:00091532  mov r16,r15
ram:00091534  mov r15,r9
ram:00091536  movea 0x4e,r0,r7
ram:0009153a  jarl 0x0008ffc2,lp
ram:0009153e  jr 0x0009191a
ram:00091542  LAB_ram_00091542: jarl 0x0009192a,lp
ram:00091546  mov r10,r6
ram:00091548  mov r29,r8
ram:0009154a  mov r28,r14
ram:0009154c  mov r14,r13
ram:0009154e  mov r13,r9
ram:00091550  movea 0x70,r0,r7
ram:00091554  jarl 0x0008ffc2,lp
ram:00091558  jr 0x0009191a
ram:0009155c  LAB_ram_0009155c: jarl 0x0009192a,lp
ram:00091560  mov r10,r6
ram:00091562  mov 0x1,r7
ram:00091564  jarl 0x00092c82,lp
ram:00091568  jr 0x0009191a
ram:0009156c  LAB_ram_0009156c: mov r29,r10
ram:0009156e  ld.w 0x0[r10],r12
ram:00091572  cmp 0xc,r12
ram:00091574  be 0x0009157a
ram:00091576  jr 0x0009191a
ram:0009157a  LAB_ram_0009157a: jarl 0x0009192a,lp
ram:0009157e  mov r10,r6
ram:00091580  mov r29,r8
ram:00091582  mov r28,r11
ram:00091584  mov r11,r10
ram:00091586  mov r10,r9
ram:00091588  movea 0x26,r0,r7
ram:0009158c  jarl 0x0008ffc2,lp
ram:00091590  jr 0x0009191a
ram:00091594  LAB_ram_00091594: jarl 0x0009192a,lp
ram:00091598  mov r10,r6
ram:0009159a  mov r29,r8
ram:0009159c  mov r28,r17
ram:0009159e  mov r17,r16
ram:000915a0  mov r16,r9
ram:000915a2  movea 0x5f,r0,r7
ram:000915a6  jarl 0x0008ffc2,lp
ram:000915aa  jr 0x0009191a
ram:000915ae  LAB_ram_000915ae: ld.w 0x0[r29],r6
ram:000915b2  jarl 0x00091080,lp
ram:000915b6  jr 0x0009191a
ram:000915ba  LAB_ram_000915ba: jarl 0x0009192a,lp
ram:000915be  movea 0x74,r10,r6
ram:000915c2  mov r29,r7
ram:000915c4  jarl 0x000939bc,lp
ram:000915c8  jarl 0x0009192a,lp
ram:000915cc  ld.bu 0x2118[r10],r10
ram:000915d0  cmp r0,r10
ram:000915d2  be 0x000915d8
ram:000915d4  jr 0x0009191a
ram:000915d8  LAB_ram_000915d8: jarl 0x0009192a,lp
ram:000915dc  mov r10,r6
ram:000915de  jarl 0x0008f31e,lp
ram:000915e2  jr 0x0009191a
ram:000915e6  LAB_ram_000915e6: ld.bu 0x0[r29],r15
ram:000915ea  mov r15,r7
ram:000915ec  mov 0xd5b5c,r6
ram:000915f2  jarl 0x0002e40e,lp
ram:000915f6  jarl 0x0009192a,lp
ram:000915fa  ld.bu 0x2118[r10],r10
ram:000915fe  cmp r0,r10
ram:00091600  be 0x00091606
ram:00091602  jr 0x0009191a
ram:00091606  LAB_ram_00091606: jarl 0x0009192a,lp
ram:0009160a  mov r10,r6
ram:0009160c  jarl 0x0008f31e,lp
ram:00091610  jr 0x0009191a
ram:00091614  LAB_ram_00091614: jarl 0x0009192a,lp
ram:00091618  mov r10,r6
ram:0009161a  ld.hu 0x0[r29],r14
ram:0009161e  mov r14,r7
ram:00091620  jarl 0x00091ca4,lp
ram:00091624  jr 0x0009191a
ram:00091628  LAB_ram_00091628: addi 0x1,r29,r13
ram:0009162c  ld.bu 0x0[r13],r12
ram:00091630  cmp 0x1,r12
ram:00091632  be 0x00091638
ram:00091634  jr 0x0009191a
ram:00091638  LAB_ram_00091638: ld.bu 0x0[r29],r11
ram:0009163c  cmp 0x1,r11
ram:0009163e  bne 0x00091644
ram:00091640  mov 0x1,r28
ram:00091642  br 0x00091646
ram:00091644  LAB_ram_00091644: mov 0x0,r28
ram:00091646  LAB_ram_00091646: jarl 0x0009192a,lp
ram:0009164a  st.b r28,0x22ef[r10]
ram:0009164e  jarl 0x0009192a,lp
ram:00091652  ld.w 0x5c[r10],r6
ram:00091656  jarl 0x0002e140,lp
ram:0009165a  mov r10,r6
ram:0009165c  mov 0x8,r7
ram:0009165e  jarl 0x0002e1d4,lp
ram:00091662  ld.bu 0x0[r29],r10
ram:00091666  mov r10,r7
ram:00091668  mov 0xd5b6c,r6
ram:0009166e  jarl 0x0002e230,lp
ram:00091672  mov r29,r7
ram:00091674  movea 0x39,r0,r6
ram:00091678  mov 0x2,r8
ram:0009167a  jarl 0x00039c00,lp
ram:0009167e  jr 0x0009191a
ram:00091682  LAB_ram_00091682: jarl 0x0009192a,lp
ram:00091686  mov r10,r6
ram:00091688  ld.bu 0x0[r29],r17
ram:0009168c  mov r17,r7
ram:0009168e  jarl 0x00092d26,lp
ram:00091692  jr 0x0009191a
ram:00091696  LAB_ram_00091696: jarl 0x0009192a,lp
ram:0009169a  st.b r0,0x22f0[r10]
ram:0009169e  jarl 0x0009192a,lp
ram:000916a2  mov r10,r6
ram:000916a4  mov 0x1,r7
ram:000916a6  jarl 0x0009217a,lp
ram:000916aa  jr 0x0009191a
ram:000916ae  LAB_ram_000916ae: jarl 0x0009192a,lp
ram:000916b2  mov 0x1,r11
ram:000916b4  st.b r11,0x22f0[r10]
ram:000916b8  jarl 0x0009192a,lp
ram:000916bc  mov r10,r6
ram:000916be  mov 0x0,r7
ram:000916c0  jarl 0x0009217a,lp
ram:000916c4  jr 0x0009191a
ram:000916c8  LAB_ram_000916c8: jarl 0x0009192a,lp
ram:000916cc  mov r10,r6
ram:000916ce  mov r29,r8
ram:000916d0  mov r28,r16
ram:000916d2  mov r16,r15
ram:000916d4  mov r15,r9
ram:000916d6  movea 0xfc,r0,r7
ram:000916da  jarl 0x0008ffc2,lp
ram:000916de  jr 0x0009191a
ram:000916e2  LAB_ram_000916e2: jarl 0x0009192a,lp
ram:000916e6  ld.bu 0x2144[r10],r10
ram:000916ea  cmp r0,r10
ram:000916ec  bne 0x00091718
ram:000916ee  jarl 0x0009192a,lp
ram:000916f2  jarl 0x0009192a,lp
ram:000916f6  mov r10,r6
ram:000916f8  movea 0xfe,r0,r7
ram:000916fc  jarl 0x0008eb8c,lp
ram:00091700  movea 0x19,r0,r6
ram:00091704  mov 0x9,r7
ram:00091706  jarl 0x0003a25c,lp
ram:0009170a  movea 0x1a,r0,r6
ram:0009170e  mov 0x9,r7
ram:00091710  jarl 0x0003a25c,lp
ram:00091714  jr 0x0009191a
ram:00091718  LAB_ram_00091718: jarl 0x0009192a,lp
ram:0009171c  ld.bu 0x55[r10],r14
ram:00091720  cmp 0x4,r14
ram:00091722  be 0x00091740
ram:00091724  jarl 0x0009192a,lp
ram:00091728  ld.bu 0x55[r10],r13
ram:0009172c  cmp 0xc,r13
ram:0009172e  be 0x00091740
ram:00091730  jarl 0x0009192a,lp
ram:00091734  ld.bu 0x55[r10],r12
ram:00091738  cmp 0xd,r12
ram:0009173a  be 0x00091740
ram:0009173c  jr 0x0009191a
ram:00091740  LAB_ram_00091740: jarl 0x0009192a,lp
ram:00091744  movea 0x2148,r10,r6
ram:00091748  mov 0x0,r7
ram:0009174a  jarl 0x000963a0,lp
ram:0009174e  jarl 0x0009192a,lp
ram:00091752  jarl 0x0009192a,lp
ram:00091756  mov r10,r6
ram:00091758  movea 0xfe,r0,r7
ram:0009175c  mov 0x9,r8
ram:0009175e  mov 0x0,r9
ram:00091760  jarl 0x0008eaf8,lp
ram:00091764  movea 0x19,r0,r6
ram:00091768  movea 0x3e8,r0,r7
ram:0009176c  mov 0x9,r8
ram:0009176e  jarl 0x0003a03c,lp
ram:00091772  jarl 0x0009192a,lp
ram:00091776  ld.w 0x5c[r10],r6
ram:0009177a  jarl 0x0002e140,lp
ram:0009177e  mov r10,r6
ram:00091780  mov 0x8,r7
ram:00091782  jarl 0x0002e1d4,lp
ram:00091786  mov 0xd5aa4,r6
ram:0009178c  jarl 0x0002e230,lp
ram:00091790  jr 0x0009191a
ram:00091794  LAB_ram_00091794: jarl 0x0009192a,lp
ram:00091798  ld.bu 0x2144[r10],r10
ram:0009179c  cmp r0,r10
ram:0009179e  be 0x000917ae
ram:000917a0  jarl 0x0009192a,lp
ram:000917a4  movea 0x2148,r10,r6
ram:000917a8  mov 0x1,r7
ram:000917aa  jarl 0x000963a0,lp
ram:000917ae  LAB_ram_000917ae: jarl 0x0009192a,lp
ram:000917b2  jarl 0x0009192a,lp
ram:000917b6  mov r10,r6
ram:000917b8  movea 0xfe,r0,r7
ram:000917bc  mov 0x9,r8
ram:000917be  mov 0x0,r9
ram:000917c0  jarl 0x0008eaf8,lp
ram:000917c4  jarl 0x0009192a,lp
ram:000917c8  ld.w 0x5c[r10],r6
ram:000917cc  jarl 0x0002e140,lp
ram:000917d0  mov r10,r6
ram:000917d2  mov 0x8,r7
ram:000917d4  jarl 0x0002e1d4,lp
ram:000917d8  mov 0xd5b7c,r6
ram:000917de  jarl 0x0002e230,lp
ram:000917e2  jr 0x0009191a
ram:000917e6  LAB_ram_000917e6: jarl 0x0009192a,lp
ram:000917ea  ld.bu 0x55[r10],r11
ram:000917ee  cmp 0x4,r11
ram:000917f0  be 0x0009180a
ram:000917f2  jarl 0x0009192a,lp
ram:000917f6  ld.bu 0x55[r10],r10
ram:000917fa  cmp 0xc,r10
ram:000917fc  be 0x0009180a
ram:000917fe  jarl 0x0009192a,lp
ram:00091802  ld.bu 0x55[r10],r17
ram:00091806  cmp 0xd,r17
ram:00091808  bne 0x0009183a
ram:0009180a  LAB_ram_0009180a: jarl 0x0009192a,lp
ram:0009180e  ld.bu 0x2144[r10],r10
ram:00091812  cmp r0,r10
ram:00091814  be 0x00091824
ram:00091816  jarl 0x0009192a,lp
ram:0009181a  movea 0x2148,r10,r6
ram:0009181e  mov 0x1,r7
ram:00091820  jarl 0x000963a0,lp
ram:00091824  LAB_ram_00091824: jarl 0x0009192a,lp
ram:00091828  jarl 0x0009192a,lp
ram:0009182c  mov r10,r6
ram:0009182e  movea 0xfe,r0,r7
ram:00091832  mov 0x9,r8
ram:00091834  mov 0x0,r9
ram:00091836  jarl 0x0008eaf8,lp
ram:0009183a  LAB_ram_0009183a: movea 0x19,r0,r6
ram:0009183e  movea 0x3e8,r0,r7
ram:00091842  mov 0x9,r8
ram:00091844  jarl 0x0003a03c,lp
ram:00091848  jarl 0x0009192a,lp
ram:0009184c  ld.w 0x5c[r10],r6
ram:00091850  jarl 0x0002e140,lp
ram:00091854  mov r10,r6
ram:00091856  mov 0x8,r7
ram:00091858  jarl 0x0002e1d4,lp
ram:0009185c  mov 0xd5abc,r6
ram:00091862  jarl 0x0002e230,lp
ram:00091866  br 0x0009191a
ram:00091868  LAB_ram_00091868: jarl 0x0009192a,lp
ram:0009186c  jarl 0x0009192a,lp
ram:00091870  mov r10,r6
ram:00091872  movea 0xfe,r0,r7
ram:00091876  jarl 0x0008eb8c,lp
ram:0009187a  movea 0x1a,r0,r6
ram:0009187e  movea 0xfa0,r0,r7
ram:00091882  mov 0x9,r8
ram:00091884  jarl 0x0003a03c,lp
ram:00091888  jarl 0x0009192a,lp
ram:0009188c  ld.w 0x5c[r10],r6
ram:00091890  jarl 0x0002e140,lp
ram:00091894  mov r10,r6
ram:00091896  mov 0x8,r7
ram:00091898  jarl 0x0002e1d4,lp
ram:0009189c  mov 0xd5acc,r6
ram:000918a2  jarl 0x0002e230,lp
ram:000918a6  br 0x0009191a
ram:000918a8  LAB_ram_000918a8: jarl 0x0009192a,lp
ram:000918ac  ld.bu 0x55[r10],r16
ram:000918b0  cmp 0x4,r16
ram:000918b2  be 0x000918cc
ram:000918b4  jarl 0x0009192a,lp
ram:000918b8  ld.bu 0x55[r10],r15
ram:000918bc  cmp 0xc,r15
ram:000918be  be 0x000918cc
ram:000918c0  jarl 0x0009192a,lp
ram:000918c4  ld.bu 0x55[r10],r14
ram:000918c8  cmp 0xd,r14
ram:000918ca  bne 0x000918e2
ram:000918cc  LAB_ram_000918cc: jarl 0x0009192a,lp
ram:000918d0  jarl 0x0009192a,lp
ram:000918d4  mov r10,r6
ram:000918d6  movea 0xfe,r0,r7
ram:000918da  mov 0x9,r8
ram:000918dc  mov 0x0,r9
ram:000918de  jarl 0x0008eaf8,lp
ram:000918e2  LAB_ram_000918e2: movea 0x19,r0,r6
ram:000918e6  movea 0x3e8,r0,r7
ram:000918ea  mov 0x9,r8
ram:000918ec  jarl 0x0003a03c,lp
ram:000918f0  jarl 0x0009192a,lp
ram:000918f4  ld.w 0x5c[r10],r6
ram:000918f8  jarl 0x0002e140,lp
ram:000918fc  mov r10,r6
ram:000918fe  mov 0x8,r7
ram:00091900  jarl 0x0002e1d4,lp
ram:00091904  mov 0xd5ae8,r6
ram:0009190a  jarl 0x0002e230,lp
ram:0009190e  br 0x0009191a
ram:00091910  LAB_ram_00091910: jarl 0x0009192a,lp
ram:00091914  mov r10,r6
ram:00091916  jarl 0x000921fc,lp
ram:0009191a  LAB_ram_0009191a: ld.w 0x8[sp],lp
ram:0009191e  ld.w 0x0[sp],r29
ram:00091922  ld.w 0x4[sp],r28
ram:00091926  add 0xc,sp
ram:00091928  jmp [lp]
*/

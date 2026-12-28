// CFuMain_OnMessage @ ram:00090754  (1832 bytes)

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
ram:00090754  add -0xc,sp
ram:00090756  st.w lp,0x8[sp]
ram:0009075a  st.w r28,0x4[sp]
ram:0009075e  st.w r29,0x0[sp]
ram:00090762  mov r7,r29
ram:00090764  mov r8,r28
ram:00090766  zxb r28
ram:00090768  mov r6,r10
ram:0009076a  movea 0x6d,r0,r18
ram:0009076e  cmp r18,r10
ram:00090770  bnc 0x000907f4
ram:00090772  movea 0x36,r0,r18
ram:00090776  cmp r18,r10
ram:00090778  bnc 0x000907aa
ram:0009077a  cmp 0x3,r10
ram:0009077c  bne 0x00090782
ram:0009077e  jr 0x00090b00
ram:00090782  LAB_ram_00090782: movea 0x19,r0,r18
ram:00090786  cmp r18,r10
ram:00090788  bne 0x0009078e
ram:0009078a  jr 0x00090dba
ram:0009078e  LAB_ram_0009078e: movea 0x1a,r0,r18
ram:00090792  cmp r18,r10
ram:00090794  bne 0x0009079a
ram:00090796  jr 0x00090dfa
ram:0009079a  LAB_ram_0009079a: movea 0x26,r0,r18
ram:0009079e  cmp r18,r10
ram:000907a0  bne 0x000907a6
ram:000907a2  jr 0x00090abe
ram:000907a6  LAB_ram_000907a6: jr 0x00090e6c
ram:000907aa  LAB_ram_000907aa: movea 0x39,r0,r18
ram:000907ae  cmp r18,r10
ram:000907b0  bnc 0x000907c8
ram:000907b2  movea 0x37,r0,r18
ram:000907b6  cmp r18,r10
ram:000907b8  bnc 0x000907be
ram:000907ba  jr 0x0009098c
ram:000907be  LAB_ram_000907be: bne 0x000907c4
ram:000907c0  jr 0x00090a22
ram:000907c4  LAB_ram_000907c4: jr 0x00090aae
ram:000907c8  LAB_ram_000907c8: movea 0x39,r0,r18
ram:000907cc  cmp r18,r10
ram:000907ce  bne 0x000907d4
ram:000907d0  jr 0x00090bd4
ram:000907d4  LAB_ram_000907d4: movea 0x3b,r0,r18
ram:000907d8  cmp r18,r10
ram:000907da  be 0x000908c8
ram:000907dc  movea 0x3c,r0,r18
ram:000907e0  cmp r18,r10
ram:000907e2  be 0x000908dc
ram:000907e4  movea 0x5c,r0,r18
ram:000907e8  cmp r18,r10
ram:000907ea  bne 0x000907f0
ram:000907ec  jr 0x00090a7a
ram:000907f0  LAB_ram_000907f0: jr 0x00090e6c
ram:000907f4  LAB_ram_000907f4: movea 0xf6,r0,r18
ram:000907f8  cmp r18,r10
ram:000907fa  bnc 0x00090868
ram:000907fc  movea 0x9e,r0,r18
ram:00090800  cmp r18,r10
ram:00090802  bnc 0x00090838
ram:00090804  movea 0x6d,r0,r18
ram:00090808  cmp r18,r10
ram:0009080a  bne 0x00090810
ram:0009080c  jr 0x00090ae6
ram:00090810  LAB_ram_00090810: movea 0x70,r0,r18
ram:00090814  cmp r18,r10
ram:00090816  bne 0x0009081c
ram:00090818  jr 0x00090a94
ram:0009081c  LAB_ram_0009081c: movea 0x73,r0,r18
ram:00090820  cmp r18,r10
ram:00090822  bne 0x00090828
ram:00090824  jr 0x00090b0c
ram:00090828  LAB_ram_00090828: movea 0x8b,r0,r18
ram:0009082c  cmp r18,r10
ram:0009082e  bne 0x00090834
ram:00090830  jr 0x00090b7a
ram:00090834  LAB_ram_00090834: jr 0x00090e6c
ram:00090838  LAB_ram_00090838: movea 0x9e,r0,r18
ram:0009083c  cmp r18,r10
ram:0009083e  bne 0x00090844
ram:00090840  jr 0x00090b66
ram:00090844  LAB_ram_00090844: movea 0xc6,r0,r18
ram:00090848  cmp r18,r10
ram:0009084a  be 0x00090904
ram:0009084c  movea 0xe5,r0,r18
ram:00090850  cmp r18,r10
ram:00090852  bne 0x00090858
ram:00090854  jr 0x00090a14
ram:00090858  LAB_ram_00090858: movea 0xf5,r0,r18
ram:0009085c  cmp r18,r10
ram:0009085e  bne 0x00090864
ram:00090860  jr 0x00090c34
ram:00090864  LAB_ram_00090864: jr 0x00090e6c
ram:00090868  LAB_ram_00090868: movea 0xfb,r0,r18
ram:0009086c  cmp r18,r10
ram:0009086e  bnc 0x0009089e
ram:00090870  movea 0xf7,r0,r18
ram:00090874  cmp r18,r10
ram:00090876  bnc 0x0009087c
ram:00090878  jr 0x00090ce6
ram:0009087c  LAB_ram_0009087c: bne 0x00090882
ram:0009087e  jr 0x00090d38
ram:00090882  LAB_ram_00090882: movea 0xf9,r0,r18
ram:00090886  cmp r18,r10
ram:00090888  bne 0x0009088e
ram:0009088a  jr 0x00090be8
ram:0009088e  LAB_ram_0009088e: movea 0xfa,r0,r18
ram:00090892  cmp r18,r10
ram:00090894  bne 0x0009089a
ram:00090896  jr 0x00090c00
ram:0009089a  LAB_ram_0009089a: jr 0x00090e6c
ram:0009089e  LAB_ram_0009089e: movea 0xfc,r0,r18
ram:000908a2  cmp r18,r10
ram:000908a4  bnc 0x000908aa
ram:000908a6  jr 0x00090e62
ram:000908aa  LAB_ram_000908aa: bne 0x000908b0
ram:000908ac  jr 0x00090c1a
ram:000908b0  LAB_ram_000908b0: movea 0x100,r0,r18
ram:000908b4  cmp r18,r10
ram:000908b6  bne 0x000908bc
ram:000908b8  jr 0x00090b38
ram:000908bc  LAB_ram_000908bc: movea 0x116,r0,r18
ram:000908c0  cmp r18,r10
ram:000908c2  be 0x000908ea
ram:000908c4  jr 0x00090e6c
ram:000908c8  LAB_ram_000908c8: jarl 0x00090e7c,lp
ram:000908cc  mov r10,r6
ram:000908ce  ld.w 0x0[r29],r17
ram:000908d2  mov r17,r7
ram:000908d4  jarl 0x00090ec0,lp
ram:000908d8  jr 0x00090e6c
ram:000908dc  LAB_ram_000908dc: jarl 0x00090e7c,lp
ram:000908e0  mov r10,r6
ram:000908e2  jarl 0x000910e8,lp
ram:000908e6  jr 0x00090e6c
ram:000908ea  LAB_ram_000908ea: jarl 0x000a555c,lp
ram:000908ee  cmp r0,r10
ram:000908f0  bne 0x000908f6
ram:000908f2  jr 0x00090e6c
ram:000908f6  LAB_ram_000908f6: jarl 0x00090e7c,lp
ram:000908fa  mov r10,r6
ram:000908fc  jarl 0x000910e8,lp
ram:00090900  jr 0x00090e6c
ram:00090904  LAB_ram_00090904: jarl 0x00090e7c,lp
ram:00090908  mov 0x1,r11
ram:0009090a  st.b r11,0x211a[r10]
ram:0009090e  jarl 0x00090e7c,lp
ram:00090912  ld.bu 0x211b[r10],r10
ram:00090916  cmp r0,r10
ram:00090918  bne 0x0009091e
ram:0009091a  jr 0x00090e6c
ram:0009091e  LAB_ram_0009091e: jarl 0x00090e7c,lp
ram:00090922  mov 0x1,r11
ram:00090924  st.b r11,0x2118[r10]
ram:00090928  jarl 0x00090e7c,lp
ram:0009092c  movea 0x74,r10,r6
ram:00090930  jarl 0x000925f6,lp
ram:00090934  jarl 0x00090e7c,lp
ram:00090938  jarl 0x00090e7c,lp
ram:0009093c  movea 0x211c,r10,r6
ram:00090940  movea 0xfa0,r0,r7
ram:00090944  mov 0x0,r8
ram:00090946  jarl 0x0003852e,lp
ram:0009094a  jarl 0x00090e7c,lp
ram:0009094e  ld.w 0x5c[r10],r6
ram:00090952  jarl 0x0002e12e,lp
ram:00090956  mov r10,r6
ram:00090958  mov 0x8,r7
ram:0009095a  jarl 0x0002e1c2,lp
ram:0009095e  mov 0xd4974,r6
ram:00090964  jarl 0x0002e21e,lp
ram:00090968  jarl 0x00090e7c,lp
ram:0009096c  movea 0x74,r10,r29
ram:00090970  jarl 0x00090e7c,lp
ram:00090974  mov r10,r6
ram:00090976  mov r29,r7
ram:00090978  jarl 0x000918bc,lp
ram:0009097c  movea 0xc9,r0,r6
ram:00090980  mov 0x0,r7
ram:00090982  mov 0x0,r8
ram:00090984  jarl 0x00039be2,lp
ram:00090988  jr 0x00090e6c
ram:0009098c  LAB_ram_0009098c: jarl 0x00090e7c,lp
ram:00090990  mov 0x1,r11
ram:00090992  st.b r11,0x211b[r10]
ram:00090996  jarl 0x00090e7c,lp
ram:0009099a  ld.bu 0x211a[r10],r10
ram:0009099e  cmp r0,r10
ram:000909a0  bne 0x000909a6
ram:000909a2  jr 0x00090e6c
ram:000909a6  LAB_ram_000909a6: jarl 0x00090e7c,lp
ram:000909aa  mov 0x1,r11
ram:000909ac  st.b r11,0x2118[r10]
ram:000909b0  jarl 0x00090e7c,lp
ram:000909b4  movea 0x74,r10,r6
ram:000909b8  jarl 0x000925f6,lp
ram:000909bc  jarl 0x00090e7c,lp
ram:000909c0  jarl 0x00090e7c,lp
ram:000909c4  movea 0x211c,r10,r6
ram:000909c8  movea 0xfa0,r0,r7
ram:000909cc  mov 0x0,r8
ram:000909ce  jarl 0x0003852e,lp
ram:000909d2  jarl 0x00090e7c,lp
ram:000909d6  ld.w 0x5c[r10],r6
ram:000909da  jarl 0x0002e12e,lp
ram:000909de  mov r10,r6
ram:000909e0  mov 0x8,r7
ram:000909e2  jarl 0x0002e1c2,lp
ram:000909e6  mov 0xd4974,r6
ram:000909ec  jarl 0x0002e21e,lp
ram:000909f0  jarl 0x00090e7c,lp
ram:000909f4  movea 0x74,r10,r29
ram:000909f8  jarl 0x00090e7c,lp
ram:000909fc  mov r10,r6
ram:000909fe  mov r29,r7
ram:00090a00  jarl 0x000918bc,lp
ram:00090a04  movea 0xc9,r0,r6
ram:00090a08  mov 0x0,r7
ram:00090a0a  mov 0x0,r8
ram:00090a0c  jarl 0x00039be2,lp
ram:00090a10  jr 0x00090e6c
ram:00090a14  LAB_ram_00090a14: jarl 0x00090e7c,lp
ram:00090a18  mov r10,r6
ram:00090a1a  jarl 0x0008e870,lp
ram:00090a1e  jr 0x00090e6c
ram:00090a22  LAB_ram_00090a22: jarl 0x00090e7c,lp
ram:00090a26  movea 0x74,r10,r6
ram:00090a2a  jarl 0x0009268c,lp
ram:00090a2e  jarl 0x00090e7c,lp
ram:00090a32  ld.w 0x5c[r10],r6
ram:00090a36  jarl 0x0002e12e,lp
ram:00090a3a  mov r10,r6
ram:00090a3c  mov 0x8,r7
ram:00090a3e  jarl 0x0002e1c2,lp
ram:00090a42  mov 0xd49ac,r6
ram:00090a48  jarl 0x0002e21e,lp
ram:00090a4c  jarl 0x00090e7c,lp
ram:00090a50  movea 0x74,r10,r29
ram:00090a54  jarl 0x00090e7c,lp
ram:00090a58  mov r10,r6
ram:00090a5a  mov r29,r7
ram:00090a5c  jarl 0x000918bc,lp
ram:00090a60  jarl 0x00090e7c,lp
ram:00090a64  jarl 0x00090e7c,lp
ram:00090a68  movea 0x2130,r10,r6
ram:00090a6c  movea 0x5dc,r0,r7
ram:00090a70  mov 0x0,r8
ram:00090a72  jarl 0x0003852e,lp
ram:00090a76  jr 0x00090e6c
ram:00090a7a  LAB_ram_00090a7a: jarl 0x00090e7c,lp
ram:00090a7e  mov r10,r6
ram:00090a80  mov r29,r8
ram:00090a82  mov r28,r16
ram:00090a84  mov r16,r15
ram:00090a86  mov r15,r9
ram:00090a88  movea 0x4e,r0,r7
ram:00090a8c  jarl 0x0008f514,lp
ram:00090a90  jr 0x00090e6c
ram:00090a94  LAB_ram_00090a94: jarl 0x00090e7c,lp
ram:00090a98  mov r10,r6
ram:00090a9a  mov r29,r8
ram:00090a9c  mov r28,r14
ram:00090a9e  mov r14,r13
ram:00090aa0  mov r13,r9
ram:00090aa2  movea 0x70,r0,r7
ram:00090aa6  jarl 0x0008f514,lp
ram:00090aaa  jr 0x00090e6c
ram:00090aae  LAB_ram_00090aae: jarl 0x00090e7c,lp
ram:00090ab2  mov r10,r6
ram:00090ab4  mov 0x1,r7
ram:00090ab6  jarl 0x000921d4,lp
ram:00090aba  jr 0x00090e6c
ram:00090abe  LAB_ram_00090abe: mov r29,r10
ram:00090ac0  ld.w 0x0[r10],r12
ram:00090ac4  cmp 0xc,r12
ram:00090ac6  be 0x00090acc
ram:00090ac8  jr 0x00090e6c
ram:00090acc  LAB_ram_00090acc: jarl 0x00090e7c,lp
ram:00090ad0  mov r10,r6
ram:00090ad2  mov r29,r8
ram:00090ad4  mov r28,r11
ram:00090ad6  mov r11,r10
ram:00090ad8  mov r10,r9
ram:00090ada  movea 0x26,r0,r7
ram:00090ade  jarl 0x0008f514,lp
ram:00090ae2  jr 0x00090e6c
ram:00090ae6  LAB_ram_00090ae6: jarl 0x00090e7c,lp
ram:00090aea  mov r10,r6
ram:00090aec  mov r29,r8
ram:00090aee  mov r28,r17
ram:00090af0  mov r17,r16
ram:00090af2  mov r16,r9
ram:00090af4  movea 0x5f,r0,r7
ram:00090af8  jarl 0x0008f514,lp
ram:00090afc  jr 0x00090e6c
ram:00090b00  LAB_ram_00090b00: ld.w 0x0[r29],r6
ram:00090b04  jarl 0x000905d2,lp
ram:00090b08  jr 0x00090e6c
ram:00090b0c  LAB_ram_00090b0c: jarl 0x00090e7c,lp
ram:00090b10  movea 0x74,r10,r6
ram:00090b14  mov r29,r7
ram:00090b16  jarl 0x00092f0e,lp
ram:00090b1a  jarl 0x00090e7c,lp
ram:00090b1e  ld.bu 0x2118[r10],r10
ram:00090b22  cmp r0,r10
ram:00090b24  be 0x00090b2a
ram:00090b26  jr 0x00090e6c
ram:00090b2a  LAB_ram_00090b2a: jarl 0x00090e7c,lp
ram:00090b2e  mov r10,r6
ram:00090b30  jarl 0x0008e870,lp
ram:00090b34  jr 0x00090e6c
ram:00090b38  LAB_ram_00090b38: ld.bu 0x0[r29],r15
ram:00090b3c  mov r15,r7
ram:00090b3e  mov 0xd49cc,r6
ram:00090b44  jarl 0x0002e3fc,lp
ram:00090b48  jarl 0x00090e7c,lp
ram:00090b4c  ld.bu 0x2118[r10],r10
ram:00090b50  cmp r0,r10
ram:00090b52  be 0x00090b58
ram:00090b54  jr 0x00090e6c
ram:00090b58  LAB_ram_00090b58: jarl 0x00090e7c,lp
ram:00090b5c  mov r10,r6
ram:00090b5e  jarl 0x0008e870,lp
ram:00090b62  jr 0x00090e6c
ram:00090b66  LAB_ram_00090b66: jarl 0x00090e7c,lp
ram:00090b6a  mov r10,r6
ram:00090b6c  ld.hu 0x0[r29],r14
ram:00090b70  mov r14,r7
ram:00090b72  jarl 0x000911f6,lp
ram:00090b76  jr 0x00090e6c
ram:00090b7a  LAB_ram_00090b7a: addi 0x1,r29,r13
ram:00090b7e  ld.bu 0x0[r13],r12
ram:00090b82  cmp 0x1,r12
ram:00090b84  be 0x00090b8a
ram:00090b86  jr 0x00090e6c
ram:00090b8a  LAB_ram_00090b8a: ld.bu 0x0[r29],r11
ram:00090b8e  cmp 0x1,r11
ram:00090b90  bne 0x00090b96
ram:00090b92  mov 0x1,r28
ram:00090b94  br 0x00090b98
ram:00090b96  LAB_ram_00090b96: mov 0x0,r28
ram:00090b98  LAB_ram_00090b98: jarl 0x00090e7c,lp
ram:00090b9c  st.b r28,0x22ef[r10]
ram:00090ba0  jarl 0x00090e7c,lp
ram:00090ba4  ld.w 0x5c[r10],r6
ram:00090ba8  jarl 0x0002e12e,lp
ram:00090bac  mov r10,r6
ram:00090bae  mov 0x8,r7
ram:00090bb0  jarl 0x0002e1c2,lp
ram:00090bb4  ld.bu 0x0[r29],r10
ram:00090bb8  mov r10,r7
ram:00090bba  mov 0xd49dc,r6
ram:00090bc0  jarl 0x0002e21e,lp
ram:00090bc4  mov r29,r7
ram:00090bc6  movea 0x39,r0,r6
ram:00090bca  mov 0x2,r8
ram:00090bcc  jarl 0x00039be2,lp
ram:00090bd0  jr 0x00090e6c
ram:00090bd4  LAB_ram_00090bd4: jarl 0x00090e7c,lp
ram:00090bd8  mov r10,r6
ram:00090bda  ld.bu 0x0[r29],r17
ram:00090bde  mov r17,r7
ram:00090be0  jarl 0x00092278,lp
ram:00090be4  jr 0x00090e6c
ram:00090be8  LAB_ram_00090be8: jarl 0x00090e7c,lp
ram:00090bec  st.b r0,0x22f0[r10]
ram:00090bf0  jarl 0x00090e7c,lp
ram:00090bf4  mov r10,r6
ram:00090bf6  mov 0x1,r7
ram:00090bf8  jarl 0x000916cc,lp
ram:00090bfc  jr 0x00090e6c
ram:00090c00  LAB_ram_00090c00: jarl 0x00090e7c,lp
ram:00090c04  mov 0x1,r11
ram:00090c06  st.b r11,0x22f0[r10]
ram:00090c0a  jarl 0x00090e7c,lp
ram:00090c0e  mov r10,r6
ram:00090c10  mov 0x0,r7
ram:00090c12  jarl 0x000916cc,lp
ram:00090c16  jr 0x00090e6c
ram:00090c1a  LAB_ram_00090c1a: jarl 0x00090e7c,lp
ram:00090c1e  mov r10,r6
ram:00090c20  mov r29,r8
ram:00090c22  mov r28,r16
ram:00090c24  mov r16,r15
ram:00090c26  mov r15,r9
ram:00090c28  movea 0xfc,r0,r7
ram:00090c2c  jarl 0x0008f514,lp
ram:00090c30  jr 0x00090e6c
ram:00090c34  LAB_ram_00090c34: jarl 0x00090e7c,lp
ram:00090c38  ld.bu 0x2144[r10],r10
ram:00090c3c  cmp r0,r10
ram:00090c3e  bne 0x00090c6a
ram:00090c40  jarl 0x00090e7c,lp
ram:00090c44  jarl 0x00090e7c,lp
ram:00090c48  mov r10,r6
ram:00090c4a  movea 0xfe,r0,r7
ram:00090c4e  jarl 0x0008e0de,lp
ram:00090c52  movea 0x19,r0,r6
ram:00090c56  mov 0x9,r7
ram:00090c58  jarl 0x0003a23e,lp
ram:00090c5c  movea 0x1a,r0,r6
ram:00090c60  mov 0x9,r7
ram:00090c62  jarl 0x0003a23e,lp
ram:00090c66  jr 0x00090e6c
ram:00090c6a  LAB_ram_00090c6a: jarl 0x00090e7c,lp
ram:00090c6e  ld.bu 0x55[r10],r14
ram:00090c72  cmp 0x4,r14
ram:00090c74  be 0x00090c92
ram:00090c76  jarl 0x00090e7c,lp
ram:00090c7a  ld.bu 0x55[r10],r13
ram:00090c7e  cmp 0xc,r13
ram:00090c80  be 0x00090c92
ram:00090c82  jarl 0x00090e7c,lp
ram:00090c86  ld.bu 0x55[r10],r12
ram:00090c8a  cmp 0xd,r12
ram:00090c8c  be 0x00090c92
ram:00090c8e  jr 0x00090e6c
ram:00090c92  LAB_ram_00090c92: jarl 0x00090e7c,lp
ram:00090c96  movea 0x2148,r10,r6
ram:00090c9a  mov 0x0,r7
ram:00090c9c  jarl 0x000954ee,lp
ram:00090ca0  jarl 0x00090e7c,lp
ram:00090ca4  jarl 0x00090e7c,lp
ram:00090ca8  mov r10,r6
ram:00090caa  movea 0xfe,r0,r7
ram:00090cae  mov 0x9,r8
ram:00090cb0  mov 0x0,r9
ram:00090cb2  jarl 0x0008e04a,lp
ram:00090cb6  movea 0x19,r0,r6
ram:00090cba  movea 0x3e8,r0,r7
ram:00090cbe  mov 0x9,r8
ram:00090cc0  jarl 0x0003a01e,lp
ram:00090cc4  jarl 0x00090e7c,lp
ram:00090cc8  ld.w 0x5c[r10],r6
ram:00090ccc  jarl 0x0002e12e,lp
ram:00090cd0  mov r10,r6
ram:00090cd2  mov 0x8,r7
ram:00090cd4  jarl 0x0002e1c2,lp
ram:00090cd8  mov 0xd4914,r6
ram:00090cde  jarl 0x0002e21e,lp
ram:00090ce2  jr 0x00090e6c
ram:00090ce6  LAB_ram_00090ce6: jarl 0x00090e7c,lp
ram:00090cea  ld.bu 0x2144[r10],r10
ram:00090cee  cmp r0,r10
ram:00090cf0  be 0x00090d00
ram:00090cf2  jarl 0x00090e7c,lp
ram:00090cf6  movea 0x2148,r10,r6
ram:00090cfa  mov 0x1,r7
ram:00090cfc  jarl 0x000954ee,lp
ram:00090d00  LAB_ram_00090d00: jarl 0x00090e7c,lp
ram:00090d04  jarl 0x00090e7c,lp
ram:00090d08  mov r10,r6
ram:00090d0a  movea 0xfe,r0,r7
ram:00090d0e  mov 0x9,r8
ram:00090d10  mov 0x0,r9
ram:00090d12  jarl 0x0008e04a,lp
ram:00090d16  jarl 0x00090e7c,lp
ram:00090d1a  ld.w 0x5c[r10],r6
ram:00090d1e  jarl 0x0002e12e,lp
ram:00090d22  mov r10,r6
ram:00090d24  mov 0x8,r7
ram:00090d26  jarl 0x0002e1c2,lp
ram:00090d2a  mov 0xd49ec,r6
ram:00090d30  jarl 0x0002e21e,lp
ram:00090d34  jr 0x00090e6c
ram:00090d38  LAB_ram_00090d38: jarl 0x00090e7c,lp
ram:00090d3c  ld.bu 0x55[r10],r11
ram:00090d40  cmp 0x4,r11
ram:00090d42  be 0x00090d5c
ram:00090d44  jarl 0x00090e7c,lp
ram:00090d48  ld.bu 0x55[r10],r10
ram:00090d4c  cmp 0xc,r10
ram:00090d4e  be 0x00090d5c
ram:00090d50  jarl 0x00090e7c,lp
ram:00090d54  ld.bu 0x55[r10],r17
ram:00090d58  cmp 0xd,r17
ram:00090d5a  bne 0x00090d8c
ram:00090d5c  LAB_ram_00090d5c: jarl 0x00090e7c,lp
ram:00090d60  ld.bu 0x2144[r10],r10
ram:00090d64  cmp r0,r10
ram:00090d66  be 0x00090d76
ram:00090d68  jarl 0x00090e7c,lp
ram:00090d6c  movea 0x2148,r10,r6
ram:00090d70  mov 0x1,r7
ram:00090d72  jarl 0x000954ee,lp
ram:00090d76  LAB_ram_00090d76: jarl 0x00090e7c,lp
ram:00090d7a  jarl 0x00090e7c,lp
ram:00090d7e  mov r10,r6
ram:00090d80  movea 0xfe,r0,r7
ram:00090d84  mov 0x9,r8
ram:00090d86  mov 0x0,r9
ram:00090d88  jarl 0x0008e04a,lp
ram:00090d8c  LAB_ram_00090d8c: movea 0x19,r0,r6
ram:00090d90  movea 0x3e8,r0,r7
ram:00090d94  mov 0x9,r8
ram:00090d96  jarl 0x0003a01e,lp
ram:00090d9a  jarl 0x00090e7c,lp
ram:00090d9e  ld.w 0x5c[r10],r6
ram:00090da2  jarl 0x0002e12e,lp
ram:00090da6  mov r10,r6
ram:00090da8  mov 0x8,r7
ram:00090daa  jarl 0x0002e1c2,lp
ram:00090dae  mov 0xd492c,r6
ram:00090db4  jarl 0x0002e21e,lp
ram:00090db8  br 0x00090e6c
ram:00090dba  LAB_ram_00090dba: jarl 0x00090e7c,lp
ram:00090dbe  jarl 0x00090e7c,lp
ram:00090dc2  mov r10,r6
ram:00090dc4  movea 0xfe,r0,r7
ram:00090dc8  jarl 0x0008e0de,lp
ram:00090dcc  movea 0x1a,r0,r6
ram:00090dd0  movea 0xfa0,r0,r7
ram:00090dd4  mov 0x9,r8
ram:00090dd6  jarl 0x0003a01e,lp
ram:00090dda  jarl 0x00090e7c,lp
ram:00090dde  ld.w 0x5c[r10],r6
ram:00090de2  jarl 0x0002e12e,lp
ram:00090de6  mov r10,r6
ram:00090de8  mov 0x8,r7
ram:00090dea  jarl 0x0002e1c2,lp
ram:00090dee  mov 0xd493c,r6
ram:00090df4  jarl 0x0002e21e,lp
ram:00090df8  br 0x00090e6c
ram:00090dfa  LAB_ram_00090dfa: jarl 0x00090e7c,lp
ram:00090dfe  ld.bu 0x55[r10],r16
ram:00090e02  cmp 0x4,r16
ram:00090e04  be 0x00090e1e
ram:00090e06  jarl 0x00090e7c,lp
ram:00090e0a  ld.bu 0x55[r10],r15
ram:00090e0e  cmp 0xc,r15
ram:00090e10  be 0x00090e1e
ram:00090e12  jarl 0x00090e7c,lp
ram:00090e16  ld.bu 0x55[r10],r14
ram:00090e1a  cmp 0xd,r14
ram:00090e1c  bne 0x00090e34
ram:00090e1e  LAB_ram_00090e1e: jarl 0x00090e7c,lp
ram:00090e22  jarl 0x00090e7c,lp
ram:00090e26  mov r10,r6
ram:00090e28  movea 0xfe,r0,r7
ram:00090e2c  mov 0x9,r8
ram:00090e2e  mov 0x0,r9
ram:00090e30  jarl 0x0008e04a,lp
ram:00090e34  LAB_ram_00090e34: movea 0x19,r0,r6
ram:00090e38  movea 0x3e8,r0,r7
ram:00090e3c  mov 0x9,r8
ram:00090e3e  jarl 0x0003a01e,lp
ram:00090e42  jarl 0x00090e7c,lp
ram:00090e46  ld.w 0x5c[r10],r6
ram:00090e4a  jarl 0x0002e12e,lp
ram:00090e4e  mov r10,r6
ram:00090e50  mov 0x8,r7
ram:00090e52  jarl 0x0002e1c2,lp
ram:00090e56  mov 0xd4958,r6
ram:00090e5c  jarl 0x0002e21e,lp
ram:00090e60  br 0x00090e6c
ram:00090e62  LAB_ram_00090e62: jarl 0x00090e7c,lp
ram:00090e66  mov r10,r6
ram:00090e68  jarl 0x0009174e,lp
ram:00090e6c  LAB_ram_00090e6c: ld.w 0x8[sp],lp
ram:00090e70  ld.w 0x0[sp],r29
ram:00090e74  ld.w 0x4[sp],r28
ram:00090e78  add 0xc,sp
ram:00090e7a  jmp [lp]
*/

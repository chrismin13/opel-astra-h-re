// Wod_Dispatch @ ram:00064d82  (3178 bytes)

uint Wod_Dispatch(undefined4 param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  param_3 = param_3 & 0xffff;
  DAT_ram_01080458 = 0;
  if (param_3 < 4) {
    uVar6 = CDisplayManager_GetLog();
    log_begin_module(uVar6,2);
    log_printf("Dropped WOD message (0x%x) due to incorrect size, Size: %d, At least %d bytes is needed"
               ,*param_2,4);
  }
  else {
    bVar1 = param_2[3];
    uVar12 = (uint)bVar1;
    uVar13 = CONCAT11(param_2[1],param_2[2]) - 1 & 0xffff;
    uVar11 = uVar13 + 4;
    if (param_3 < uVar11) {
      uVar6 = CDisplayManager_GetLog();
      log_begin_module(uVar6,2);
      log_printf("Dropped WOD message (0x%x) due to incorrect size NrOfCmdSpecificBytes: %d (>=4), Size: %d, Required size: %d"
                 ,*param_2,uVar13,param_3,uVar11);
    }
    else {
      uVar4 = (uint)*param_2;
      bVar2 = param_2[4];
      pbVar10 = param_2 + 4;
      uVar3 = (ushort)uVar11;
      if (uVar4 < 0x20) {
        if (uVar4 < 0x13) {
          if (uVar4 < 0x10) {
LAB_ram_0006590c:
            uVar6 = CDisplayManager_GetLog();
            log_begin_module(uVar6,2);
            log_printf("WOD message with WOD Sub type (0x%x) is not recognised",*param_2);
          }
          else if (uVar4 == 0x10) {
            if (uVar13 < 4) {
LAB_ram_0006514a:
              uVar6 = CDisplayManager_GetLog();
              log_begin_module(uVar6,2);
              log_printf("Dropped WOD message (0x%x) due to incorrect NrOfCmdSpecificBytes: %d (>=%d)"
                         ,*param_2,uVar13,4);
            }
            else {
              uVar4 = CPriorityHandling_GetMainOwner();
              if (uVar12 == uVar4) {
                iVar7 = CDisplayManager_Get();
                if ((uVar12 == 7) && (param_2[7] == 0xff)) {
                  uVar11 = uVar11 & 0xffff;
                  if (param_2[uVar11] != 0x12) {
                    return 0;
                  }
                  return CONCAT11(param_2[uVar11 + 1],param_2[uVar11 + 2]) + uVar11 + 3 & 0xffff;
                }
                iVar5 = CDisplayManager_Get();
                CPanelMgr_ReportCurrent(iVar5 + 0x15c14);
                iVar5 = Wod_NextIsMatchingPage
                                  (param_1,param_2 + uVar13 + 4,(param_3 - uVar13) - 4 & 0xffff,
                                   *pbVar10,param_2[7]);
                if (iVar5 == 0) {
                  uVar6 = CDisplayManager_GetLog();
                  log_begin_module(uVar6,2);
                  log_printf("WOD message CM was dropped, CP following CM was incorrect");
                }
                else {
                  iVar7 = CMenuCtrlPanel_HandleWOD(iVar7 + 0x15da4,pbVar10,uVar13,*param_2);
                  if (iVar7 == 0) {
                    uVar6 = CDisplayManager_GetLog();
                    log_begin_module(uVar6,2);
                    log_printf("WOD message CM was incorrect formatted");
                  }
                  else {
                    uVar6 = CDisplayManager_GetLog();
                    log_begin_module(uVar6,8);
                    log_printf("DAH_WODTYPE_CM parsed OK");
                    iVar7 = CDisplayManager_Get();
                    CMainMenu_NewMenu(iVar7 + 0x15c14,uVar12);
                    DAT_ram_01080458 = uVar3;
                    CPriorityHandling_MainDrawn(&DAT_ram_01088ccc);
                  }
                }
              }
              else {
                uVar6 = CDisplayManager_GetLog();
                log_begin_module(uVar6,2);
                uVar6 = CPriorityHandling_GetMainOwner(&DAT_ram_01088ccc);
                log_printf("WOD message CM was dropped, Src FU (%d) is not CDO (%d)",uVar12,uVar6);
              }
            }
          }
          else if (uVar4 < 0x12) {
            if (uVar13 < 4) goto LAB_ram_0006514a;
            uVar11 = CPriorityHandling_GetMainOwner();
            if ((uVar12 == uVar11) &&
               (iVar7 = CDisplayManager_Get(), bVar2 == *(byte *)(iVar7 + 0x15f2c))) {
              iVar7 = CDisplayManager_Get();
              iVar7 = CMenuCtrlPanel_HandleWOD(iVar7 + 0x15da4,pbVar10,uVar13,*param_2);
              if (iVar7 == 0) {
                uVar6 = CDisplayManager_GetLog();
                log_begin_module(uVar6,2);
                log_printf("WOD message WM was incorrect formatted");
              }
              else {
                uVar6 = CDisplayManager_GetLog();
                log_begin_module(uVar6,8);
                log_printf("DAH_WODTYPE_WM parsed OK");
                DAT_ram_01080458 = uVar3;
                iVar7 = CDisplayManager_Get();
                (**(code **)(*(int *)(iVar7 + 0x15dd0) + 0xd4))
                          ((int)*(short *)(*(int *)(iVar7 + 0x15dd0) + 0xd0) + iVar7 + 0x15da4);
                iVar7 = CDisplayManager_Get();
                iVar7 = CWnd_IsReallyVisible(iVar7 + 0x15c14);
                if (iVar7 != 0) {
                  iVar7 = CDisplayManager_Get();
                  (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                            ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
                }
                iVar7 = CDisplayManager_Get();
                if (*(char *)(iVar7 + 0x16f57) != '\0') {
                  TimerObj_stop(param_1);
                  iVar7 = CDisplayManager_Get();
                  iVar7 = CMainMenu_RequestNext(iVar7 + 0x15c14);
                  if (0 < iVar7) {
                    TimerObj_start(param_1,0x352,1 << (iVar7 - 1U & 0x1f) & 0xffU | 0x10000);
                  }
                }
              }
            }
            else {
              uVar6 = CDisplayManager_GetLog();
              log_begin_module(uVar6,2);
              uVar6 = CPriorityHandling_GetMainOwner(&DAT_ram_01088ccc);
              log_printf("WOD message WM was dropped, Src FU (%d) is not CDO (%d) or menu ID incorrect (menu ID = %u)."
                         ,uVar12,uVar6,bVar2);
            }
          }
          else {
            if (uVar13 < 7) goto LAB_ram_0006563a;
            uVar11 = CPriorityHandling_GetMainOwner();
            if ((uVar12 == uVar11) &&
               (iVar7 = CDisplayManager_Get(), bVar2 == *(byte *)(iVar7 + 0x15f2c))) {
              bVar1 = param_2[5];
              if ((uVar12 == 7) && (param_2[10] == 0xff)) {
                return 0;
              }
              iVar7 = CDisplayManager_Get();
              iVar7 = CMainMenu_PageBuffer(iVar7 + 0x15c14,bVar1);
              if (iVar7 == 0) {
                uVar6 = CDisplayManager_GetLog();
                log_begin_module(uVar6,2);
                log_printf("CP contains invalid [Corresponding item in menu] value (0x%x)",
                           param_2[5]);
              }
              else if (*(char *)(iVar7 + 0x18c) == '\0') {
                iVar5 = CPageCtrlPanel_HandleWOD(iVar7,pbVar10,uVar13,*param_2);
                if (iVar5 == 0) {
                  uVar6 = CDisplayManager_GetLog();
                  log_begin_module(uVar6,2);
                  log_printf("WOD message CP was incorrect formatted");
                }
                else {
                  uVar6 = CDisplayManager_GetLog();
                  log_begin_module(uVar6,8);
                  log_printf("DAH_WODTYPE_CP parsed OK");
                  DAT_ram_01080458 = uVar3;
                  *(undefined1 *)(iVar7 + 0x18c) = 1;
                  iVar7 = CDisplayManager_Get();
                  CMainMenu_AssignPages(iVar7 + 0x15c14,param_2[5],0);
                  TimerObj_stop(param_1);
                  iVar7 = CDisplayManager_Get();
                  iVar7 = CMainMenu_RequestNext(iVar7 + 0x15c14);
                  if (iVar7 < 1) {
                    iVar7 = CDisplayManager_Get();
                    *(undefined1 *)(iVar7 + 0x16f57) = 1;
                  }
                  else {
                    TimerObj_start(param_1,0x352,1 << (iVar7 - 1U & 0x1f) & 0xffU | 0x10000);
                  }
                }
                iVar7 = CDisplayManager_Get();
                (**(code **)(*(int *)(iVar7 + 0x15dd0) + 0xd4))
                          ((int)*(short *)(*(int *)(iVar7 + 0x15dd0) + 0xd0) + iVar7 + 0x15da4);
                iVar7 = CDisplayManager_Get();
                iVar7 = CWnd_IsReallyVisible(iVar7 + 0x15c14);
                if (iVar7 != 0) {
                  iVar7 = CDisplayManager_Get();
                  (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                            ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
                }
              }
              else {
                uVar6 = CDisplayManager_GetLog();
                log_begin_module(uVar6,2);
                log_printf("Building a page that is already built");
                (**(code **)(*(int *)(iVar7 + 0x2c) + 0xe4))
                          (*(short *)(*(int *)(iVar7 + 0x2c) + 0xe0) + iVar7);
                iVar5 = CPageCtrlPanel_HandleWOD(iVar7,pbVar10,uVar13,*param_2);
                if (iVar5 == 0) {
                  uVar6 = CDisplayManager_GetLog();
                  log_begin_module(uVar6,2);
                  log_printf("WOD message CP was incorrect formatted");
                }
                else {
                  uVar6 = CDisplayManager_GetLog();
                  log_begin_module(uVar6,8);
                  log_printf("DAH_WODTYPE_CP parsed OK");
                  DAT_ram_01080458 = uVar3;
                  *(undefined1 *)(iVar7 + 0x18c) = 1;
                }
                iVar7 = CDisplayManager_Get();
                (**(code **)(*(int *)(iVar7 + 0x15dd0) + 0xd4))
                          ((int)*(short *)(*(int *)(iVar7 + 0x15dd0) + 0xd0) + iVar7 + 0x15da4);
                iVar7 = CDisplayManager_Get();
                iVar7 = CWnd_IsReallyVisible(iVar7 + 0x15c14);
                if (iVar7 != 0) {
                  iVar7 = CDisplayManager_Get();
                  (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                            ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
                }
              }
            }
            else {
              uVar6 = CDisplayManager_GetLog();
              log_begin_module(uVar6,2);
              uVar6 = CPriorityHandling_GetMainOwner(&DAT_ram_01088ccc);
              log_printf("WOD message CP was dropped, Src FU (%d) is not CDO (%d) or menu ID incorrect (menu ID = %u)."
                         ,uVar12,uVar6,bVar2);
            }
          }
        }
        else if (uVar4 < 0x14) {
          if (uVar13 < 7) {
LAB_ram_0006563a:
            uVar6 = CDisplayManager_GetLog();
            log_begin_module(uVar6,2);
            log_printf("Dropped WOD message (0x%x) due to incorrect NrOfCmdSpecificBytes: %d (>=%d)"
                       ,*param_2,uVar13,7);
          }
          else {
            uVar11 = CPriorityHandling_GetMainOwner();
            if ((uVar12 == uVar11) &&
               (iVar7 = CDisplayManager_Get(), bVar2 == *(byte *)(iVar7 + 0x15f2c))) {
              iVar7 = CDisplayManager_Get();
              iVar7 = CMainMenu_PageBuffer(iVar7 + 0x15c14,param_2[5]);
              if (iVar7 == 0) {
                uVar6 = CDisplayManager_GetLog();
                log_begin_module(uVar6,2);
                log_printf("WP contains invalid [Corresponding item in menu] value (0x%x)",
                           param_2[5]);
              }
              else if (*(char *)(iVar7 + 0x18c) == '\0') {
                uVar6 = CDisplayManager_GetLog();
                log_begin_module(uVar6,2);
                log_printf("WP: Page has not been built.");
              }
              else {
                iVar7 = CPageCtrlPanel_HandleWOD(iVar7,pbVar10,uVar13,*param_2);
                if (iVar7 == 0) {
                  uVar6 = CDisplayManager_GetLog();
                  log_begin_module(uVar6,2);
                  log_printf("WOD message WP was incorrect formatted");
                }
                else {
                  uVar6 = CDisplayManager_GetLog();
                  log_begin_module(uVar6,8);
                  log_printf("DAH_WODTYPE_WP parsed OK");
                  DAT_ram_01080458 = uVar3;
                }
              }
              iVar7 = CDisplayManager_Get();
              (**(code **)(*(int *)(iVar7 + 0x15dd0) + 0xd4))
                        ((int)*(short *)(*(int *)(iVar7 + 0x15dd0) + 0xd0) + iVar7 + 0x15da4);
              iVar7 = CDisplayManager_Get();
              iVar7 = CWnd_IsReallyVisible(iVar7 + 0x15c14);
              if (iVar7 != 0) {
                iVar7 = CDisplayManager_Get();
                (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                          ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
              }
            }
            else {
              uVar6 = CDisplayManager_GetLog();
              log_begin_module(uVar6,2);
              uVar6 = CPriorityHandling_GetMainOwner(&DAT_ram_01088ccc);
              log_printf("WOD message WP was dropped, Src FU (%d) is not CDO (%d) or menu ID incorrect (menu ID = %u)."
                         ,uVar12,uVar6,bVar2);
            }
          }
        }
        else if (uVar4 == 0x14) {
          if (uVar13 < 3) goto LAB_ram_0006563a;
          uVar11 = CPriorityHandling_GetPopupOwner();
          if (uVar12 == uVar11) {
            iVar7 = CDisplayManager_Get();
            CPanelMgr_ReportIfCtrl(iVar7 + 0x15c14);
            iVar7 = CDisplayManager_Get();
            iVar5 = CPopupCtrlPanel_HandleWOD(iVar7 + 0x15c14,pbVar10,uVar13,*param_2);
            if (iVar5 == 0) {
              uVar6 = CDisplayManager_GetLog();
              log_begin_module(uVar6,2);
              log_printf("WOD message CPS was incorrect formatted");
            }
            else {
              uVar6 = CDisplayManager_GetLog();
              log_begin_module(uVar6,8);
              log_printf("DAH_WODTYPE_CPS parsed OK");
              DAT_ram_01080458 = uVar3;
              *(byte *)(iVar7 + 0x15d90) = bVar1;
              *(undefined1 *)(iVar7 + 0x15d9c) = 1;
              iVar7 = CDisplayManager_Get();
              CPanelMgr_EnterPageMode(iVar7 + 0x15c14);
              CPriorityHandling_PopupDrawn(&DAT_ram_01088ccc);
              iVar7 = CDisplayManager_Get();
              (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                        ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
            }
          }
          else {
            uVar6 = CDisplayManager_GetLog();
            log_begin_module(uVar6,2);
            uVar6 = CPriorityHandling_GetPopupOwner(&DAT_ram_01088ccc);
            log_printf("WOD message CPS was dropped, Src FU (%d) is not PCDO (%d).",uVar12,uVar6);
          }
        }
        else {
          if (uVar4 != 0x15) goto LAB_ram_0006590c;
          if (uVar13 < 3) {
            uVar6 = CDisplayManager_GetLog();
            log_begin_module(uVar6,2);
            log_printf("Dropped WOD message (0x%x) due to incorrect NrOfCmdSpecificBytes: %d (>=%d)"
                       ,*param_2,uVar13,3);
          }
          else {
            uVar11 = CPriorityHandling_GetPopupOwner();
            if (uVar12 == uVar11) {
              iVar7 = CDisplayManager_Get();
              if (*(char *)(iVar7 + 0x15d9c) == '\0') {
                uVar6 = CDisplayManager_GetLog();
                log_begin_module(uVar6,2);
                log_printf("WPS: Popup has not been built.");
              }
              else {
                iVar7 = CPopupCtrlPanel_HandleWOD(iVar7 + 0x15c14,pbVar10,uVar13,*param_2);
                if (iVar7 == 0) {
                  uVar6 = CDisplayManager_GetLog();
                  log_begin_module(uVar6,2);
                  log_printf("WOD message WPS was incorrect formatted");
                }
                else {
                  uVar6 = CDisplayManager_GetLog();
                  log_begin_module(uVar6,8);
                  log_printf("DAH_WODTYPE_WPS parsed OK");
                  DAT_ram_01080458 = uVar3;
                  iVar7 = CDisplayManager_Get();
                  (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                            ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
                }
              }
            }
            else {
              uVar6 = CDisplayManager_GetLog();
              log_begin_module(uVar6,2);
              uVar6 = CPriorityHandling_GetPopupOwner(&DAT_ram_01088ccc);
              log_printf("WOD message WP was dropped, Src FU (%d) is not CDO (%d) or menu ID incorrect (menu ID = %u)."
                         ,uVar12,uVar6);
            }
          }
        }
      }
      else if (uVar4 < 0x60) {
        if (uVar4 != 0x20) {
          if (uVar4 - 0x30 < 4) {
            uVar11 = CPriorityHandling_GetMainOwner();
            if ((uVar12 == uVar11) ||
               (uVar11 = CPriorityHandling_GetPopupOwner(&DAT_ram_01088ccc), uVar12 == uVar11)) {
              DAT_ram_01080458 = List_HandleUpdateWod(pbVar10,uVar13,*param_2);
              if (DAT_ram_01080458 == 0) {
                uVar6 = CDisplayManager_GetLog();
                log_begin_module(uVar6,2);
                log_printf("WOD message DAH_WODTYPE_LIST* was incorrectly formatted");
                uVar3 = DAT_ram_01080458;
              }
            }
            else {
              uVar6 = CDisplayManager_GetLog();
              log_begin_module(uVar6,8);
              log_printf("WOD message DAH_WODTYPE_LIST* not sent from display owner. Dropped!");
              uVar3 = DAT_ram_01080458;
            }
            DAT_ram_01080458 = uVar3;
            iVar7 = CDisplayManager_Get();
            iVar7 = CWnd_IsReallyVisible(iVar7 + 0x15c14);
            if (iVar7 != 0) {
              iVar7 = CDisplayManager_Get();
              (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                        ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
            }
            goto LAB_ram_00065968;
          }
          if ((1 < uVar4 - 0x40) && (uVar4 != 0x50)) goto LAB_ram_0006590c;
        }
LAB_ram_00065860:
        DAT_ram_01080458 = WOD_HandleStatic(&g_symbol_states,param_2,param_3);
      }
      else if (uVar4 == 0x60) {
        iVar7 = Wod_SetTypewriterToken(pbVar10,uVar13);
        if (iVar7 == 0) {
          uVar6 = CDisplayManager_GetLog();
          log_begin_module(uVar6,2);
          log_printf("WOD message DAH_WODTYPE_SET_TYPEWRITER_TOKEN was incorrectly formatted");
          uVar3 = DAT_ram_01080458;
        }
        DAT_ram_01080458 = uVar3;
        iVar7 = CDisplayManager_Get();
        iVar7 = CWnd_IsReallyVisible(iVar7 + 0x15c14);
        if (iVar7 != 0) {
          uVar6 = CDisplayManager_GetLog();
          log_begin_module(uVar6,8);
          log_printf("SET_TYPEWRITER_TOKEN popup focus restored");
          iVar7 = CDisplayManager_Get();
          (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                    ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
        }
      }
      else {
        if (uVar4 != 0x70) {
          if ((uVar4 != 0xa0) && (uVar4 != 0xc0)) goto LAB_ram_0006590c;
          goto LAB_ram_00065860;
        }
        iVar5 = CDisplayManager_Get();
        iVar9 = (uint)*(byte *)(iVar5 + 0x16f4e) * 400;
        iVar7 = iVar5 + 0x16458 + iVar9;
        if (iVar9 + iVar5 + 0x16458 == 0) {
          uVar6 = CDisplayManager_GetLog();
          log_begin_module(uVar6,2);
          log_printf("WOD_CONFIGURATOR: Couldn\'t find active page.");
        }
        else if (*(char *)(iVar7 + 0x18c) == '\0') {
          uVar6 = CDisplayManager_GetLog();
          log_begin_module(uVar6,2);
          log_printf("WOD_CONFIGURATOR: Page has not been built.");
        }
        else {
          iVar7 = CPageCtrlPanel_HandleWOD(iVar7,pbVar10,uVar13,*param_2);
          if (iVar7 == 0) {
            uVar6 = CDisplayManager_GetLog();
            log_begin_module(uVar6,2);
            log_printf("WOD message CONFIGURATOR was incorrect formatted");
          }
          else {
            uVar6 = CDisplayManager_GetLog();
            log_begin_module(uVar6,8);
            log_printf("DAH_WODTYPE_CONFIGURATOR parsed OK");
            DAT_ram_01080458 = uVar3;
          }
        }
      }
    }
  }
LAB_ram_00065968:
  if ((DAT_ram_01080458 == 0) || (*param_2 == 0x10)) {
    iVar7 = CDisplayManager_Get();
    iVar7 = CMainMenu_AnyPagePending(iVar7 + 0x15c14);
    if ((iVar7 != 0) || (*param_2 != 0x12)) goto LAB_ram_000659b6;
  }
  piVar8 = (int *)CDisplayManager_Get();
  (**(code **)(*piVar8 + 0x44))((int)*(short *)(*piVar8 + 0x40) + (int)piVar8);
LAB_ram_000659b6:
  return (uint)DAT_ram_01080458;
}


/* ---- disassembly ----
ram:00064d82  addi -0x30,sp,sp
ram:00064d86  st.w lp,0x2c[sp]
ram:00064d8a  st.w r20,0x28[sp]
ram:00064d8e  st.w r21,0x24[sp]
ram:00064d92  st.w r22,0x20[sp]
ram:00064d96  st.w r23,0x1c[sp]
ram:00064d9a  st.w r24,0x18[sp]
ram:00064d9e  st.w r25,0x14[sp]
ram:00064da2  st.w r26,0x10[sp]
ram:00064da6  st.w r27,0xc[sp]
ram:00064daa  st.w r28,0x8[sp]
ram:00064dae  st.w r29,0x4[sp]
ram:00064db2  mov r6,r21
ram:00064db4  mov r7,r29
ram:00064db6  mov r8,r23
ram:00064db8  zxh r23
ram:00064dba  movhi 0x108,r0,r26
ram:00064dbe  st.h r0,0x458[r26]
ram:00064dc2  movea 0x458,r26,r26
ram:00064dc6  cmp 0x4,r23
ram:00064dc8  bnc 0x00064dce
ram:00064dca  jr 0x0006594c
ram:00064dce  LAB_ram_00064dce: ld.bu 0x1[r29],r16
ram:00064dd2  ld.bu 0x2[r29],r14
ram:00064dd6  shl 0x8,r16
ram:00064dd8  ld.bu 0x3[r29],r27
ram:00064ddc  or r16,r14
ram:00064dde  addi -0x1,r14,r28
ram:00064de2  zxh r28
ram:00064de4  addi 0x4,r28,r25
ram:00064de8  cmp r23,r25
ram:00064dea  ble 0x00064df0
ram:00064dec  jr 0x00065928
ram:00064df0  LAB_ram_00064df0: mov 0x1088ccc,r6
ram:00064df6  ld.bu 0x0[r29],r8
ram:00064dfa  mov 0xcb6b8,r20
ram:00064e00  ld.bu 0x4[r29],r22
ram:00064e04  addi 0x4,r29,r24
ram:00064e08  mov r8,r10
ram:00064e0a  addi -0x20,r10,r0
ram:00064e0e  bc 0x00064e4e
ram:00064e10  addi -0x13,r10,r0
ram:00064e14  bc 0x00064e30
ram:00064e16  addi -0x10,r10,r0
ram:00064e1a  bc 0x00064e20
ram:00064e1c  jr 0x0006590c
ram:00064e20  LAB_ram_00064e20: be 0x00064eae
ram:00064e22  addi -0x12,r10,r0
ram:00064e26  bc 0x00064e2c
ram:00064e28  jr 0x00064fec
ram:00064e2c  LAB_ram_00064e2c: jr 0x00065168
ram:00064e30  LAB_ram_00064e30: addi -0x14,r10,r0
ram:00064e34  bc 0x00064e3a
ram:00064e36  jr 0x0006540a
ram:00064e3a  LAB_ram_00064e3a: bne 0x00064e40
ram:00064e3c  jr 0x0006555e
ram:00064e40  LAB_ram_00064e40: addi -0x15,r10,r0
ram:00064e44  bne 0x00064e4a
ram:00064e46  jr 0x00065658
ram:00064e4a  LAB_ram_00064e4a: jr 0x0006590c
ram:00064e4e  LAB_ram_00064e4e: addi -0x60,r10,r0
ram:00064e52  bc 0x00064e82
ram:00064e54  addi -0x20,r10,r0
ram:00064e58  bne 0x00064e5e
ram:00064e5a  jr 0x00065860
ram:00064e5e  LAB_ram_00064e5e: addi -0x30,r10,r10
ram:00064e62  cmp 0x3,r10
ram:00064e64  bh 0x00064e6a
ram:00064e66  jr 0x00065742
ram:00064e6a  LAB_ram_00064e6a: add -0x10,r10
ram:00064e6c  cmp 0x1,r10
ram:00064e6e  bh 0x00064e74
ram:00064e70  jr 0x00065860
ram:00064e74  LAB_ram_00064e74: addi -0x10,r10,r0
ram:00064e78  bne 0x00064e7e
ram:00064e7a  jr 0x00065860
ram:00064e7e  LAB_ram_00064e7e: jr 0x0006590c
ram:00064e82  LAB_ram_00064e82: addi -0x60,r10,r0
ram:00064e86  bne 0x00064e8c
ram:00064e88  jr 0x000657e2
ram:00064e8c  LAB_ram_00064e8c: addi -0x70,r10,r0
ram:00064e90  bne 0x00064e96
ram:00064e92  jr 0x00065874
ram:00064e96  LAB_ram_00064e96: addi -0xa0,r10,r0
ram:00064e9a  bne 0x00064ea0
ram:00064e9c  jr 0x00065860
ram:00064ea0  LAB_ram_00064ea0: addi -0xc0,r10,r0
ram:00064ea4  bne 0x00064eaa
ram:00064ea6  jr 0x00065860
ram:00064eaa  LAB_ram_00064eaa: jr 0x0006590c
ram:00064eae  LAB_ram_00064eae: cmp 0x4,r28
ram:00064eb0  bnc 0x00064eb6
ram:00064eb2  jr 0x0006514a
ram:00064eb6  LAB_ram_00064eb6: mov r6,r22
ram:00064eb8  jarl 0x0003cfd4,lp
ram:00064ebc  cmp r10,r27
ram:00064ebe  be 0x00064ec4
ram:00064ec0  jr 0x00064fc8
ram:00064ec4  LAB_ram_00064ec4: jarl 0x0004e1e0,lp
ram:00064ec8  movhi 0x1,r10,r10
ram:00064ecc  movea 0x5c14,r10,r10
ram:00064ed0  movea 0x190,r10,r20
ram:00064ed4  cmp 0x7,r27
ram:00064ed6  bne 0x00064f16
ram:00064ed8  ld.bu 0x7[r29],r16
ram:00064edc  addi -0xff,r16,r0
ram:00064ee0  bne 0x00064f16
ram:00064ee2  mov r25,r12
ram:00064ee4  zxh r12
ram:00064ee6  mov r12,r15
ram:00064ee8  add r29,r15
ram:00064eea  ld.bu 0x0[r15],r14
ram:00064eee  addi -0x12,r14,r0
ram:00064ef2  be 0x00064ef8
ram:00064ef4  jr 0x000651a8
ram:00064ef8  LAB_ram_00064ef8: add r12,r29
ram:00064efa  ld.bu 0x1[r29],r11
ram:00064efe  ld.bu 0x2[r29],r17
ram:00064f02  shl 0x8,r11
ram:00064f04  or r11,r17
ram:00064f06  add r12,r17
ram:00064f08  addi 0x3,r17,r14
ram:00064f0c  zxh r14
ram:00064f0e  mov r14,r10
ram:00064f10  zxh r10
ram:00064f12  jr 0x000659ba
ram:00064f16  LAB_ram_00064f16: jarl 0x0004e1e0,lp
ram:00064f1a  movhi 0x1,r10,r6
ram:00064f1e  movea 0x5c14,r6,r6
ram:00064f22  jarl 0x0004d284,lp
ram:00064f26  mov r21,r6
ram:00064f28  mov r28,r11
ram:00064f2a  add r29,r11
ram:00064f2c  sub r28,r23
ram:00064f2e  ld.bu 0x7[r29],r10
ram:00064f32  ld.bu 0x0[r24],r9
ram:00064f36  addi -0x4,r23,r8
ram:00064f3a  addi 0x4,r11,r7
ram:00064f3e  st.w r10,0x0[sp]
ram:00064f42  zxh r8
ram:00064f44  jarl 0x00064ce8,lp
ram:00064f48  cmp r0,r10
ram:00064f4a  be 0x00064fae
ram:00064f4c  ld.bu 0x0[r29],r9
ram:00064f50  mov r20,r6
ram:00064f52  mov r24,r7
ram:00064f54  mov r28,r8
ram:00064f56  jarl 0x00055e08,lp
ram:00064f5a  cmp r0,r10
ram:00064f5c  be 0x00064f94
ram:00064f5e  jarl 0x0004e25e,lp
ram:00064f62  mov r10,r6
ram:00064f64  mov 0x8,r7
ram:00064f66  jarl 0x0002e1c2,lp
ram:00064f6a  mov 0xcb440,r6
ram:00064f70  jarl 0x0002e21e,lp
ram:00064f74  jarl 0x0004e1e0,lp
ram:00064f78  movhi 0x1,r10,r6
ram:00064f7c  movea 0x5c14,r6,r6
ram:00064f80  mov r27,r7
ram:00064f82  jarl 0x0004d46c,lp
ram:00064f86  st.h r25,0x0[r26]
ram:00064f8a  mov r22,r6
ram:00064f8c  jarl 0x0003cfec,lp
ram:00064f90  jr 0x00065968
ram:00064f94  LAB_ram_00064f94: jarl 0x0004e25e,lp
ram:00064f98  mov r10,r6
ram:00064f9a  mov 0x2,r7
ram:00064f9c  jarl 0x0002e1c2,lp
ram:00064fa0  mov 0xcb45c,r6
ram:00064fa6  jarl 0x0002e21e,lp
ram:00064faa  jr 0x00065968
ram:00064fae  LAB_ram_00064fae: jarl 0x0004e25e,lp
ram:00064fb2  mov r10,r6
ram:00064fb4  mov 0x2,r7
ram:00064fb6  jarl 0x0002e1c2,lp
ram:00064fba  mov 0xcb2f8,r6
ram:00064fc0  jarl 0x0002e21e,lp
ram:00064fc4  jr 0x00065968
ram:00064fc8  LAB_ram_00064fc8: jarl 0x0004e25e,lp
ram:00064fcc  mov r10,r6
ram:00064fce  mov 0x2,r7
ram:00064fd0  jarl 0x0002e1c2,lp
ram:00064fd4  mov r22,r6
ram:00064fd6  jarl 0x0003cfd4,lp
ram:00064fda  mov r10,r8
ram:00064fdc  mov r27,r7
ram:00064fde  mov 0xcb238,r6
ram:00064fe4  jarl 0x0002e21e,lp
ram:00064fe8  jr 0x00065968
ram:00064fec  LAB_ram_00064fec: cmp 0x4,r28
ram:00064fee  bnc 0x00064ff4
ram:00064ff0  jr 0x0006514a
ram:00064ff4  LAB_ram_00064ff4: mov r6,r23
ram:00064ff6  jarl 0x0003cfd4,lp
ram:00064ffa  cmp r10,r27
ram:00064ffc  be 0x00065002
ram:00064ffe  jr 0x00065124
ram:00065002  LAB_ram_00065002: jarl 0x0004e1e0,lp
ram:00065006  movhi 0x1,r10,r10
ram:0006500a  movea 0x5c14,r10,r10
ram:0006500e  ld.bu 0x318[r10],r11
ram:00065012  cmp r11,r22
ram:00065014  be 0x0006501a
ram:00065016  jr 0x00065124
ram:0006501a  LAB_ram_0006501a: jarl 0x0004e1e0,lp
ram:0006501e  movhi 0x1,r10,r10
ram:00065022  movea 0x5c14,r10,r10
ram:00065026  ld.bu 0x0[r29],r9
ram:0006502a  movea 0x190,r10,r6
ram:0006502e  mov r24,r7
ram:00065030  mov r28,r8
ram:00065032  jarl 0x00055e08,lp
ram:00065036  cmp r0,r10
ram:00065038  be 0x0006510a
ram:0006503a  jarl 0x0004e25e,lp
ram:0006503e  mov r10,r6
ram:00065040  mov 0x8,r7
ram:00065042  jarl 0x0002e1c2,lp
ram:00065046  mov 0xcb484,r6
ram:0006504c  jarl 0x0002e21e,lp
ram:00065050  st.h r25,0x0[r26]
ram:00065054  jarl 0x0004e1e0,lp
ram:00065058  movhi 0x1,r10,r6
ram:0006505c  movea 0x5c14,r6,r6
ram:00065060  ld.w 0x1bc[r6],r10
ram:00065064  ld.h 0xd0[r10],r15
ram:00065068  ld.w 0xd4[r10],r14
ram:0006506c  movea 0x190,r6,r11
ram:00065070  mov 0x6507c,lp
ram:00065076  mov r15,r6
ram:00065078  add r11,r6
ram:0006507a  jmp [r14]
ram:0006507c  jarl 0x0004e1e0,lp
ram:00065080  movhi 0x1,r10,r6
ram:00065084  movea 0x5c14,r6,r6
ram:00065088  jarl 0x00066e2c,lp
ram:0006508c  cmp r0,r10
ram:0006508e  be 0x000650b4
ram:00065090  jarl 0x0004e1e0,lp
ram:00065094  movhi 0x1,r10,r11
ram:00065098  movea 0x5c14,r11,r11
ram:0006509c  ld.w 0x2c[r11],r10
ram:000650a0  ld.h 0xd0[r10],r12
ram:000650a4  mov r12,r6
ram:000650a6  add r11,r6
ram:000650a8  ld.w 0xd4[r10],r11
ram:000650ac  mov 0x650b4,lp
ram:000650b2  jmp [r11]
ram:000650b4  LAB_ram_000650b4: jarl 0x0004e1e0,lp
ram:000650b8  movhi 0x1,r10,r6
ram:000650bc  movea 0x5c14,r6,r6
ram:000650c0  ld.bu 0x1343[r6],r10
ram:000650c4  cmp r0,r10
ram:000650c6  bne 0x000650cc
ram:000650c8  jr 0x00065968
ram:000650cc  LAB_ram_000650cc: mov r21,r6
ram:000650ce  jarl 0x0003858c,lp
ram:000650d2  jarl 0x0004e1e0,lp
ram:000650d6  movhi 0x1,r10,r6
ram:000650da  movea 0x5c14,r6,r6
ram:000650de  jarl 0x0004d3e6,lp
ram:000650e2  mov r10,r16
ram:000650e4  cmp r0,r16
ram:000650e6  bgt 0x000650ec
ram:000650e8  jr 0x00065968
ram:000650ec  LAB_ram_000650ec: add -0x1,r16
ram:000650ee  mov 0x1,r8
ram:000650f0  shl r16,r8
ram:000650f4  zxb r8
ram:000650f6  mov r21,r6
ram:000650f8  movhi 0x1,r0,r11
ram:000650fc  or r11,r8
ram:000650fe  movea 0x352,r0,r7
ram:00065102  jarl 0x0003852e,lp
ram:00065106  jr 0x00065968
ram:0006510a  LAB_ram_0006510a: jarl 0x0004e25e,lp
ram:0006510e  mov r10,r6
ram:00065110  mov 0x2,r7
ram:00065112  jarl 0x0002e1c2,lp
ram:00065116  mov 0xcb4a0,r6
ram:0006511c  jarl 0x0002e21e,lp
ram:00065120  jr 0x00065968
ram:00065124  LAB_ram_00065124: jarl 0x0004e25e,lp
ram:00065128  mov r10,r6
ram:0006512a  mov 0x2,r7
ram:0006512c  jarl 0x0002e1c2,lp
ram:00065130  mov r23,r6
ram:00065132  jarl 0x0003cfd4,lp
ram:00065136  mov r10,r8
ram:00065138  mov r27,r7
ram:0006513a  mov r22,r9
ram:0006513c  mov 0xcb704,r6
ram:00065142  jarl 0x0002e21e,lp
ram:00065146  jr 0x00065968
ram:0006514a  LAB_ram_0006514a: jarl 0x0004e25e,lp
ram:0006514e  mov r10,r6
ram:00065150  mov 0x2,r7
ram:00065152  jarl 0x0002e1c2,lp
ram:00065156  ld.bu 0x0[r29],r7
ram:0006515a  mov r20,r6
ram:0006515c  mov r28,r8
ram:0006515e  mov 0x4,r9
ram:00065160  jarl 0x0002e21e,lp
ram:00065164  jr 0x00065968
ram:00065168  LAB_ram_00065168: cmp 0x7,r28
ram:0006516a  bnc 0x00065170
ram:0006516c  jr 0x0006563a
ram:00065170  LAB_ram_00065170: mov r6,r23
ram:00065172  jarl 0x0003cfd4,lp
ram:00065176  cmp r10,r27
ram:00065178  be 0x0006517e
ram:0006517a  jr 0x000653e4
ram:0006517e  LAB_ram_0006517e: jarl 0x0004e1e0,lp
ram:00065182  movhi 0x1,r10,r10
ram:00065186  movea 0x5c14,r10,r10
ram:0006518a  ld.bu 0x318[r10],r12
ram:0006518e  cmp r12,r22
ram:00065190  be 0x00065196
ram:00065192  jr 0x000653e4
ram:00065196  LAB_ram_00065196: ld.bu 0x5[r29],r23
ram:0006519a  cmp 0x7,r27
ram:0006519c  bne 0x000651ae
ram:0006519e  ld.bu 0xa[r29],r10
ram:000651a2  addi -0xff,r10,r0
ram:000651a6  bne 0x000651ae
ram:000651a8  LAB_ram_000651a8: mov 0x0,r10
ram:000651aa  jr 0x000659ba
ram:000651ae  LAB_ram_000651ae: jarl 0x0004e1e0,lp
ram:000651b2  movhi 0x1,r10,r6
ram:000651b6  movea 0x5c14,r6,r6
ram:000651ba  mov r23,r7
ram:000651bc  jarl 0x0004d6fa,lp
ram:000651c0  mov r10,r27
ram:000651c2  cmp r0,r27
ram:000651c4  bne 0x000651ca
ram:000651c6  jr 0x000653c6
ram:000651ca  LAB_ram_000651ca: ld.bu 0x18c[r27],r16
ram:000651ce  cmp r0,r16
ram:000651d0  be 0x000651d6
ram:000651d2  jr 0x000652e6
ram:000651d6  LAB_ram_000651d6: ld.bu 0x0[r29],r9
ram:000651da  mov r27,r6
ram:000651dc  mov r24,r7
ram:000651de  mov r28,r8
ram:000651e0  jarl 0x00057abc,lp
ram:000651e4  cmp r0,r10
ram:000651e6  be 0x00065268
ram:000651e8  jarl 0x0004e25e,lp
ram:000651ec  mov r10,r6
ram:000651ee  mov 0x8,r7
ram:000651f0  jarl 0x0002e1c2,lp
ram:000651f4  mov 0xcb4c8,r6
ram:000651fa  jarl 0x0002e21e,lp
ram:000651fe  st.h r25,0x0[r26]
ram:00065202  mov 0x1,r13
ram:00065204  st.b r13,0x18c[r27]
ram:00065208  jarl 0x0004e1e0,lp
ram:0006520c  ld.bu 0x5[r29],r7
ram:00065210  movhi 0x1,r10,r6
ram:00065214  movea 0x5c14,r6,r6
ram:00065218  mov 0x0,r8
ram:0006521a  jarl 0x0004d6c2,lp
ram:0006521e  mov r21,r6
ram:00065220  jarl 0x0003858c,lp
ram:00065224  jarl 0x0004e1e0,lp
ram:00065228  movhi 0x1,r10,r6
ram:0006522c  movea 0x5c14,r6,r6
ram:00065230  jarl 0x0004d3e6,lp
ram:00065234  cmp r0,r10
ram:00065236  ble 0x00065254
ram:00065238  add -0x1,r10
ram:0006523a  mov 0x1,r8
ram:0006523c  shl r10,r8
ram:00065240  zxb r8
ram:00065242  mov r21,r6
ram:00065244  movhi 0x1,r0,r13
ram:00065248  or r13,r8
ram:0006524a  movea 0x352,r0,r7
ram:0006524e  jarl 0x0003852e,lp
ram:00065252  br 0x0006527e
ram:00065254  LAB_ram_00065254: jarl 0x0004e1e0,lp
ram:00065258  movhi 0x1,r10,r10
ram:0006525c  movea 0x5c14,r10,r10
ram:00065260  mov 0x1,r12
ram:00065262  st.b r12,0x1343[r10]
ram:00065266  br 0x0006527e
ram:00065268  LAB_ram_00065268: jarl 0x0004e25e,lp
ram:0006526c  mov r10,r6
ram:0006526e  mov 0x2,r7
ram:00065270  jarl 0x0002e1c2,lp
ram:00065274  mov 0xcb4e4,r6
ram:0006527a  jarl 0x0002e21e,lp
ram:0006527e  LAB_ram_0006527e: jarl 0x0004e1e0,lp
ram:00065282  movhi 0x1,r10,r6
ram:00065286  movea 0x5c14,r6,r6
ram:0006528a  ld.w 0x1bc[r6],r11
ram:0006528e  ld.h 0xd0[r11],r10
ram:00065292  ld.w 0xd4[r11],r17
ram:00065296  movea 0x190,r6,r12
ram:0006529a  mov 0x652a6,lp
ram:000652a0  mov r10,r6
ram:000652a2  add r12,r6
ram:000652a4  jmp [r17]
ram:000652a6  jarl 0x0004e1e0,lp
ram:000652aa  movhi 0x1,r10,r6
ram:000652ae  movea 0x5c14,r6,r6
ram:000652b2  jarl 0x00066e2c,lp
ram:000652b6  cmp r0,r10
ram:000652b8  bne 0x000652be
ram:000652ba  jr 0x00065968
ram:000652be  LAB_ram_000652be: jarl 0x0004e1e0,lp
ram:000652c2  movhi 0x1,r10,r11
ram:000652c6  movea 0x5c14,r11,r11
ram:000652ca  ld.w 0x2c[r11],r10
ram:000652ce  ld.h 0xd0[r10],r15
ram:000652d2  ld.w 0xd4[r10],r14
ram:000652d6  mov 0x652e2,lp
ram:000652dc  mov r15,r6
ram:000652de  add r11,r6
ram:000652e0  jmp [r14]
ram:000652e2  jr 0x00065968
ram:000652e6  LAB_ram_000652e6: jarl 0x0004e25e,lp
ram:000652ea  mov r10,r6
ram:000652ec  mov 0x2,r7
ram:000652ee  jarl 0x0002e1c2,lp
ram:000652f2  mov 0xcb334,r6
ram:000652f8  jarl 0x0002e21e,lp
ram:000652fc  ld.w 0x2c[r27],r10
ram:00065300  ld.h 0xe0[r10],r12
ram:00065304  ld.w 0xe4[r10],r11
ram:00065308  mov 0x65314,lp
ram:0006530e  mov r12,r6
ram:00065310  add r27,r6
ram:00065312  jmp [r11]
ram:00065314  ld.bu 0x0[r29],r9
ram:00065318  mov r27,r6
ram:0006531a  mov r24,r7
ram:0006531c  mov r28,r8
ram:0006531e  jarl 0x00057abc,lp
ram:00065322  cmp r0,r10
ram:00065324  be 0x00065348
ram:00065326  jarl 0x0004e25e,lp
ram:0006532a  mov r10,r6
ram:0006532c  mov 0x8,r7
ram:0006532e  jarl 0x0002e1c2,lp
ram:00065332  mov 0xcb4c8,r6
ram:00065338  jarl 0x0002e21e,lp
ram:0006533c  st.h r25,0x0[r26]
ram:00065340  mov 0x1,r16
ram:00065342  st.b r16,0x18c[r27]
ram:00065346  br 0x0006535e
ram:00065348  LAB_ram_00065348: jarl 0x0004e25e,lp
ram:0006534c  mov r10,r6
ram:0006534e  mov 0x2,r7
ram:00065350  jarl 0x0002e1c2,lp
ram:00065354  mov 0xcb4e4,r6
ram:0006535a  jarl 0x0002e21e,lp
ram:0006535e  LAB_ram_0006535e: jarl 0x0004e1e0,lp
ram:00065362  movhi 0x1,r10,r6
ram:00065366  movea 0x5c14,r6,r6
ram:0006536a  ld.w 0x1bc[r6],r10
ram:0006536e  ld.h 0xd0[r10],r14
ram:00065372  ld.w 0xd4[r10],r13
ram:00065376  movea 0x190,r6,r11
ram:0006537a  mov 0x65386,lp
ram:00065380  mov r14,r6
ram:00065382  add r11,r6
ram:00065384  jmp [r13]
ram:00065386  jarl 0x0004e1e0,lp
ram:0006538a  movhi 0x1,r10,r6
ram:0006538e  movea 0x5c14,r6,r6
ram:00065392  jarl 0x00066e2c,lp
ram:00065396  cmp r0,r10
ram:00065398  bne 0x0006539e
ram:0006539a  jr 0x00065968
ram:0006539e  LAB_ram_0006539e: jarl 0x0004e1e0,lp
ram:000653a2  movhi 0x1,r10,r10
ram:000653a6  movea 0x5c14,r10,r10
ram:000653aa  ld.w 0x2c[r10],r12
ram:000653ae  ld.h 0xd0[r12],r11
ram:000653b2  mov r11,r6
ram:000653b4  add r10,r6
ram:000653b6  ld.w 0xd4[r12],r10
ram:000653ba  mov 0x653c2,lp
ram:000653c0  jmp [r10]
ram:000653c2  jr 0x00065968
ram:000653c6  LAB_ram_000653c6: jarl 0x0004e25e,lp
ram:000653ca  mov r10,r6
ram:000653cc  mov 0x2,r7
ram:000653ce  jarl 0x0002e1c2,lp
ram:000653d2  ld.bu 0x5[r29],r7
ram:000653d6  mov 0xcb35c,r6
ram:000653dc  jarl 0x0002e21e,lp
ram:000653e0  jr 0x00065968
ram:000653e4  LAB_ram_000653e4: jarl 0x0004e25e,lp
ram:000653e8  mov r10,r6
ram:000653ea  mov 0x2,r7
ram:000653ec  jarl 0x0002e1c2,lp
ram:000653f0  mov r23,r6
ram:000653f2  jarl 0x0003cfd4,lp
ram:000653f6  mov r10,r8
ram:000653f8  mov r27,r7
ram:000653fa  mov r22,r9
ram:000653fc  mov 0xcb764,r6
ram:00065402  jarl 0x0002e21e,lp
ram:00065406  jr 0x00065968
ram:0006540a  LAB_ram_0006540a: cmp 0x7,r28
ram:0006540c  bnc 0x00065412
ram:0006540e  jr 0x0006563a
ram:00065412  LAB_ram_00065412: mov r6,r23
ram:00065414  jarl 0x0003cfd4,lp
ram:00065418  cmp r10,r27
ram:0006541a  be 0x00065420
ram:0006541c  jr 0x00065538
ram:00065420  LAB_ram_00065420: jarl 0x0004e1e0,lp
ram:00065424  movhi 0x1,r10,r10
ram:00065428  movea 0x5c14,r10,r10
ram:0006542c  ld.bu 0x318[r10],r12
ram:00065430  cmp r12,r22
ram:00065432  be 0x00065438
ram:00065434  jr 0x00065538
ram:00065438  LAB_ram_00065438: jarl 0x0004e1e0,lp
ram:0006543c  ld.bu 0x5[r29],r7
ram:00065440  movhi 0x1,r10,r6
ram:00065444  movea 0x5c14,r6,r6
ram:00065448  jarl 0x0004d6fa,lp
ram:0006544c  mov r10,r6
ram:0006544e  cmp r0,r6
ram:00065450  be 0x000654b6
ram:00065452  ld.bu 0x18c[r6],r10
ram:00065456  cmp r0,r10
ram:00065458  be 0x0006549e
ram:0006545a  ld.bu 0x0[r29],r9
ram:0006545e  mov r28,r8
ram:00065460  mov r24,r7
ram:00065462  jarl 0x00057abc,lp
ram:00065466  cmp r0,r10
ram:00065468  be 0x00065486
ram:0006546a  jarl 0x0004e25e,lp
ram:0006546e  mov r10,r6
ram:00065470  mov 0x8,r7
ram:00065472  jarl 0x0002e1c2,lp
ram:00065476  mov 0xcb50c,r6
ram:0006547c  jarl 0x0002e21e,lp
ram:00065480  st.h r25,0x0[r26]
ram:00065484  br 0x000654d0
ram:00065486  LAB_ram_00065486: jarl 0x0004e25e,lp
ram:0006548a  mov r10,r6
ram:0006548c  mov 0x2,r7
ram:0006548e  jarl 0x0002e1c2,lp
ram:00065492  mov 0xcb528,r6
ram:00065498  jarl 0x0002e21e,lp
ram:0006549c  br 0x000654d0
ram:0006549e  LAB_ram_0006549e: jarl 0x0004e25e,lp
ram:000654a2  mov r10,r6
ram:000654a4  mov 0x2,r7
ram:000654a6  jarl 0x0002e1c2,lp
ram:000654aa  mov 0xcb550,r6
ram:000654b0  jarl 0x0002e21e,lp
ram:000654b4  br 0x000654d0
ram:000654b6  LAB_ram_000654b6: jarl 0x0004e25e,lp
ram:000654ba  mov r10,r6
ram:000654bc  mov 0x2,r7
ram:000654be  jarl 0x0002e1c2,lp
ram:000654c2  ld.bu 0x5[r29],r7
ram:000654c6  mov 0xcb39c,r6
ram:000654cc  jarl 0x0002e21e,lp
ram:000654d0  LAB_ram_000654d0: jarl 0x0004e1e0,lp
ram:000654d4  movhi 0x1,r10,r6
ram:000654d8  movea 0x5c14,r6,r6
ram:000654dc  ld.w 0x1bc[r6],r10
ram:000654e0  ld.h 0xd0[r10],r13
ram:000654e4  ld.w 0xd4[r10],r12
ram:000654e8  movea 0x190,r6,r11
ram:000654ec  mov 0x654f8,lp
ram:000654f2  mov r13,r6
ram:000654f4  add r11,r6
ram:000654f6  jmp [r12]
ram:000654f8  jarl 0x0004e1e0,lp
ram:000654fc  movhi 0x1,r10,r6
ram:00065500  movea 0x5c14,r6,r6
ram:00065504  jarl 0x00066e2c,lp
ram:00065508  cmp r0,r10
ram:0006550a  bne 0x00065510
ram:0006550c  jr 0x00065968
ram:00065510  LAB_ram_00065510: jarl 0x0004e1e0,lp
ram:00065514  movhi 0x1,r10,r12
ram:00065518  movea 0x5c14,r12,r12
ram:0006551c  ld.w 0x2c[r12],r11
ram:00065520  ld.h 0xd0[r11],r10
ram:00065524  ld.w 0xd4[r11],r17
ram:00065528  mov 0x65534,lp
ram:0006552e  mov r10,r6
ram:00065530  add r12,r6
ram:00065532  jmp [r17]
ram:00065534  jr 0x00065968
ram:00065538  LAB_ram_00065538: jarl 0x0004e25e,lp
ram:0006553c  mov r10,r6
ram:0006553e  mov 0x2,r7
ram:00065540  jarl 0x0002e1c2,lp
ram:00065544  mov r23,r6
ram:00065546  jarl 0x0003cfd4,lp
ram:0006554a  mov r10,r8
ram:0006554c  mov r27,r7
ram:0006554e  mov r22,r9
ram:00065550  mov 0xcb7c4,r6
ram:00065556  jarl 0x0002e21e,lp
ram:0006555a  jr 0x00065968
ram:0006555e  LAB_ram_0006555e: cmp 0x3,r28
ram:00065560  bc 0x0006563a
ram:00065562  mov r6,r22
ram:00065564  jarl 0x0003cfe0,lp
ram:00065568  cmp r10,r27
ram:0006556a  bne 0x00065616
ram:0006556c  jarl 0x0004e1e0,lp
ram:00065570  movhi 0x1,r10,r6
ram:00065574  movea 0x5c14,r6,r6
ram:00065578  jarl 0x0004d248,lp
ram:0006557c  jarl 0x0004e1e0,lp
ram:00065580  movhi 0x1,r10,r23
ram:00065584  movea 0x5c14,r23,r23
ram:00065588  ld.bu 0x0[r29],r9
ram:0006558c  mov r23,r6
ram:0006558e  mov r24,r7
ram:00065590  mov r28,r8
ram:00065592  jarl 0x000584d8,lp
ram:00065596  cmp r0,r10
ram:00065598  be 0x000655fc
ram:0006559a  jarl 0x0004e25e,lp
ram:0006559e  mov r10,r6
ram:000655a0  mov 0x8,r7
ram:000655a2  jarl 0x0002e1c2,lp
ram:000655a6  mov 0xcb3dc,r6
ram:000655ac  jarl 0x0002e21e,lp
ram:000655b0  st.h r25,0x0[r26]
ram:000655b4  st.b r27,0x17c[r23]
ram:000655b8  mov 0x1,r11
ram:000655ba  st.b r11,0x188[r23]
ram:000655be  jarl 0x0004e1e0,lp
ram:000655c2  movhi 0x1,r10,r6
ram:000655c6  movea 0x5c14,r6,r6
ram:000655ca  jarl 0x0004d57e,lp
ram:000655ce  mov r22,r6
ram:000655d0  jarl 0x0003d016,lp
ram:000655d4  jarl 0x0004e1e0,lp
ram:000655d8  movhi 0x1,r10,r11
ram:000655dc  movea 0x5c14,r11,r11
ram:000655e0  ld.w 0x2c[r11],r10
ram:000655e4  ld.h 0xd0[r10],r17
ram:000655e8  ld.w 0xd4[r10],r16
ram:000655ec  mov 0x655f8,lp
ram:000655f2  mov r17,r6
ram:000655f4  add r11,r6
ram:000655f6  jmp [r16]
ram:000655f8  jr 0x00065968
ram:000655fc  LAB_ram_000655fc: jarl 0x0004e25e,lp
ram:00065600  mov r10,r6
ram:00065602  mov 0x2,r7
ram:00065604  jarl 0x0002e1c2,lp
ram:00065608  mov 0xcb270,r6
ram:0006560e  jarl 0x0002e21e,lp
ram:00065612  jr 0x00065968
ram:00065616  LAB_ram_00065616: jarl 0x0004e25e,lp
ram:0006561a  mov r10,r6
ram:0006561c  mov 0x2,r7
ram:0006561e  jarl 0x0002e1c2,lp
ram:00065622  mov r22,r6
ram:00065624  jarl 0x0003cfe0,lp
ram:00065628  mov r10,r8
ram:0006562a  mov r27,r7
ram:0006562c  mov 0xcb570,r6
ram:00065632  jarl 0x0002e21e,lp
ram:00065636  jr 0x00065968
ram:0006563a  LAB_ram_0006563a: jarl 0x0004e25e,lp
ram:0006563e  mov r10,r6
ram:00065640  mov 0x2,r7
ram:00065642  jarl 0x0002e1c2,lp
ram:00065646  ld.bu 0x0[r29],r7
ram:0006564a  mov r20,r6
ram:0006564c  mov r28,r8
ram:0006564e  mov 0x7,r9
ram:00065650  jarl 0x0002e21e,lp
ram:00065654  jr 0x00065968
ram:00065658  LAB_ram_00065658: cmp 0x3,r28
ram:0006565a  bc 0x00065724
ram:0006565c  mov r6,r22
ram:0006565e  jarl 0x0003cfe0,lp
ram:00065662  cmp r10,r27
ram:00065664  bne 0x00065700
ram:00065666  jarl 0x0004e1e0,lp
ram:0006566a  movhi 0x1,r10,r6
ram:0006566e  movea 0x5c14,r6,r6
ram:00065672  ld.bu 0x188[r6],r11
ram:00065676  cmp r0,r11
ram:00065678  be 0x000656e6
ram:0006567a  ld.bu 0x0[r29],r9
ram:0006567e  mov r28,r8
ram:00065680  mov r24,r7
ram:00065682  jarl 0x000584d8,lp
ram:00065686  cmp r0,r10
ram:00065688  be 0x000656cc
ram:0006568a  jarl 0x0004e25e,lp
ram:0006568e  mov r10,r6
ram:00065690  mov 0x8,r7
ram:00065692  jarl 0x0002e1c2,lp
ram:00065696  mov 0xcb3f8,r6
ram:0006569c  jarl 0x0002e21e,lp
ram:000656a0  st.h r25,0x0[r26]
ram:000656a4  jarl 0x0004e1e0,lp
ram:000656a8  movhi 0x1,r10,r11
ram:000656ac  movea 0x5c14,r11,r11
ram:000656b0  ld.w 0x2c[r11],r10
ram:000656b4  ld.h 0xd0[r10],r15
ram:000656b8  ld.w 0xd4[r10],r14
ram:000656bc  mov 0x656c8,lp
ram:000656c2  mov r15,r6
ram:000656c4  add r11,r6
ram:000656c6  jmp [r14]
ram:000656c8  jr 0x00065968
ram:000656cc  LAB_ram_000656cc: jarl 0x0004e25e,lp
ram:000656d0  mov r10,r6
ram:000656d2  mov 0x2,r7
ram:000656d4  jarl 0x0002e1c2,lp
ram:000656d8  mov 0xcb298,r6
ram:000656de  jarl 0x0002e21e,lp
ram:000656e2  jr 0x00065968
ram:000656e6  LAB_ram_000656e6: jarl 0x0004e25e,lp
ram:000656ea  mov r10,r6
ram:000656ec  mov 0x2,r7
ram:000656ee  jarl 0x0002e1c2,lp
ram:000656f2  mov 0xcb5ac,r6
ram:000656f8  jarl 0x0002e21e,lp
ram:000656fc  jr 0x00065968
ram:00065700  LAB_ram_00065700: jarl 0x0004e25e,lp
ram:00065704  mov r10,r6
ram:00065706  mov 0x2,r7
ram:00065708  jarl 0x0002e1c2,lp
ram:0006570c  mov r22,r6
ram:0006570e  jarl 0x0003cfe0,lp
ram:00065712  mov r10,r8
ram:00065714  mov r27,r7
ram:00065716  mov 0xcb7c4,r6
ram:0006571c  jarl 0x0002e21e,lp
ram:00065720  jr 0x00065968
ram:00065724  LAB_ram_00065724: jarl 0x0004e25e,lp
ram:00065728  mov r10,r6
ram:0006572a  mov 0x2,r7
ram:0006572c  jarl 0x0002e1c2,lp
ram:00065730  ld.bu 0x0[r29],r7
ram:00065734  mov r20,r6
ram:00065736  mov r28,r8
ram:00065738  mov 0x3,r9
ram:0006573a  jarl 0x0002e21e,lp
ram:0006573e  jr 0x00065968
ram:00065742  LAB_ram_00065742: mov r6,r22
ram:00065744  jarl 0x0003cfd4,lp
ram:00065748  cmp r10,r27
ram:0006574a  be 0x00065756
ram:0006574c  mov r22,r6
ram:0006574e  jarl 0x0003cfe0,lp
ram:00065752  cmp r10,r27
ram:00065754  bne 0x0006578c
ram:00065756  LAB_ram_00065756: ld.bu 0x0[r29],r8
ram:0006575a  mov r28,r7
ram:0006575c  mov r24,r6
ram:0006575e  jarl 0x000549ca,lp
ram:00065762  st.h r10,0x0[r26]
ram:00065766  andi 0xffff,r10,r16
ram:0006576a  cmp r0,r16
ram:0006576c  be 0x00065774
ram:0006576e  st.h r25,0x0[r26]
ram:00065772  br 0x000657a2
ram:00065774  LAB_ram_00065774: jarl 0x0004e25e,lp
ram:00065778  mov r10,r6
ram:0006577a  mov 0x2,r7
ram:0006577c  jarl 0x0002e1c2,lp
ram:00065780  mov 0xcb2c0,r6
ram:00065786  jarl 0x0002e21e,lp
ram:0006578a  br 0x000657a2
ram:0006578c  LAB_ram_0006578c: jarl 0x0004e25e,lp
ram:00065790  mov r10,r6
ram:00065792  mov 0x8,r7
ram:00065794  jarl 0x0002e1c2,lp
ram:00065798  mov 0xcb824,r6
ram:0006579e  jarl 0x0002e21e,lp
ram:000657a2  LAB_ram_000657a2: jarl 0x0004e1e0,lp
ram:000657a6  movhi 0x1,r10,r6
ram:000657aa  movea 0x5c14,r6,r6
ram:000657ae  jarl 0x00066e2c,lp
ram:000657b2  cmp r0,r10
ram:000657b4  bne 0x000657ba
ram:000657b6  jr 0x00065968
ram:000657ba  LAB_ram_000657ba: jarl 0x0004e1e0,lp
ram:000657be  movhi 0x1,r10,r11
ram:000657c2  movea 0x5c14,r11,r11
ram:000657c6  ld.w 0x2c[r11],r10
ram:000657ca  ld.h 0xd0[r10],r14
ram:000657ce  ld.w 0xd4[r10],r13
ram:000657d2  mov 0x657de,lp
ram:000657d8  mov r14,r6
ram:000657da  add r11,r6
ram:000657dc  jmp [r13]
ram:000657de  jr 0x00065968
ram:000657e2  LAB_ram_000657e2: mov r24,r6
ram:000657e4  mov r28,r7
ram:000657e6  jarl 0x00064718,lp
ram:000657ea  cmp r0,r10
ram:000657ec  be 0x000657f4
ram:000657ee  st.h r25,0x0[r26]
ram:000657f2  br 0x0006580a
ram:000657f4  LAB_ram_000657f4: jarl 0x0004e25e,lp
ram:000657f8  mov r10,r6
ram:000657fa  mov 0x2,r7
ram:000657fc  jarl 0x0002e1c2,lp
ram:00065800  mov 0xcb868,r6
ram:00065806  jarl 0x0002e21e,lp
ram:0006580a  LAB_ram_0006580a: jarl 0x0004e1e0,lp
ram:0006580e  movhi 0x1,r10,r6
ram:00065812  movea 0x5c14,r6,r6
ram:00065816  jarl 0x00066e2c,lp
ram:0006581a  cmp r0,r10
ram:0006581c  bne 0x00065822
ram:0006581e  jr 0x00065968
ram:00065822  LAB_ram_00065822: jarl 0x0004e25e,lp
ram:00065826  mov r10,r6
ram:00065828  mov 0x8,r7
ram:0006582a  jarl 0x0002e1c2,lp
ram:0006582e  mov 0xcb414,r6
ram:00065834  jarl 0x0002e21e,lp
ram:00065838  jarl 0x0004e1e0,lp
ram:0006583c  movhi 0x1,r10,r11
ram:00065840  movea 0x5c14,r11,r11
ram:00065844  ld.w 0x2c[r11],r10
ram:00065848  ld.h 0xd0[r10],r17
ram:0006584c  ld.w 0xd4[r10],r16
ram:00065850  mov 0x6585c,lp
ram:00065856  mov r17,r6
ram:00065858  add r11,r6
ram:0006585a  jmp [r16]
ram:0006585c  jr 0x00065968
ram:00065860  LAB_ram_00065860: mov r29,r7
ram:00065862  mov r23,r8
ram:00065864  mov 0x10a58e4,r6
ram:0006586a  jarl 0x0004fd54,lp
ram:0006586e  st.h r10,0x0[r26]
ram:00065872  br 0x00065968
ram:00065874  LAB_ram_00065874: jarl 0x0004e1e0,lp
ram:00065878  movhi 0x1,r10,r10
ram:0006587c  movea 0x5c14,r10,r10
ram:00065880  ld.bu 0x133a[r10],r13
ram:00065884  mulhi 0x190,r13,r14
ram:00065888  movea 0x844,r10,r6
ram:0006588c  add r14,r6
ram:0006588e  be 0x000658f4
ram:00065890  ld.bu 0x18c[r6],r11
ram:00065894  cmp r0,r11
ram:00065896  be 0x000658dc
ram:00065898  ld.bu 0x0[r29],r9
ram:0006589c  mov r28,r8
ram:0006589e  mov r24,r7
ram:000658a0  jarl 0x00057abc,lp
ram:000658a4  cmp r0,r10
ram:000658a6  be 0x000658c4
ram:000658a8  jarl 0x0004e25e,lp
ram:000658ac  mov r10,r6
ram:000658ae  mov 0x8,r7
ram:000658b0  jarl 0x0002e1c2,lp
ram:000658b4  mov 0xcb5cc,r6
ram:000658ba  jarl 0x0002e21e,lp
ram:000658be  st.h r25,0x0[r26]
ram:000658c2  br 0x00065968
ram:000658c4  LAB_ram_000658c4: jarl 0x0004e25e,lp
ram:000658c8  mov r10,r6
ram:000658ca  mov 0x2,r7
ram:000658cc  jarl 0x0002e1c2,lp
ram:000658d0  mov 0xcb5f0,r6
ram:000658d6  jarl 0x0002e21e,lp
ram:000658da  br 0x00065968
ram:000658dc  LAB_ram_000658dc: jarl 0x0004e25e,lp
ram:000658e0  mov r10,r6
ram:000658e2  mov 0x2,r7
ram:000658e4  jarl 0x0002e1c2,lp
ram:000658e8  mov 0xcb624,r6
ram:000658ee  jarl 0x0002e21e,lp
ram:000658f2  br 0x00065968
ram:000658f4  LAB_ram_000658f4: jarl 0x0004e25e,lp
ram:000658f8  mov r10,r6
ram:000658fa  mov 0x2,r7
ram:000658fc  jarl 0x0002e1c2,lp
ram:00065900  mov 0xcb650,r6
ram:00065906  jarl 0x0002e21e,lp
ram:0006590a  br 0x00065968
ram:0006590c  LAB_ram_0006590c: jarl 0x0004e25e,lp
ram:00065910  mov r10,r6
ram:00065912  mov 0x2,r7
ram:00065914  jarl 0x0002e1c2,lp
ram:00065918  ld.bu 0x0[r29],r7
ram:0006591c  mov 0xcb680,r6
ram:00065922  jarl 0x0002e21e,lp
ram:00065926  br 0x00065968
ram:00065928  LAB_ram_00065928: jarl 0x0004e25e,lp
ram:0006592c  mov r10,r6
ram:0006592e  mov 0x2,r7
ram:00065930  jarl 0x0002e1c2,lp
ram:00065934  mov r28,r8
ram:00065936  ld.bu 0x0[r29],r7
ram:0006593a  mov 0xcb8b0,r6
ram:00065940  st.w r25,0x0[sp]
ram:00065944  mov r23,r9
ram:00065946  jarl 0x0002e21e,lp
ram:0006594a  br 0x00065968
ram:0006594c  LAB_ram_0006594c: jarl 0x0004e25e,lp
ram:00065950  mov r10,r6
ram:00065952  mov 0x2,r7
ram:00065954  jarl 0x0002e1c2,lp
ram:00065958  ld.bu 0x0[r29],r7
ram:0006595c  mov 0x4,r8
ram:0006595e  mov 0xcb920,r6
ram:00065964  jarl 0x0002e21e,lp
ram:00065968  LAB_ram_00065968: ld.hu 0x0[r26],r11
ram:0006596c  cmp r0,r11
ram:0006596e  be 0x0006597a
ram:00065970  ld.bu 0x0[r29],r10
ram:00065974  addi -0x10,r10,r0
ram:00065978  bne 0x00065998
ram:0006597a  LAB_ram_0006597a: jarl 0x0004e1e0,lp
ram:0006597e  movhi 0x1,r10,r6
ram:00065982  movea 0x5c14,r6,r6
ram:00065986  jarl 0x0004d3c4,lp
ram:0006598a  cmp r0,r10
ram:0006598c  bne 0x000659b6
ram:0006598e  ld.bu 0x0[r29],r17
ram:00065992  addi -0x12,r17,r0
ram:00065996  bne 0x000659b6
ram:00065998  LAB_ram_00065998: jarl 0x0004e1e0,lp
ram:0006599c  mov r10,r11
ram:0006599e  ld.w 0x0[r11],r10
ram:000659a2  ld.h 0x40[r10],r15
ram:000659a6  ld.w 0x44[r10],r14
ram:000659aa  mov 0x659b6,lp
ram:000659b0  mov r15,r6
ram:000659b2  add r11,r6
ram:000659b4  jmp [r14]
ram:000659b6  LAB_ram_000659b6: ld.hu 0x0[r26],r10
ram:000659ba  LAB_ram_000659ba: ld.w 0x28[sp],r20
ram:000659be  ld.w 0x24[sp],r21
ram:000659c2  ld.w 0x20[sp],r22
ram:000659c6  ld.w 0x1c[sp],r23
ram:000659ca  ld.w 0x18[sp],r24
ram:000659ce  ld.w 0x14[sp],r25
ram:000659d2  ld.w 0x10[sp],r26
ram:000659d6  ld.w 0xc[sp],r27
ram:000659da  ld.w 0x8[sp],r28
ram:000659de  ld.w 0x4[sp],r29
ram:000659e2  ld.w 0x2c[sp],lp
ram:000659e6  addi 0x30,sp,sp
ram:000659ea  jmp [lp]
*/

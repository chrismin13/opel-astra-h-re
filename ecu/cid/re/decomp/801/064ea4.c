// Wod_Dispatch @ ram:00064ea4  (3178 bytes)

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
LAB_ram_00065a2e:
            uVar6 = CDisplayManager_GetLog();
            log_begin_module(uVar6,2);
            log_printf("WOD message with WOD Sub type (0x%x) is not recognised",*param_2);
          }
          else if (uVar4 == 0x10) {
            if (uVar13 < 4) {
LAB_ram_0006526c:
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
            if (uVar13 < 4) goto LAB_ram_0006526c;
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
            if (uVar13 < 7) goto LAB_ram_0006575c;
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
LAB_ram_0006575c:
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
          if (uVar13 < 3) goto LAB_ram_0006575c;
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
          if (uVar4 != 0x15) goto LAB_ram_00065a2e;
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
            goto LAB_ram_00065a8a;
          }
          if ((1 < uVar4 - 0x40) && (uVar4 != 0x50)) goto LAB_ram_00065a2e;
        }
LAB_ram_00065982:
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
          if ((uVar4 != 0xa0) && (uVar4 != 0xc0)) goto LAB_ram_00065a2e;
          goto LAB_ram_00065982;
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
LAB_ram_00065a8a:
  if ((DAT_ram_01080458 == 0) || (*param_2 == 0x10)) {
    iVar7 = CDisplayManager_Get();
    iVar7 = CMainMenu_AnyPagePending(iVar7 + 0x15c14);
    if ((iVar7 != 0) || (*param_2 != 0x12)) goto LAB_ram_00065ad8;
  }
  piVar8 = (int *)CDisplayManager_Get();
  (**(code **)(*piVar8 + 0x44))((int)*(short *)(*piVar8 + 0x40) + (int)piVar8);
LAB_ram_00065ad8:
  return (uint)DAT_ram_01080458;
}


/* ---- disassembly ----
ram:00064ea4  addi -0x30,sp,sp
ram:00064ea8  st.w lp,0x2c[sp]
ram:00064eac  st.w r20,0x28[sp]
ram:00064eb0  st.w r21,0x24[sp]
ram:00064eb4  st.w r22,0x20[sp]
ram:00064eb8  st.w r23,0x1c[sp]
ram:00064ebc  st.w r24,0x18[sp]
ram:00064ec0  st.w r25,0x14[sp]
ram:00064ec4  st.w r26,0x10[sp]
ram:00064ec8  st.w r27,0xc[sp]
ram:00064ecc  st.w r28,0x8[sp]
ram:00064ed0  st.w r29,0x4[sp]
ram:00064ed4  mov r6,r21
ram:00064ed6  mov r7,r29
ram:00064ed8  mov r8,r23
ram:00064eda  zxh r23
ram:00064edc  movhi 0x108,r0,r26
ram:00064ee0  st.h r0,0x458[r26]
ram:00064ee4  movea 0x458,r26,r26
ram:00064ee8  cmp 0x4,r23
ram:00064eea  bnc 0x00064ef0
ram:00064eec  jr 0x00065a6e
ram:00064ef0  LAB_ram_00064ef0: ld.bu 0x1[r29],r16
ram:00064ef4  ld.bu 0x2[r29],r14
ram:00064ef8  shl 0x8,r16
ram:00064efa  ld.bu 0x3[r29],r27
ram:00064efe  or r16,r14
ram:00064f00  addi -0x1,r14,r28
ram:00064f04  zxh r28
ram:00064f06  addi 0x4,r28,r25
ram:00064f0a  cmp r23,r25
ram:00064f0c  ble 0x00064f12
ram:00064f0e  jr 0x00065a4a
ram:00064f12  LAB_ram_00064f12: mov 0x1088ccc,r6
ram:00064f18  ld.bu 0x0[r29],r8
ram:00064f1c  mov 0xcc5f4,r20
ram:00064f22  ld.bu 0x4[r29],r22
ram:00064f26  addi 0x4,r29,r24
ram:00064f2a  mov r8,r10
ram:00064f2c  addi -0x20,r10,r0
ram:00064f30  bc 0x00064f70
ram:00064f32  addi -0x13,r10,r0
ram:00064f36  bc 0x00064f52
ram:00064f38  addi -0x10,r10,r0
ram:00064f3c  bc 0x00064f42
ram:00064f3e  jr 0x00065a2e
ram:00064f42  LAB_ram_00064f42: be 0x00064fd0
ram:00064f44  addi -0x12,r10,r0
ram:00064f48  bc 0x00064f4e
ram:00064f4a  jr 0x0006510e
ram:00064f4e  LAB_ram_00064f4e: jr 0x0006528a
ram:00064f52  LAB_ram_00064f52: addi -0x14,r10,r0
ram:00064f56  bc 0x00064f5c
ram:00064f58  jr 0x0006552c
ram:00064f5c  LAB_ram_00064f5c: bne 0x00064f62
ram:00064f5e  jr 0x00065680
ram:00064f62  LAB_ram_00064f62: addi -0x15,r10,r0
ram:00064f66  bne 0x00064f6c
ram:00064f68  jr 0x0006577a
ram:00064f6c  LAB_ram_00064f6c: jr 0x00065a2e
ram:00064f70  LAB_ram_00064f70: addi -0x60,r10,r0
ram:00064f74  bc 0x00064fa4
ram:00064f76  addi -0x20,r10,r0
ram:00064f7a  bne 0x00064f80
ram:00064f7c  jr 0x00065982
ram:00064f80  LAB_ram_00064f80: addi -0x30,r10,r10
ram:00064f84  cmp 0x3,r10
ram:00064f86  bh 0x00064f8c
ram:00064f88  jr 0x00065864
ram:00064f8c  LAB_ram_00064f8c: add -0x10,r10
ram:00064f8e  cmp 0x1,r10
ram:00064f90  bh 0x00064f96
ram:00064f92  jr 0x00065982
ram:00064f96  LAB_ram_00064f96: addi -0x10,r10,r0
ram:00064f9a  bne 0x00064fa0
ram:00064f9c  jr 0x00065982
ram:00064fa0  LAB_ram_00064fa0: jr 0x00065a2e
ram:00064fa4  LAB_ram_00064fa4: addi -0x60,r10,r0
ram:00064fa8  bne 0x00064fae
ram:00064faa  jr 0x00065904
ram:00064fae  LAB_ram_00064fae: addi -0x70,r10,r0
ram:00064fb2  bne 0x00064fb8
ram:00064fb4  jr 0x00065996
ram:00064fb8  LAB_ram_00064fb8: addi -0xa0,r10,r0
ram:00064fbc  bne 0x00064fc2
ram:00064fbe  jr 0x00065982
ram:00064fc2  LAB_ram_00064fc2: addi -0xc0,r10,r0
ram:00064fc6  bne 0x00064fcc
ram:00064fc8  jr 0x00065982
ram:00064fcc  LAB_ram_00064fcc: jr 0x00065a2e
ram:00064fd0  LAB_ram_00064fd0: cmp 0x4,r28
ram:00064fd2  bnc 0x00064fd8
ram:00064fd4  jr 0x0006526c
ram:00064fd8  LAB_ram_00064fd8: mov r6,r22
ram:00064fda  jarl 0x0003cff2,lp
ram:00064fde  cmp r10,r27
ram:00064fe0  be 0x00064fe6
ram:00064fe2  jr 0x000650ea
ram:00064fe6  LAB_ram_00064fe6: jarl 0x0004e2ea,lp
ram:00064fea  movhi 0x1,r10,r10
ram:00064fee  movea 0x5c14,r10,r10
ram:00064ff2  movea 0x190,r10,r20
ram:00064ff6  cmp 0x7,r27
ram:00064ff8  bne 0x00065038
ram:00064ffa  ld.bu 0x7[r29],r16
ram:00064ffe  addi -0xff,r16,r0
ram:00065002  bne 0x00065038
ram:00065004  mov r25,r12
ram:00065006  zxh r12
ram:00065008  mov r12,r15
ram:0006500a  add r29,r15
ram:0006500c  ld.bu 0x0[r15],r14
ram:00065010  addi -0x12,r14,r0
ram:00065014  be 0x0006501a
ram:00065016  jr 0x000652ca
ram:0006501a  LAB_ram_0006501a: add r12,r29
ram:0006501c  ld.bu 0x1[r29],r11
ram:00065020  ld.bu 0x2[r29],r17
ram:00065024  shl 0x8,r11
ram:00065026  or r11,r17
ram:00065028  add r12,r17
ram:0006502a  addi 0x3,r17,r14
ram:0006502e  zxh r14
ram:00065030  mov r14,r10
ram:00065032  zxh r10
ram:00065034  jr 0x00065adc
ram:00065038  LAB_ram_00065038: jarl 0x0004e2ea,lp
ram:0006503c  movhi 0x1,r10,r6
ram:00065040  movea 0x5c14,r6,r6
ram:00065044  jarl 0x0004d38e,lp
ram:00065048  mov r21,r6
ram:0006504a  mov r28,r11
ram:0006504c  add r29,r11
ram:0006504e  sub r28,r23
ram:00065050  ld.bu 0x7[r29],r10
ram:00065054  ld.bu 0x0[r24],r9
ram:00065058  addi -0x4,r23,r8
ram:0006505c  addi 0x4,r11,r7
ram:00065060  st.w r10,0x0[sp]
ram:00065064  zxh r8
ram:00065066  jarl 0x00064e0a,lp
ram:0006506a  cmp r0,r10
ram:0006506c  be 0x000650d0
ram:0006506e  ld.bu 0x0[r29],r9
ram:00065072  mov r20,r6
ram:00065074  mov r24,r7
ram:00065076  mov r28,r8
ram:00065078  jarl 0x00055f2a,lp
ram:0006507c  cmp r0,r10
ram:0006507e  be 0x000650b6
ram:00065080  jarl 0x0004e368,lp
ram:00065084  mov r10,r6
ram:00065086  mov 0x8,r7
ram:00065088  jarl 0x0002e1d4,lp
ram:0006508c  mov 0xcc37c,r6
ram:00065092  jarl 0x0002e230,lp
ram:00065096  jarl 0x0004e2ea,lp
ram:0006509a  movhi 0x1,r10,r6
ram:0006509e  movea 0x5c14,r6,r6
ram:000650a2  mov r27,r7
ram:000650a4  jarl 0x0004d576,lp
ram:000650a8  st.h r25,0x0[r26]
ram:000650ac  mov r22,r6
ram:000650ae  jarl 0x0003d00a,lp
ram:000650b2  jr 0x00065a8a
ram:000650b6  LAB_ram_000650b6: jarl 0x0004e368,lp
ram:000650ba  mov r10,r6
ram:000650bc  mov 0x2,r7
ram:000650be  jarl 0x0002e1d4,lp
ram:000650c2  mov 0xcc398,r6
ram:000650c8  jarl 0x0002e230,lp
ram:000650cc  jr 0x00065a8a
ram:000650d0  LAB_ram_000650d0: jarl 0x0004e368,lp
ram:000650d4  mov r10,r6
ram:000650d6  mov 0x2,r7
ram:000650d8  jarl 0x0002e1d4,lp
ram:000650dc  mov 0xcc234,r6
ram:000650e2  jarl 0x0002e230,lp
ram:000650e6  jr 0x00065a8a
ram:000650ea  LAB_ram_000650ea: jarl 0x0004e368,lp
ram:000650ee  mov r10,r6
ram:000650f0  mov 0x2,r7
ram:000650f2  jarl 0x0002e1d4,lp
ram:000650f6  mov r22,r6
ram:000650f8  jarl 0x0003cff2,lp
ram:000650fc  mov r10,r8
ram:000650fe  mov r27,r7
ram:00065100  mov 0xcc174,r6
ram:00065106  jarl 0x0002e230,lp
ram:0006510a  jr 0x00065a8a
ram:0006510e  LAB_ram_0006510e: cmp 0x4,r28
ram:00065110  bnc 0x00065116
ram:00065112  jr 0x0006526c
ram:00065116  LAB_ram_00065116: mov r6,r23
ram:00065118  jarl 0x0003cff2,lp
ram:0006511c  cmp r10,r27
ram:0006511e  be 0x00065124
ram:00065120  jr 0x00065246
ram:00065124  LAB_ram_00065124: jarl 0x0004e2ea,lp
ram:00065128  movhi 0x1,r10,r10
ram:0006512c  movea 0x5c14,r10,r10
ram:00065130  ld.bu 0x318[r10],r11
ram:00065134  cmp r11,r22
ram:00065136  be 0x0006513c
ram:00065138  jr 0x00065246
ram:0006513c  LAB_ram_0006513c: jarl 0x0004e2ea,lp
ram:00065140  movhi 0x1,r10,r10
ram:00065144  movea 0x5c14,r10,r10
ram:00065148  ld.bu 0x0[r29],r9
ram:0006514c  movea 0x190,r10,r6
ram:00065150  mov r24,r7
ram:00065152  mov r28,r8
ram:00065154  jarl 0x00055f2a,lp
ram:00065158  cmp r0,r10
ram:0006515a  be 0x0006522c
ram:0006515c  jarl 0x0004e368,lp
ram:00065160  mov r10,r6
ram:00065162  mov 0x8,r7
ram:00065164  jarl 0x0002e1d4,lp
ram:00065168  mov 0xcc3c0,r6
ram:0006516e  jarl 0x0002e230,lp
ram:00065172  st.h r25,0x0[r26]
ram:00065176  jarl 0x0004e2ea,lp
ram:0006517a  movhi 0x1,r10,r6
ram:0006517e  movea 0x5c14,r6,r6
ram:00065182  ld.w 0x1bc[r6],r10
ram:00065186  ld.h 0xd0[r10],r15
ram:0006518a  ld.w 0xd4[r10],r14
ram:0006518e  movea 0x190,r6,r11
ram:00065192  mov 0x6519e,lp
ram:00065198  mov r15,r6
ram:0006519a  add r11,r6
ram:0006519c  jmp [r14]
ram:0006519e  jarl 0x0004e2ea,lp
ram:000651a2  movhi 0x1,r10,r6
ram:000651a6  movea 0x5c14,r6,r6
ram:000651aa  jarl 0x00066f4e,lp
ram:000651ae  cmp r0,r10
ram:000651b0  be 0x000651d6
ram:000651b2  jarl 0x0004e2ea,lp
ram:000651b6  movhi 0x1,r10,r11
ram:000651ba  movea 0x5c14,r11,r11
ram:000651be  ld.w 0x2c[r11],r10
ram:000651c2  ld.h 0xd0[r10],r12
ram:000651c6  mov r12,r6
ram:000651c8  add r11,r6
ram:000651ca  ld.w 0xd4[r10],r11
ram:000651ce  mov 0x651d6,lp
ram:000651d4  jmp [r11]
ram:000651d6  LAB_ram_000651d6: jarl 0x0004e2ea,lp
ram:000651da  movhi 0x1,r10,r6
ram:000651de  movea 0x5c14,r6,r6
ram:000651e2  ld.bu 0x1343[r6],r10
ram:000651e6  cmp r0,r10
ram:000651e8  bne 0x000651ee
ram:000651ea  jr 0x00065a8a
ram:000651ee  LAB_ram_000651ee: mov r21,r6
ram:000651f0  jarl 0x0003859e,lp
ram:000651f4  jarl 0x0004e2ea,lp
ram:000651f8  movhi 0x1,r10,r6
ram:000651fc  movea 0x5c14,r6,r6
ram:00065200  jarl 0x0004d4f0,lp
ram:00065204  mov r10,r16
ram:00065206  cmp r0,r16
ram:00065208  bgt 0x0006520e
ram:0006520a  jr 0x00065a8a
ram:0006520e  LAB_ram_0006520e: add -0x1,r16
ram:00065210  mov 0x1,r8
ram:00065212  shl r16,r8
ram:00065216  zxb r8
ram:00065218  mov r21,r6
ram:0006521a  movhi 0x1,r0,r11
ram:0006521e  or r11,r8
ram:00065220  movea 0x352,r0,r7
ram:00065224  jarl 0x00038540,lp
ram:00065228  jr 0x00065a8a
ram:0006522c  LAB_ram_0006522c: jarl 0x0004e368,lp
ram:00065230  mov r10,r6
ram:00065232  mov 0x2,r7
ram:00065234  jarl 0x0002e1d4,lp
ram:00065238  mov 0xcc3dc,r6
ram:0006523e  jarl 0x0002e230,lp
ram:00065242  jr 0x00065a8a
ram:00065246  LAB_ram_00065246: jarl 0x0004e368,lp
ram:0006524a  mov r10,r6
ram:0006524c  mov 0x2,r7
ram:0006524e  jarl 0x0002e1d4,lp
ram:00065252  mov r23,r6
ram:00065254  jarl 0x0003cff2,lp
ram:00065258  mov r10,r8
ram:0006525a  mov r27,r7
ram:0006525c  mov r22,r9
ram:0006525e  mov 0xcc640,r6
ram:00065264  jarl 0x0002e230,lp
ram:00065268  jr 0x00065a8a
ram:0006526c  LAB_ram_0006526c: jarl 0x0004e368,lp
ram:00065270  mov r10,r6
ram:00065272  mov 0x2,r7
ram:00065274  jarl 0x0002e1d4,lp
ram:00065278  ld.bu 0x0[r29],r7
ram:0006527c  mov r20,r6
ram:0006527e  mov r28,r8
ram:00065280  mov 0x4,r9
ram:00065282  jarl 0x0002e230,lp
ram:00065286  jr 0x00065a8a
ram:0006528a  LAB_ram_0006528a: cmp 0x7,r28
ram:0006528c  bnc 0x00065292
ram:0006528e  jr 0x0006575c
ram:00065292  LAB_ram_00065292: mov r6,r23
ram:00065294  jarl 0x0003cff2,lp
ram:00065298  cmp r10,r27
ram:0006529a  be 0x000652a0
ram:0006529c  jr 0x00065506
ram:000652a0  LAB_ram_000652a0: jarl 0x0004e2ea,lp
ram:000652a4  movhi 0x1,r10,r10
ram:000652a8  movea 0x5c14,r10,r10
ram:000652ac  ld.bu 0x318[r10],r12
ram:000652b0  cmp r12,r22
ram:000652b2  be 0x000652b8
ram:000652b4  jr 0x00065506
ram:000652b8  LAB_ram_000652b8: ld.bu 0x5[r29],r23
ram:000652bc  cmp 0x7,r27
ram:000652be  bne 0x000652d0
ram:000652c0  ld.bu 0xa[r29],r10
ram:000652c4  addi -0xff,r10,r0
ram:000652c8  bne 0x000652d0
ram:000652ca  LAB_ram_000652ca: mov 0x0,r10
ram:000652cc  jr 0x00065adc
ram:000652d0  LAB_ram_000652d0: jarl 0x0004e2ea,lp
ram:000652d4  movhi 0x1,r10,r6
ram:000652d8  movea 0x5c14,r6,r6
ram:000652dc  mov r23,r7
ram:000652de  jarl 0x0004d804,lp
ram:000652e2  mov r10,r27
ram:000652e4  cmp r0,r27
ram:000652e6  bne 0x000652ec
ram:000652e8  jr 0x000654e8
ram:000652ec  LAB_ram_000652ec: ld.bu 0x18c[r27],r16
ram:000652f0  cmp r0,r16
ram:000652f2  be 0x000652f8
ram:000652f4  jr 0x00065408
ram:000652f8  LAB_ram_000652f8: ld.bu 0x0[r29],r9
ram:000652fc  mov r27,r6
ram:000652fe  mov r24,r7
ram:00065300  mov r28,r8
ram:00065302  jarl 0x00057bde,lp
ram:00065306  cmp r0,r10
ram:00065308  be 0x0006538a
ram:0006530a  jarl 0x0004e368,lp
ram:0006530e  mov r10,r6
ram:00065310  mov 0x8,r7
ram:00065312  jarl 0x0002e1d4,lp
ram:00065316  mov 0xcc404,r6
ram:0006531c  jarl 0x0002e230,lp
ram:00065320  st.h r25,0x0[r26]
ram:00065324  mov 0x1,r13
ram:00065326  st.b r13,0x18c[r27]
ram:0006532a  jarl 0x0004e2ea,lp
ram:0006532e  ld.bu 0x5[r29],r7
ram:00065332  movhi 0x1,r10,r6
ram:00065336  movea 0x5c14,r6,r6
ram:0006533a  mov 0x0,r8
ram:0006533c  jarl 0x0004d7cc,lp
ram:00065340  mov r21,r6
ram:00065342  jarl 0x0003859e,lp
ram:00065346  jarl 0x0004e2ea,lp
ram:0006534a  movhi 0x1,r10,r6
ram:0006534e  movea 0x5c14,r6,r6
ram:00065352  jarl 0x0004d4f0,lp
ram:00065356  cmp r0,r10
ram:00065358  ble 0x00065376
ram:0006535a  add -0x1,r10
ram:0006535c  mov 0x1,r8
ram:0006535e  shl r10,r8
ram:00065362  zxb r8
ram:00065364  mov r21,r6
ram:00065366  movhi 0x1,r0,r13
ram:0006536a  or r13,r8
ram:0006536c  movea 0x352,r0,r7
ram:00065370  jarl 0x00038540,lp
ram:00065374  br 0x000653a0
ram:00065376  LAB_ram_00065376: jarl 0x0004e2ea,lp
ram:0006537a  movhi 0x1,r10,r10
ram:0006537e  movea 0x5c14,r10,r10
ram:00065382  mov 0x1,r12
ram:00065384  st.b r12,0x1343[r10]
ram:00065388  br 0x000653a0
ram:0006538a  LAB_ram_0006538a: jarl 0x0004e368,lp
ram:0006538e  mov r10,r6
ram:00065390  mov 0x2,r7
ram:00065392  jarl 0x0002e1d4,lp
ram:00065396  mov 0xcc420,r6
ram:0006539c  jarl 0x0002e230,lp
ram:000653a0  LAB_ram_000653a0: jarl 0x0004e2ea,lp
ram:000653a4  movhi 0x1,r10,r6
ram:000653a8  movea 0x5c14,r6,r6
ram:000653ac  ld.w 0x1bc[r6],r11
ram:000653b0  ld.h 0xd0[r11],r10
ram:000653b4  ld.w 0xd4[r11],r17
ram:000653b8  movea 0x190,r6,r12
ram:000653bc  mov 0x653c8,lp
ram:000653c2  mov r10,r6
ram:000653c4  add r12,r6
ram:000653c6  jmp [r17]
ram:000653c8  jarl 0x0004e2ea,lp
ram:000653cc  movhi 0x1,r10,r6
ram:000653d0  movea 0x5c14,r6,r6
ram:000653d4  jarl 0x00066f4e,lp
ram:000653d8  cmp r0,r10
ram:000653da  bne 0x000653e0
ram:000653dc  jr 0x00065a8a
ram:000653e0  LAB_ram_000653e0: jarl 0x0004e2ea,lp
ram:000653e4  movhi 0x1,r10,r11
ram:000653e8  movea 0x5c14,r11,r11
ram:000653ec  ld.w 0x2c[r11],r10
ram:000653f0  ld.h 0xd0[r10],r15
ram:000653f4  ld.w 0xd4[r10],r14
ram:000653f8  mov 0x65404,lp
ram:000653fe  mov r15,r6
ram:00065400  add r11,r6
ram:00065402  jmp [r14]
ram:00065404  jr 0x00065a8a
ram:00065408  LAB_ram_00065408: jarl 0x0004e368,lp
ram:0006540c  mov r10,r6
ram:0006540e  mov 0x2,r7
ram:00065410  jarl 0x0002e1d4,lp
ram:00065414  mov 0xcc270,r6
ram:0006541a  jarl 0x0002e230,lp
ram:0006541e  ld.w 0x2c[r27],r10
ram:00065422  ld.h 0xe0[r10],r12
ram:00065426  ld.w 0xe4[r10],r11
ram:0006542a  mov 0x65436,lp
ram:00065430  mov r12,r6
ram:00065432  add r27,r6
ram:00065434  jmp [r11]
ram:00065436  ld.bu 0x0[r29],r9
ram:0006543a  mov r27,r6
ram:0006543c  mov r24,r7
ram:0006543e  mov r28,r8
ram:00065440  jarl 0x00057bde,lp
ram:00065444  cmp r0,r10
ram:00065446  be 0x0006546a
ram:00065448  jarl 0x0004e368,lp
ram:0006544c  mov r10,r6
ram:0006544e  mov 0x8,r7
ram:00065450  jarl 0x0002e1d4,lp
ram:00065454  mov 0xcc404,r6
ram:0006545a  jarl 0x0002e230,lp
ram:0006545e  st.h r25,0x0[r26]
ram:00065462  mov 0x1,r16
ram:00065464  st.b r16,0x18c[r27]
ram:00065468  br 0x00065480
ram:0006546a  LAB_ram_0006546a: jarl 0x0004e368,lp
ram:0006546e  mov r10,r6
ram:00065470  mov 0x2,r7
ram:00065472  jarl 0x0002e1d4,lp
ram:00065476  mov 0xcc420,r6
ram:0006547c  jarl 0x0002e230,lp
ram:00065480  LAB_ram_00065480: jarl 0x0004e2ea,lp
ram:00065484  movhi 0x1,r10,r6
ram:00065488  movea 0x5c14,r6,r6
ram:0006548c  ld.w 0x1bc[r6],r10
ram:00065490  ld.h 0xd0[r10],r14
ram:00065494  ld.w 0xd4[r10],r13
ram:00065498  movea 0x190,r6,r11
ram:0006549c  mov 0x654a8,lp
ram:000654a2  mov r14,r6
ram:000654a4  add r11,r6
ram:000654a6  jmp [r13]
ram:000654a8  jarl 0x0004e2ea,lp
ram:000654ac  movhi 0x1,r10,r6
ram:000654b0  movea 0x5c14,r6,r6
ram:000654b4  jarl 0x00066f4e,lp
ram:000654b8  cmp r0,r10
ram:000654ba  bne 0x000654c0
ram:000654bc  jr 0x00065a8a
ram:000654c0  LAB_ram_000654c0: jarl 0x0004e2ea,lp
ram:000654c4  movhi 0x1,r10,r10
ram:000654c8  movea 0x5c14,r10,r10
ram:000654cc  ld.w 0x2c[r10],r12
ram:000654d0  ld.h 0xd0[r12],r11
ram:000654d4  mov r11,r6
ram:000654d6  add r10,r6
ram:000654d8  ld.w 0xd4[r12],r10
ram:000654dc  mov 0x654e4,lp
ram:000654e2  jmp [r10]
ram:000654e4  jr 0x00065a8a
ram:000654e8  LAB_ram_000654e8: jarl 0x0004e368,lp
ram:000654ec  mov r10,r6
ram:000654ee  mov 0x2,r7
ram:000654f0  jarl 0x0002e1d4,lp
ram:000654f4  ld.bu 0x5[r29],r7
ram:000654f8  mov 0xcc298,r6
ram:000654fe  jarl 0x0002e230,lp
ram:00065502  jr 0x00065a8a
ram:00065506  LAB_ram_00065506: jarl 0x0004e368,lp
ram:0006550a  mov r10,r6
ram:0006550c  mov 0x2,r7
ram:0006550e  jarl 0x0002e1d4,lp
ram:00065512  mov r23,r6
ram:00065514  jarl 0x0003cff2,lp
ram:00065518  mov r10,r8
ram:0006551a  mov r27,r7
ram:0006551c  mov r22,r9
ram:0006551e  mov 0xcc6a0,r6
ram:00065524  jarl 0x0002e230,lp
ram:00065528  jr 0x00065a8a
ram:0006552c  LAB_ram_0006552c: cmp 0x7,r28
ram:0006552e  bnc 0x00065534
ram:00065530  jr 0x0006575c
ram:00065534  LAB_ram_00065534: mov r6,r23
ram:00065536  jarl 0x0003cff2,lp
ram:0006553a  cmp r10,r27
ram:0006553c  be 0x00065542
ram:0006553e  jr 0x0006565a
ram:00065542  LAB_ram_00065542: jarl 0x0004e2ea,lp
ram:00065546  movhi 0x1,r10,r10
ram:0006554a  movea 0x5c14,r10,r10
ram:0006554e  ld.bu 0x318[r10],r12
ram:00065552  cmp r12,r22
ram:00065554  be 0x0006555a
ram:00065556  jr 0x0006565a
ram:0006555a  LAB_ram_0006555a: jarl 0x0004e2ea,lp
ram:0006555e  ld.bu 0x5[r29],r7
ram:00065562  movhi 0x1,r10,r6
ram:00065566  movea 0x5c14,r6,r6
ram:0006556a  jarl 0x0004d804,lp
ram:0006556e  mov r10,r6
ram:00065570  cmp r0,r6
ram:00065572  be 0x000655d8
ram:00065574  ld.bu 0x18c[r6],r10
ram:00065578  cmp r0,r10
ram:0006557a  be 0x000655c0
ram:0006557c  ld.bu 0x0[r29],r9
ram:00065580  mov r28,r8
ram:00065582  mov r24,r7
ram:00065584  jarl 0x00057bde,lp
ram:00065588  cmp r0,r10
ram:0006558a  be 0x000655a8
ram:0006558c  jarl 0x0004e368,lp
ram:00065590  mov r10,r6
ram:00065592  mov 0x8,r7
ram:00065594  jarl 0x0002e1d4,lp
ram:00065598  mov 0xcc448,r6
ram:0006559e  jarl 0x0002e230,lp
ram:000655a2  st.h r25,0x0[r26]
ram:000655a6  br 0x000655f2
ram:000655a8  LAB_ram_000655a8: jarl 0x0004e368,lp
ram:000655ac  mov r10,r6
ram:000655ae  mov 0x2,r7
ram:000655b0  jarl 0x0002e1d4,lp
ram:000655b4  mov 0xcc464,r6
ram:000655ba  jarl 0x0002e230,lp
ram:000655be  br 0x000655f2
ram:000655c0  LAB_ram_000655c0: jarl 0x0004e368,lp
ram:000655c4  mov r10,r6
ram:000655c6  mov 0x2,r7
ram:000655c8  jarl 0x0002e1d4,lp
ram:000655cc  mov 0xcc48c,r6
ram:000655d2  jarl 0x0002e230,lp
ram:000655d6  br 0x000655f2
ram:000655d8  LAB_ram_000655d8: jarl 0x0004e368,lp
ram:000655dc  mov r10,r6
ram:000655de  mov 0x2,r7
ram:000655e0  jarl 0x0002e1d4,lp
ram:000655e4  ld.bu 0x5[r29],r7
ram:000655e8  mov 0xcc2d8,r6
ram:000655ee  jarl 0x0002e230,lp
ram:000655f2  LAB_ram_000655f2: jarl 0x0004e2ea,lp
ram:000655f6  movhi 0x1,r10,r6
ram:000655fa  movea 0x5c14,r6,r6
ram:000655fe  ld.w 0x1bc[r6],r10
ram:00065602  ld.h 0xd0[r10],r13
ram:00065606  ld.w 0xd4[r10],r12
ram:0006560a  movea 0x190,r6,r11
ram:0006560e  mov 0x6561a,lp
ram:00065614  mov r13,r6
ram:00065616  add r11,r6
ram:00065618  jmp [r12]
ram:0006561a  jarl 0x0004e2ea,lp
ram:0006561e  movhi 0x1,r10,r6
ram:00065622  movea 0x5c14,r6,r6
ram:00065626  jarl 0x00066f4e,lp
ram:0006562a  cmp r0,r10
ram:0006562c  bne 0x00065632
ram:0006562e  jr 0x00065a8a
ram:00065632  LAB_ram_00065632: jarl 0x0004e2ea,lp
ram:00065636  movhi 0x1,r10,r12
ram:0006563a  movea 0x5c14,r12,r12
ram:0006563e  ld.w 0x2c[r12],r11
ram:00065642  ld.h 0xd0[r11],r10
ram:00065646  ld.w 0xd4[r11],r17
ram:0006564a  mov 0x65656,lp
ram:00065650  mov r10,r6
ram:00065652  add r12,r6
ram:00065654  jmp [r17]
ram:00065656  jr 0x00065a8a
ram:0006565a  LAB_ram_0006565a: jarl 0x0004e368,lp
ram:0006565e  mov r10,r6
ram:00065660  mov 0x2,r7
ram:00065662  jarl 0x0002e1d4,lp
ram:00065666  mov r23,r6
ram:00065668  jarl 0x0003cff2,lp
ram:0006566c  mov r10,r8
ram:0006566e  mov r27,r7
ram:00065670  mov r22,r9
ram:00065672  mov 0xcc700,r6
ram:00065678  jarl 0x0002e230,lp
ram:0006567c  jr 0x00065a8a
ram:00065680  LAB_ram_00065680: cmp 0x3,r28
ram:00065682  bc 0x0006575c
ram:00065684  mov r6,r22
ram:00065686  jarl 0x0003cffe,lp
ram:0006568a  cmp r10,r27
ram:0006568c  bne 0x00065738
ram:0006568e  jarl 0x0004e2ea,lp
ram:00065692  movhi 0x1,r10,r6
ram:00065696  movea 0x5c14,r6,r6
ram:0006569a  jarl 0x0004d352,lp
ram:0006569e  jarl 0x0004e2ea,lp
ram:000656a2  movhi 0x1,r10,r23
ram:000656a6  movea 0x5c14,r23,r23
ram:000656aa  ld.bu 0x0[r29],r9
ram:000656ae  mov r23,r6
ram:000656b0  mov r24,r7
ram:000656b2  mov r28,r8
ram:000656b4  jarl 0x000585fa,lp
ram:000656b8  cmp r0,r10
ram:000656ba  be 0x0006571e
ram:000656bc  jarl 0x0004e368,lp
ram:000656c0  mov r10,r6
ram:000656c2  mov 0x8,r7
ram:000656c4  jarl 0x0002e1d4,lp
ram:000656c8  mov 0xcc318,r6
ram:000656ce  jarl 0x0002e230,lp
ram:000656d2  st.h r25,0x0[r26]
ram:000656d6  st.b r27,0x17c[r23]
ram:000656da  mov 0x1,r11
ram:000656dc  st.b r11,0x188[r23]
ram:000656e0  jarl 0x0004e2ea,lp
ram:000656e4  movhi 0x1,r10,r6
ram:000656e8  movea 0x5c14,r6,r6
ram:000656ec  jarl 0x0004d688,lp
ram:000656f0  mov r22,r6
ram:000656f2  jarl 0x0003d034,lp
ram:000656f6  jarl 0x0004e2ea,lp
ram:000656fa  movhi 0x1,r10,r11
ram:000656fe  movea 0x5c14,r11,r11
ram:00065702  ld.w 0x2c[r11],r10
ram:00065706  ld.h 0xd0[r10],r17
ram:0006570a  ld.w 0xd4[r10],r16
ram:0006570e  mov 0x6571a,lp
ram:00065714  mov r17,r6
ram:00065716  add r11,r6
ram:00065718  jmp [r16]
ram:0006571a  jr 0x00065a8a
ram:0006571e  LAB_ram_0006571e: jarl 0x0004e368,lp
ram:00065722  mov r10,r6
ram:00065724  mov 0x2,r7
ram:00065726  jarl 0x0002e1d4,lp
ram:0006572a  mov 0xcc1ac,r6
ram:00065730  jarl 0x0002e230,lp
ram:00065734  jr 0x00065a8a
ram:00065738  LAB_ram_00065738: jarl 0x0004e368,lp
ram:0006573c  mov r10,r6
ram:0006573e  mov 0x2,r7
ram:00065740  jarl 0x0002e1d4,lp
ram:00065744  mov r22,r6
ram:00065746  jarl 0x0003cffe,lp
ram:0006574a  mov r10,r8
ram:0006574c  mov r27,r7
ram:0006574e  mov 0xcc4ac,r6
ram:00065754  jarl 0x0002e230,lp
ram:00065758  jr 0x00065a8a
ram:0006575c  LAB_ram_0006575c: jarl 0x0004e368,lp
ram:00065760  mov r10,r6
ram:00065762  mov 0x2,r7
ram:00065764  jarl 0x0002e1d4,lp
ram:00065768  ld.bu 0x0[r29],r7
ram:0006576c  mov r20,r6
ram:0006576e  mov r28,r8
ram:00065770  mov 0x7,r9
ram:00065772  jarl 0x0002e230,lp
ram:00065776  jr 0x00065a8a
ram:0006577a  LAB_ram_0006577a: cmp 0x3,r28
ram:0006577c  bc 0x00065846
ram:0006577e  mov r6,r22
ram:00065780  jarl 0x0003cffe,lp
ram:00065784  cmp r10,r27
ram:00065786  bne 0x00065822
ram:00065788  jarl 0x0004e2ea,lp
ram:0006578c  movhi 0x1,r10,r6
ram:00065790  movea 0x5c14,r6,r6
ram:00065794  ld.bu 0x188[r6],r11
ram:00065798  cmp r0,r11
ram:0006579a  be 0x00065808
ram:0006579c  ld.bu 0x0[r29],r9
ram:000657a0  mov r28,r8
ram:000657a2  mov r24,r7
ram:000657a4  jarl 0x000585fa,lp
ram:000657a8  cmp r0,r10
ram:000657aa  be 0x000657ee
ram:000657ac  jarl 0x0004e368,lp
ram:000657b0  mov r10,r6
ram:000657b2  mov 0x8,r7
ram:000657b4  jarl 0x0002e1d4,lp
ram:000657b8  mov 0xcc334,r6
ram:000657be  jarl 0x0002e230,lp
ram:000657c2  st.h r25,0x0[r26]
ram:000657c6  jarl 0x0004e2ea,lp
ram:000657ca  movhi 0x1,r10,r11
ram:000657ce  movea 0x5c14,r11,r11
ram:000657d2  ld.w 0x2c[r11],r10
ram:000657d6  ld.h 0xd0[r10],r15
ram:000657da  ld.w 0xd4[r10],r14
ram:000657de  mov 0x657ea,lp
ram:000657e4  mov r15,r6
ram:000657e6  add r11,r6
ram:000657e8  jmp [r14]
ram:000657ea  jr 0x00065a8a
ram:000657ee  LAB_ram_000657ee: jarl 0x0004e368,lp
ram:000657f2  mov r10,r6
ram:000657f4  mov 0x2,r7
ram:000657f6  jarl 0x0002e1d4,lp
ram:000657fa  mov 0xcc1d4,r6
ram:00065800  jarl 0x0002e230,lp
ram:00065804  jr 0x00065a8a
ram:00065808  LAB_ram_00065808: jarl 0x0004e368,lp
ram:0006580c  mov r10,r6
ram:0006580e  mov 0x2,r7
ram:00065810  jarl 0x0002e1d4,lp
ram:00065814  mov 0xcc4e8,r6
ram:0006581a  jarl 0x0002e230,lp
ram:0006581e  jr 0x00065a8a
ram:00065822  LAB_ram_00065822: jarl 0x0004e368,lp
ram:00065826  mov r10,r6
ram:00065828  mov 0x2,r7
ram:0006582a  jarl 0x0002e1d4,lp
ram:0006582e  mov r22,r6
ram:00065830  jarl 0x0003cffe,lp
ram:00065834  mov r10,r8
ram:00065836  mov r27,r7
ram:00065838  mov 0xcc700,r6
ram:0006583e  jarl 0x0002e230,lp
ram:00065842  jr 0x00065a8a
ram:00065846  LAB_ram_00065846: jarl 0x0004e368,lp
ram:0006584a  mov r10,r6
ram:0006584c  mov 0x2,r7
ram:0006584e  jarl 0x0002e1d4,lp
ram:00065852  ld.bu 0x0[r29],r7
ram:00065856  mov r20,r6
ram:00065858  mov r28,r8
ram:0006585a  mov 0x3,r9
ram:0006585c  jarl 0x0002e230,lp
ram:00065860  jr 0x00065a8a
ram:00065864  LAB_ram_00065864: mov r6,r22
ram:00065866  jarl 0x0003cff2,lp
ram:0006586a  cmp r10,r27
ram:0006586c  be 0x00065878
ram:0006586e  mov r22,r6
ram:00065870  jarl 0x0003cffe,lp
ram:00065874  cmp r10,r27
ram:00065876  bne 0x000658ae
ram:00065878  LAB_ram_00065878: ld.bu 0x0[r29],r8
ram:0006587c  mov r28,r7
ram:0006587e  mov r24,r6
ram:00065880  jarl 0x00054aec,lp
ram:00065884  st.h r10,0x0[r26]
ram:00065888  andi 0xffff,r10,r16
ram:0006588c  cmp r0,r16
ram:0006588e  be 0x00065896
ram:00065890  st.h r25,0x0[r26]
ram:00065894  br 0x000658c4
ram:00065896  LAB_ram_00065896: jarl 0x0004e368,lp
ram:0006589a  mov r10,r6
ram:0006589c  mov 0x2,r7
ram:0006589e  jarl 0x0002e1d4,lp
ram:000658a2  mov 0xcc1fc,r6
ram:000658a8  jarl 0x0002e230,lp
ram:000658ac  br 0x000658c4
ram:000658ae  LAB_ram_000658ae: jarl 0x0004e368,lp
ram:000658b2  mov r10,r6
ram:000658b4  mov 0x8,r7
ram:000658b6  jarl 0x0002e1d4,lp
ram:000658ba  mov 0xcc760,r6
ram:000658c0  jarl 0x0002e230,lp
ram:000658c4  LAB_ram_000658c4: jarl 0x0004e2ea,lp
ram:000658c8  movhi 0x1,r10,r6
ram:000658cc  movea 0x5c14,r6,r6
ram:000658d0  jarl 0x00066f4e,lp
ram:000658d4  cmp r0,r10
ram:000658d6  bne 0x000658dc
ram:000658d8  jr 0x00065a8a
ram:000658dc  LAB_ram_000658dc: jarl 0x0004e2ea,lp
ram:000658e0  movhi 0x1,r10,r11
ram:000658e4  movea 0x5c14,r11,r11
ram:000658e8  ld.w 0x2c[r11],r10
ram:000658ec  ld.h 0xd0[r10],r14
ram:000658f0  ld.w 0xd4[r10],r13
ram:000658f4  mov 0x65900,lp
ram:000658fa  mov r14,r6
ram:000658fc  add r11,r6
ram:000658fe  jmp [r13]
ram:00065900  jr 0x00065a8a
ram:00065904  LAB_ram_00065904: mov r24,r6
ram:00065906  mov r28,r7
ram:00065908  jarl 0x0006483a,lp
ram:0006590c  cmp r0,r10
ram:0006590e  be 0x00065916
ram:00065910  st.h r25,0x0[r26]
ram:00065914  br 0x0006592c
ram:00065916  LAB_ram_00065916: jarl 0x0004e368,lp
ram:0006591a  mov r10,r6
ram:0006591c  mov 0x2,r7
ram:0006591e  jarl 0x0002e1d4,lp
ram:00065922  mov 0xcc7a4,r6
ram:00065928  jarl 0x0002e230,lp
ram:0006592c  LAB_ram_0006592c: jarl 0x0004e2ea,lp
ram:00065930  movhi 0x1,r10,r6
ram:00065934  movea 0x5c14,r6,r6
ram:00065938  jarl 0x00066f4e,lp
ram:0006593c  cmp r0,r10
ram:0006593e  bne 0x00065944
ram:00065940  jr 0x00065a8a
ram:00065944  LAB_ram_00065944: jarl 0x0004e368,lp
ram:00065948  mov r10,r6
ram:0006594a  mov 0x8,r7
ram:0006594c  jarl 0x0002e1d4,lp
ram:00065950  mov 0xcc350,r6
ram:00065956  jarl 0x0002e230,lp
ram:0006595a  jarl 0x0004e2ea,lp
ram:0006595e  movhi 0x1,r10,r11
ram:00065962  movea 0x5c14,r11,r11
ram:00065966  ld.w 0x2c[r11],r10
ram:0006596a  ld.h 0xd0[r10],r17
ram:0006596e  ld.w 0xd4[r10],r16
ram:00065972  mov 0x6597e,lp
ram:00065978  mov r17,r6
ram:0006597a  add r11,r6
ram:0006597c  jmp [r16]
ram:0006597e  jr 0x00065a8a
ram:00065982  LAB_ram_00065982: mov r29,r7
ram:00065984  mov r23,r8
ram:00065986  mov 0x10a58e4,r6
ram:0006598c  jarl 0x0004fe5e,lp
ram:00065990  st.h r10,0x0[r26]
ram:00065994  br 0x00065a8a
ram:00065996  LAB_ram_00065996: jarl 0x0004e2ea,lp
ram:0006599a  movhi 0x1,r10,r10
ram:0006599e  movea 0x5c14,r10,r10
ram:000659a2  ld.bu 0x133a[r10],r13
ram:000659a6  mulhi 0x190,r13,r14
ram:000659aa  movea 0x844,r10,r6
ram:000659ae  add r14,r6
ram:000659b0  be 0x00065a16
ram:000659b2  ld.bu 0x18c[r6],r11
ram:000659b6  cmp r0,r11
ram:000659b8  be 0x000659fe
ram:000659ba  ld.bu 0x0[r29],r9
ram:000659be  mov r28,r8
ram:000659c0  mov r24,r7
ram:000659c2  jarl 0x00057bde,lp
ram:000659c6  cmp r0,r10
ram:000659c8  be 0x000659e6
ram:000659ca  jarl 0x0004e368,lp
ram:000659ce  mov r10,r6
ram:000659d0  mov 0x8,r7
ram:000659d2  jarl 0x0002e1d4,lp
ram:000659d6  mov 0xcc508,r6
ram:000659dc  jarl 0x0002e230,lp
ram:000659e0  st.h r25,0x0[r26]
ram:000659e4  br 0x00065a8a
ram:000659e6  LAB_ram_000659e6: jarl 0x0004e368,lp
ram:000659ea  mov r10,r6
ram:000659ec  mov 0x2,r7
ram:000659ee  jarl 0x0002e1d4,lp
ram:000659f2  mov 0xcc52c,r6
ram:000659f8  jarl 0x0002e230,lp
ram:000659fc  br 0x00065a8a
ram:000659fe  LAB_ram_000659fe: jarl 0x0004e368,lp
ram:00065a02  mov r10,r6
ram:00065a04  mov 0x2,r7
ram:00065a06  jarl 0x0002e1d4,lp
ram:00065a0a  mov 0xcc560,r6
ram:00065a10  jarl 0x0002e230,lp
ram:00065a14  br 0x00065a8a
ram:00065a16  LAB_ram_00065a16: jarl 0x0004e368,lp
ram:00065a1a  mov r10,r6
ram:00065a1c  mov 0x2,r7
ram:00065a1e  jarl 0x0002e1d4,lp
ram:00065a22  mov 0xcc58c,r6
ram:00065a28  jarl 0x0002e230,lp
ram:00065a2c  br 0x00065a8a
ram:00065a2e  LAB_ram_00065a2e: jarl 0x0004e368,lp
ram:00065a32  mov r10,r6
ram:00065a34  mov 0x2,r7
ram:00065a36  jarl 0x0002e1d4,lp
ram:00065a3a  ld.bu 0x0[r29],r7
ram:00065a3e  mov 0xcc5bc,r6
ram:00065a44  jarl 0x0002e230,lp
ram:00065a48  br 0x00065a8a
ram:00065a4a  LAB_ram_00065a4a: jarl 0x0004e368,lp
ram:00065a4e  mov r10,r6
ram:00065a50  mov 0x2,r7
ram:00065a52  jarl 0x0002e1d4,lp
ram:00065a56  mov r28,r8
ram:00065a58  ld.bu 0x0[r29],r7
ram:00065a5c  mov 0xcc7ec,r6
ram:00065a62  st.w r25,0x0[sp]
ram:00065a66  mov r23,r9
ram:00065a68  jarl 0x0002e230,lp
ram:00065a6c  br 0x00065a8a
ram:00065a6e  LAB_ram_00065a6e: jarl 0x0004e368,lp
ram:00065a72  mov r10,r6
ram:00065a74  mov 0x2,r7
ram:00065a76  jarl 0x0002e1d4,lp
ram:00065a7a  ld.bu 0x0[r29],r7
ram:00065a7e  mov 0x4,r8
ram:00065a80  mov 0xcc85c,r6
ram:00065a86  jarl 0x0002e230,lp
ram:00065a8a  LAB_ram_00065a8a: ld.hu 0x0[r26],r11
ram:00065a8e  cmp r0,r11
ram:00065a90  be 0x00065a9c
ram:00065a92  ld.bu 0x0[r29],r10
ram:00065a96  addi -0x10,r10,r0
ram:00065a9a  bne 0x00065aba
ram:00065a9c  LAB_ram_00065a9c: jarl 0x0004e2ea,lp
ram:00065aa0  movhi 0x1,r10,r6
ram:00065aa4  movea 0x5c14,r6,r6
ram:00065aa8  jarl 0x0004d4ce,lp
ram:00065aac  cmp r0,r10
ram:00065aae  bne 0x00065ad8
ram:00065ab0  ld.bu 0x0[r29],r17
ram:00065ab4  addi -0x12,r17,r0
ram:00065ab8  bne 0x00065ad8
ram:00065aba  LAB_ram_00065aba: jarl 0x0004e2ea,lp
ram:00065abe  mov r10,r11
ram:00065ac0  ld.w 0x0[r11],r10
ram:00065ac4  ld.h 0x40[r10],r15
ram:00065ac8  ld.w 0x44[r10],r14
ram:00065acc  mov 0x65ad8,lp
ram:00065ad2  mov r15,r6
ram:00065ad4  add r11,r6
ram:00065ad6  jmp [r14]
ram:00065ad8  LAB_ram_00065ad8: ld.hu 0x0[r26],r10
ram:00065adc  LAB_ram_00065adc: ld.w 0x28[sp],r20
ram:00065ae0  ld.w 0x24[sp],r21
ram:00065ae4  ld.w 0x20[sp],r22
ram:00065ae8  ld.w 0x1c[sp],r23
ram:00065aec  ld.w 0x18[sp],r24
ram:00065af0  ld.w 0x14[sp],r25
ram:00065af4  ld.w 0x10[sp],r26
ram:00065af8  ld.w 0xc[sp],r27
ram:00065afc  ld.w 0x8[sp],r28
ram:00065b00  ld.w 0x4[sp],r29
ram:00065b04  ld.w 0x2c[sp],lp
ram:00065b08  addi 0x30,sp,sp
ram:00065b0c  jmp [lp]
*/

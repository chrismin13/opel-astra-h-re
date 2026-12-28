// FUN_ram_00066494 @ ram:00066494  (3178 bytes)

uint FUN_ram_00066494(undefined4 param_1,byte *param_2,uint param_3)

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
  DAT_ram_01000474 = 0;
  if (param_3 < 4) {
    uVar6 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar6,2);
    log_printf("Dropped WOD message (0x%x) due to incorrect size, Size: %d, At least %d bytes is needed"
               ,*param_2,4);
  }
  else {
    bVar1 = param_2[3];
    uVar12 = (uint)bVar1;
    uVar13 = CONCAT11(param_2[1],param_2[2]) - 1 & 0xffff;
    uVar11 = uVar13 + 4;
    if (param_3 < uVar11) {
      uVar6 = FUN_ram_00050d76();
      FUN_ram_0002ed06(uVar6,2);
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
LAB_ram_0006701e:
            uVar6 = FUN_ram_00050d76();
            FUN_ram_0002ed06(uVar6,2);
            log_printf("WOD message with WOD Sub type (0x%x) is not recognised",*param_2);
          }
          else if (uVar4 == 0x10) {
            if (uVar13 < 4) {
LAB_ram_0006685c:
              uVar6 = FUN_ram_00050d76();
              FUN_ram_0002ed06(uVar6,2);
              log_printf("Dropped WOD message (0x%x) due to incorrect NrOfCmdSpecificBytes: %d (>=%d)"
                         ,*param_2,uVar13,4);
            }
            else {
              uVar4 = FUN_ram_0003da2a();
              if (uVar12 == uVar4) {
                iVar7 = FUN_ram_0005073e();
                if ((uVar12 == 7) && (param_2[7] == 0xff)) {
                  uVar11 = uVar11 & 0xffff;
                  if (param_2[uVar11] != 0x12) {
                    return 0;
                  }
                  return CONCAT11(param_2[uVar11 + 1],param_2[uVar11 + 2]) + uVar11 + 3 & 0xffff;
                }
                iVar5 = FUN_ram_0005073e();
                FUN_ram_0004f7d6(iVar5 + 0x15c14);
                iVar5 = FUN_ram_000663fa(param_1,param_2 + uVar13 + 4,
                                         (param_3 - uVar13) - 4 & 0xffff,*pbVar10,param_2[7]);
                if (iVar5 == 0) {
                  uVar6 = FUN_ram_00050d76();
                  FUN_ram_0002ed06(uVar6,2);
                  log_printf("WOD message CM was dropped, CP following CM was incorrect");
                }
                else {
                  iVar7 = FUN_ram_0005818a(iVar7 + 0x15da4,pbVar10,uVar13,*param_2);
                  if (iVar7 == 0) {
                    uVar6 = FUN_ram_00050d76();
                    FUN_ram_0002ed06(uVar6,2);
                    log_printf("WOD message CM was incorrect formatted");
                  }
                  else {
                    uVar6 = FUN_ram_00050d76();
                    FUN_ram_0002ed06(uVar6,8);
                    log_printf("DAH_WODTYPE_CM parsed OK");
                    iVar7 = FUN_ram_0005073e();
                    FUN_ram_0004f9be(iVar7 + 0x15c14,uVar12);
                    DAT_ram_01000474 = uVar3;
                    FUN_ram_0003da42(&DAT_ram_010084f0);
                  }
                }
              }
              else {
                uVar6 = FUN_ram_00050d76();
                FUN_ram_0002ed06(uVar6,2);
                uVar6 = FUN_ram_0003da2a(&DAT_ram_010084f0);
                log_printf("WOD message CM was dropped, Src FU (%d) is not CDO (%d)",uVar12,uVar6);
              }
            }
          }
          else if (uVar4 < 0x12) {
            if (uVar13 < 4) goto LAB_ram_0006685c;
            uVar11 = FUN_ram_0003da2a();
            if ((uVar12 == uVar11) &&
               (iVar7 = FUN_ram_0005073e(), bVar2 == *(byte *)(iVar7 + 0x15f2c))) {
              iVar7 = FUN_ram_0005073e();
              iVar7 = FUN_ram_0005818a(iVar7 + 0x15da4,pbVar10,uVar13,*param_2);
              if (iVar7 == 0) {
                uVar6 = FUN_ram_00050d76();
                FUN_ram_0002ed06(uVar6,2);
                log_printf("WOD message WM was incorrect formatted");
              }
              else {
                uVar6 = FUN_ram_00050d76();
                FUN_ram_0002ed06(uVar6,8);
                log_printf("DAH_WODTYPE_WM parsed OK");
                DAT_ram_01000474 = uVar3;
                iVar7 = FUN_ram_0005073e();
                (**(code **)(*(int *)(iVar7 + 0x15dd0) + 0xd4))
                          ((int)*(short *)(*(int *)(iVar7 + 0x15dd0) + 0xd0) + iVar7 + 0x15da4);
                iVar7 = FUN_ram_0005073e();
                iVar7 = FUN_ram_000684b8(iVar7 + 0x15c14);
                if (iVar7 != 0) {
                  iVar7 = FUN_ram_0005073e();
                  (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                            ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
                }
                iVar7 = FUN_ram_0005073e();
                if (*(char *)(iVar7 + 0x16f57) != '\0') {
                  FUN_ram_00038fe2(param_1);
                  iVar7 = FUN_ram_0005073e();
                  iVar7 = FUN_ram_0004f938(iVar7 + 0x15c14);
                  if (0 < iVar7) {
                    FUN_ram_00038f84(param_1,0x352,1 << (iVar7 - 1U & 0x1f) & 0xffU | 0x10000);
                  }
                }
              }
            }
            else {
              uVar6 = FUN_ram_00050d76();
              FUN_ram_0002ed06(uVar6,2);
              uVar6 = FUN_ram_0003da2a(&DAT_ram_010084f0);
              log_printf("WOD message WM was dropped, Src FU (%d) is not CDO (%d) or menu ID incorrect (menu ID = %u)."
                         ,uVar12,uVar6,bVar2);
            }
          }
          else {
            if (uVar13 < 7) goto LAB_ram_00066d4c;
            uVar11 = FUN_ram_0003da2a();
            if ((uVar12 == uVar11) &&
               (iVar7 = FUN_ram_0005073e(), bVar2 == *(byte *)(iVar7 + 0x15f2c))) {
              bVar1 = param_2[5];
              if ((uVar12 == 7) && (param_2[10] == 0xff)) {
                return 0;
              }
              iVar7 = FUN_ram_0005073e();
              iVar7 = FUN_ram_0004fc4c(iVar7 + 0x15c14,bVar1);
              if (iVar7 == 0) {
                uVar6 = FUN_ram_00050d76();
                FUN_ram_0002ed06(uVar6,2);
                log_printf("CP contains invalid [Corresponding item in menu] value (0x%x)",
                           param_2[5]);
              }
              else if (*(char *)(iVar7 + 0x18c) == '\0') {
                iVar5 = FUN_ram_0005a16e(iVar7,pbVar10,uVar13,*param_2);
                if (iVar5 == 0) {
                  uVar6 = FUN_ram_00050d76();
                  FUN_ram_0002ed06(uVar6,2);
                  log_printf("WOD message CP was incorrect formatted");
                }
                else {
                  uVar6 = FUN_ram_00050d76();
                  FUN_ram_0002ed06(uVar6,8);
                  log_printf("DAH_WODTYPE_CP parsed OK");
                  DAT_ram_01000474 = uVar3;
                  *(undefined1 *)(iVar7 + 0x18c) = 1;
                  iVar7 = FUN_ram_0005073e();
                  FUN_ram_0004fc14(iVar7 + 0x15c14,param_2[5],0);
                  FUN_ram_00038fe2(param_1);
                  iVar7 = FUN_ram_0005073e();
                  iVar7 = FUN_ram_0004f938(iVar7 + 0x15c14);
                  if (iVar7 < 1) {
                    iVar7 = FUN_ram_0005073e();
                    *(undefined1 *)(iVar7 + 0x16f57) = 1;
                  }
                  else {
                    FUN_ram_00038f84(param_1,0x352,1 << (iVar7 - 1U & 0x1f) & 0xffU | 0x10000);
                  }
                }
                iVar7 = FUN_ram_0005073e();
                (**(code **)(*(int *)(iVar7 + 0x15dd0) + 0xd4))
                          ((int)*(short *)(*(int *)(iVar7 + 0x15dd0) + 0xd0) + iVar7 + 0x15da4);
                iVar7 = FUN_ram_0005073e();
                iVar7 = FUN_ram_000684b8(iVar7 + 0x15c14);
                if (iVar7 != 0) {
                  iVar7 = FUN_ram_0005073e();
                  (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                            ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
                }
              }
              else {
                uVar6 = FUN_ram_00050d76();
                FUN_ram_0002ed06(uVar6,2);
                log_printf("Building a page that is already built");
                (**(code **)(*(int *)(iVar7 + 0x2c) + 0xe4))
                          (*(short *)(*(int *)(iVar7 + 0x2c) + 0xe0) + iVar7);
                iVar5 = FUN_ram_0005a16e(iVar7,pbVar10,uVar13,*param_2);
                if (iVar5 == 0) {
                  uVar6 = FUN_ram_00050d76();
                  FUN_ram_0002ed06(uVar6,2);
                  log_printf("WOD message CP was incorrect formatted");
                }
                else {
                  uVar6 = FUN_ram_00050d76();
                  FUN_ram_0002ed06(uVar6,8);
                  log_printf("DAH_WODTYPE_CP parsed OK");
                  DAT_ram_01000474 = uVar3;
                  *(undefined1 *)(iVar7 + 0x18c) = 1;
                }
                iVar7 = FUN_ram_0005073e();
                (**(code **)(*(int *)(iVar7 + 0x15dd0) + 0xd4))
                          ((int)*(short *)(*(int *)(iVar7 + 0x15dd0) + 0xd0) + iVar7 + 0x15da4);
                iVar7 = FUN_ram_0005073e();
                iVar7 = FUN_ram_000684b8(iVar7 + 0x15c14);
                if (iVar7 != 0) {
                  iVar7 = FUN_ram_0005073e();
                  (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                            ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
                }
              }
            }
            else {
              uVar6 = FUN_ram_00050d76();
              FUN_ram_0002ed06(uVar6,2);
              uVar6 = FUN_ram_0003da2a(&DAT_ram_010084f0);
              log_printf("WOD message CP was dropped, Src FU (%d) is not CDO (%d) or menu ID incorrect (menu ID = %u)."
                         ,uVar12,uVar6,bVar2);
            }
          }
        }
        else if (uVar4 < 0x14) {
          if (uVar13 < 7) {
LAB_ram_00066d4c:
            uVar6 = FUN_ram_00050d76();
            FUN_ram_0002ed06(uVar6,2);
            log_printf("Dropped WOD message (0x%x) due to incorrect NrOfCmdSpecificBytes: %d (>=%d)"
                       ,*param_2,uVar13,7);
          }
          else {
            uVar11 = FUN_ram_0003da2a();
            if ((uVar12 == uVar11) &&
               (iVar7 = FUN_ram_0005073e(), bVar2 == *(byte *)(iVar7 + 0x15f2c))) {
              iVar7 = FUN_ram_0005073e();
              iVar7 = FUN_ram_0004fc4c(iVar7 + 0x15c14,param_2[5]);
              if (iVar7 == 0) {
                uVar6 = FUN_ram_00050d76();
                FUN_ram_0002ed06(uVar6,2);
                log_printf("WP contains invalid [Corresponding item in menu] value (0x%x)",
                           param_2[5]);
              }
              else if (*(char *)(iVar7 + 0x18c) == '\0') {
                uVar6 = FUN_ram_00050d76();
                FUN_ram_0002ed06(uVar6,2);
                log_printf("WP: Page has not been built.");
              }
              else {
                iVar7 = FUN_ram_0005a16e(iVar7,pbVar10,uVar13,*param_2);
                if (iVar7 == 0) {
                  uVar6 = FUN_ram_00050d76();
                  FUN_ram_0002ed06(uVar6,2);
                  log_printf("WOD message WP was incorrect formatted");
                }
                else {
                  uVar6 = FUN_ram_00050d76();
                  FUN_ram_0002ed06(uVar6,8);
                  log_printf("DAH_WODTYPE_WP parsed OK");
                  DAT_ram_01000474 = uVar3;
                }
              }
              iVar7 = FUN_ram_0005073e();
              (**(code **)(*(int *)(iVar7 + 0x15dd0) + 0xd4))
                        ((int)*(short *)(*(int *)(iVar7 + 0x15dd0) + 0xd0) + iVar7 + 0x15da4);
              iVar7 = FUN_ram_0005073e();
              iVar7 = FUN_ram_000684b8(iVar7 + 0x15c14);
              if (iVar7 != 0) {
                iVar7 = FUN_ram_0005073e();
                (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                          ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
              }
            }
            else {
              uVar6 = FUN_ram_00050d76();
              FUN_ram_0002ed06(uVar6,2);
              uVar6 = FUN_ram_0003da2a(&DAT_ram_010084f0);
              log_printf("WOD message WP was dropped, Src FU (%d) is not CDO (%d) or menu ID incorrect (menu ID = %u)."
                         ,uVar12,uVar6,bVar2);
            }
          }
        }
        else if (uVar4 == 0x14) {
          if (uVar13 < 3) goto LAB_ram_00066d4c;
          uVar11 = FUN_ram_0003da36();
          if (uVar12 == uVar11) {
            iVar7 = FUN_ram_0005073e();
            FUN_ram_0004f79a(iVar7 + 0x15c14);
            iVar7 = FUN_ram_0005073e();
            iVar5 = FUN_ram_0005abb0(iVar7 + 0x15c14,pbVar10,uVar13,*param_2);
            if (iVar5 == 0) {
              uVar6 = FUN_ram_00050d76();
              FUN_ram_0002ed06(uVar6,2);
              log_printf("WOD message CPS was incorrect formatted");
            }
            else {
              uVar6 = FUN_ram_00050d76();
              FUN_ram_0002ed06(uVar6,8);
              log_printf("DAH_WODTYPE_CPS parsed OK");
              DAT_ram_01000474 = uVar3;
              *(byte *)(iVar7 + 0x15d90) = bVar1;
              *(undefined1 *)(iVar7 + 0x15d9c) = 1;
              iVar7 = FUN_ram_0005073e();
              FUN_ram_0004fad0(iVar7 + 0x15c14);
              FUN_ram_0003da6c(&DAT_ram_010084f0);
              iVar7 = FUN_ram_0005073e();
              (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                        ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
            }
          }
          else {
            uVar6 = FUN_ram_00050d76();
            FUN_ram_0002ed06(uVar6,2);
            uVar6 = FUN_ram_0003da36(&DAT_ram_010084f0);
            log_printf("WOD message CPS was dropped, Src FU (%d) is not PCDO (%d).",uVar12,uVar6);
          }
        }
        else {
          if (uVar4 != 0x15) goto LAB_ram_0006701e;
          if (uVar13 < 3) {
            uVar6 = FUN_ram_00050d76();
            FUN_ram_0002ed06(uVar6,2);
            log_printf("Dropped WOD message (0x%x) due to incorrect NrOfCmdSpecificBytes: %d (>=%d)"
                       ,*param_2,uVar13,3);
          }
          else {
            uVar11 = FUN_ram_0003da36();
            if (uVar12 == uVar11) {
              iVar7 = FUN_ram_0005073e();
              if (*(char *)(iVar7 + 0x15d9c) == '\0') {
                uVar6 = FUN_ram_00050d76();
                FUN_ram_0002ed06(uVar6,2);
                log_printf("WPS: Popup has not been built.");
              }
              else {
                iVar7 = FUN_ram_0005abb0(iVar7 + 0x15c14,pbVar10,uVar13,*param_2);
                if (iVar7 == 0) {
                  uVar6 = FUN_ram_00050d76();
                  FUN_ram_0002ed06(uVar6,2);
                  log_printf("WOD message WPS was incorrect formatted");
                }
                else {
                  uVar6 = FUN_ram_00050d76();
                  FUN_ram_0002ed06(uVar6,8);
                  log_printf("DAH_WODTYPE_WPS parsed OK");
                  DAT_ram_01000474 = uVar3;
                  iVar7 = FUN_ram_0005073e();
                  (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                            ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
                }
              }
            }
            else {
              uVar6 = FUN_ram_00050d76();
              FUN_ram_0002ed06(uVar6,2);
              uVar6 = FUN_ram_0003da36(&DAT_ram_010084f0);
              log_printf("WOD message WP was dropped, Src FU (%d) is not CDO (%d) or menu ID incorrect (menu ID = %u)."
                         ,uVar12,uVar6);
            }
          }
        }
      }
      else if (uVar4 < 0x60) {
        if (uVar4 != 0x20) {
          if (uVar4 - 0x30 < 4) {
            uVar11 = FUN_ram_0003da2a();
            if ((uVar12 == uVar11) ||
               (uVar11 = FUN_ram_0003da36(&DAT_ram_010084f0), uVar12 == uVar11)) {
              DAT_ram_01000474 = FUN_ram_00056de2(pbVar10,uVar13,*param_2);
              if (DAT_ram_01000474 == 0) {
                uVar6 = FUN_ram_00050d76();
                FUN_ram_0002ed06(uVar6,2);
                log_printf("WOD message DAH_WODTYPE_LIST* was incorrectly formatted");
                uVar3 = DAT_ram_01000474;
              }
            }
            else {
              uVar6 = FUN_ram_00050d76();
              FUN_ram_0002ed06(uVar6,8);
              log_printf("WOD message DAH_WODTYPE_LIST* not sent from display owner. Dropped!");
              uVar3 = DAT_ram_01000474;
            }
            DAT_ram_01000474 = uVar3;
            iVar7 = FUN_ram_0005073e();
            iVar7 = FUN_ram_000684b8(iVar7 + 0x15c14);
            if (iVar7 != 0) {
              iVar7 = FUN_ram_0005073e();
              (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                        ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
            }
            goto LAB_ram_0006707a;
          }
          if ((1 < uVar4 - 0x40) && (uVar4 != 0x50)) goto LAB_ram_0006701e;
        }
LAB_ram_00066f72:
        DAT_ram_01000474 = FUN_ram_0005225a(&DAT_ram_01025294,param_2,param_3);
      }
      else if (uVar4 == 0x60) {
        iVar7 = FUN_ram_00065e2a(pbVar10,uVar13);
        if (iVar7 == 0) {
          uVar6 = FUN_ram_00050d76();
          FUN_ram_0002ed06(uVar6,2);
          log_printf("WOD message DAH_WODTYPE_SET_TYPEWRITER_TOKEN was incorrectly formatted");
          uVar3 = DAT_ram_01000474;
        }
        DAT_ram_01000474 = uVar3;
        iVar7 = FUN_ram_0005073e();
        iVar7 = FUN_ram_000684b8(iVar7 + 0x15c14);
        if (iVar7 != 0) {
          uVar6 = FUN_ram_00050d76();
          FUN_ram_0002ed06(uVar6,8);
          log_printf("SET_TYPEWRITER_TOKEN popup focus restored");
          iVar7 = FUN_ram_0005073e();
          (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                    ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
        }
      }
      else {
        if (uVar4 != 0x70) {
          if ((uVar4 != 0xa0) && (uVar4 != 0xc0)) goto LAB_ram_0006701e;
          goto LAB_ram_00066f72;
        }
        iVar5 = FUN_ram_0005073e();
        iVar9 = (uint)*(byte *)(iVar5 + 0x16f4e) * 400;
        iVar7 = iVar5 + 0x16458 + iVar9;
        if (iVar9 + iVar5 + 0x16458 == 0) {
          uVar6 = FUN_ram_00050d76();
          FUN_ram_0002ed06(uVar6,2);
          log_printf("WOD_CONFIGURATOR: Couldn\'t find active page.");
        }
        else if (*(char *)(iVar7 + 0x18c) == '\0') {
          uVar6 = FUN_ram_00050d76();
          FUN_ram_0002ed06(uVar6,2);
          log_printf("WOD_CONFIGURATOR: Page has not been built.");
        }
        else {
          iVar7 = FUN_ram_0005a16e(iVar7,pbVar10,uVar13,*param_2);
          if (iVar7 == 0) {
            uVar6 = FUN_ram_00050d76();
            FUN_ram_0002ed06(uVar6,2);
            log_printf("WOD message CONFIGURATOR was incorrect formatted");
          }
          else {
            uVar6 = FUN_ram_00050d76();
            FUN_ram_0002ed06(uVar6,8);
            log_printf("DAH_WODTYPE_CONFIGURATOR parsed OK");
            DAT_ram_01000474 = uVar3;
          }
        }
      }
    }
  }
LAB_ram_0006707a:
  if ((DAT_ram_01000474 == 0) || (*param_2 == 0x10)) {
    iVar7 = FUN_ram_0005073e();
    iVar7 = FUN_ram_0004f916(iVar7 + 0x15c14);
    if ((iVar7 != 0) || (*param_2 != 0x12)) goto LAB_ram_000670c8;
  }
  piVar8 = (int *)FUN_ram_0005073e();
  (**(code **)(*piVar8 + 0x44))((int)*(short *)(*piVar8 + 0x40) + (int)piVar8);
LAB_ram_000670c8:
  return (uint)DAT_ram_01000474;
}


/* ---- disassembly ----
ram:00066494  addi -0x30,sp,sp
ram:00066498  st.w lp,0x2c[sp]
ram:0006649c  st.w r20,0x28[sp]
ram:000664a0  st.w r21,0x24[sp]
ram:000664a4  st.w r22,0x20[sp]
ram:000664a8  st.w r23,0x1c[sp]
ram:000664ac  st.w r24,0x18[sp]
ram:000664b0  st.w r25,0x14[sp]
ram:000664b4  st.w r26,0x10[sp]
ram:000664b8  st.w r27,0xc[sp]
ram:000664bc  st.w r28,0x8[sp]
ram:000664c0  st.w r29,0x4[sp]
ram:000664c4  mov r6,r21
ram:000664c6  mov r7,r29
ram:000664c8  mov r8,r23
ram:000664ca  zxh r23
ram:000664cc  movhi 0x100,r0,r26
ram:000664d0  st.h r0,0x474[r26]
ram:000664d4  movea 0x474,r26,r26
ram:000664d8  cmp 0x4,r23
ram:000664da  bnc 0x000664e0
ram:000664dc  jr 0x0006705e
ram:000664e0  LAB_ram_000664e0: ld.bu 0x1[r29],r16
ram:000664e4  ld.bu 0x2[r29],r14
ram:000664e8  shl 0x8,r16
ram:000664ea  ld.bu 0x3[r29],r27
ram:000664ee  or r16,r14
ram:000664f0  addi -0x1,r14,r28
ram:000664f4  zxh r28
ram:000664f6  addi 0x4,r28,r25
ram:000664fa  cmp r23,r25
ram:000664fc  ble 0x00066502
ram:000664fe  jr 0x0006703a
ram:00066502  LAB_ram_00066502: mov 0x10084f0,r6
ram:00066508  ld.bu 0x0[r29],r8
ram:0006650c  mov 0xd1c74,r20
ram:00066512  ld.bu 0x4[r29],r22
ram:00066516  addi 0x4,r29,r24
ram:0006651a  mov r8,r10
ram:0006651c  addi -0x20,r10,r0
ram:00066520  bc 0x00066560
ram:00066522  addi -0x13,r10,r0
ram:00066526  bc 0x00066542
ram:00066528  addi -0x10,r10,r0
ram:0006652c  bc 0x00066532
ram:0006652e  jr 0x0006701e
ram:00066532  LAB_ram_00066532: be 0x000665c0
ram:00066534  addi -0x12,r10,r0
ram:00066538  bc 0x0006653e
ram:0006653a  jr 0x000666fe
ram:0006653e  LAB_ram_0006653e: jr 0x0006687a
ram:00066542  LAB_ram_00066542: addi -0x14,r10,r0
ram:00066546  bc 0x0006654c
ram:00066548  jr 0x00066b1c
ram:0006654c  LAB_ram_0006654c: bne 0x00066552
ram:0006654e  jr 0x00066c70
ram:00066552  LAB_ram_00066552: addi -0x15,r10,r0
ram:00066556  bne 0x0006655c
ram:00066558  jr 0x00066d6a
ram:0006655c  LAB_ram_0006655c: jr 0x0006701e
ram:00066560  LAB_ram_00066560: addi -0x60,r10,r0
ram:00066564  bc 0x00066594
ram:00066566  addi -0x20,r10,r0
ram:0006656a  bne 0x00066570
ram:0006656c  jr 0x00066f72
ram:00066570  LAB_ram_00066570: addi -0x30,r10,r10
ram:00066574  cmp 0x3,r10
ram:00066576  bh 0x0006657c
ram:00066578  jr 0x00066e54
ram:0006657c  LAB_ram_0006657c: add -0x10,r10
ram:0006657e  cmp 0x1,r10
ram:00066580  bh 0x00066586
ram:00066582  jr 0x00066f72
ram:00066586  LAB_ram_00066586: addi -0x10,r10,r0
ram:0006658a  bne 0x00066590
ram:0006658c  jr 0x00066f72
ram:00066590  LAB_ram_00066590: jr 0x0006701e
ram:00066594  LAB_ram_00066594: addi -0x60,r10,r0
ram:00066598  bne 0x0006659e
ram:0006659a  jr 0x00066ef4
ram:0006659e  LAB_ram_0006659e: addi -0x70,r10,r0
ram:000665a2  bne 0x000665a8
ram:000665a4  jr 0x00066f86
ram:000665a8  LAB_ram_000665a8: addi -0xa0,r10,r0
ram:000665ac  bne 0x000665b2
ram:000665ae  jr 0x00066f72
ram:000665b2  LAB_ram_000665b2: addi -0xc0,r10,r0
ram:000665b6  bne 0x000665bc
ram:000665b8  jr 0x00066f72
ram:000665bc  LAB_ram_000665bc: jr 0x0006701e
ram:000665c0  LAB_ram_000665c0: cmp 0x4,r28
ram:000665c2  bnc 0x000665c8
ram:000665c4  jr 0x0006685c
ram:000665c8  LAB_ram_000665c8: mov r6,r22
ram:000665ca  jarl 0x0003da2a,lp
ram:000665ce  cmp r10,r27
ram:000665d0  be 0x000665d6
ram:000665d2  jr 0x000666da
ram:000665d6  LAB_ram_000665d6: jarl 0x0005073e,lp
ram:000665da  movhi 0x1,r10,r10
ram:000665de  movea 0x5c14,r10,r10
ram:000665e2  movea 0x190,r10,r20
ram:000665e6  cmp 0x7,r27
ram:000665e8  bne 0x00066628
ram:000665ea  ld.bu 0x7[r29],r16
ram:000665ee  addi -0xff,r16,r0
ram:000665f2  bne 0x00066628
ram:000665f4  mov r25,r12
ram:000665f6  zxh r12
ram:000665f8  mov r12,r15
ram:000665fa  add r29,r15
ram:000665fc  ld.bu 0x0[r15],r14
ram:00066600  addi -0x12,r14,r0
ram:00066604  be 0x0006660a
ram:00066606  jr 0x000668ba
ram:0006660a  LAB_ram_0006660a: add r12,r29
ram:0006660c  ld.bu 0x1[r29],r11
ram:00066610  ld.bu 0x2[r29],r17
ram:00066614  shl 0x8,r11
ram:00066616  or r11,r17
ram:00066618  add r12,r17
ram:0006661a  addi 0x3,r17,r14
ram:0006661e  zxh r14
ram:00066620  mov r14,r10
ram:00066622  zxh r10
ram:00066624  jr 0x000670cc
ram:00066628  LAB_ram_00066628: jarl 0x0005073e,lp
ram:0006662c  movhi 0x1,r10,r6
ram:00066630  movea 0x5c14,r6,r6
ram:00066634  jarl 0x0004f7d6,lp
ram:00066638  mov r21,r6
ram:0006663a  mov r28,r11
ram:0006663c  add r29,r11
ram:0006663e  sub r28,r23
ram:00066640  ld.bu 0x7[r29],r10
ram:00066644  ld.bu 0x0[r24],r9
ram:00066648  addi -0x4,r23,r8
ram:0006664c  addi 0x4,r11,r7
ram:00066650  st.w r10,0x0[sp]
ram:00066654  zxh r8
ram:00066656  jarl 0x000663fa,lp
ram:0006665a  cmp r0,r10
ram:0006665c  be 0x000666c0
ram:0006665e  ld.bu 0x0[r29],r9
ram:00066662  mov r20,r6
ram:00066664  mov r24,r7
ram:00066666  mov r28,r8
ram:00066668  jarl 0x0005818a,lp
ram:0006666c  cmp r0,r10
ram:0006666e  be 0x000666a6
ram:00066670  jarl 0x00050d76,lp
ram:00066674  mov r10,r6
ram:00066676  mov 0x8,r7
ram:00066678  jarl 0x0002ed06,lp
ram:0006667c  mov 0xd19fc,r6
ram:00066682  jarl 0x0002ed62,lp
ram:00066686  jarl 0x0005073e,lp
ram:0006668a  movhi 0x1,r10,r6
ram:0006668e  movea 0x5c14,r6,r6
ram:00066692  mov r27,r7
ram:00066694  jarl 0x0004f9be,lp
ram:00066698  st.h r25,0x0[r26]
ram:0006669c  mov r22,r6
ram:0006669e  jarl 0x0003da42,lp
ram:000666a2  jr 0x0006707a
ram:000666a6  LAB_ram_000666a6: jarl 0x00050d76,lp
ram:000666aa  mov r10,r6
ram:000666ac  mov 0x2,r7
ram:000666ae  jarl 0x0002ed06,lp
ram:000666b2  mov 0xd1a18,r6
ram:000666b8  jarl 0x0002ed62,lp
ram:000666bc  jr 0x0006707a
ram:000666c0  LAB_ram_000666c0: jarl 0x00050d76,lp
ram:000666c4  mov r10,r6
ram:000666c6  mov 0x2,r7
ram:000666c8  jarl 0x0002ed06,lp
ram:000666cc  mov 0xd18b4,r6
ram:000666d2  jarl 0x0002ed62,lp
ram:000666d6  jr 0x0006707a
ram:000666da  LAB_ram_000666da: jarl 0x00050d76,lp
ram:000666de  mov r10,r6
ram:000666e0  mov 0x2,r7
ram:000666e2  jarl 0x0002ed06,lp
ram:000666e6  mov r22,r6
ram:000666e8  jarl 0x0003da2a,lp
ram:000666ec  mov r10,r8
ram:000666ee  mov r27,r7
ram:000666f0  mov 0xd17f4,r6
ram:000666f6  jarl 0x0002ed62,lp
ram:000666fa  jr 0x0006707a
ram:000666fe  LAB_ram_000666fe: cmp 0x4,r28
ram:00066700  bnc 0x00066706
ram:00066702  jr 0x0006685c
ram:00066706  LAB_ram_00066706: mov r6,r23
ram:00066708  jarl 0x0003da2a,lp
ram:0006670c  cmp r10,r27
ram:0006670e  be 0x00066714
ram:00066710  jr 0x00066836
ram:00066714  LAB_ram_00066714: jarl 0x0005073e,lp
ram:00066718  movhi 0x1,r10,r10
ram:0006671c  movea 0x5c14,r10,r10
ram:00066720  ld.bu 0x318[r10],r11
ram:00066724  cmp r11,r22
ram:00066726  be 0x0006672c
ram:00066728  jr 0x00066836
ram:0006672c  LAB_ram_0006672c: jarl 0x0005073e,lp
ram:00066730  movhi 0x1,r10,r10
ram:00066734  movea 0x5c14,r10,r10
ram:00066738  ld.bu 0x0[r29],r9
ram:0006673c  movea 0x190,r10,r6
ram:00066740  mov r24,r7
ram:00066742  mov r28,r8
ram:00066744  jarl 0x0005818a,lp
ram:00066748  cmp r0,r10
ram:0006674a  be 0x0006681c
ram:0006674c  jarl 0x00050d76,lp
ram:00066750  mov r10,r6
ram:00066752  mov 0x8,r7
ram:00066754  jarl 0x0002ed06,lp
ram:00066758  mov 0xd1a40,r6
ram:0006675e  jarl 0x0002ed62,lp
ram:00066762  st.h r25,0x0[r26]
ram:00066766  jarl 0x0005073e,lp
ram:0006676a  movhi 0x1,r10,r6
ram:0006676e  movea 0x5c14,r6,r6
ram:00066772  ld.w 0x1bc[r6],r10
ram:00066776  ld.h 0xd0[r10],r15
ram:0006677a  ld.w 0xd4[r10],r14
ram:0006677e  movea 0x190,r6,r11
ram:00066782  mov 0x6678e,lp
ram:00066788  mov r15,r6
ram:0006678a  add r11,r6
ram:0006678c  jmp [r14]
ram:0006678e  jarl 0x0005073e,lp
ram:00066792  movhi 0x1,r10,r6
ram:00066796  movea 0x5c14,r6,r6
ram:0006679a  jarl 0x000684b8,lp
ram:0006679e  cmp r0,r10
ram:000667a0  be 0x000667c6
ram:000667a2  jarl 0x0005073e,lp
ram:000667a6  movhi 0x1,r10,r11
ram:000667aa  movea 0x5c14,r11,r11
ram:000667ae  ld.w 0x2c[r11],r10
ram:000667b2  ld.h 0xd0[r10],r12
ram:000667b6  mov r12,r6
ram:000667b8  add r11,r6
ram:000667ba  ld.w 0xd4[r10],r11
ram:000667be  mov 0x667c6,lp
ram:000667c4  jmp [r11]
ram:000667c6  LAB_ram_000667c6: jarl 0x0005073e,lp
ram:000667ca  movhi 0x1,r10,r6
ram:000667ce  movea 0x5c14,r6,r6
ram:000667d2  ld.bu 0x1343[r6],r10
ram:000667d6  cmp r0,r10
ram:000667d8  bne 0x000667de
ram:000667da  jr 0x0006707a
ram:000667de  LAB_ram_000667de: mov r21,r6
ram:000667e0  jarl 0x00038fe2,lp
ram:000667e4  jarl 0x0005073e,lp
ram:000667e8  movhi 0x1,r10,r6
ram:000667ec  movea 0x5c14,r6,r6
ram:000667f0  jarl 0x0004f938,lp
ram:000667f4  mov r10,r16
ram:000667f6  cmp r0,r16
ram:000667f8  bgt 0x000667fe
ram:000667fa  jr 0x0006707a
ram:000667fe  LAB_ram_000667fe: add -0x1,r16
ram:00066800  mov 0x1,r8
ram:00066802  shl r16,r8
ram:00066806  zxb r8
ram:00066808  mov r21,r6
ram:0006680a  movhi 0x1,r0,r11
ram:0006680e  or r11,r8
ram:00066810  movea 0x352,r0,r7
ram:00066814  jarl 0x00038f84,lp
ram:00066818  jr 0x0006707a
ram:0006681c  LAB_ram_0006681c: jarl 0x00050d76,lp
ram:00066820  mov r10,r6
ram:00066822  mov 0x2,r7
ram:00066824  jarl 0x0002ed06,lp
ram:00066828  mov 0xd1a5c,r6
ram:0006682e  jarl 0x0002ed62,lp
ram:00066832  jr 0x0006707a
ram:00066836  LAB_ram_00066836: jarl 0x00050d76,lp
ram:0006683a  mov r10,r6
ram:0006683c  mov 0x2,r7
ram:0006683e  jarl 0x0002ed06,lp
ram:00066842  mov r23,r6
ram:00066844  jarl 0x0003da2a,lp
ram:00066848  mov r10,r8
ram:0006684a  mov r27,r7
ram:0006684c  mov r22,r9
ram:0006684e  mov 0xd1cc0,r6
ram:00066854  jarl 0x0002ed62,lp
ram:00066858  jr 0x0006707a
ram:0006685c  LAB_ram_0006685c: jarl 0x00050d76,lp
ram:00066860  mov r10,r6
ram:00066862  mov 0x2,r7
ram:00066864  jarl 0x0002ed06,lp
ram:00066868  ld.bu 0x0[r29],r7
ram:0006686c  mov r20,r6
ram:0006686e  mov r28,r8
ram:00066870  mov 0x4,r9
ram:00066872  jarl 0x0002ed62,lp
ram:00066876  jr 0x0006707a
ram:0006687a  LAB_ram_0006687a: cmp 0x7,r28
ram:0006687c  bnc 0x00066882
ram:0006687e  jr 0x00066d4c
ram:00066882  LAB_ram_00066882: mov r6,r23
ram:00066884  jarl 0x0003da2a,lp
ram:00066888  cmp r10,r27
ram:0006688a  be 0x00066890
ram:0006688c  jr 0x00066af6
ram:00066890  LAB_ram_00066890: jarl 0x0005073e,lp
ram:00066894  movhi 0x1,r10,r10
ram:00066898  movea 0x5c14,r10,r10
ram:0006689c  ld.bu 0x318[r10],r12
ram:000668a0  cmp r12,r22
ram:000668a2  be 0x000668a8
ram:000668a4  jr 0x00066af6
ram:000668a8  LAB_ram_000668a8: ld.bu 0x5[r29],r23
ram:000668ac  cmp 0x7,r27
ram:000668ae  bne 0x000668c0
ram:000668b0  ld.bu 0xa[r29],r10
ram:000668b4  addi -0xff,r10,r0
ram:000668b8  bne 0x000668c0
ram:000668ba  LAB_ram_000668ba: mov 0x0,r10
ram:000668bc  jr 0x000670cc
ram:000668c0  LAB_ram_000668c0: jarl 0x0005073e,lp
ram:000668c4  movhi 0x1,r10,r6
ram:000668c8  movea 0x5c14,r6,r6
ram:000668cc  mov r23,r7
ram:000668ce  jarl 0x0004fc4c,lp
ram:000668d2  mov r10,r27
ram:000668d4  cmp r0,r27
ram:000668d6  bne 0x000668dc
ram:000668d8  jr 0x00066ad8
ram:000668dc  LAB_ram_000668dc: ld.bu 0x18c[r27],r16
ram:000668e0  cmp r0,r16
ram:000668e2  be 0x000668e8
ram:000668e4  jr 0x000669f8
ram:000668e8  LAB_ram_000668e8: ld.bu 0x0[r29],r9
ram:000668ec  mov r27,r6
ram:000668ee  mov r24,r7
ram:000668f0  mov r28,r8
ram:000668f2  jarl 0x0005a16e,lp
ram:000668f6  cmp r0,r10
ram:000668f8  be 0x0006697a
ram:000668fa  jarl 0x00050d76,lp
ram:000668fe  mov r10,r6
ram:00066900  mov 0x8,r7
ram:00066902  jarl 0x0002ed06,lp
ram:00066906  mov 0xd1a84,r6
ram:0006690c  jarl 0x0002ed62,lp
ram:00066910  st.h r25,0x0[r26]
ram:00066914  mov 0x1,r13
ram:00066916  st.b r13,0x18c[r27]
ram:0006691a  jarl 0x0005073e,lp
ram:0006691e  ld.bu 0x5[r29],r7
ram:00066922  movhi 0x1,r10,r6
ram:00066926  movea 0x5c14,r6,r6
ram:0006692a  mov 0x0,r8
ram:0006692c  jarl 0x0004fc14,lp
ram:00066930  mov r21,r6
ram:00066932  jarl 0x00038fe2,lp
ram:00066936  jarl 0x0005073e,lp
ram:0006693a  movhi 0x1,r10,r6
ram:0006693e  movea 0x5c14,r6,r6
ram:00066942  jarl 0x0004f938,lp
ram:00066946  cmp r0,r10
ram:00066948  ble 0x00066966
ram:0006694a  add -0x1,r10
ram:0006694c  mov 0x1,r8
ram:0006694e  shl r10,r8
ram:00066952  zxb r8
ram:00066954  mov r21,r6
ram:00066956  movhi 0x1,r0,r13
ram:0006695a  or r13,r8
ram:0006695c  movea 0x352,r0,r7
ram:00066960  jarl 0x00038f84,lp
ram:00066964  br 0x00066990
ram:00066966  LAB_ram_00066966: jarl 0x0005073e,lp
ram:0006696a  movhi 0x1,r10,r10
ram:0006696e  movea 0x5c14,r10,r10
ram:00066972  mov 0x1,r12
ram:00066974  st.b r12,0x1343[r10]
ram:00066978  br 0x00066990
ram:0006697a  LAB_ram_0006697a: jarl 0x00050d76,lp
ram:0006697e  mov r10,r6
ram:00066980  mov 0x2,r7
ram:00066982  jarl 0x0002ed06,lp
ram:00066986  mov 0xd1aa0,r6
ram:0006698c  jarl 0x0002ed62,lp
ram:00066990  LAB_ram_00066990: jarl 0x0005073e,lp
ram:00066994  movhi 0x1,r10,r6
ram:00066998  movea 0x5c14,r6,r6
ram:0006699c  ld.w 0x1bc[r6],r11
ram:000669a0  ld.h 0xd0[r11],r10
ram:000669a4  ld.w 0xd4[r11],r17
ram:000669a8  movea 0x190,r6,r12
ram:000669ac  mov 0x669b8,lp
ram:000669b2  mov r10,r6
ram:000669b4  add r12,r6
ram:000669b6  jmp [r17]
ram:000669b8  jarl 0x0005073e,lp
ram:000669bc  movhi 0x1,r10,r6
ram:000669c0  movea 0x5c14,r6,r6
ram:000669c4  jarl 0x000684b8,lp
ram:000669c8  cmp r0,r10
ram:000669ca  bne 0x000669d0
ram:000669cc  jr 0x0006707a
ram:000669d0  LAB_ram_000669d0: jarl 0x0005073e,lp
ram:000669d4  movhi 0x1,r10,r11
ram:000669d8  movea 0x5c14,r11,r11
ram:000669dc  ld.w 0x2c[r11],r10
ram:000669e0  ld.h 0xd0[r10],r15
ram:000669e4  ld.w 0xd4[r10],r14
ram:000669e8  mov 0x669f4,lp
ram:000669ee  mov r15,r6
ram:000669f0  add r11,r6
ram:000669f2  jmp [r14]
ram:000669f4  jr 0x0006707a
ram:000669f8  LAB_ram_000669f8: jarl 0x00050d76,lp
ram:000669fc  mov r10,r6
ram:000669fe  mov 0x2,r7
ram:00066a00  jarl 0x0002ed06,lp
ram:00066a04  mov 0xd18f0,r6
ram:00066a0a  jarl 0x0002ed62,lp
ram:00066a0e  ld.w 0x2c[r27],r10
ram:00066a12  ld.h 0xe0[r10],r12
ram:00066a16  ld.w 0xe4[r10],r11
ram:00066a1a  mov 0x66a26,lp
ram:00066a20  mov r12,r6
ram:00066a22  add r27,r6
ram:00066a24  jmp [r11]
ram:00066a26  ld.bu 0x0[r29],r9
ram:00066a2a  mov r27,r6
ram:00066a2c  mov r24,r7
ram:00066a2e  mov r28,r8
ram:00066a30  jarl 0x0005a16e,lp
ram:00066a34  cmp r0,r10
ram:00066a36  be 0x00066a5a
ram:00066a38  jarl 0x00050d76,lp
ram:00066a3c  mov r10,r6
ram:00066a3e  mov 0x8,r7
ram:00066a40  jarl 0x0002ed06,lp
ram:00066a44  mov 0xd1a84,r6
ram:00066a4a  jarl 0x0002ed62,lp
ram:00066a4e  st.h r25,0x0[r26]
ram:00066a52  mov 0x1,r16
ram:00066a54  st.b r16,0x18c[r27]
ram:00066a58  br 0x00066a70
ram:00066a5a  LAB_ram_00066a5a: jarl 0x00050d76,lp
ram:00066a5e  mov r10,r6
ram:00066a60  mov 0x2,r7
ram:00066a62  jarl 0x0002ed06,lp
ram:00066a66  mov 0xd1aa0,r6
ram:00066a6c  jarl 0x0002ed62,lp
ram:00066a70  LAB_ram_00066a70: jarl 0x0005073e,lp
ram:00066a74  movhi 0x1,r10,r6
ram:00066a78  movea 0x5c14,r6,r6
ram:00066a7c  ld.w 0x1bc[r6],r10
ram:00066a80  ld.h 0xd0[r10],r14
ram:00066a84  ld.w 0xd4[r10],r13
ram:00066a88  movea 0x190,r6,r11
ram:00066a8c  mov 0x66a98,lp
ram:00066a92  mov r14,r6
ram:00066a94  add r11,r6
ram:00066a96  jmp [r13]
ram:00066a98  jarl 0x0005073e,lp
ram:00066a9c  movhi 0x1,r10,r6
ram:00066aa0  movea 0x5c14,r6,r6
ram:00066aa4  jarl 0x000684b8,lp
ram:00066aa8  cmp r0,r10
ram:00066aaa  bne 0x00066ab0
ram:00066aac  jr 0x0006707a
ram:00066ab0  LAB_ram_00066ab0: jarl 0x0005073e,lp
ram:00066ab4  movhi 0x1,r10,r10
ram:00066ab8  movea 0x5c14,r10,r10
ram:00066abc  ld.w 0x2c[r10],r12
ram:00066ac0  ld.h 0xd0[r12],r11
ram:00066ac4  mov r11,r6
ram:00066ac6  add r10,r6
ram:00066ac8  ld.w 0xd4[r12],r10
ram:00066acc  mov 0x66ad4,lp
ram:00066ad2  jmp [r10]
ram:00066ad4  jr 0x0006707a
ram:00066ad8  LAB_ram_00066ad8: jarl 0x00050d76,lp
ram:00066adc  mov r10,r6
ram:00066ade  mov 0x2,r7
ram:00066ae0  jarl 0x0002ed06,lp
ram:00066ae4  ld.bu 0x5[r29],r7
ram:00066ae8  mov 0xd1918,r6
ram:00066aee  jarl 0x0002ed62,lp
ram:00066af2  jr 0x0006707a
ram:00066af6  LAB_ram_00066af6: jarl 0x00050d76,lp
ram:00066afa  mov r10,r6
ram:00066afc  mov 0x2,r7
ram:00066afe  jarl 0x0002ed06,lp
ram:00066b02  mov r23,r6
ram:00066b04  jarl 0x0003da2a,lp
ram:00066b08  mov r10,r8
ram:00066b0a  mov r27,r7
ram:00066b0c  mov r22,r9
ram:00066b0e  mov 0xd1d20,r6
ram:00066b14  jarl 0x0002ed62,lp
ram:00066b18  jr 0x0006707a
ram:00066b1c  LAB_ram_00066b1c: cmp 0x7,r28
ram:00066b1e  bnc 0x00066b24
ram:00066b20  jr 0x00066d4c
ram:00066b24  LAB_ram_00066b24: mov r6,r23
ram:00066b26  jarl 0x0003da2a,lp
ram:00066b2a  cmp r10,r27
ram:00066b2c  be 0x00066b32
ram:00066b2e  jr 0x00066c4a
ram:00066b32  LAB_ram_00066b32: jarl 0x0005073e,lp
ram:00066b36  movhi 0x1,r10,r10
ram:00066b3a  movea 0x5c14,r10,r10
ram:00066b3e  ld.bu 0x318[r10],r12
ram:00066b42  cmp r12,r22
ram:00066b44  be 0x00066b4a
ram:00066b46  jr 0x00066c4a
ram:00066b4a  LAB_ram_00066b4a: jarl 0x0005073e,lp
ram:00066b4e  ld.bu 0x5[r29],r7
ram:00066b52  movhi 0x1,r10,r6
ram:00066b56  movea 0x5c14,r6,r6
ram:00066b5a  jarl 0x0004fc4c,lp
ram:00066b5e  mov r10,r6
ram:00066b60  cmp r0,r6
ram:00066b62  be 0x00066bc8
ram:00066b64  ld.bu 0x18c[r6],r10
ram:00066b68  cmp r0,r10
ram:00066b6a  be 0x00066bb0
ram:00066b6c  ld.bu 0x0[r29],r9
ram:00066b70  mov r28,r8
ram:00066b72  mov r24,r7
ram:00066b74  jarl 0x0005a16e,lp
ram:00066b78  cmp r0,r10
ram:00066b7a  be 0x00066b98
ram:00066b7c  jarl 0x00050d76,lp
ram:00066b80  mov r10,r6
ram:00066b82  mov 0x8,r7
ram:00066b84  jarl 0x0002ed06,lp
ram:00066b88  mov 0xd1ac8,r6
ram:00066b8e  jarl 0x0002ed62,lp
ram:00066b92  st.h r25,0x0[r26]
ram:00066b96  br 0x00066be2
ram:00066b98  LAB_ram_00066b98: jarl 0x00050d76,lp
ram:00066b9c  mov r10,r6
ram:00066b9e  mov 0x2,r7
ram:00066ba0  jarl 0x0002ed06,lp
ram:00066ba4  mov 0xd1ae4,r6
ram:00066baa  jarl 0x0002ed62,lp
ram:00066bae  br 0x00066be2
ram:00066bb0  LAB_ram_00066bb0: jarl 0x00050d76,lp
ram:00066bb4  mov r10,r6
ram:00066bb6  mov 0x2,r7
ram:00066bb8  jarl 0x0002ed06,lp
ram:00066bbc  mov 0xd1b0c,r6
ram:00066bc2  jarl 0x0002ed62,lp
ram:00066bc6  br 0x00066be2
ram:00066bc8  LAB_ram_00066bc8: jarl 0x00050d76,lp
ram:00066bcc  mov r10,r6
ram:00066bce  mov 0x2,r7
ram:00066bd0  jarl 0x0002ed06,lp
ram:00066bd4  ld.bu 0x5[r29],r7
ram:00066bd8  mov 0xd1958,r6
ram:00066bde  jarl 0x0002ed62,lp
ram:00066be2  LAB_ram_00066be2: jarl 0x0005073e,lp
ram:00066be6  movhi 0x1,r10,r6
ram:00066bea  movea 0x5c14,r6,r6
ram:00066bee  ld.w 0x1bc[r6],r10
ram:00066bf2  ld.h 0xd0[r10],r13
ram:00066bf6  ld.w 0xd4[r10],r12
ram:00066bfa  movea 0x190,r6,r11
ram:00066bfe  mov 0x66c0a,lp
ram:00066c04  mov r13,r6
ram:00066c06  add r11,r6
ram:00066c08  jmp [r12]
ram:00066c0a  jarl 0x0005073e,lp
ram:00066c0e  movhi 0x1,r10,r6
ram:00066c12  movea 0x5c14,r6,r6
ram:00066c16  jarl 0x000684b8,lp
ram:00066c1a  cmp r0,r10
ram:00066c1c  bne 0x00066c22
ram:00066c1e  jr 0x0006707a
ram:00066c22  LAB_ram_00066c22: jarl 0x0005073e,lp
ram:00066c26  movhi 0x1,r10,r12
ram:00066c2a  movea 0x5c14,r12,r12
ram:00066c2e  ld.w 0x2c[r12],r11
ram:00066c32  ld.h 0xd0[r11],r10
ram:00066c36  ld.w 0xd4[r11],r17
ram:00066c3a  mov 0x66c46,lp
ram:00066c40  mov r10,r6
ram:00066c42  add r12,r6
ram:00066c44  jmp [r17]
ram:00066c46  jr 0x0006707a
ram:00066c4a  LAB_ram_00066c4a: jarl 0x00050d76,lp
ram:00066c4e  mov r10,r6
ram:00066c50  mov 0x2,r7
ram:00066c52  jarl 0x0002ed06,lp
ram:00066c56  mov r23,r6
ram:00066c58  jarl 0x0003da2a,lp
ram:00066c5c  mov r10,r8
ram:00066c5e  mov r27,r7
ram:00066c60  mov r22,r9
ram:00066c62  mov 0xd1d80,r6
ram:00066c68  jarl 0x0002ed62,lp
ram:00066c6c  jr 0x0006707a
ram:00066c70  LAB_ram_00066c70: cmp 0x3,r28
ram:00066c72  bc 0x00066d4c
ram:00066c74  mov r6,r22
ram:00066c76  jarl 0x0003da36,lp
ram:00066c7a  cmp r10,r27
ram:00066c7c  bne 0x00066d28
ram:00066c7e  jarl 0x0005073e,lp
ram:00066c82  movhi 0x1,r10,r6
ram:00066c86  movea 0x5c14,r6,r6
ram:00066c8a  jarl 0x0004f79a,lp
ram:00066c8e  jarl 0x0005073e,lp
ram:00066c92  movhi 0x1,r10,r23
ram:00066c96  movea 0x5c14,r23,r23
ram:00066c9a  ld.bu 0x0[r29],r9
ram:00066c9e  mov r23,r6
ram:00066ca0  mov r24,r7
ram:00066ca2  mov r28,r8
ram:00066ca4  jarl 0x0005abb0,lp
ram:00066ca8  cmp r0,r10
ram:00066caa  be 0x00066d0e
ram:00066cac  jarl 0x00050d76,lp
ram:00066cb0  mov r10,r6
ram:00066cb2  mov 0x8,r7
ram:00066cb4  jarl 0x0002ed06,lp
ram:00066cb8  mov 0xd1998,r6
ram:00066cbe  jarl 0x0002ed62,lp
ram:00066cc2  st.h r25,0x0[r26]
ram:00066cc6  st.b r27,0x17c[r23]
ram:00066cca  mov 0x1,r11
ram:00066ccc  st.b r11,0x188[r23]
ram:00066cd0  jarl 0x0005073e,lp
ram:00066cd4  movhi 0x1,r10,r6
ram:00066cd8  movea 0x5c14,r6,r6
ram:00066cdc  jarl 0x0004fad0,lp
ram:00066ce0  mov r22,r6
ram:00066ce2  jarl 0x0003da6c,lp
ram:00066ce6  jarl 0x0005073e,lp
ram:00066cea  movhi 0x1,r10,r11
ram:00066cee  movea 0x5c14,r11,r11
ram:00066cf2  ld.w 0x2c[r11],r10
ram:00066cf6  ld.h 0xd0[r10],r17
ram:00066cfa  ld.w 0xd4[r10],r16
ram:00066cfe  mov 0x66d0a,lp
ram:00066d04  mov r17,r6
ram:00066d06  add r11,r6
ram:00066d08  jmp [r16]
ram:00066d0a  jr 0x0006707a
ram:00066d0e  LAB_ram_00066d0e: jarl 0x00050d76,lp
ram:00066d12  mov r10,r6
ram:00066d14  mov 0x2,r7
ram:00066d16  jarl 0x0002ed06,lp
ram:00066d1a  mov 0xd182c,r6
ram:00066d20  jarl 0x0002ed62,lp
ram:00066d24  jr 0x0006707a
ram:00066d28  LAB_ram_00066d28: jarl 0x00050d76,lp
ram:00066d2c  mov r10,r6
ram:00066d2e  mov 0x2,r7
ram:00066d30  jarl 0x0002ed06,lp
ram:00066d34  mov r22,r6
ram:00066d36  jarl 0x0003da36,lp
ram:00066d3a  mov r10,r8
ram:00066d3c  mov r27,r7
ram:00066d3e  mov 0xd1b2c,r6
ram:00066d44  jarl 0x0002ed62,lp
ram:00066d48  jr 0x0006707a
ram:00066d4c  LAB_ram_00066d4c: jarl 0x00050d76,lp
ram:00066d50  mov r10,r6
ram:00066d52  mov 0x2,r7
ram:00066d54  jarl 0x0002ed06,lp
ram:00066d58  ld.bu 0x0[r29],r7
ram:00066d5c  mov r20,r6
ram:00066d5e  mov r28,r8
ram:00066d60  mov 0x7,r9
ram:00066d62  jarl 0x0002ed62,lp
ram:00066d66  jr 0x0006707a
ram:00066d6a  LAB_ram_00066d6a: cmp 0x3,r28
ram:00066d6c  bc 0x00066e36
ram:00066d6e  mov r6,r22
ram:00066d70  jarl 0x0003da36,lp
ram:00066d74  cmp r10,r27
ram:00066d76  bne 0x00066e12
ram:00066d78  jarl 0x0005073e,lp
ram:00066d7c  movhi 0x1,r10,r6
ram:00066d80  movea 0x5c14,r6,r6
ram:00066d84  ld.bu 0x188[r6],r11
ram:00066d88  cmp r0,r11
ram:00066d8a  be 0x00066df8
ram:00066d8c  ld.bu 0x0[r29],r9
ram:00066d90  mov r28,r8
ram:00066d92  mov r24,r7
ram:00066d94  jarl 0x0005abb0,lp
ram:00066d98  cmp r0,r10
ram:00066d9a  be 0x00066dde
ram:00066d9c  jarl 0x00050d76,lp
ram:00066da0  mov r10,r6
ram:00066da2  mov 0x8,r7
ram:00066da4  jarl 0x0002ed06,lp
ram:00066da8  mov 0xd19b4,r6
ram:00066dae  jarl 0x0002ed62,lp
ram:00066db2  st.h r25,0x0[r26]
ram:00066db6  jarl 0x0005073e,lp
ram:00066dba  movhi 0x1,r10,r11
ram:00066dbe  movea 0x5c14,r11,r11
ram:00066dc2  ld.w 0x2c[r11],r10
ram:00066dc6  ld.h 0xd0[r10],r15
ram:00066dca  ld.w 0xd4[r10],r14
ram:00066dce  mov 0x66dda,lp
ram:00066dd4  mov r15,r6
ram:00066dd6  add r11,r6
ram:00066dd8  jmp [r14]
ram:00066dda  jr 0x0006707a
ram:00066dde  LAB_ram_00066dde: jarl 0x00050d76,lp
ram:00066de2  mov r10,r6
ram:00066de4  mov 0x2,r7
ram:00066de6  jarl 0x0002ed06,lp
ram:00066dea  mov 0xd1854,r6
ram:00066df0  jarl 0x0002ed62,lp
ram:00066df4  jr 0x0006707a
ram:00066df8  LAB_ram_00066df8: jarl 0x00050d76,lp
ram:00066dfc  mov r10,r6
ram:00066dfe  mov 0x2,r7
ram:00066e00  jarl 0x0002ed06,lp
ram:00066e04  mov 0xd1b68,r6
ram:00066e0a  jarl 0x0002ed62,lp
ram:00066e0e  jr 0x0006707a
ram:00066e12  LAB_ram_00066e12: jarl 0x00050d76,lp
ram:00066e16  mov r10,r6
ram:00066e18  mov 0x2,r7
ram:00066e1a  jarl 0x0002ed06,lp
ram:00066e1e  mov r22,r6
ram:00066e20  jarl 0x0003da36,lp
ram:00066e24  mov r10,r8
ram:00066e26  mov r27,r7
ram:00066e28  mov 0xd1d80,r6
ram:00066e2e  jarl 0x0002ed62,lp
ram:00066e32  jr 0x0006707a
ram:00066e36  LAB_ram_00066e36: jarl 0x00050d76,lp
ram:00066e3a  mov r10,r6
ram:00066e3c  mov 0x2,r7
ram:00066e3e  jarl 0x0002ed06,lp
ram:00066e42  ld.bu 0x0[r29],r7
ram:00066e46  mov r20,r6
ram:00066e48  mov r28,r8
ram:00066e4a  mov 0x3,r9
ram:00066e4c  jarl 0x0002ed62,lp
ram:00066e50  jr 0x0006707a
ram:00066e54  LAB_ram_00066e54: mov r6,r22
ram:00066e56  jarl 0x0003da2a,lp
ram:00066e5a  cmp r10,r27
ram:00066e5c  be 0x00066e68
ram:00066e5e  mov r22,r6
ram:00066e60  jarl 0x0003da36,lp
ram:00066e64  cmp r10,r27
ram:00066e66  bne 0x00066e9e
ram:00066e68  LAB_ram_00066e68: ld.bu 0x0[r29],r8
ram:00066e6c  mov r28,r7
ram:00066e6e  mov r24,r6
ram:00066e70  jarl 0x00056de2,lp
ram:00066e74  st.h r10,0x0[r26]
ram:00066e78  andi 0xffff,r10,r16
ram:00066e7c  cmp r0,r16
ram:00066e7e  be 0x00066e86
ram:00066e80  st.h r25,0x0[r26]
ram:00066e84  br 0x00066eb4
ram:00066e86  LAB_ram_00066e86: jarl 0x00050d76,lp
ram:00066e8a  mov r10,r6
ram:00066e8c  mov 0x2,r7
ram:00066e8e  jarl 0x0002ed06,lp
ram:00066e92  mov 0xd187c,r6
ram:00066e98  jarl 0x0002ed62,lp
ram:00066e9c  br 0x00066eb4
ram:00066e9e  LAB_ram_00066e9e: jarl 0x00050d76,lp
ram:00066ea2  mov r10,r6
ram:00066ea4  mov 0x8,r7
ram:00066ea6  jarl 0x0002ed06,lp
ram:00066eaa  mov 0xd1de0,r6
ram:00066eb0  jarl 0x0002ed62,lp
ram:00066eb4  LAB_ram_00066eb4: jarl 0x0005073e,lp
ram:00066eb8  movhi 0x1,r10,r6
ram:00066ebc  movea 0x5c14,r6,r6
ram:00066ec0  jarl 0x000684b8,lp
ram:00066ec4  cmp r0,r10
ram:00066ec6  bne 0x00066ecc
ram:00066ec8  jr 0x0006707a
ram:00066ecc  LAB_ram_00066ecc: jarl 0x0005073e,lp
ram:00066ed0  movhi 0x1,r10,r11
ram:00066ed4  movea 0x5c14,r11,r11
ram:00066ed8  ld.w 0x2c[r11],r10
ram:00066edc  ld.h 0xd0[r10],r14
ram:00066ee0  ld.w 0xd4[r10],r13
ram:00066ee4  mov 0x66ef0,lp
ram:00066eea  mov r14,r6
ram:00066eec  add r11,r6
ram:00066eee  jmp [r13]
ram:00066ef0  jr 0x0006707a
ram:00066ef4  LAB_ram_00066ef4: mov r24,r6
ram:00066ef6  mov r28,r7
ram:00066ef8  jarl 0x00065e2a,lp
ram:00066efc  cmp r0,r10
ram:00066efe  be 0x00066f06
ram:00066f00  st.h r25,0x0[r26]
ram:00066f04  br 0x00066f1c
ram:00066f06  LAB_ram_00066f06: jarl 0x00050d76,lp
ram:00066f0a  mov r10,r6
ram:00066f0c  mov 0x2,r7
ram:00066f0e  jarl 0x0002ed06,lp
ram:00066f12  mov 0xd1e24,r6
ram:00066f18  jarl 0x0002ed62,lp
ram:00066f1c  LAB_ram_00066f1c: jarl 0x0005073e,lp
ram:00066f20  movhi 0x1,r10,r6
ram:00066f24  movea 0x5c14,r6,r6
ram:00066f28  jarl 0x000684b8,lp
ram:00066f2c  cmp r0,r10
ram:00066f2e  bne 0x00066f34
ram:00066f30  jr 0x0006707a
ram:00066f34  LAB_ram_00066f34: jarl 0x00050d76,lp
ram:00066f38  mov r10,r6
ram:00066f3a  mov 0x8,r7
ram:00066f3c  jarl 0x0002ed06,lp
ram:00066f40  mov 0xd19d0,r6
ram:00066f46  jarl 0x0002ed62,lp
ram:00066f4a  jarl 0x0005073e,lp
ram:00066f4e  movhi 0x1,r10,r11
ram:00066f52  movea 0x5c14,r11,r11
ram:00066f56  ld.w 0x2c[r11],r10
ram:00066f5a  ld.h 0xd0[r10],r17
ram:00066f5e  ld.w 0xd4[r10],r16
ram:00066f62  mov 0x66f6e,lp
ram:00066f68  mov r17,r6
ram:00066f6a  add r11,r6
ram:00066f6c  jmp [r16]
ram:00066f6e  jr 0x0006707a
ram:00066f72  LAB_ram_00066f72: mov r29,r7
ram:00066f74  mov r23,r8
ram:00066f76  mov 0x1025294,r6
ram:00066f7c  jarl 0x0005225a,lp
ram:00066f80  st.h r10,0x0[r26]
ram:00066f84  br 0x0006707a
ram:00066f86  LAB_ram_00066f86: jarl 0x0005073e,lp
ram:00066f8a  movhi 0x1,r10,r10
ram:00066f8e  movea 0x5c14,r10,r10
ram:00066f92  ld.bu 0x133a[r10],r13
ram:00066f96  mulhi 0x190,r13,r14
ram:00066f9a  movea 0x844,r10,r6
ram:00066f9e  add r14,r6
ram:00066fa0  be 0x00067006
ram:00066fa2  ld.bu 0x18c[r6],r11
ram:00066fa6  cmp r0,r11
ram:00066fa8  be 0x00066fee
ram:00066faa  ld.bu 0x0[r29],r9
ram:00066fae  mov r28,r8
ram:00066fb0  mov r24,r7
ram:00066fb2  jarl 0x0005a16e,lp
ram:00066fb6  cmp r0,r10
ram:00066fb8  be 0x00066fd6
ram:00066fba  jarl 0x00050d76,lp
ram:00066fbe  mov r10,r6
ram:00066fc0  mov 0x8,r7
ram:00066fc2  jarl 0x0002ed06,lp
ram:00066fc6  mov 0xd1b88,r6
ram:00066fcc  jarl 0x0002ed62,lp
ram:00066fd0  st.h r25,0x0[r26]
ram:00066fd4  br 0x0006707a
ram:00066fd6  LAB_ram_00066fd6: jarl 0x00050d76,lp
ram:00066fda  mov r10,r6
ram:00066fdc  mov 0x2,r7
ram:00066fde  jarl 0x0002ed06,lp
ram:00066fe2  mov 0xd1bac,r6
ram:00066fe8  jarl 0x0002ed62,lp
ram:00066fec  br 0x0006707a
ram:00066fee  LAB_ram_00066fee: jarl 0x00050d76,lp
ram:00066ff2  mov r10,r6
ram:00066ff4  mov 0x2,r7
ram:00066ff6  jarl 0x0002ed06,lp
ram:00066ffa  mov 0xd1be0,r6
ram:00067000  jarl 0x0002ed62,lp
ram:00067004  br 0x0006707a
ram:00067006  LAB_ram_00067006: jarl 0x00050d76,lp
ram:0006700a  mov r10,r6
ram:0006700c  mov 0x2,r7
ram:0006700e  jarl 0x0002ed06,lp
ram:00067012  mov 0xd1c0c,r6
ram:00067018  jarl 0x0002ed62,lp
ram:0006701c  br 0x0006707a
ram:0006701e  LAB_ram_0006701e: jarl 0x00050d76,lp
ram:00067022  mov r10,r6
ram:00067024  mov 0x2,r7
ram:00067026  jarl 0x0002ed06,lp
ram:0006702a  ld.bu 0x0[r29],r7
ram:0006702e  mov 0xd1c3c,r6
ram:00067034  jarl 0x0002ed62,lp
ram:00067038  br 0x0006707a
ram:0006703a  LAB_ram_0006703a: jarl 0x00050d76,lp
ram:0006703e  mov r10,r6
ram:00067040  mov 0x2,r7
ram:00067042  jarl 0x0002ed06,lp
ram:00067046  mov r28,r8
ram:00067048  ld.bu 0x0[r29],r7
ram:0006704c  mov 0xd1e6c,r6
ram:00067052  st.w r25,0x0[sp]
ram:00067056  mov r23,r9
ram:00067058  jarl 0x0002ed62,lp
ram:0006705c  br 0x0006707a
ram:0006705e  LAB_ram_0006705e: jarl 0x00050d76,lp
ram:00067062  mov r10,r6
ram:00067064  mov 0x2,r7
ram:00067066  jarl 0x0002ed06,lp
ram:0006706a  ld.bu 0x0[r29],r7
ram:0006706e  mov 0x4,r8
ram:00067070  mov 0xd1edc,r6
ram:00067076  jarl 0x0002ed62,lp
ram:0006707a  LAB_ram_0006707a: ld.hu 0x0[r26],r11
ram:0006707e  cmp r0,r11
ram:00067080  be 0x0006708c
ram:00067082  ld.bu 0x0[r29],r10
ram:00067086  addi -0x10,r10,r0
ram:0006708a  bne 0x000670aa
ram:0006708c  LAB_ram_0006708c: jarl 0x0005073e,lp
ram:00067090  movhi 0x1,r10,r6
ram:00067094  movea 0x5c14,r6,r6
ram:00067098  jarl 0x0004f916,lp
ram:0006709c  cmp r0,r10
ram:0006709e  bne 0x000670c8
ram:000670a0  ld.bu 0x0[r29],r17
ram:000670a4  addi -0x12,r17,r0
ram:000670a8  bne 0x000670c8
ram:000670aa  LAB_ram_000670aa: jarl 0x0005073e,lp
ram:000670ae  mov r10,r11
ram:000670b0  ld.w 0x0[r11],r10
ram:000670b4  ld.h 0x40[r10],r15
ram:000670b8  ld.w 0x44[r10],r14
ram:000670bc  mov 0x670c8,lp
ram:000670c2  mov r15,r6
ram:000670c4  add r11,r6
ram:000670c6  jmp [r14]
ram:000670c8  LAB_ram_000670c8: ld.hu 0x0[r26],r10
ram:000670cc  LAB_ram_000670cc: ld.w 0x28[sp],r20
ram:000670d0  ld.w 0x24[sp],r21
ram:000670d4  ld.w 0x20[sp],r22
ram:000670d8  ld.w 0x1c[sp],r23
ram:000670dc  ld.w 0x18[sp],r24
ram:000670e0  ld.w 0x14[sp],r25
ram:000670e4  ld.w 0x10[sp],r26
ram:000670e8  ld.w 0xc[sp],r27
ram:000670ec  ld.w 0x8[sp],r28
ram:000670f0  ld.w 0x4[sp],r29
ram:000670f4  ld.w 0x2c[sp],lp
ram:000670f8  addi 0x30,sp,sp
ram:000670fc  jmp [lp]
*/

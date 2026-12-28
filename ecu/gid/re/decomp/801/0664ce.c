// FUN_ram_000664ce @ ram:000664ce  (3178 bytes)

uint FUN_ram_000664ce(undefined4 param_1,byte *param_2,uint param_3)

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
  DAT_ram_01000478 = 0;
  if (param_3 < 4) {
    uVar6 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar6,2);
    log_printf("Dropped WOD message (0x%x) due to incorrect size, Size: %d, At least %d bytes is needed"
               ,*param_2,4);
  }
  else {
    bVar1 = param_2[3];
    uVar12 = (uint)bVar1;
    uVar13 = CONCAT11(param_2[1],param_2[2]) - 1 & 0xffff;
    uVar11 = uVar13 + 4;
    if (param_3 < uVar11) {
      uVar6 = FUN_ram_00050d98();
      FUN_ram_0002ea64(uVar6,2);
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
LAB_ram_00067058:
            uVar6 = FUN_ram_00050d98();
            FUN_ram_0002ea64(uVar6,2);
            log_printf("WOD message with WOD Sub type (0x%x) is not recognised",*param_2);
          }
          else if (uVar4 == 0x10) {
            if (uVar13 < 4) {
LAB_ram_00066896:
              uVar6 = FUN_ram_00050d98();
              FUN_ram_0002ea64(uVar6,2);
              log_printf("Dropped WOD message (0x%x) due to incorrect NrOfCmdSpecificBytes: %d (>=%d)"
                         ,*param_2,uVar13,4);
            }
            else {
              uVar4 = FUN_ram_0003d794();
              if (uVar12 == uVar4) {
                iVar7 = FUN_ram_00050760();
                if ((uVar12 == 7) && (param_2[7] == 0xff)) {
                  uVar11 = uVar11 & 0xffff;
                  if (param_2[uVar11] != 0x12) {
                    return 0;
                  }
                  return CONCAT11(param_2[uVar11 + 1],param_2[uVar11 + 2]) + uVar11 + 3 & 0xffff;
                }
                iVar5 = FUN_ram_00050760();
                FUN_ram_0004f7f8(iVar5 + 0x15c14);
                iVar5 = FUN_ram_00066434(param_1,param_2 + uVar13 + 4,
                                         (param_3 - uVar13) - 4 & 0xffff,*pbVar10,param_2[7]);
                if (iVar5 == 0) {
                  uVar6 = FUN_ram_00050d98();
                  FUN_ram_0002ea64(uVar6,2);
                  log_printf("WOD message CM was dropped, CP following CM was incorrect");
                }
                else {
                  iVar7 = FUN_ram_000581c4(iVar7 + 0x15da4,pbVar10,uVar13,*param_2);
                  if (iVar7 == 0) {
                    uVar6 = FUN_ram_00050d98();
                    FUN_ram_0002ea64(uVar6,2);
                    log_printf("WOD message CM was incorrect formatted");
                  }
                  else {
                    uVar6 = FUN_ram_00050d98();
                    FUN_ram_0002ea64(uVar6,8);
                    log_printf("DAH_WODTYPE_CM parsed OK");
                    iVar7 = FUN_ram_00050760();
                    FUN_ram_0004f9e0(iVar7 + 0x15c14,uVar12);
                    DAT_ram_01000478 = uVar3;
                    FUN_ram_0003d7ac(&DAT_ram_010084f4);
                  }
                }
              }
              else {
                uVar6 = FUN_ram_00050d98();
                FUN_ram_0002ea64(uVar6,2);
                uVar6 = FUN_ram_0003d794(&DAT_ram_010084f4);
                log_printf("WOD message CM was dropped, Src FU (%d) is not CDO (%d)",uVar12,uVar6);
              }
            }
          }
          else if (uVar4 < 0x12) {
            if (uVar13 < 4) goto LAB_ram_00066896;
            uVar11 = FUN_ram_0003d794();
            if ((uVar12 == uVar11) &&
               (iVar7 = FUN_ram_00050760(), bVar2 == *(byte *)(iVar7 + 0x15f2c))) {
              iVar7 = FUN_ram_00050760();
              iVar7 = FUN_ram_000581c4(iVar7 + 0x15da4,pbVar10,uVar13,*param_2);
              if (iVar7 == 0) {
                uVar6 = FUN_ram_00050d98();
                FUN_ram_0002ea64(uVar6,2);
                log_printf("WOD message WM was incorrect formatted");
              }
              else {
                uVar6 = FUN_ram_00050d98();
                FUN_ram_0002ea64(uVar6,8);
                log_printf("DAH_WODTYPE_WM parsed OK");
                DAT_ram_01000478 = uVar3;
                iVar7 = FUN_ram_00050760();
                (**(code **)(*(int *)(iVar7 + 0x15dd0) + 0xd4))
                          ((int)*(short *)(*(int *)(iVar7 + 0x15dd0) + 0xd0) + iVar7 + 0x15da4);
                iVar7 = FUN_ram_00050760();
                iVar7 = FUN_ram_000684f2(iVar7 + 0x15c14);
                if (iVar7 != 0) {
                  iVar7 = FUN_ram_00050760();
                  (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                            ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
                }
                iVar7 = FUN_ram_00050760();
                if (*(char *)(iVar7 + 0x16f57) != '\0') {
                  FUN_ram_00038d40(param_1);
                  iVar7 = FUN_ram_00050760();
                  iVar7 = FUN_ram_0004f95a(iVar7 + 0x15c14);
                  if (0 < iVar7) {
                    FUN_ram_00038ce2(param_1,0x352,1 << (iVar7 - 1U & 0x1f) & 0xffU | 0x10000);
                  }
                }
              }
            }
            else {
              uVar6 = FUN_ram_00050d98();
              FUN_ram_0002ea64(uVar6,2);
              uVar6 = FUN_ram_0003d794(&DAT_ram_010084f4);
              log_printf("WOD message WM was dropped, Src FU (%d) is not CDO (%d) or menu ID incorrect (menu ID = %u)."
                         ,uVar12,uVar6,bVar2);
            }
          }
          else {
            if (uVar13 < 7) goto LAB_ram_00066d86;
            uVar11 = FUN_ram_0003d794();
            if ((uVar12 == uVar11) &&
               (iVar7 = FUN_ram_00050760(), bVar2 == *(byte *)(iVar7 + 0x15f2c))) {
              bVar1 = param_2[5];
              if ((uVar12 == 7) && (param_2[10] == 0xff)) {
                return 0;
              }
              iVar7 = FUN_ram_00050760();
              iVar7 = FUN_ram_0004fc6e(iVar7 + 0x15c14,bVar1);
              if (iVar7 == 0) {
                uVar6 = FUN_ram_00050d98();
                FUN_ram_0002ea64(uVar6,2);
                log_printf("CP contains invalid [Corresponding item in menu] value (0x%x)",
                           param_2[5]);
              }
              else if (*(char *)(iVar7 + 0x18c) == '\0') {
                iVar5 = FUN_ram_0005a1a8(iVar7,pbVar10,uVar13,*param_2);
                if (iVar5 == 0) {
                  uVar6 = FUN_ram_00050d98();
                  FUN_ram_0002ea64(uVar6,2);
                  log_printf("WOD message CP was incorrect formatted");
                }
                else {
                  uVar6 = FUN_ram_00050d98();
                  FUN_ram_0002ea64(uVar6,8);
                  log_printf("DAH_WODTYPE_CP parsed OK");
                  DAT_ram_01000478 = uVar3;
                  *(undefined1 *)(iVar7 + 0x18c) = 1;
                  iVar7 = FUN_ram_00050760();
                  FUN_ram_0004fc36(iVar7 + 0x15c14,param_2[5],0);
                  FUN_ram_00038d40(param_1);
                  iVar7 = FUN_ram_00050760();
                  iVar7 = FUN_ram_0004f95a(iVar7 + 0x15c14);
                  if (iVar7 < 1) {
                    iVar7 = FUN_ram_00050760();
                    *(undefined1 *)(iVar7 + 0x16f57) = 1;
                  }
                  else {
                    FUN_ram_00038ce2(param_1,0x352,1 << (iVar7 - 1U & 0x1f) & 0xffU | 0x10000);
                  }
                }
                iVar7 = FUN_ram_00050760();
                (**(code **)(*(int *)(iVar7 + 0x15dd0) + 0xd4))
                          ((int)*(short *)(*(int *)(iVar7 + 0x15dd0) + 0xd0) + iVar7 + 0x15da4);
                iVar7 = FUN_ram_00050760();
                iVar7 = FUN_ram_000684f2(iVar7 + 0x15c14);
                if (iVar7 != 0) {
                  iVar7 = FUN_ram_00050760();
                  (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                            ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
                }
              }
              else {
                uVar6 = FUN_ram_00050d98();
                FUN_ram_0002ea64(uVar6,2);
                log_printf("Building a page that is already built");
                (**(code **)(*(int *)(iVar7 + 0x2c) + 0xe4))
                          (*(short *)(*(int *)(iVar7 + 0x2c) + 0xe0) + iVar7);
                iVar5 = FUN_ram_0005a1a8(iVar7,pbVar10,uVar13,*param_2);
                if (iVar5 == 0) {
                  uVar6 = FUN_ram_00050d98();
                  FUN_ram_0002ea64(uVar6,2);
                  log_printf("WOD message CP was incorrect formatted");
                }
                else {
                  uVar6 = FUN_ram_00050d98();
                  FUN_ram_0002ea64(uVar6,8);
                  log_printf("DAH_WODTYPE_CP parsed OK");
                  DAT_ram_01000478 = uVar3;
                  *(undefined1 *)(iVar7 + 0x18c) = 1;
                }
                iVar7 = FUN_ram_00050760();
                (**(code **)(*(int *)(iVar7 + 0x15dd0) + 0xd4))
                          ((int)*(short *)(*(int *)(iVar7 + 0x15dd0) + 0xd0) + iVar7 + 0x15da4);
                iVar7 = FUN_ram_00050760();
                iVar7 = FUN_ram_000684f2(iVar7 + 0x15c14);
                if (iVar7 != 0) {
                  iVar7 = FUN_ram_00050760();
                  (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                            ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
                }
              }
            }
            else {
              uVar6 = FUN_ram_00050d98();
              FUN_ram_0002ea64(uVar6,2);
              uVar6 = FUN_ram_0003d794(&DAT_ram_010084f4);
              log_printf("WOD message CP was dropped, Src FU (%d) is not CDO (%d) or menu ID incorrect (menu ID = %u)."
                         ,uVar12,uVar6,bVar2);
            }
          }
        }
        else if (uVar4 < 0x14) {
          if (uVar13 < 7) {
LAB_ram_00066d86:
            uVar6 = FUN_ram_00050d98();
            FUN_ram_0002ea64(uVar6,2);
            log_printf("Dropped WOD message (0x%x) due to incorrect NrOfCmdSpecificBytes: %d (>=%d)"
                       ,*param_2,uVar13,7);
          }
          else {
            uVar11 = FUN_ram_0003d794();
            if ((uVar12 == uVar11) &&
               (iVar7 = FUN_ram_00050760(), bVar2 == *(byte *)(iVar7 + 0x15f2c))) {
              iVar7 = FUN_ram_00050760();
              iVar7 = FUN_ram_0004fc6e(iVar7 + 0x15c14,param_2[5]);
              if (iVar7 == 0) {
                uVar6 = FUN_ram_00050d98();
                FUN_ram_0002ea64(uVar6,2);
                log_printf("WP contains invalid [Corresponding item in menu] value (0x%x)",
                           param_2[5]);
              }
              else if (*(char *)(iVar7 + 0x18c) == '\0') {
                uVar6 = FUN_ram_00050d98();
                FUN_ram_0002ea64(uVar6,2);
                log_printf("WP: Page has not been built.");
              }
              else {
                iVar7 = FUN_ram_0005a1a8(iVar7,pbVar10,uVar13,*param_2);
                if (iVar7 == 0) {
                  uVar6 = FUN_ram_00050d98();
                  FUN_ram_0002ea64(uVar6,2);
                  log_printf("WOD message WP was incorrect formatted");
                }
                else {
                  uVar6 = FUN_ram_00050d98();
                  FUN_ram_0002ea64(uVar6,8);
                  log_printf("DAH_WODTYPE_WP parsed OK");
                  DAT_ram_01000478 = uVar3;
                }
              }
              iVar7 = FUN_ram_00050760();
              (**(code **)(*(int *)(iVar7 + 0x15dd0) + 0xd4))
                        ((int)*(short *)(*(int *)(iVar7 + 0x15dd0) + 0xd0) + iVar7 + 0x15da4);
              iVar7 = FUN_ram_00050760();
              iVar7 = FUN_ram_000684f2(iVar7 + 0x15c14);
              if (iVar7 != 0) {
                iVar7 = FUN_ram_00050760();
                (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                          ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
              }
            }
            else {
              uVar6 = FUN_ram_00050d98();
              FUN_ram_0002ea64(uVar6,2);
              uVar6 = FUN_ram_0003d794(&DAT_ram_010084f4);
              log_printf("WOD message WP was dropped, Src FU (%d) is not CDO (%d) or menu ID incorrect (menu ID = %u)."
                         ,uVar12,uVar6,bVar2);
            }
          }
        }
        else if (uVar4 == 0x14) {
          if (uVar13 < 3) goto LAB_ram_00066d86;
          uVar11 = FUN_ram_0003d7a0();
          if (uVar12 == uVar11) {
            iVar7 = FUN_ram_00050760();
            FUN_ram_0004f7bc(iVar7 + 0x15c14);
            iVar7 = FUN_ram_00050760();
            iVar5 = FUN_ram_0005abea(iVar7 + 0x15c14,pbVar10,uVar13,*param_2);
            if (iVar5 == 0) {
              uVar6 = FUN_ram_00050d98();
              FUN_ram_0002ea64(uVar6,2);
              log_printf("WOD message CPS was incorrect formatted");
            }
            else {
              uVar6 = FUN_ram_00050d98();
              FUN_ram_0002ea64(uVar6,8);
              log_printf("DAH_WODTYPE_CPS parsed OK");
              DAT_ram_01000478 = uVar3;
              *(byte *)(iVar7 + 0x15d90) = bVar1;
              *(undefined1 *)(iVar7 + 0x15d9c) = 1;
              iVar7 = FUN_ram_00050760();
              FUN_ram_0004faf2(iVar7 + 0x15c14);
              FUN_ram_0003d7d6(&DAT_ram_010084f4);
              iVar7 = FUN_ram_00050760();
              (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                        ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
            }
          }
          else {
            uVar6 = FUN_ram_00050d98();
            FUN_ram_0002ea64(uVar6,2);
            uVar6 = FUN_ram_0003d7a0(&DAT_ram_010084f4);
            log_printf("WOD message CPS was dropped, Src FU (%d) is not PCDO (%d).",uVar12,uVar6);
          }
        }
        else {
          if (uVar4 != 0x15) goto LAB_ram_00067058;
          if (uVar13 < 3) {
            uVar6 = FUN_ram_00050d98();
            FUN_ram_0002ea64(uVar6,2);
            log_printf("Dropped WOD message (0x%x) due to incorrect NrOfCmdSpecificBytes: %d (>=%d)"
                       ,*param_2,uVar13,3);
          }
          else {
            uVar11 = FUN_ram_0003d7a0();
            if (uVar12 == uVar11) {
              iVar7 = FUN_ram_00050760();
              if (*(char *)(iVar7 + 0x15d9c) == '\0') {
                uVar6 = FUN_ram_00050d98();
                FUN_ram_0002ea64(uVar6,2);
                log_printf("WPS: Popup has not been built.");
              }
              else {
                iVar7 = FUN_ram_0005abea(iVar7 + 0x15c14,pbVar10,uVar13,*param_2);
                if (iVar7 == 0) {
                  uVar6 = FUN_ram_00050d98();
                  FUN_ram_0002ea64(uVar6,2);
                  log_printf("WOD message WPS was incorrect formatted");
                }
                else {
                  uVar6 = FUN_ram_00050d98();
                  FUN_ram_0002ea64(uVar6,8);
                  log_printf("DAH_WODTYPE_WPS parsed OK");
                  DAT_ram_01000478 = uVar3;
                  iVar7 = FUN_ram_00050760();
                  (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                            ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
                }
              }
            }
            else {
              uVar6 = FUN_ram_00050d98();
              FUN_ram_0002ea64(uVar6,2);
              uVar6 = FUN_ram_0003d7a0(&DAT_ram_010084f4);
              log_printf("WOD message WP was dropped, Src FU (%d) is not CDO (%d) or menu ID incorrect (menu ID = %u)."
                         ,uVar12,uVar6);
            }
          }
        }
      }
      else if (uVar4 < 0x60) {
        if (uVar4 != 0x20) {
          if (uVar4 - 0x30 < 4) {
            uVar11 = FUN_ram_0003d794();
            if ((uVar12 == uVar11) ||
               (uVar11 = FUN_ram_0003d7a0(&DAT_ram_010084f4), uVar12 == uVar11)) {
              DAT_ram_01000478 = FUN_ram_00056e1c(pbVar10,uVar13,*param_2);
              if (DAT_ram_01000478 == 0) {
                uVar6 = FUN_ram_00050d98();
                FUN_ram_0002ea64(uVar6,2);
                log_printf("WOD message DAH_WODTYPE_LIST* was incorrectly formatted");
                uVar3 = DAT_ram_01000478;
              }
            }
            else {
              uVar6 = FUN_ram_00050d98();
              FUN_ram_0002ea64(uVar6,8);
              log_printf("WOD message DAH_WODTYPE_LIST* not sent from display owner. Dropped!");
              uVar3 = DAT_ram_01000478;
            }
            DAT_ram_01000478 = uVar3;
            iVar7 = FUN_ram_00050760();
            iVar7 = FUN_ram_000684f2(iVar7 + 0x15c14);
            if (iVar7 != 0) {
              iVar7 = FUN_ram_00050760();
              (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                        ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
            }
            goto LAB_ram_000670b4;
          }
          if ((1 < uVar4 - 0x40) && (uVar4 != 0x50)) goto LAB_ram_00067058;
        }
LAB_ram_00066fac:
        DAT_ram_01000478 = FUN_ram_0005227c(&DAT_ram_01025298,param_2,param_3);
      }
      else if (uVar4 == 0x60) {
        iVar7 = FUN_ram_00065e64(pbVar10,uVar13);
        if (iVar7 == 0) {
          uVar6 = FUN_ram_00050d98();
          FUN_ram_0002ea64(uVar6,2);
          log_printf("WOD message DAH_WODTYPE_SET_TYPEWRITER_TOKEN was incorrectly formatted");
          uVar3 = DAT_ram_01000478;
        }
        DAT_ram_01000478 = uVar3;
        iVar7 = FUN_ram_00050760();
        iVar7 = FUN_ram_000684f2(iVar7 + 0x15c14);
        if (iVar7 != 0) {
          uVar6 = FUN_ram_00050d98();
          FUN_ram_0002ea64(uVar6,8);
          log_printf("SET_TYPEWRITER_TOKEN popup focus restored");
          iVar7 = FUN_ram_00050760();
          (**(code **)(*(int *)(iVar7 + 0x15c40) + 0xd4))
                    ((int)*(short *)(*(int *)(iVar7 + 0x15c40) + 0xd0) + iVar7 + 0x15c14);
        }
      }
      else {
        if (uVar4 != 0x70) {
          if ((uVar4 != 0xa0) && (uVar4 != 0xc0)) goto LAB_ram_00067058;
          goto LAB_ram_00066fac;
        }
        iVar5 = FUN_ram_00050760();
        iVar9 = (uint)*(byte *)(iVar5 + 0x16f4e) * 400;
        iVar7 = iVar5 + 0x16458 + iVar9;
        if (iVar9 + iVar5 + 0x16458 == 0) {
          uVar6 = FUN_ram_00050d98();
          FUN_ram_0002ea64(uVar6,2);
          log_printf("WOD_CONFIGURATOR: Couldn\'t find active page.");
        }
        else if (*(char *)(iVar7 + 0x18c) == '\0') {
          uVar6 = FUN_ram_00050d98();
          FUN_ram_0002ea64(uVar6,2);
          log_printf("WOD_CONFIGURATOR: Page has not been built.");
        }
        else {
          iVar7 = FUN_ram_0005a1a8(iVar7,pbVar10,uVar13,*param_2);
          if (iVar7 == 0) {
            uVar6 = FUN_ram_00050d98();
            FUN_ram_0002ea64(uVar6,2);
            log_printf("WOD message CONFIGURATOR was incorrect formatted");
          }
          else {
            uVar6 = FUN_ram_00050d98();
            FUN_ram_0002ea64(uVar6,8);
            log_printf("DAH_WODTYPE_CONFIGURATOR parsed OK");
            DAT_ram_01000478 = uVar3;
          }
        }
      }
    }
  }
LAB_ram_000670b4:
  if ((DAT_ram_01000478 == 0) || (*param_2 == 0x10)) {
    iVar7 = FUN_ram_00050760();
    iVar7 = FUN_ram_0004f938(iVar7 + 0x15c14);
    if ((iVar7 != 0) || (*param_2 != 0x12)) goto LAB_ram_00067102;
  }
  piVar8 = (int *)FUN_ram_00050760();
  (**(code **)(*piVar8 + 0x44))((int)*(short *)(*piVar8 + 0x40) + (int)piVar8);
LAB_ram_00067102:
  return (uint)DAT_ram_01000478;
}


/* ---- disassembly ----
ram:000664ce  addi -0x30,sp,sp
ram:000664d2  st.w lp,0x2c[sp]
ram:000664d6  st.w r20,0x28[sp]
ram:000664da  st.w r21,0x24[sp]
ram:000664de  st.w r22,0x20[sp]
ram:000664e2  st.w r23,0x1c[sp]
ram:000664e6  st.w r24,0x18[sp]
ram:000664ea  st.w r25,0x14[sp]
ram:000664ee  st.w r26,0x10[sp]
ram:000664f2  st.w r27,0xc[sp]
ram:000664f6  st.w r28,0x8[sp]
ram:000664fa  st.w r29,0x4[sp]
ram:000664fe  mov r6,r21
ram:00066500  mov r7,r29
ram:00066502  mov r8,r23
ram:00066504  zxh r23
ram:00066506  movhi 0x100,r0,r26
ram:0006650a  st.h r0,0x478[r26]
ram:0006650e  movea 0x478,r26,r26
ram:00066512  cmp 0x4,r23
ram:00066514  bnc 0x0006651a
ram:00066516  jr 0x00067098
ram:0006651a  LAB_ram_0006651a: ld.bu 0x1[r29],r16
ram:0006651e  ld.bu 0x2[r29],r14
ram:00066522  shl 0x8,r16
ram:00066524  ld.bu 0x3[r29],r27
ram:00066528  or r16,r14
ram:0006652a  addi -0x1,r14,r28
ram:0006652e  zxh r28
ram:00066530  addi 0x4,r28,r25
ram:00066534  cmp r23,r25
ram:00066536  ble 0x0006653c
ram:00066538  jr 0x00067074
ram:0006653c  LAB_ram_0006653c: mov 0x10084f4,r6
ram:00066542  ld.bu 0x0[r29],r8
ram:00066546  mov 0xd2c98,r20
ram:0006654c  ld.bu 0x4[r29],r22
ram:00066550  addi 0x4,r29,r24
ram:00066554  mov r8,r10
ram:00066556  addi -0x20,r10,r0
ram:0006655a  bc 0x0006659a
ram:0006655c  addi -0x13,r10,r0
ram:00066560  bc 0x0006657c
ram:00066562  addi -0x10,r10,r0
ram:00066566  bc 0x0006656c
ram:00066568  jr 0x00067058
ram:0006656c  LAB_ram_0006656c: be 0x000665fa
ram:0006656e  addi -0x12,r10,r0
ram:00066572  bc 0x00066578
ram:00066574  jr 0x00066738
ram:00066578  LAB_ram_00066578: jr 0x000668b4
ram:0006657c  LAB_ram_0006657c: addi -0x14,r10,r0
ram:00066580  bc 0x00066586
ram:00066582  jr 0x00066b56
ram:00066586  LAB_ram_00066586: bne 0x0006658c
ram:00066588  jr 0x00066caa
ram:0006658c  LAB_ram_0006658c: addi -0x15,r10,r0
ram:00066590  bne 0x00066596
ram:00066592  jr 0x00066da4
ram:00066596  LAB_ram_00066596: jr 0x00067058
ram:0006659a  LAB_ram_0006659a: addi -0x60,r10,r0
ram:0006659e  bc 0x000665ce
ram:000665a0  addi -0x20,r10,r0
ram:000665a4  bne 0x000665aa
ram:000665a6  jr 0x00066fac
ram:000665aa  LAB_ram_000665aa: addi -0x30,r10,r10
ram:000665ae  cmp 0x3,r10
ram:000665b0  bh 0x000665b6
ram:000665b2  jr 0x00066e8e
ram:000665b6  LAB_ram_000665b6: add -0x10,r10
ram:000665b8  cmp 0x1,r10
ram:000665ba  bh 0x000665c0
ram:000665bc  jr 0x00066fac
ram:000665c0  LAB_ram_000665c0: addi -0x10,r10,r0
ram:000665c4  bne 0x000665ca
ram:000665c6  jr 0x00066fac
ram:000665ca  LAB_ram_000665ca: jr 0x00067058
ram:000665ce  LAB_ram_000665ce: addi -0x60,r10,r0
ram:000665d2  bne 0x000665d8
ram:000665d4  jr 0x00066f2e
ram:000665d8  LAB_ram_000665d8: addi -0x70,r10,r0
ram:000665dc  bne 0x000665e2
ram:000665de  jr 0x00066fc0
ram:000665e2  LAB_ram_000665e2: addi -0xa0,r10,r0
ram:000665e6  bne 0x000665ec
ram:000665e8  jr 0x00066fac
ram:000665ec  LAB_ram_000665ec: addi -0xc0,r10,r0
ram:000665f0  bne 0x000665f6
ram:000665f2  jr 0x00066fac
ram:000665f6  LAB_ram_000665f6: jr 0x00067058
ram:000665fa  LAB_ram_000665fa: cmp 0x4,r28
ram:000665fc  bnc 0x00066602
ram:000665fe  jr 0x00066896
ram:00066602  LAB_ram_00066602: mov r6,r22
ram:00066604  jarl 0x0003d794,lp
ram:00066608  cmp r10,r27
ram:0006660a  be 0x00066610
ram:0006660c  jr 0x00066714
ram:00066610  LAB_ram_00066610: jarl 0x00050760,lp
ram:00066614  movhi 0x1,r10,r10
ram:00066618  movea 0x5c14,r10,r10
ram:0006661c  movea 0x190,r10,r20
ram:00066620  cmp 0x7,r27
ram:00066622  bne 0x00066662
ram:00066624  ld.bu 0x7[r29],r16
ram:00066628  addi -0xff,r16,r0
ram:0006662c  bne 0x00066662
ram:0006662e  mov r25,r12
ram:00066630  zxh r12
ram:00066632  mov r12,r15
ram:00066634  add r29,r15
ram:00066636  ld.bu 0x0[r15],r14
ram:0006663a  addi -0x12,r14,r0
ram:0006663e  be 0x00066644
ram:00066640  jr 0x000668f4
ram:00066644  LAB_ram_00066644: add r12,r29
ram:00066646  ld.bu 0x1[r29],r11
ram:0006664a  ld.bu 0x2[r29],r17
ram:0006664e  shl 0x8,r11
ram:00066650  or r11,r17
ram:00066652  add r12,r17
ram:00066654  addi 0x3,r17,r14
ram:00066658  zxh r14
ram:0006665a  mov r14,r10
ram:0006665c  zxh r10
ram:0006665e  jr 0x00067106
ram:00066662  LAB_ram_00066662: jarl 0x00050760,lp
ram:00066666  movhi 0x1,r10,r6
ram:0006666a  movea 0x5c14,r6,r6
ram:0006666e  jarl 0x0004f7f8,lp
ram:00066672  mov r21,r6
ram:00066674  mov r28,r11
ram:00066676  add r29,r11
ram:00066678  sub r28,r23
ram:0006667a  ld.bu 0x7[r29],r10
ram:0006667e  ld.bu 0x0[r24],r9
ram:00066682  addi -0x4,r23,r8
ram:00066686  addi 0x4,r11,r7
ram:0006668a  st.w r10,0x0[sp]
ram:0006668e  zxh r8
ram:00066690  jarl 0x00066434,lp
ram:00066694  cmp r0,r10
ram:00066696  be 0x000666fa
ram:00066698  ld.bu 0x0[r29],r9
ram:0006669c  mov r20,r6
ram:0006669e  mov r24,r7
ram:000666a0  mov r28,r8
ram:000666a2  jarl 0x000581c4,lp
ram:000666a6  cmp r0,r10
ram:000666a8  be 0x000666e0
ram:000666aa  jarl 0x00050d98,lp
ram:000666ae  mov r10,r6
ram:000666b0  mov 0x8,r7
ram:000666b2  jarl 0x0002ea64,lp
ram:000666b6  mov 0xd2a20,r6
ram:000666bc  jarl 0x0002eac0,lp
ram:000666c0  jarl 0x00050760,lp
ram:000666c4  movhi 0x1,r10,r6
ram:000666c8  movea 0x5c14,r6,r6
ram:000666cc  mov r27,r7
ram:000666ce  jarl 0x0004f9e0,lp
ram:000666d2  st.h r25,0x0[r26]
ram:000666d6  mov r22,r6
ram:000666d8  jarl 0x0003d7ac,lp
ram:000666dc  jr 0x000670b4
ram:000666e0  LAB_ram_000666e0: jarl 0x00050d98,lp
ram:000666e4  mov r10,r6
ram:000666e6  mov 0x2,r7
ram:000666e8  jarl 0x0002ea64,lp
ram:000666ec  mov 0xd2a3c,r6
ram:000666f2  jarl 0x0002eac0,lp
ram:000666f6  jr 0x000670b4
ram:000666fa  LAB_ram_000666fa: jarl 0x00050d98,lp
ram:000666fe  mov r10,r6
ram:00066700  mov 0x2,r7
ram:00066702  jarl 0x0002ea64,lp
ram:00066706  mov 0xd28d8,r6
ram:0006670c  jarl 0x0002eac0,lp
ram:00066710  jr 0x000670b4
ram:00066714  LAB_ram_00066714: jarl 0x00050d98,lp
ram:00066718  mov r10,r6
ram:0006671a  mov 0x2,r7
ram:0006671c  jarl 0x0002ea64,lp
ram:00066720  mov r22,r6
ram:00066722  jarl 0x0003d794,lp
ram:00066726  mov r10,r8
ram:00066728  mov r27,r7
ram:0006672a  mov 0xd2818,r6
ram:00066730  jarl 0x0002eac0,lp
ram:00066734  jr 0x000670b4
ram:00066738  LAB_ram_00066738: cmp 0x4,r28
ram:0006673a  bnc 0x00066740
ram:0006673c  jr 0x00066896
ram:00066740  LAB_ram_00066740: mov r6,r23
ram:00066742  jarl 0x0003d794,lp
ram:00066746  cmp r10,r27
ram:00066748  be 0x0006674e
ram:0006674a  jr 0x00066870
ram:0006674e  LAB_ram_0006674e: jarl 0x00050760,lp
ram:00066752  movhi 0x1,r10,r10
ram:00066756  movea 0x5c14,r10,r10
ram:0006675a  ld.bu 0x318[r10],r11
ram:0006675e  cmp r11,r22
ram:00066760  be 0x00066766
ram:00066762  jr 0x00066870
ram:00066766  LAB_ram_00066766: jarl 0x00050760,lp
ram:0006676a  movhi 0x1,r10,r10
ram:0006676e  movea 0x5c14,r10,r10
ram:00066772  ld.bu 0x0[r29],r9
ram:00066776  movea 0x190,r10,r6
ram:0006677a  mov r24,r7
ram:0006677c  mov r28,r8
ram:0006677e  jarl 0x000581c4,lp
ram:00066782  cmp r0,r10
ram:00066784  be 0x00066856
ram:00066786  jarl 0x00050d98,lp
ram:0006678a  mov r10,r6
ram:0006678c  mov 0x8,r7
ram:0006678e  jarl 0x0002ea64,lp
ram:00066792  mov 0xd2a64,r6
ram:00066798  jarl 0x0002eac0,lp
ram:0006679c  st.h r25,0x0[r26]
ram:000667a0  jarl 0x00050760,lp
ram:000667a4  movhi 0x1,r10,r6
ram:000667a8  movea 0x5c14,r6,r6
ram:000667ac  ld.w 0x1bc[r6],r10
ram:000667b0  ld.h 0xd0[r10],r15
ram:000667b4  ld.w 0xd4[r10],r14
ram:000667b8  movea 0x190,r6,r11
ram:000667bc  mov 0x667c8,lp
ram:000667c2  mov r15,r6
ram:000667c4  add r11,r6
ram:000667c6  jmp [r14]
ram:000667c8  jarl 0x00050760,lp
ram:000667cc  movhi 0x1,r10,r6
ram:000667d0  movea 0x5c14,r6,r6
ram:000667d4  jarl 0x000684f2,lp
ram:000667d8  cmp r0,r10
ram:000667da  be 0x00066800
ram:000667dc  jarl 0x00050760,lp
ram:000667e0  movhi 0x1,r10,r11
ram:000667e4  movea 0x5c14,r11,r11
ram:000667e8  ld.w 0x2c[r11],r10
ram:000667ec  ld.h 0xd0[r10],r12
ram:000667f0  mov r12,r6
ram:000667f2  add r11,r6
ram:000667f4  ld.w 0xd4[r10],r11
ram:000667f8  mov 0x66800,lp
ram:000667fe  jmp [r11]
ram:00066800  LAB_ram_00066800: jarl 0x00050760,lp
ram:00066804  movhi 0x1,r10,r6
ram:00066808  movea 0x5c14,r6,r6
ram:0006680c  ld.bu 0x1343[r6],r10
ram:00066810  cmp r0,r10
ram:00066812  bne 0x00066818
ram:00066814  jr 0x000670b4
ram:00066818  LAB_ram_00066818: mov r21,r6
ram:0006681a  jarl 0x00038d40,lp
ram:0006681e  jarl 0x00050760,lp
ram:00066822  movhi 0x1,r10,r6
ram:00066826  movea 0x5c14,r6,r6
ram:0006682a  jarl 0x0004f95a,lp
ram:0006682e  mov r10,r16
ram:00066830  cmp r0,r16
ram:00066832  bgt 0x00066838
ram:00066834  jr 0x000670b4
ram:00066838  LAB_ram_00066838: add -0x1,r16
ram:0006683a  mov 0x1,r8
ram:0006683c  shl r16,r8
ram:00066840  zxb r8
ram:00066842  mov r21,r6
ram:00066844  movhi 0x1,r0,r11
ram:00066848  or r11,r8
ram:0006684a  movea 0x352,r0,r7
ram:0006684e  jarl 0x00038ce2,lp
ram:00066852  jr 0x000670b4
ram:00066856  LAB_ram_00066856: jarl 0x00050d98,lp
ram:0006685a  mov r10,r6
ram:0006685c  mov 0x2,r7
ram:0006685e  jarl 0x0002ea64,lp
ram:00066862  mov 0xd2a80,r6
ram:00066868  jarl 0x0002eac0,lp
ram:0006686c  jr 0x000670b4
ram:00066870  LAB_ram_00066870: jarl 0x00050d98,lp
ram:00066874  mov r10,r6
ram:00066876  mov 0x2,r7
ram:00066878  jarl 0x0002ea64,lp
ram:0006687c  mov r23,r6
ram:0006687e  jarl 0x0003d794,lp
ram:00066882  mov r10,r8
ram:00066884  mov r27,r7
ram:00066886  mov r22,r9
ram:00066888  mov 0xd2ce4,r6
ram:0006688e  jarl 0x0002eac0,lp
ram:00066892  jr 0x000670b4
ram:00066896  LAB_ram_00066896: jarl 0x00050d98,lp
ram:0006689a  mov r10,r6
ram:0006689c  mov 0x2,r7
ram:0006689e  jarl 0x0002ea64,lp
ram:000668a2  ld.bu 0x0[r29],r7
ram:000668a6  mov r20,r6
ram:000668a8  mov r28,r8
ram:000668aa  mov 0x4,r9
ram:000668ac  jarl 0x0002eac0,lp
ram:000668b0  jr 0x000670b4
ram:000668b4  LAB_ram_000668b4: cmp 0x7,r28
ram:000668b6  bnc 0x000668bc
ram:000668b8  jr 0x00066d86
ram:000668bc  LAB_ram_000668bc: mov r6,r23
ram:000668be  jarl 0x0003d794,lp
ram:000668c2  cmp r10,r27
ram:000668c4  be 0x000668ca
ram:000668c6  jr 0x00066b30
ram:000668ca  LAB_ram_000668ca: jarl 0x00050760,lp
ram:000668ce  movhi 0x1,r10,r10
ram:000668d2  movea 0x5c14,r10,r10
ram:000668d6  ld.bu 0x318[r10],r12
ram:000668da  cmp r12,r22
ram:000668dc  be 0x000668e2
ram:000668de  jr 0x00066b30
ram:000668e2  LAB_ram_000668e2: ld.bu 0x5[r29],r23
ram:000668e6  cmp 0x7,r27
ram:000668e8  bne 0x000668fa
ram:000668ea  ld.bu 0xa[r29],r10
ram:000668ee  addi -0xff,r10,r0
ram:000668f2  bne 0x000668fa
ram:000668f4  LAB_ram_000668f4: mov 0x0,r10
ram:000668f6  jr 0x00067106
ram:000668fa  LAB_ram_000668fa: jarl 0x00050760,lp
ram:000668fe  movhi 0x1,r10,r6
ram:00066902  movea 0x5c14,r6,r6
ram:00066906  mov r23,r7
ram:00066908  jarl 0x0004fc6e,lp
ram:0006690c  mov r10,r27
ram:0006690e  cmp r0,r27
ram:00066910  bne 0x00066916
ram:00066912  jr 0x00066b12
ram:00066916  LAB_ram_00066916: ld.bu 0x18c[r27],r16
ram:0006691a  cmp r0,r16
ram:0006691c  be 0x00066922
ram:0006691e  jr 0x00066a32
ram:00066922  LAB_ram_00066922: ld.bu 0x0[r29],r9
ram:00066926  mov r27,r6
ram:00066928  mov r24,r7
ram:0006692a  mov r28,r8
ram:0006692c  jarl 0x0005a1a8,lp
ram:00066930  cmp r0,r10
ram:00066932  be 0x000669b4
ram:00066934  jarl 0x00050d98,lp
ram:00066938  mov r10,r6
ram:0006693a  mov 0x8,r7
ram:0006693c  jarl 0x0002ea64,lp
ram:00066940  mov 0xd2aa8,r6
ram:00066946  jarl 0x0002eac0,lp
ram:0006694a  st.h r25,0x0[r26]
ram:0006694e  mov 0x1,r13
ram:00066950  st.b r13,0x18c[r27]
ram:00066954  jarl 0x00050760,lp
ram:00066958  ld.bu 0x5[r29],r7
ram:0006695c  movhi 0x1,r10,r6
ram:00066960  movea 0x5c14,r6,r6
ram:00066964  mov 0x0,r8
ram:00066966  jarl 0x0004fc36,lp
ram:0006696a  mov r21,r6
ram:0006696c  jarl 0x00038d40,lp
ram:00066970  jarl 0x00050760,lp
ram:00066974  movhi 0x1,r10,r6
ram:00066978  movea 0x5c14,r6,r6
ram:0006697c  jarl 0x0004f95a,lp
ram:00066980  cmp r0,r10
ram:00066982  ble 0x000669a0
ram:00066984  add -0x1,r10
ram:00066986  mov 0x1,r8
ram:00066988  shl r10,r8
ram:0006698c  zxb r8
ram:0006698e  mov r21,r6
ram:00066990  movhi 0x1,r0,r13
ram:00066994  or r13,r8
ram:00066996  movea 0x352,r0,r7
ram:0006699a  jarl 0x00038ce2,lp
ram:0006699e  br 0x000669ca
ram:000669a0  LAB_ram_000669a0: jarl 0x00050760,lp
ram:000669a4  movhi 0x1,r10,r10
ram:000669a8  movea 0x5c14,r10,r10
ram:000669ac  mov 0x1,r12
ram:000669ae  st.b r12,0x1343[r10]
ram:000669b2  br 0x000669ca
ram:000669b4  LAB_ram_000669b4: jarl 0x00050d98,lp
ram:000669b8  mov r10,r6
ram:000669ba  mov 0x2,r7
ram:000669bc  jarl 0x0002ea64,lp
ram:000669c0  mov 0xd2ac4,r6
ram:000669c6  jarl 0x0002eac0,lp
ram:000669ca  LAB_ram_000669ca: jarl 0x00050760,lp
ram:000669ce  movhi 0x1,r10,r6
ram:000669d2  movea 0x5c14,r6,r6
ram:000669d6  ld.w 0x1bc[r6],r11
ram:000669da  ld.h 0xd0[r11],r10
ram:000669de  ld.w 0xd4[r11],r17
ram:000669e2  movea 0x190,r6,r12
ram:000669e6  mov 0x669f2,lp
ram:000669ec  mov r10,r6
ram:000669ee  add r12,r6
ram:000669f0  jmp [r17]
ram:000669f2  jarl 0x00050760,lp
ram:000669f6  movhi 0x1,r10,r6
ram:000669fa  movea 0x5c14,r6,r6
ram:000669fe  jarl 0x000684f2,lp
ram:00066a02  cmp r0,r10
ram:00066a04  bne 0x00066a0a
ram:00066a06  jr 0x000670b4
ram:00066a0a  LAB_ram_00066a0a: jarl 0x00050760,lp
ram:00066a0e  movhi 0x1,r10,r11
ram:00066a12  movea 0x5c14,r11,r11
ram:00066a16  ld.w 0x2c[r11],r10
ram:00066a1a  ld.h 0xd0[r10],r15
ram:00066a1e  ld.w 0xd4[r10],r14
ram:00066a22  mov 0x66a2e,lp
ram:00066a28  mov r15,r6
ram:00066a2a  add r11,r6
ram:00066a2c  jmp [r14]
ram:00066a2e  jr 0x000670b4
ram:00066a32  LAB_ram_00066a32: jarl 0x00050d98,lp
ram:00066a36  mov r10,r6
ram:00066a38  mov 0x2,r7
ram:00066a3a  jarl 0x0002ea64,lp
ram:00066a3e  mov 0xd2914,r6
ram:00066a44  jarl 0x0002eac0,lp
ram:00066a48  ld.w 0x2c[r27],r10
ram:00066a4c  ld.h 0xe0[r10],r12
ram:00066a50  ld.w 0xe4[r10],r11
ram:00066a54  mov 0x66a60,lp
ram:00066a5a  mov r12,r6
ram:00066a5c  add r27,r6
ram:00066a5e  jmp [r11]
ram:00066a60  ld.bu 0x0[r29],r9
ram:00066a64  mov r27,r6
ram:00066a66  mov r24,r7
ram:00066a68  mov r28,r8
ram:00066a6a  jarl 0x0005a1a8,lp
ram:00066a6e  cmp r0,r10
ram:00066a70  be 0x00066a94
ram:00066a72  jarl 0x00050d98,lp
ram:00066a76  mov r10,r6
ram:00066a78  mov 0x8,r7
ram:00066a7a  jarl 0x0002ea64,lp
ram:00066a7e  mov 0xd2aa8,r6
ram:00066a84  jarl 0x0002eac0,lp
ram:00066a88  st.h r25,0x0[r26]
ram:00066a8c  mov 0x1,r16
ram:00066a8e  st.b r16,0x18c[r27]
ram:00066a92  br 0x00066aaa
ram:00066a94  LAB_ram_00066a94: jarl 0x00050d98,lp
ram:00066a98  mov r10,r6
ram:00066a9a  mov 0x2,r7
ram:00066a9c  jarl 0x0002ea64,lp
ram:00066aa0  mov 0xd2ac4,r6
ram:00066aa6  jarl 0x0002eac0,lp
ram:00066aaa  LAB_ram_00066aaa: jarl 0x00050760,lp
ram:00066aae  movhi 0x1,r10,r6
ram:00066ab2  movea 0x5c14,r6,r6
ram:00066ab6  ld.w 0x1bc[r6],r10
ram:00066aba  ld.h 0xd0[r10],r14
ram:00066abe  ld.w 0xd4[r10],r13
ram:00066ac2  movea 0x190,r6,r11
ram:00066ac6  mov 0x66ad2,lp
ram:00066acc  mov r14,r6
ram:00066ace  add r11,r6
ram:00066ad0  jmp [r13]
ram:00066ad2  jarl 0x00050760,lp
ram:00066ad6  movhi 0x1,r10,r6
ram:00066ada  movea 0x5c14,r6,r6
ram:00066ade  jarl 0x000684f2,lp
ram:00066ae2  cmp r0,r10
ram:00066ae4  bne 0x00066aea
ram:00066ae6  jr 0x000670b4
ram:00066aea  LAB_ram_00066aea: jarl 0x00050760,lp
ram:00066aee  movhi 0x1,r10,r10
ram:00066af2  movea 0x5c14,r10,r10
ram:00066af6  ld.w 0x2c[r10],r12
ram:00066afa  ld.h 0xd0[r12],r11
ram:00066afe  mov r11,r6
ram:00066b00  add r10,r6
ram:00066b02  ld.w 0xd4[r12],r10
ram:00066b06  mov 0x66b0e,lp
ram:00066b0c  jmp [r10]
ram:00066b0e  jr 0x000670b4
ram:00066b12  LAB_ram_00066b12: jarl 0x00050d98,lp
ram:00066b16  mov r10,r6
ram:00066b18  mov 0x2,r7
ram:00066b1a  jarl 0x0002ea64,lp
ram:00066b1e  ld.bu 0x5[r29],r7
ram:00066b22  mov 0xd293c,r6
ram:00066b28  jarl 0x0002eac0,lp
ram:00066b2c  jr 0x000670b4
ram:00066b30  LAB_ram_00066b30: jarl 0x00050d98,lp
ram:00066b34  mov r10,r6
ram:00066b36  mov 0x2,r7
ram:00066b38  jarl 0x0002ea64,lp
ram:00066b3c  mov r23,r6
ram:00066b3e  jarl 0x0003d794,lp
ram:00066b42  mov r10,r8
ram:00066b44  mov r27,r7
ram:00066b46  mov r22,r9
ram:00066b48  mov 0xd2d44,r6
ram:00066b4e  jarl 0x0002eac0,lp
ram:00066b52  jr 0x000670b4
ram:00066b56  LAB_ram_00066b56: cmp 0x7,r28
ram:00066b58  bnc 0x00066b5e
ram:00066b5a  jr 0x00066d86
ram:00066b5e  LAB_ram_00066b5e: mov r6,r23
ram:00066b60  jarl 0x0003d794,lp
ram:00066b64  cmp r10,r27
ram:00066b66  be 0x00066b6c
ram:00066b68  jr 0x00066c84
ram:00066b6c  LAB_ram_00066b6c: jarl 0x00050760,lp
ram:00066b70  movhi 0x1,r10,r10
ram:00066b74  movea 0x5c14,r10,r10
ram:00066b78  ld.bu 0x318[r10],r12
ram:00066b7c  cmp r12,r22
ram:00066b7e  be 0x00066b84
ram:00066b80  jr 0x00066c84
ram:00066b84  LAB_ram_00066b84: jarl 0x00050760,lp
ram:00066b88  ld.bu 0x5[r29],r7
ram:00066b8c  movhi 0x1,r10,r6
ram:00066b90  movea 0x5c14,r6,r6
ram:00066b94  jarl 0x0004fc6e,lp
ram:00066b98  mov r10,r6
ram:00066b9a  cmp r0,r6
ram:00066b9c  be 0x00066c02
ram:00066b9e  ld.bu 0x18c[r6],r10
ram:00066ba2  cmp r0,r10
ram:00066ba4  be 0x00066bea
ram:00066ba6  ld.bu 0x0[r29],r9
ram:00066baa  mov r28,r8
ram:00066bac  mov r24,r7
ram:00066bae  jarl 0x0005a1a8,lp
ram:00066bb2  cmp r0,r10
ram:00066bb4  be 0x00066bd2
ram:00066bb6  jarl 0x00050d98,lp
ram:00066bba  mov r10,r6
ram:00066bbc  mov 0x8,r7
ram:00066bbe  jarl 0x0002ea64,lp
ram:00066bc2  mov 0xd2aec,r6
ram:00066bc8  jarl 0x0002eac0,lp
ram:00066bcc  st.h r25,0x0[r26]
ram:00066bd0  br 0x00066c1c
ram:00066bd2  LAB_ram_00066bd2: jarl 0x00050d98,lp
ram:00066bd6  mov r10,r6
ram:00066bd8  mov 0x2,r7
ram:00066bda  jarl 0x0002ea64,lp
ram:00066bde  mov 0xd2b08,r6
ram:00066be4  jarl 0x0002eac0,lp
ram:00066be8  br 0x00066c1c
ram:00066bea  LAB_ram_00066bea: jarl 0x00050d98,lp
ram:00066bee  mov r10,r6
ram:00066bf0  mov 0x2,r7
ram:00066bf2  jarl 0x0002ea64,lp
ram:00066bf6  mov 0xd2b30,r6
ram:00066bfc  jarl 0x0002eac0,lp
ram:00066c00  br 0x00066c1c
ram:00066c02  LAB_ram_00066c02: jarl 0x00050d98,lp
ram:00066c06  mov r10,r6
ram:00066c08  mov 0x2,r7
ram:00066c0a  jarl 0x0002ea64,lp
ram:00066c0e  ld.bu 0x5[r29],r7
ram:00066c12  mov 0xd297c,r6
ram:00066c18  jarl 0x0002eac0,lp
ram:00066c1c  LAB_ram_00066c1c: jarl 0x00050760,lp
ram:00066c20  movhi 0x1,r10,r6
ram:00066c24  movea 0x5c14,r6,r6
ram:00066c28  ld.w 0x1bc[r6],r10
ram:00066c2c  ld.h 0xd0[r10],r13
ram:00066c30  ld.w 0xd4[r10],r12
ram:00066c34  movea 0x190,r6,r11
ram:00066c38  mov 0x66c44,lp
ram:00066c3e  mov r13,r6
ram:00066c40  add r11,r6
ram:00066c42  jmp [r12]
ram:00066c44  jarl 0x00050760,lp
ram:00066c48  movhi 0x1,r10,r6
ram:00066c4c  movea 0x5c14,r6,r6
ram:00066c50  jarl 0x000684f2,lp
ram:00066c54  cmp r0,r10
ram:00066c56  bne 0x00066c5c
ram:00066c58  jr 0x000670b4
ram:00066c5c  LAB_ram_00066c5c: jarl 0x00050760,lp
ram:00066c60  movhi 0x1,r10,r12
ram:00066c64  movea 0x5c14,r12,r12
ram:00066c68  ld.w 0x2c[r12],r11
ram:00066c6c  ld.h 0xd0[r11],r10
ram:00066c70  ld.w 0xd4[r11],r17
ram:00066c74  mov 0x66c80,lp
ram:00066c7a  mov r10,r6
ram:00066c7c  add r12,r6
ram:00066c7e  jmp [r17]
ram:00066c80  jr 0x000670b4
ram:00066c84  LAB_ram_00066c84: jarl 0x00050d98,lp
ram:00066c88  mov r10,r6
ram:00066c8a  mov 0x2,r7
ram:00066c8c  jarl 0x0002ea64,lp
ram:00066c90  mov r23,r6
ram:00066c92  jarl 0x0003d794,lp
ram:00066c96  mov r10,r8
ram:00066c98  mov r27,r7
ram:00066c9a  mov r22,r9
ram:00066c9c  mov 0xd2da4,r6
ram:00066ca2  jarl 0x0002eac0,lp
ram:00066ca6  jr 0x000670b4
ram:00066caa  LAB_ram_00066caa: cmp 0x3,r28
ram:00066cac  bc 0x00066d86
ram:00066cae  mov r6,r22
ram:00066cb0  jarl 0x0003d7a0,lp
ram:00066cb4  cmp r10,r27
ram:00066cb6  bne 0x00066d62
ram:00066cb8  jarl 0x00050760,lp
ram:00066cbc  movhi 0x1,r10,r6
ram:00066cc0  movea 0x5c14,r6,r6
ram:00066cc4  jarl 0x0004f7bc,lp
ram:00066cc8  jarl 0x00050760,lp
ram:00066ccc  movhi 0x1,r10,r23
ram:00066cd0  movea 0x5c14,r23,r23
ram:00066cd4  ld.bu 0x0[r29],r9
ram:00066cd8  mov r23,r6
ram:00066cda  mov r24,r7
ram:00066cdc  mov r28,r8
ram:00066cde  jarl 0x0005abea,lp
ram:00066ce2  cmp r0,r10
ram:00066ce4  be 0x00066d48
ram:00066ce6  jarl 0x00050d98,lp
ram:00066cea  mov r10,r6
ram:00066cec  mov 0x8,r7
ram:00066cee  jarl 0x0002ea64,lp
ram:00066cf2  mov 0xd29bc,r6
ram:00066cf8  jarl 0x0002eac0,lp
ram:00066cfc  st.h r25,0x0[r26]
ram:00066d00  st.b r27,0x17c[r23]
ram:00066d04  mov 0x1,r11
ram:00066d06  st.b r11,0x188[r23]
ram:00066d0a  jarl 0x00050760,lp
ram:00066d0e  movhi 0x1,r10,r6
ram:00066d12  movea 0x5c14,r6,r6
ram:00066d16  jarl 0x0004faf2,lp
ram:00066d1a  mov r22,r6
ram:00066d1c  jarl 0x0003d7d6,lp
ram:00066d20  jarl 0x00050760,lp
ram:00066d24  movhi 0x1,r10,r11
ram:00066d28  movea 0x5c14,r11,r11
ram:00066d2c  ld.w 0x2c[r11],r10
ram:00066d30  ld.h 0xd0[r10],r17
ram:00066d34  ld.w 0xd4[r10],r16
ram:00066d38  mov 0x66d44,lp
ram:00066d3e  mov r17,r6
ram:00066d40  add r11,r6
ram:00066d42  jmp [r16]
ram:00066d44  jr 0x000670b4
ram:00066d48  LAB_ram_00066d48: jarl 0x00050d98,lp
ram:00066d4c  mov r10,r6
ram:00066d4e  mov 0x2,r7
ram:00066d50  jarl 0x0002ea64,lp
ram:00066d54  mov 0xd2850,r6
ram:00066d5a  jarl 0x0002eac0,lp
ram:00066d5e  jr 0x000670b4
ram:00066d62  LAB_ram_00066d62: jarl 0x00050d98,lp
ram:00066d66  mov r10,r6
ram:00066d68  mov 0x2,r7
ram:00066d6a  jarl 0x0002ea64,lp
ram:00066d6e  mov r22,r6
ram:00066d70  jarl 0x0003d7a0,lp
ram:00066d74  mov r10,r8
ram:00066d76  mov r27,r7
ram:00066d78  mov 0xd2b50,r6
ram:00066d7e  jarl 0x0002eac0,lp
ram:00066d82  jr 0x000670b4
ram:00066d86  LAB_ram_00066d86: jarl 0x00050d98,lp
ram:00066d8a  mov r10,r6
ram:00066d8c  mov 0x2,r7
ram:00066d8e  jarl 0x0002ea64,lp
ram:00066d92  ld.bu 0x0[r29],r7
ram:00066d96  mov r20,r6
ram:00066d98  mov r28,r8
ram:00066d9a  mov 0x7,r9
ram:00066d9c  jarl 0x0002eac0,lp
ram:00066da0  jr 0x000670b4
ram:00066da4  LAB_ram_00066da4: cmp 0x3,r28
ram:00066da6  bc 0x00066e70
ram:00066da8  mov r6,r22
ram:00066daa  jarl 0x0003d7a0,lp
ram:00066dae  cmp r10,r27
ram:00066db0  bne 0x00066e4c
ram:00066db2  jarl 0x00050760,lp
ram:00066db6  movhi 0x1,r10,r6
ram:00066dba  movea 0x5c14,r6,r6
ram:00066dbe  ld.bu 0x188[r6],r11
ram:00066dc2  cmp r0,r11
ram:00066dc4  be 0x00066e32
ram:00066dc6  ld.bu 0x0[r29],r9
ram:00066dca  mov r28,r8
ram:00066dcc  mov r24,r7
ram:00066dce  jarl 0x0005abea,lp
ram:00066dd2  cmp r0,r10
ram:00066dd4  be 0x00066e18
ram:00066dd6  jarl 0x00050d98,lp
ram:00066dda  mov r10,r6
ram:00066ddc  mov 0x8,r7
ram:00066dde  jarl 0x0002ea64,lp
ram:00066de2  mov 0xd29d8,r6
ram:00066de8  jarl 0x0002eac0,lp
ram:00066dec  st.h r25,0x0[r26]
ram:00066df0  jarl 0x00050760,lp
ram:00066df4  movhi 0x1,r10,r11
ram:00066df8  movea 0x5c14,r11,r11
ram:00066dfc  ld.w 0x2c[r11],r10
ram:00066e00  ld.h 0xd0[r10],r15
ram:00066e04  ld.w 0xd4[r10],r14
ram:00066e08  mov 0x66e14,lp
ram:00066e0e  mov r15,r6
ram:00066e10  add r11,r6
ram:00066e12  jmp [r14]
ram:00066e14  jr 0x000670b4
ram:00066e18  LAB_ram_00066e18: jarl 0x00050d98,lp
ram:00066e1c  mov r10,r6
ram:00066e1e  mov 0x2,r7
ram:00066e20  jarl 0x0002ea64,lp
ram:00066e24  mov 0xd2878,r6
ram:00066e2a  jarl 0x0002eac0,lp
ram:00066e2e  jr 0x000670b4
ram:00066e32  LAB_ram_00066e32: jarl 0x00050d98,lp
ram:00066e36  mov r10,r6
ram:00066e38  mov 0x2,r7
ram:00066e3a  jarl 0x0002ea64,lp
ram:00066e3e  mov 0xd2b8c,r6
ram:00066e44  jarl 0x0002eac0,lp
ram:00066e48  jr 0x000670b4
ram:00066e4c  LAB_ram_00066e4c: jarl 0x00050d98,lp
ram:00066e50  mov r10,r6
ram:00066e52  mov 0x2,r7
ram:00066e54  jarl 0x0002ea64,lp
ram:00066e58  mov r22,r6
ram:00066e5a  jarl 0x0003d7a0,lp
ram:00066e5e  mov r10,r8
ram:00066e60  mov r27,r7
ram:00066e62  mov 0xd2da4,r6
ram:00066e68  jarl 0x0002eac0,lp
ram:00066e6c  jr 0x000670b4
ram:00066e70  LAB_ram_00066e70: jarl 0x00050d98,lp
ram:00066e74  mov r10,r6
ram:00066e76  mov 0x2,r7
ram:00066e78  jarl 0x0002ea64,lp
ram:00066e7c  ld.bu 0x0[r29],r7
ram:00066e80  mov r20,r6
ram:00066e82  mov r28,r8
ram:00066e84  mov 0x3,r9
ram:00066e86  jarl 0x0002eac0,lp
ram:00066e8a  jr 0x000670b4
ram:00066e8e  LAB_ram_00066e8e: mov r6,r22
ram:00066e90  jarl 0x0003d794,lp
ram:00066e94  cmp r10,r27
ram:00066e96  be 0x00066ea2
ram:00066e98  mov r22,r6
ram:00066e9a  jarl 0x0003d7a0,lp
ram:00066e9e  cmp r10,r27
ram:00066ea0  bne 0x00066ed8
ram:00066ea2  LAB_ram_00066ea2: ld.bu 0x0[r29],r8
ram:00066ea6  mov r28,r7
ram:00066ea8  mov r24,r6
ram:00066eaa  jarl 0x00056e1c,lp
ram:00066eae  st.h r10,0x0[r26]
ram:00066eb2  andi 0xffff,r10,r16
ram:00066eb6  cmp r0,r16
ram:00066eb8  be 0x00066ec0
ram:00066eba  st.h r25,0x0[r26]
ram:00066ebe  br 0x00066eee
ram:00066ec0  LAB_ram_00066ec0: jarl 0x00050d98,lp
ram:00066ec4  mov r10,r6
ram:00066ec6  mov 0x2,r7
ram:00066ec8  jarl 0x0002ea64,lp
ram:00066ecc  mov 0xd28a0,r6
ram:00066ed2  jarl 0x0002eac0,lp
ram:00066ed6  br 0x00066eee
ram:00066ed8  LAB_ram_00066ed8: jarl 0x00050d98,lp
ram:00066edc  mov r10,r6
ram:00066ede  mov 0x8,r7
ram:00066ee0  jarl 0x0002ea64,lp
ram:00066ee4  mov 0xd2e04,r6
ram:00066eea  jarl 0x0002eac0,lp
ram:00066eee  LAB_ram_00066eee: jarl 0x00050760,lp
ram:00066ef2  movhi 0x1,r10,r6
ram:00066ef6  movea 0x5c14,r6,r6
ram:00066efa  jarl 0x000684f2,lp
ram:00066efe  cmp r0,r10
ram:00066f00  bne 0x00066f06
ram:00066f02  jr 0x000670b4
ram:00066f06  LAB_ram_00066f06: jarl 0x00050760,lp
ram:00066f0a  movhi 0x1,r10,r11
ram:00066f0e  movea 0x5c14,r11,r11
ram:00066f12  ld.w 0x2c[r11],r10
ram:00066f16  ld.h 0xd0[r10],r14
ram:00066f1a  ld.w 0xd4[r10],r13
ram:00066f1e  mov 0x66f2a,lp
ram:00066f24  mov r14,r6
ram:00066f26  add r11,r6
ram:00066f28  jmp [r13]
ram:00066f2a  jr 0x000670b4
ram:00066f2e  LAB_ram_00066f2e: mov r24,r6
ram:00066f30  mov r28,r7
ram:00066f32  jarl 0x00065e64,lp
ram:00066f36  cmp r0,r10
ram:00066f38  be 0x00066f40
ram:00066f3a  st.h r25,0x0[r26]
ram:00066f3e  br 0x00066f56
ram:00066f40  LAB_ram_00066f40: jarl 0x00050d98,lp
ram:00066f44  mov r10,r6
ram:00066f46  mov 0x2,r7
ram:00066f48  jarl 0x0002ea64,lp
ram:00066f4c  mov 0xd2e48,r6
ram:00066f52  jarl 0x0002eac0,lp
ram:00066f56  LAB_ram_00066f56: jarl 0x00050760,lp
ram:00066f5a  movhi 0x1,r10,r6
ram:00066f5e  movea 0x5c14,r6,r6
ram:00066f62  jarl 0x000684f2,lp
ram:00066f66  cmp r0,r10
ram:00066f68  bne 0x00066f6e
ram:00066f6a  jr 0x000670b4
ram:00066f6e  LAB_ram_00066f6e: jarl 0x00050d98,lp
ram:00066f72  mov r10,r6
ram:00066f74  mov 0x8,r7
ram:00066f76  jarl 0x0002ea64,lp
ram:00066f7a  mov 0xd29f4,r6
ram:00066f80  jarl 0x0002eac0,lp
ram:00066f84  jarl 0x00050760,lp
ram:00066f88  movhi 0x1,r10,r11
ram:00066f8c  movea 0x5c14,r11,r11
ram:00066f90  ld.w 0x2c[r11],r10
ram:00066f94  ld.h 0xd0[r10],r17
ram:00066f98  ld.w 0xd4[r10],r16
ram:00066f9c  mov 0x66fa8,lp
ram:00066fa2  mov r17,r6
ram:00066fa4  add r11,r6
ram:00066fa6  jmp [r16]
ram:00066fa8  jr 0x000670b4
ram:00066fac  LAB_ram_00066fac: mov r29,r7
ram:00066fae  mov r23,r8
ram:00066fb0  mov 0x1025298,r6
ram:00066fb6  jarl 0x0005227c,lp
ram:00066fba  st.h r10,0x0[r26]
ram:00066fbe  br 0x000670b4
ram:00066fc0  LAB_ram_00066fc0: jarl 0x00050760,lp
ram:00066fc4  movhi 0x1,r10,r10
ram:00066fc8  movea 0x5c14,r10,r10
ram:00066fcc  ld.bu 0x133a[r10],r13
ram:00066fd0  mulhi 0x190,r13,r14
ram:00066fd4  movea 0x844,r10,r6
ram:00066fd8  add r14,r6
ram:00066fda  be 0x00067040
ram:00066fdc  ld.bu 0x18c[r6],r11
ram:00066fe0  cmp r0,r11
ram:00066fe2  be 0x00067028
ram:00066fe4  ld.bu 0x0[r29],r9
ram:00066fe8  mov r28,r8
ram:00066fea  mov r24,r7
ram:00066fec  jarl 0x0005a1a8,lp
ram:00066ff0  cmp r0,r10
ram:00066ff2  be 0x00067010
ram:00066ff4  jarl 0x00050d98,lp
ram:00066ff8  mov r10,r6
ram:00066ffa  mov 0x8,r7
ram:00066ffc  jarl 0x0002ea64,lp
ram:00067000  mov 0xd2bac,r6
ram:00067006  jarl 0x0002eac0,lp
ram:0006700a  st.h r25,0x0[r26]
ram:0006700e  br 0x000670b4
ram:00067010  LAB_ram_00067010: jarl 0x00050d98,lp
ram:00067014  mov r10,r6
ram:00067016  mov 0x2,r7
ram:00067018  jarl 0x0002ea64,lp
ram:0006701c  mov 0xd2bd0,r6
ram:00067022  jarl 0x0002eac0,lp
ram:00067026  br 0x000670b4
ram:00067028  LAB_ram_00067028: jarl 0x00050d98,lp
ram:0006702c  mov r10,r6
ram:0006702e  mov 0x2,r7
ram:00067030  jarl 0x0002ea64,lp
ram:00067034  mov 0xd2c04,r6
ram:0006703a  jarl 0x0002eac0,lp
ram:0006703e  br 0x000670b4
ram:00067040  LAB_ram_00067040: jarl 0x00050d98,lp
ram:00067044  mov r10,r6
ram:00067046  mov 0x2,r7
ram:00067048  jarl 0x0002ea64,lp
ram:0006704c  mov 0xd2c30,r6
ram:00067052  jarl 0x0002eac0,lp
ram:00067056  br 0x000670b4
ram:00067058  LAB_ram_00067058: jarl 0x00050d98,lp
ram:0006705c  mov r10,r6
ram:0006705e  mov 0x2,r7
ram:00067060  jarl 0x0002ea64,lp
ram:00067064  ld.bu 0x0[r29],r7
ram:00067068  mov 0xd2c60,r6
ram:0006706e  jarl 0x0002eac0,lp
ram:00067072  br 0x000670b4
ram:00067074  LAB_ram_00067074: jarl 0x00050d98,lp
ram:00067078  mov r10,r6
ram:0006707a  mov 0x2,r7
ram:0006707c  jarl 0x0002ea64,lp
ram:00067080  mov r28,r8
ram:00067082  ld.bu 0x0[r29],r7
ram:00067086  mov 0xd2e90,r6
ram:0006708c  st.w r25,0x0[sp]
ram:00067090  mov r23,r9
ram:00067092  jarl 0x0002eac0,lp
ram:00067096  br 0x000670b4
ram:00067098  LAB_ram_00067098: jarl 0x00050d98,lp
ram:0006709c  mov r10,r6
ram:0006709e  mov 0x2,r7
ram:000670a0  jarl 0x0002ea64,lp
ram:000670a4  ld.bu 0x0[r29],r7
ram:000670a8  mov 0x4,r8
ram:000670aa  mov 0xd2f00,r6
ram:000670b0  jarl 0x0002eac0,lp
ram:000670b4  LAB_ram_000670b4: ld.hu 0x0[r26],r11
ram:000670b8  cmp r0,r11
ram:000670ba  be 0x000670c6
ram:000670bc  ld.bu 0x0[r29],r10
ram:000670c0  addi -0x10,r10,r0
ram:000670c4  bne 0x000670e4
ram:000670c6  LAB_ram_000670c6: jarl 0x00050760,lp
ram:000670ca  movhi 0x1,r10,r6
ram:000670ce  movea 0x5c14,r6,r6
ram:000670d2  jarl 0x0004f938,lp
ram:000670d6  cmp r0,r10
ram:000670d8  bne 0x00067102
ram:000670da  ld.bu 0x0[r29],r17
ram:000670de  addi -0x12,r17,r0
ram:000670e2  bne 0x00067102
ram:000670e4  LAB_ram_000670e4: jarl 0x00050760,lp
ram:000670e8  mov r10,r11
ram:000670ea  ld.w 0x0[r11],r10
ram:000670ee  ld.h 0x40[r10],r15
ram:000670f2  ld.w 0x44[r10],r14
ram:000670f6  mov 0x67102,lp
ram:000670fc  mov r15,r6
ram:000670fe  add r11,r6
ram:00067100  jmp [r14]
ram:00067102  LAB_ram_00067102: ld.hu 0x0[r26],r10
ram:00067106  LAB_ram_00067106: ld.w 0x28[sp],r20
ram:0006710a  ld.w 0x24[sp],r21
ram:0006710e  ld.w 0x20[sp],r22
ram:00067112  ld.w 0x1c[sp],r23
ram:00067116  ld.w 0x18[sp],r24
ram:0006711a  ld.w 0x14[sp],r25
ram:0006711e  ld.w 0x10[sp],r26
ram:00067122  ld.w 0xc[sp],r27
ram:00067126  ld.w 0x8[sp],r28
ram:0006712a  ld.w 0x4[sp],r29
ram:0006712e  ld.w 0x2c[sp],lp
ram:00067132  addi 0x30,sp,sp
ram:00067136  jmp [lp]
*/

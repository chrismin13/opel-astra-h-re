// FUN_ram_000a5e66 @ ram:000a5e66  (4420 bytes)

void FUN_ram_000a5e66(uint param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char cStack_19;
  char cStack_18;
  undefined1 uStack_17;
  ushort uStack_16;
  undefined1 auStack_14 [2];
  ushort uStack_12;
  
  if (param_1 < 0x86) {
    if (param_1 == 0x19) {
      DAT_ram_010418db = '\x01';
    }
    else if (param_1 == 0x82) {
      DAT_ram_010418d8 = '\x01';
    }
    else if (param_1 == 0x83) {
      DAT_ram_010418d8 = '\0';
    }
  }
  else if (param_1 < 0x8c) {
    if (0x87 < param_1) {
      if (param_1 == 0x8a) {
        FUN_ram_00027224(&cStack_18,&DAT_ram_010418d7);
        FUN_ram_0002f008(DAT_ram_010418b8,4,"SysPowerMode changed = %d (status=%d)",DAT_ram_010418d7
                         ,cStack_18);
        if (cStack_18 != '\0') {
          DAT_ram_010418d7 = 0;
          DAT_ram_0104502c = DAT_ram_0104502c & 0xf9;
          FUN_ram_0002f008(DAT_ram_010418b8,4,"SysPowerMode written = %d (status=%d)",0,cStack_18);
        }
      }
      else if (param_1 == 0x8b) {
        uVar3 = (uint)(byte)param_2[1];
        if ((uVar3 < 0x11) && (uVar3 != 0)) {
          DAT_ram_0100256c = DAT_ram_010418d0;
          if (*param_2 == '\0') {
            DAT_ram_010418d0 = DAT_ram_010418d0 & ~(ushort)(1 << (uVar3 - 1 & 0x1f));
            (&DAT_ram_0104190b)[uVar3] = 0;
          }
          else {
            DAT_ram_010418d0 = DAT_ram_010418d0 | (ushort)(1 << (uVar3 - 1 & 0x1f));
            (&DAT_ram_0104190b)[uVar3] = 1;
          }
        }
        if (DAT_ram_0100256c != DAT_ram_010418d0) {
          DAT_ram_0100256c = DAT_ram_010418d0;
          FUN_ram_0002f008(DAT_ram_010418b8,4,"HMI active changed. hmiActiveBitField = %x",
                           DAT_ram_010418d0);
          if (((DAT_ram_0100256c == 0) || (DAT_ram_010418d0 == 0)) &&
             (iVar2 = FUN_ram_0003a638(0x97,0,0), iVar2 == 0)) {
            FUN_ram_0002ed06(DAT_ram_010418b8,1);
            log_printf(
                      "power_manager (PM_MessageHandler): CS_PostMessage(MSG_PM_HMI_ACTIVE_TOGGLED) failed\n"
                      );
          }
        }
      }
    }
  }
  else if (param_1 == 0x8c) {
    DAT_ram_010418dc = '\x01';
    FUN_ram_0002f008(DAT_ram_010418b8,4,"FU Main completed");
  }
  else if (param_1 == 0x8e) {
    iVar2 = FUN_ram_0003a638(0xd6,0,0);
    if (iVar2 == 0) {
      FUN_ram_0002ed06(DAT_ram_010418b8,1);
      log_printf(
                "power_manager (PM_MessageHandler): CS_PostMessage(MSG_CD_RTC_PREPARE_SHUTDOWN) failed\n"
                );
    }
  }
  else if (param_1 == 0x8f) {
    DAT_ram_010418db = '\x01';
    FUN_ram_0002ed06(DAT_ram_010418b8,8);
    log_printf("PM : shutdown flag set after RTC timers and EEPROM flush done. \n");
    uVar4 = FUN_ram_000089ea();
    FUN_ram_0003ac94(0x19,uVar4);
  }
  if (param_1 < 0x95) {
    if (param_1 < 0x91) {
      if (param_1 == 0x88) {
        FUN_ram_000a57e6(*param_2,param_2[1]);
      }
      else if (param_1 == 0x89) {
        FUN_ram_000a5852(*param_2,param_2[1]);
      }
      else if (param_1 == 0x90) {
        FUN_ram_000235aa(&uStack_12);
        uStack_12 = (ushort)((uStack_12 + 5) / 10);
        if (DAT_ram_0100256b != '\0') {
          FUN_ram_0002ed06(DAT_ram_010418b8,8);
          log_printf("PM : alarm first time: %d.%d volt\n",uStack_12 / 10,(uint)uStack_12 % 10);
          DAT_ram_0100256b = '\0';
        }
        if (uStack_12 < 0x5a) {
          FUN_ram_0002ed06(DAT_ram_010418b8,8);
          log_printf("PM : Entring low power with AD: %d.%d volt turning off the display \n",
                     uStack_12 / 10,(uint)uStack_12 % 10);
          if (DAT_ram_01002566 == '\0') {
            DAT_ram_01002566 = '\x01';
            FUN_ram_000429c4(1);
          }
          if ((uStack_12 < 0x5b) && (DAT_ram_01002568 < 65000)) {
            DAT_ram_01002568 = DAT_ram_01002568 + 1;
          }
          DAT_ram_0100256a = 0;
          FUN_ram_0003aa74(0x90,0x32,0x10);
        }
        else if ((DAT_ram_01002568 < 7) || (uStack_12 < 0x5f)) {
          if ((0x5e < uStack_12) && (DAT_ram_01002566 != '\0')) {
            DAT_ram_01002566 = '\0';
            FUN_ram_000429c4(0);
          }
          DAT_ram_0100256a = 0;
          DAT_ram_01002568 = 0;
          DAT_ram_010418e0 = '\0';
          DAT_ram_010418e1 = 1;
          FUN_ram_0002ed06(DAT_ram_010418b8,8);
          log_printf("PM : AD value is : %d.%d volt\n",uStack_12 / 10,(uint)uStack_12 % 10);
          if (uStack_12 < 0x73) {
            DAT_ram_010418e1 = 0;
            FUN_ram_0003aa74(0x90,100,0x10);
            FUN_ram_0002ed06(DAT_ram_010418b8,1);
            log_printf("PM : supervise as long as voltage not> 11V !\r\n");
            FUN_ram_0002ed06(DAT_ram_010418b8,8);
            log_printf("PM : AD value is : %d.%d volt\n",uStack_12 / 10,(uint)uStack_12 % 10);
          }
        }
        else {
          if (DAT_ram_01002566 != '\0') {
            DAT_ram_01002566 = '\0';
            FUN_ram_000429c4(0);
          }
          FUN_ram_0002ed06(DAT_ram_010418b8,8);
          log_printf("PM : Turn on the display with AD: %d.%d volt turning on the display\n",
                     uStack_12 / 10,(uint)uStack_12 % 10);
          if (DAT_ram_0100256a < 0x15) {
            if (DAT_ram_010418c4 != 5) {
              DAT_ram_0104191c = DAT_ram_010418c4;
              FUN_ram_000a5944(5);
              FUN_ram_0002ed06(DAT_ram_010418b8,8);
              log_printf("PM : Set App. Mode 5 : %d.%d volt\n",uStack_12 / 10,(uint)uStack_12 % 10);
            }
            DAT_ram_0100256a = DAT_ram_0100256a + 1;
            FUN_ram_0003aa74(0x90,100,0x10);
          }
          else {
            DAT_ram_01044de4 = DAT_ram_01044de4 & 0xfc | 1;
            DAT_ram_010418e0 = '\0';
            FUN_ram_000a5944(DAT_ram_0104191c);
            DAT_ram_0100256a = 0;
            DAT_ram_01002568 = 0;
            FUN_ram_0002ed06(DAT_ram_010418b8,8);
            log_printf("PM : No low power situation anymore after over 2 sec of low power !\n");
            FUN_ram_0003aa74(0x90,100,0x10);
          }
        }
      }
    }
    else if (param_1 < 0x92) {
      FUN_ram_000235aa(&uStack_16);
      uStack_16 = (ushort)((uStack_16 + 5) / 10);
      if (uStack_16 < 0xb4) {
        if (uStack_16 < 0xb0) {
          if (uStack_16 < 0xa6) {
            if (DAT_ram_01002562 != '\0') {
              FUN_ram_0002ed06(DAT_ram_010418b8,8);
              log_printf("PM: Exit from suppressed display control");
              if (DAT_ram_01002566 != '\0') {
                DAT_ram_01002566 = '\0';
                FUN_ram_000429c4(0);
              }
              if ((DAT_ram_010418bc == 4) || (DAT_ram_010418bc == 5)) {
                FUN_ram_0002ed06(DAT_ram_010418b8,8);
                log_printf("PM: STARTING DISPLAY CONTROL < 16.5 V");
                FUN_ram_0003a638(0xa8,0,0);
              }
              DAT_ram_01002562 = '\0';
            }
            DAT_ram_010418d2 = 2000;
          }
          else {
            FUN_ram_0002ed06(DAT_ram_010418b8,8);
            log_printf("PM : Voltage above warning limit of 16,5 volt but less than 17,5 V!\n");
            DAT_ram_010418d2 = 300;
          }
        }
        else {
          FUN_ram_0002ed06(DAT_ram_010418b8,8);
          log_printf("PM : Voltage above 17.5 volt but less than 18 V!\n");
          DAT_ram_010418d2 = 100;
        }
        if ((uStack_16 < 0xb0) && (0x5e < uStack_16)) {
          FUN_ram_0002ed06(DAT_ram_010418b8,8);
          log_printf("PM : Display on with AD: %d.%d volt\n",uStack_16 / 10,(uint)uStack_16 % 10);
        }
        DAT_ram_01002567 = '\0';
        if (DAT_ram_010418e5 == '\0') {
          DAT_ram_010418e6 = '\0';
          DAT_ram_010418de = '\0';
          iVar2 = FUN_ram_0003ae44(0x92,0x10,auStack_14);
          if (iVar2 != 0) {
            FUN_ram_0003ac94(0x92,0x10);
          }
        }
      }
      else {
        FUN_ram_0002ed06(DAT_ram_010418b8,8);
        log_printf("PM : Voltage above 18 volt Turn screen off AD value is %d.%d !\n",uStack_16 / 10
                   ,(uint)uStack_16 % 10);
        DAT_ram_010418d2 = 0x32;
        if (DAT_ram_01002567 == '\0') {
          DAT_ram_01002567 = '\x01';
          if (DAT_ram_01002566 == '\0') {
            DAT_ram_01002566 = '\x01';
            FUN_ram_000429c4(1);
          }
          FUN_ram_0003a638(0xa9,0,0);
          FUN_ram_0002ef40("PowerMgr: SHUTTING DOWN DISPLAY CONTROL");
          DAT_ram_01002562 = '\x01';
          cs_post_message(0x8d,0,0);
          eeprom_shutdown();
        }
        if (uStack_16 < 0x10a) {
          DAT_ram_010418d2 = 0x32;
          DAT_ram_010418e6 = '\0';
          DAT_ram_010418de = '\0';
          FUN_ram_0003ac94(0x92,0x10);
        }
        else {
          iVar2 = FUN_ram_0003ae44(0x92,0x10,auStack_14);
          if (iVar2 == 0) {
            FUN_ram_0003aa74(0x92,60000,0x10);
          }
        }
      }
      FUN_ram_0003aa74(0x91,DAT_ram_010418d2,0x10);
    }
    else if (param_1 == 0x92) {
      FUN_ram_0002ed06(DAT_ram_010418b8,8);
      log_printf("PM : Voltage above 26.5 volt! Turn off the whole Disp if no traffic on CAN");
      if (DAT_ram_010418e6 == '\0') {
        DAT_ram_010418e6 = '\x01';
        DAT_ram_fffff400 = DAT_ram_fffff400 & 0xcf;
        FUN_ram_0003a638(0x99,&DAT_ram_010418e6,1);
      }
      DAT_ram_fffff42e = DAT_ram_fffff42e & 0xef;
      DAT_ram_fffff40e = DAT_ram_fffff40e & 0xef;
      DAT_ram_010418de = '\x01';
      DAT_ram_010418d2 = 5000;
    }
    else if (param_1 < 0x94) {
      FUN_ram_000235aa(&uStack_12);
      uStack_12 = (ushort)((uStack_12 + 5) / 10);
      if (uStack_12 < 0x73) {
        if ((uStack_12 < 0x5a) && (DAT_ram_01002566 == '\0')) {
          DAT_ram_01002566 = '\x01';
          FUN_ram_000429c4(1);
        }
        FUN_ram_0003aa74(0x90,200,0x10);
      }
    }
    else {
      uVar3 = 0;
      do {
        if (9 < (byte)(&DAT_ram_0104190c)[uVar3]) {
          FUN_ram_00024868(1 << (uVar3 + 1 & 0x1f) & 0xffff);
          (&DAT_ram_0104190c)[uVar3] = 0;
        }
        if ((&DAT_ram_0104190c)[uVar3] != '\0') {
          (&DAT_ram_0104190c)[uVar3] = (&DAT_ram_0104190c)[uVar3] + '\x01';
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 < 0xf);
      uVar4 = FUN_ram_000089ea();
      FUN_ram_0003aa74(0x94,1000,uVar4);
    }
  }
  else if (param_1 < 0x9a) {
    if (param_1 < 0x96) {
      FUN_ram_000a857a(4);
      FUN_ram_0002ed06(DAT_ram_010418b8,1);
      log_printf("PM : Got a low voltage interrupt! That means voltage below 11V \r\n");
      FUN_ram_0003aa74(0x90,200,0x10);
    }
    else if (param_1 == 0x96) {
      DAT_ram_010418d9 = *param_2;
    }
    else if (param_1 == 0x98) {
      DAT_ram_01002561 = 3;
      DAT_ram_01044eb4 = DAT_ram_01044eb4 | 8;
    }
    else if (param_1 == 0x99) {
      DAT_ram_010418e7 = '\0';
      if (*param_2 == '\0') {
        uVar4 = FUN_ram_000089ea();
        FUN_ram_0003ac94(0x9a,uVar4);
      }
      else {
        uVar4 = FUN_ram_000089ea();
        FUN_ram_0003aa74(0x9a,1000,uVar4);
      }
    }
  }
  else if (param_1 < 0x9b) {
    DAT_ram_010418e7 = '\x01';
  }
  else if (param_1 == 0x9b) {
    FUN_ram_000a58e8();
  }
  else if (param_1 == 0x9c) {
    if (*param_2 == '\0') {
      iVar2 = FUN_ram_000a57a2();
      if (iVar2 == 4) {
        FUN_ram_000a5944(DAT_ram_010418c8);
      }
    }
    else {
      iVar2 = FUN_ram_000a57a2();
      if (iVar2 != 4) {
        DAT_ram_010418c8 = FUN_ram_000a57a2();
        FUN_ram_000a5944(4);
      }
    }
  }
  else if ((param_1 == 0x10c) &&
          (FUN_ram_00028fae(&uStack_17,&cStack_19), DAT_ram_01045abe == '\x01')) {
    FUN_ram_0002ed06(DAT_ram_010418b8,8);
    log_printf("Logisitc mode set to %x",cStack_19);
    DAT_ram_01045abe = cStack_19 != '\0';
    FUN_ram_000a5944(DAT_ram_010418e4);
  }
  if (param_1 < 0x84) {
    if (param_1 == 0x82) {
      FUN_ram_000a5944(1);
    }
    else if ((param_1 == 0x83) && (DAT_ram_010418d0 == 0)) {
      if ((DAT_ram_01044de4 & 0x10) == 0) {
        FUN_ram_000a5944(0);
      }
      else {
        FUN_ram_000a5944(2);
      }
    }
  }
  else if (param_1 < 0x85) {
    if (DAT_ram_010418c4 == 0) {
      FUN_ram_000a5944(2);
    }
  }
  else if (param_1 == 0x85) {
    if (DAT_ram_010418c4 == 2) {
      FUN_ram_000a5944(0);
    }
  }
  else if ((param_1 == 0x8b) && (DAT_ram_010418c4 != 5)) {
    if (DAT_ram_010418d0 == 0) {
      if (DAT_ram_010418d8 == '\0') {
        if ((DAT_ram_01044de4 & 0x10) == 0) {
          FUN_ram_000a5944(0);
        }
        else {
          FUN_ram_000a5944(2);
        }
      }
    }
    else {
      FUN_ram_000a5944(1);
    }
  }
  bVar1 = true;
  while (bVar1) {
    bVar1 = false;
    if (DAT_ram_010418bc < 3) {
      if (DAT_ram_010418bc == 0) {
        FUN_ram_0002ed06(DAT_ram_010418b8,8);
        log_printf("PM : In PM_OFF checks if App_mode == 0 before goes up\n");
        if ((DAT_ram_010418c4 != 0) && (DAT_ram_010418de == '\0')) {
          FUN_ram_0002ed06(DAT_ram_010418b8,8);
          log_printf("PM : app_mode is not 0.\n");
          FUN_ram_000a59de(2);
          bVar1 = true;
        }
      }
      else if (DAT_ram_010418bc == 1) {
        if ((DAT_ram_010418c4 != 0) && (DAT_ram_010418de == '\0')) {
          FUN_ram_000a59de(3);
          bVar1 = true;
        }
        uVar3 = FUN_ram_0000dbf0(1);
        if ((((((uVar3 & 0x10) != 0) && (DAT_ram_010418e7 != '\0')) &&
             ((DAT_ram_01044de4 & 0x40) != 0)) &&
            ((DAT_ram_010418d9 == '\0' && (DAT_ram_010418db != '\0')))) ||
           ((DAT_ram_010418de != '\0' && ((DAT_ram_010418db != '\0' && (DAT_ram_010418e7 != '\0'))))
           )) {
          if (DAT_ram_010418de == '\0') {
            FUN_ram_000a857a(1);
          }
          else {
            FUN_ram_000a857a(0x80);
          }
          FUN_ram_000a8490();
          FUN_ram_000a59de(0);
          FUN_ram_000a50b6();
          bVar1 = false;
          DAT_ram_fffff42e = DAT_ram_fffff42e & 0xef;
          DAT_ram_fffff40e = DAT_ram_fffff40e & 0xef;
          FUN_ram_000a4df4();
        }
      }
      else {
        if (((((DAT_ram_010418d6 != '\0') && (iVar2 = FUN_ram_000a75b4(), iVar2 != 0)) &&
             (DAT_ram_010418c4 == 0)) && (DAT_ram_010418de == '\0')) || (DAT_ram_01002560 != '\0'))
        {
          FUN_ram_0002ef40("Sending MSG_CD_RTC_STARTUP from power mgr");
          iVar2 = FUN_ram_0003a638(0xd5,0,0);
          if (iVar2 == 0) {
            FUN_ram_0002ed06(DAT_ram_010418b8,1);
            log_printf(
                      "power_manager (PM_MessageHandler): CS_PostMessage(MSG_CD_RTC_STARTUP) failed\n"
                      );
          }
          DAT_ram_010418d6 = '\0';
        }
        if ((DAT_ram_010418c4 == 0) || (DAT_ram_010418de != '\0')) {
          if ((((DAT_ram_01044de4 & 0x40) != 0) &&
              (uVar3 = FUN_ram_0000dbf0(1), (uVar3 & 0x10) != 0)) || (DAT_ram_010418de != '\0')) {
            FUN_ram_000a59de(1);
            bVar1 = true;
            uVar4 = FUN_ram_000089ea();
            FUN_ram_0003aa74(0x19,4000,uVar4);
          }
        }
        else {
          FUN_ram_000a59de(3);
          bVar1 = true;
        }
      }
    }
    else if (DAT_ram_010418bc < 4) {
      if ((((DAT_ram_010418d7 < 2) && (DAT_ram_010418d0 == 0)) ||
          ((DAT_ram_010418e0 != '\0' || (DAT_ram_010418de != '\0')))) && (DAT_ram_01002560 == '\0'))
      {
        if ((DAT_ram_010418c4 == 0) || (DAT_ram_010418de != '\0')) {
          FUN_ram_000a59de(2);
          bVar1 = true;
        }
      }
      else {
        FUN_ram_000a59de(4);
        bVar1 = true;
      }
    }
    else if (DAT_ram_010418bc == 4) {
      if ((((1 < DAT_ram_010418d7) || (DAT_ram_010418d0 != 0)) &&
          ((DAT_ram_010418dc != '\0' && ((DAT_ram_010418e0 == '\0' && (DAT_ram_010418de == '\0')))))
          ) || (DAT_ram_01002560 != '\0')) {
        FUN_ram_000a59de(5);
        bVar1 = true;
      }
      if ((((DAT_ram_010418d7 < 2) && (DAT_ram_010418d0 == 0)) && (DAT_ram_010418dc != '\0')) ||
         ((DAT_ram_010418e0 != '\0' || (DAT_ram_010418de != '\0')))) {
        FUN_ram_000a59de(3);
        bVar1 = true;
      }
    }
    else if (((DAT_ram_010418bc == 5) &&
             ((((DAT_ram_010418d7 < 2 && (DAT_ram_010418d0 == 0)) || (DAT_ram_010418e0 != '\0')) ||
              (DAT_ram_010418de != '\0')))) && (DAT_ram_01002560 == '\0')) {
      FUN_ram_000a59de(4);
      bVar1 = true;
    }
  }
  FUN_ram_000a5d24();
  return;
}


/* ---- disassembly ----
ram:000a5e66  addi -0x20,sp,sp
ram:000a5e6a  st.w lp,0x1c[sp]
ram:000a5e6e  st.w r27,0x18[sp]
ram:000a5e72  st.w r28,0x14[sp]
ram:000a5e76  st.w r29,0x10[sp]
ram:000a5e7a  mov r6,r27
ram:000a5e7c  mov r7,r28
ram:000a5e7e  mov r27,r10
ram:000a5e80  movea 0x86,r0,r18
ram:000a5e84  cmp r18,r10
ram:000a5e86  bnc 0x000a5ea4
ram:000a5e88  movea 0x19,r0,r18
ram:000a5e8c  cmp r18,r10
ram:000a5e8e  be 0x000a5f6e
ram:000a5e90  movea 0x82,r0,r18
ram:000a5e94  cmp r18,r10
ram:000a5e96  be 0x000a5ef0
ram:000a5e98  movea 0x83,r0,r18
ram:000a5e9c  cmp r18,r10
ram:000a5e9e  be 0x000a5efe
ram:000a5ea0  jr 0x000a615c
ram:000a5ea4  LAB_ram_000a5ea4: movea 0x8c,r0,r18
ram:000a5ea8  cmp r18,r10
ram:000a5eaa  bnc 0x000a5ed0
ram:000a5eac  movea 0x87,r0,r18
ram:000a5eb0  cmp r18,r10
ram:000a5eb2  bh 0x000a5eb8
ram:000a5eb4  jr 0x000a615c
ram:000a5eb8  LAB_ram_000a5eb8: movea 0x8a,r0,r18
ram:000a5ebc  cmp r18,r10
ram:000a5ebe  be 0x000a5f7c
ram:000a5ec0  movea 0x8b,r0,r18
ram:000a5ec4  cmp r18,r10
ram:000a5ec6  bne 0x000a5ecc
ram:000a5ec8  jr 0x000a6014
ram:000a5ecc  LAB_ram_000a5ecc: jr 0x000a615c
ram:000a5ed0  LAB_ram_000a5ed0: movea 0x8c,r0,r18
ram:000a5ed4  cmp r18,r10
ram:000a5ed6  bne 0x000a5edc
ram:000a5ed8  jr 0x000a613e
ram:000a5edc  LAB_ram_000a5edc: movea 0x8e,r0,r18
ram:000a5ee0  cmp r18,r10
ram:000a5ee2  be 0x000a5f0a
ram:000a5ee4  movea 0x8f,r0,r18
ram:000a5ee8  cmp r18,r10
ram:000a5eea  be 0x000a5f3a
ram:000a5eec  jr 0x000a615c
ram:000a5ef0  LAB_ram_000a5ef0: mov 0x1,r17
ram:000a5ef2  movhi 0x104,r0,r1
ram:000a5ef6  st.b r17,0x18d8[r1]
ram:000a5efa  jr 0x000a615c
ram:000a5efe  LAB_ram_000a5efe: movhi 0x104,r0,r1
ram:000a5f02  st.b r0,0x18d8[r1]
ram:000a5f06  jr 0x000a615c
ram:000a5f0a  LAB_ram_000a5f0a: movea 0xd6,r0,r6
ram:000a5f0e  mov 0x0,r7
ram:000a5f10  mov 0x0,r8
ram:000a5f12  jarl 0x0003a638,lp
ram:000a5f16  cmp r0,r10
ram:000a5f18  be 0x000a5f1e
ram:000a5f1a  jr 0x000a615c
ram:000a5f1e  LAB_ram_000a5f1e: movhi 0x104,r0,r6
ram:000a5f22  ld.w 0x18b8[r6],r6
ram:000a5f26  mov 0x1,r7
ram:000a5f28  jarl 0x0002ed06,lp
ram:000a5f2c  mov 0xf05d8,r6
ram:000a5f32  jarl 0x0002ed62,lp
ram:000a5f36  jr 0x000a615c
ram:000a5f3a  LAB_ram_000a5f3a: mov 0x1,r16
ram:000a5f3c  movhi 0x104,r0,r1
ram:000a5f40  st.b r16,0x18db[r1]
ram:000a5f44  movhi 0x104,r0,r6
ram:000a5f48  ld.w 0x18b8[r6],r6
ram:000a5f4c  mov 0x8,r7
ram:000a5f4e  jarl 0x0002ed06,lp
ram:000a5f52  mov 0xf0630,r6
ram:000a5f58  jarl 0x0002ed62,lp
ram:000a5f5c  jarl 0x000089ea,lp
ram:000a5f60  mov r10,r7
ram:000a5f62  movea 0x19,r0,r6
ram:000a5f66  jarl 0x0003ac94,lp
ram:000a5f6a  jr 0x000a615c
ram:000a5f6e  LAB_ram_000a5f6e: mov 0x1,r15
ram:000a5f70  movhi 0x104,r0,r1
ram:000a5f74  st.b r15,0x18db[r1]
ram:000a5f78  jr 0x000a615c
ram:000a5f7c  LAB_ram_000a5f7c: movea 0x8,sp,r6
ram:000a5f80  mov 0x10418d7,r7
ram:000a5f86  jarl 0x00027224,lp
ram:000a5f8a  movhi 0x104,r0,r6
ram:000a5f8e  ld.w 0x18b8[r6],r6
ram:000a5f92  movhi 0x104,r0,r14
ram:000a5f96  ld.bu 0x18d7[r14],r14
ram:000a5f9a  mov r14,r9
ram:000a5f9c  ld.bu 0x8[sp],r13
ram:000a5fa0  st.w r13,0x0[sp]
ram:000a5fa4  mov 0x4,r7
ram:000a5fa6  mov 0xf0380,r8
ram:000a5fac  jarl 0x0002f008,lp
ram:000a5fb0  ld.bu 0x8[sp],r12
ram:000a5fb4  cmp r0,r12
ram:000a5fb6  bne 0x000a5fbc
ram:000a5fb8  jr 0x000a615c
ram:000a5fbc  LAB_ram_000a5fbc: movhi 0x104,r0,r1
ram:000a5fc0  st.b r0,0x18d7[r1]
ram:000a5fc4  movhi 0x104,r0,r11
ram:000a5fc8  ld.bu 0x18d7[r11],r11
ram:000a5fcc  movhi 0x104,r0,r10
ram:000a5fd0  ld.b 0x502c[r10],r10
ram:000a5fd4  movea 0xf9,r0,r18
ram:000a5fd8  and r18,r10
ram:000a5fda  andi 0x3,r11,r17
ram:000a5fde  shl 0x1,r17
ram:000a5fe0  or r17,r10
ram:000a5fe2  movhi 0x104,r0,r1
ram:000a5fe6  st.b r10,0x502c[r1]
ram:000a5fea  movhi 0x104,r0,r6
ram:000a5fee  ld.w 0x18b8[r6],r6
ram:000a5ff2  movhi 0x104,r0,r16
ram:000a5ff6  ld.bu 0x18d7[r16],r16
ram:000a5ffa  mov r16,r9
ram:000a5ffc  ld.bu 0x8[sp],r15
ram:000a6000  st.w r15,0x0[sp]
ram:000a6004  mov 0x4,r7
ram:000a6006  mov 0xf03a8,r8
ram:000a600c  jarl 0x0002f008,lp
ram:000a6010  jr 0x000a615c
ram:000a6014  LAB_ram_000a6014: addi 0x1,r28,r14
ram:000a6018  ld.bu 0x0[r14],r29
ram:000a601c  mov r29,r13
ram:000a601e  addi -0x11,r13,r0
ram:000a6022  bc 0x000a60ba
ram:000a6024  mov r29,r12
ram:000a6026  cmp r0,r12
ram:000a6028  bnh 0x000a60ba
ram:000a602a  movhi 0x104,r0,r19
ram:000a602e  ld.hu 0x18d0[r19],r19
ram:000a6032  movhi 0x100,r0,r1
ram:000a6036  st.h r19,0x256c[r1]
ram:000a603a  ld.bu 0x0[r28],r11
ram:000a603e  cmp r0,r11
ram:000a6040  be 0x000a6080
ram:000a6042  mov r29,r10
ram:000a6044  addi -0x1,r10,r17
ram:000a6048  mov 0x1,r15
ram:000a604a  mov r15,r16
ram:000a604c  shl r17,r16
ram:000a6050  mov r16,r14
ram:000a6052  zxh r14
ram:000a6054  mov r14,r13
ram:000a6056  mov r13,r12
ram:000a6058  mov 0x10418d0,r10
ram:000a605e  ld.hu 0x0[r10],r11
ram:000a6062  or r12,r11
ram:000a6064  st.h r11,0x0[r10]
ram:000a6068  mov 0x104190c,r17
ram:000a606e  addi -0x1,r17,r10
ram:000a6072  mov r29,r16
ram:000a6074  mov r16,r15
ram:000a6076  add r10,r15
ram:000a6078  mov 0x1,r14
ram:000a607a  st.b r14,0x0[r15]
ram:000a607e  br 0x000a60ba
ram:000a6080  LAB_ram_000a6080: mov r29,r13
ram:000a6082  addi -0x1,r13,r12
ram:000a6086  mov 0x1,r10
ram:000a6088  mov r10,r11
ram:000a608a  shl r12,r11
ram:000a608e  mov r11,r17
ram:000a6090  zxh r17
ram:000a6092  mov r17,r16
ram:000a6094  not r16,r15
ram:000a6096  mov 0x10418d0,r10
ram:000a609c  ld.hu 0x0[r10],r14
ram:000a60a0  and r15,r14
ram:000a60a2  st.h r14,0x0[r10]
ram:000a60a6  mov 0x104190c,r12
ram:000a60ac  addi -0x1,r12,r13
ram:000a60b0  mov r29,r11
ram:000a60b2  mov r11,r10
ram:000a60b4  add r13,r10
ram:000a60b6  st.b r0,0x0[r10]
ram:000a60ba  LAB_ram_000a60ba: movhi 0x100,r0,r17
ram:000a60be  ld.hu 0x256c[r17],r17
ram:000a60c2  movhi 0x104,r0,r16
ram:000a60c6  ld.hu 0x18d0[r16],r16
ram:000a60ca  cmp r16,r17
ram:000a60cc  be 0x000a615c
ram:000a60ce  movhi 0x104,r0,r19
ram:000a60d2  ld.hu 0x18d0[r19],r19
ram:000a60d6  movhi 0x100,r0,r1
ram:000a60da  st.h r19,0x256c[r1]
ram:000a60de  movhi 0x104,r0,r6
ram:000a60e2  ld.w 0x18b8[r6],r6
ram:000a60e6  movhi 0x104,r0,r15
ram:000a60ea  ld.hu 0x18d0[r15],r15
ram:000a60ee  mov r15,r9
ram:000a60f0  mov 0x4,r7
ram:000a60f2  mov 0xf046c,r8
ram:000a60f8  jarl 0x0002f008,lp
ram:000a60fc  movhi 0x100,r0,r14
ram:000a6100  ld.hu 0x256c[r14],r14
ram:000a6104  cmp r0,r14
ram:000a6106  be 0x000a6114
ram:000a6108  movhi 0x104,r0,r13
ram:000a610c  ld.hu 0x18d0[r13],r13
ram:000a6110  cmp r0,r13
ram:000a6112  bne 0x000a615c
ram:000a6114  LAB_ram_000a6114: movea 0x97,r0,r6
ram:000a6118  mov 0x0,r7
ram:000a611a  mov 0x0,r8
ram:000a611c  jarl 0x0003a638,lp
ram:000a6120  cmp r0,r10
ram:000a6122  bne 0x000a615c
ram:000a6124  movhi 0x104,r0,r6
ram:000a6128  ld.w 0x18b8[r6],r6
ram:000a612c  mov 0x1,r7
ram:000a612e  jarl 0x0002ed06,lp
ram:000a6132  mov 0xf0674,r6
ram:000a6138  jarl 0x0002ed62,lp
ram:000a613c  br 0x000a615c
ram:000a613e  LAB_ram_000a613e: mov 0x1,r12
ram:000a6140  movhi 0x104,r0,r1
ram:000a6144  st.b r12,0x18dc[r1]
ram:000a6148  movhi 0x104,r0,r6
ram:000a614c  ld.w 0x18b8[r6],r6
ram:000a6150  mov 0x4,r7
ram:000a6152  mov 0xf03d0,r8
ram:000a6158  jarl 0x0002f008,lp
ram:000a615c  LAB_ram_000a615c: mov r27,r10
ram:000a615e  movea 0x95,r0,r18
ram:000a6162  cmp r18,r10
ram:000a6164  bnc 0x000a61ac
ram:000a6166  movea 0x91,r0,r18
ram:000a616a  cmp r18,r10
ram:000a616c  bnc 0x000a618a
ram:000a616e  movea 0x88,r0,r18
ram:000a6172  cmp r18,r10
ram:000a6174  be 0x000a6208
ram:000a6176  movea 0x89,r0,r18
ram:000a617a  cmp r18,r10
ram:000a617c  be 0x000a6220
ram:000a617e  movea 0x90,r0,r18
ram:000a6182  cmp r18,r10
ram:000a6184  be 0x000a6272
ram:000a6186  jr 0x000a6b2c
ram:000a618a  LAB_ram_000a618a: movea 0x92,r0,r18
ram:000a618e  cmp r18,r10
ram:000a6190  bnc 0x000a6196
ram:000a6192  jr 0x000a6678
ram:000a6196  LAB_ram_000a6196: bne 0x000a619c
ram:000a6198  jr 0x000a6946
ram:000a619c  LAB_ram_000a619c: movea 0x94,r0,r18
ram:000a61a0  cmp r18,r10
ram:000a61a2  bnc 0x000a61a8
ram:000a61a4  jr 0x000a6610
ram:000a61a8  LAB_ram_000a61a8: jr 0x000a69ae
ram:000a61ac  LAB_ram_000a61ac: movea 0x9a,r0,r18
ram:000a61b0  cmp r18,r10
ram:000a61b2  bnc 0x000a61de
ram:000a61b4  movea 0x96,r0,r18
ram:000a61b8  cmp r18,r10
ram:000a61ba  bc 0x000a6240
ram:000a61bc  bne 0x000a61c2
ram:000a61be  jr 0x000a6a30
ram:000a61c2  LAB_ram_000a61c2: movea 0x98,r0,r18
ram:000a61c6  cmp r18,r10
ram:000a61c8  bne 0x000a61ce
ram:000a61ca  jr 0x000a6aa0
ram:000a61ce  LAB_ram_000a61ce: movea 0x99,r0,r18
ram:000a61d2  cmp r18,r10
ram:000a61d4  bne 0x000a61da
ram:000a61d6  jr 0x000a6ab4
ram:000a61da  LAB_ram_000a61da: jr 0x000a6b2c
ram:000a61de  LAB_ram_000a61de: movea 0x9b,r0,r18
ram:000a61e2  cmp r18,r10
ram:000a61e4  bnc 0x000a61ea
ram:000a61e6  jr 0x000a6ae8
ram:000a61ea  LAB_ram_000a61ea: be 0x000a6238
ram:000a61ec  movea 0x9c,r0,r18
ram:000a61f0  cmp r18,r10
ram:000a61f2  bne 0x000a61f8
ram:000a61f4  jr 0x000a6af4
ram:000a61f8  LAB_ram_000a61f8: movea 0x10c,r0,r18
ram:000a61fc  cmp r18,r10
ram:000a61fe  bne 0x000a6204
ram:000a6200  jr 0x000a6a3e
ram:000a6204  LAB_ram_000a6204: jr 0x000a6b2c
ram:000a6208  LAB_ram_000a6208: ld.bu 0x0[r28],r11
ram:000a620c  mov r11,r6
ram:000a620e  addi 0x1,r28,r10
ram:000a6212  ld.bu 0x0[r10],r17
ram:000a6216  mov r17,r7
ram:000a6218  jarl 0x000a57e6,lp
ram:000a621c  jr 0x000a6b2c
ram:000a6220  LAB_ram_000a6220: ld.bu 0x0[r28],r16
ram:000a6224  mov r16,r6
ram:000a6226  addi 0x1,r28,r15
ram:000a622a  ld.bu 0x0[r15],r14
ram:000a622e  mov r14,r7
ram:000a6230  jarl 0x000a5852,lp
ram:000a6234  jr 0x000a6b2c
ram:000a6238  LAB_ram_000a6238: jarl 0x000a58e8,lp
ram:000a623c  jr 0x000a6b2c
ram:000a6240  LAB_ram_000a6240: mov 0x4,r6
ram:000a6242  jarl 0x000a857a,lp
ram:000a6246  movhi 0x104,r0,r6
ram:000a624a  ld.w 0x18b8[r6],r6
ram:000a624e  mov 0x1,r7
ram:000a6250  jarl 0x0002ed06,lp
ram:000a6254  mov 0xf06cc,r6
ram:000a625a  jarl 0x0002ed62,lp
ram:000a625e  movea 0x90,r0,r6
ram:000a6262  movea 0xc8,r0,r7
ram:000a6266  movea 0x10,r0,r8
ram:000a626a  jarl 0x0003aa74,lp
ram:000a626e  jr 0x000a6b2c
ram:000a6272  LAB_ram_000a6272: movea 0xe,sp,r6
ram:000a6276  jarl 0x000235aa,lp
ram:000a627a  ld.hu 0xe[sp],r13
ram:000a627e  addi 0x5,r13,r12
ram:000a6282  mov 0xa,r10
ram:000a6284  mov r12,r17
ram:000a6286  divh r10,r17
ram:000a6288  mov r17,r11
ram:000a628a  mov r11,r16
ram:000a628c  zxh r16
ram:000a628e  st.h r16,0xe[sp]
ram:000a6292  movhi 0x100,r0,r15
ram:000a6296  ld.bu 0x256b[r15],r15
ram:000a629a  cmp r0,r15
ram:000a629c  be 0x000a62dc
ram:000a629e  movhi 0x104,r0,r6
ram:000a62a2  ld.w 0x18b8[r6],r6
ram:000a62a6  mov 0x8,r7
ram:000a62a8  jarl 0x0002ed06,lp
ram:000a62ac  mov 0xa,r13
ram:000a62ae  ld.hu 0xe[sp],r11
ram:000a62b2  mov r11,r12
ram:000a62b4  divh r13,r12
ram:000a62b6  mov r12,r14
ram:000a62b8  mov r14,r7
ram:000a62ba  mov 0xa,r17
ram:000a62bc  ld.hu 0xe[sp],r15
ram:000a62c0  mov r15,r16
ram:000a62c2  divh r17,r16,r10
ram:000a62c6  mov r10,r8
ram:000a62c8  mov 0xf0498,r6
ram:000a62ce  jarl 0x0002ed62,lp
ram:000a62d2  mov 0x0,r19
ram:000a62d4  movhi 0x100,r0,r1
ram:000a62d8  st.b r19,0x256b[r1]
ram:000a62dc  LAB_ram_000a62dc: ld.hu 0xe[sp],r14
ram:000a62e0  addi -0x5a,r14,r0
ram:000a62e4  bc 0x000a639a
ram:000a62e6  movhi 0x104,r0,r6
ram:000a62ea  ld.w 0x18b8[r6],r6
ram:000a62ee  mov 0x8,r7
ram:000a62f0  jarl 0x0002ed06,lp
ram:000a62f4  mov 0xa,r12
ram:000a62f6  ld.hu 0xe[sp],r10
ram:000a62fa  mov r10,r11
ram:000a62fc  divh r12,r11
ram:000a62fe  mov r11,r13
ram:000a6300  mov r13,r7
ram:000a6302  mov 0xa,r16
ram:000a6304  ld.hu 0xe[sp],r14
ram:000a6308  mov r14,r15
ram:000a630a  divh r16,r15,r17
ram:000a630e  mov r17,r8
ram:000a6310  mov 0xf0710,r6
ram:000a6316  jarl 0x0002ed62,lp
ram:000a631a  movhi 0x100,r0,r13
ram:000a631e  ld.bu 0x2566[r13],r13
ram:000a6322  cmp r0,r13
ram:000a6324  bne 0x000a6336
ram:000a6326  mov 0x1,r19
ram:000a6328  movhi 0x100,r0,r1
ram:000a632c  st.b r19,0x2566[r1]
ram:000a6330  mov 0x1,r6
ram:000a6332  jarl 0x000429c4,lp
ram:000a6336  LAB_ram_000a6336: ld.hu 0xe[sp],r12
ram:000a633a  addi -0x5b,r12,r0
ram:000a633e  bc 0x000a637c
ram:000a6340  movhi 0x100,r0,r11
ram:000a6344  ld.hu 0x2568[r11],r11
ram:000a6348  ori 0xfde8,r0,r10
ram:000a634c  cmp r10,r11
ram:000a634e  bnc 0x000a637c
ram:000a6350  movhi 0x100,r0,r19
ram:000a6354  ld.hu 0x2568[r19],r19
ram:000a6358  add 0x1,r19
ram:000a635a  movhi 0x100,r0,r1
ram:000a635e  st.h r19,0x2568[r1]
ram:000a6362  movhi 0x100,r0,r19
ram:000a6366  ld.hu 0x2568[r19],r19
ram:000a636a  zxh r19
ram:000a636c  movhi 0x100,r0,r1
ram:000a6370  st.h r19,0x2568[r1]
ram:000a6374  movhi 0x100,r0,r10
ram:000a6378  ld.hu 0x2568[r10],r10
ram:000a637c  LAB_ram_000a637c: mov 0x0,r19
ram:000a637e  movhi 0x100,r0,r1
ram:000a6382  st.b r19,0x256a[r1]
ram:000a6386  movea 0x90,r0,r6
ram:000a638a  movea 0x32,r0,r7
ram:000a638e  movea 0x10,r0,r8
ram:000a6392  jarl 0x0003aa74,lp
ram:000a6396  jr 0x000a6b2c
ram:000a639a  LAB_ram_000a639a: movhi 0x100,r0,r17
ram:000a639e  ld.hu 0x2568[r17],r17
ram:000a63a2  cmp 0x6,r17
ram:000a63a4  bh 0x000a63aa
ram:000a63a6  jr 0x000a651a
ram:000a63aa  LAB_ram_000a63aa: ld.hu 0xe[sp],r16
ram:000a63ae  addi -0x5f,r16,r0
ram:000a63b2  bc 0x000a63b8
ram:000a63b4  jr 0x000a651a
ram:000a63b8  LAB_ram_000a63b8: movhi 0x100,r0,r15
ram:000a63bc  ld.bu 0x2566[r15],r15
ram:000a63c0  cmp r0,r15
ram:000a63c2  be 0x000a63d4
ram:000a63c4  mov 0x0,r19
ram:000a63c6  movhi 0x100,r0,r1
ram:000a63ca  st.b r19,0x2566[r1]
ram:000a63ce  mov 0x0,r6
ram:000a63d0  jarl 0x000429c4,lp
ram:000a63d4  LAB_ram_000a63d4: movhi 0x104,r0,r6
ram:000a63d8  ld.w 0x18b8[r6],r6
ram:000a63dc  mov 0x8,r7
ram:000a63de  jarl 0x0002ed06,lp
ram:000a63e2  mov 0xa,r13
ram:000a63e4  ld.hu 0xe[sp],r11
ram:000a63e8  mov r11,r12
ram:000a63ea  divh r13,r12
ram:000a63ec  mov r12,r14
ram:000a63ee  mov r14,r7
ram:000a63f0  mov 0xa,r17
ram:000a63f2  ld.hu 0xe[sp],r15
ram:000a63f6  mov r15,r16
ram:000a63f8  divh r17,r16,r10
ram:000a63fc  mov r10,r8
ram:000a63fe  mov 0xf0758,r6
ram:000a6404  jarl 0x0002ed62,lp
ram:000a6408  movhi 0x100,r0,r14
ram:000a640c  ld.bu 0x256a[r14],r14
ram:000a6410  addi -0x15,r14,r0
ram:000a6414  bnc 0x000a6484
ram:000a6416  movhi 0x104,r0,r13
ram:000a641a  ld.b 0x4de4[r13],r13
ram:000a641e  movea 0xfc,r0,r18
ram:000a6422  and r18,r13
ram:000a6424  ori 0x1,r13,r13
ram:000a6428  movhi 0x104,r0,r1
ram:000a642c  st.b r13,0x4de4[r1]
ram:000a6430  movhi 0x104,r0,r1
ram:000a6434  st.b r0,0x18e0[r1]
ram:000a6438  movhi 0x104,r0,r6
ram:000a643c  ld.w 0x191c[r6],r6
ram:000a6440  jarl 0x000a5944,lp
ram:000a6444  mov 0x0,r19
ram:000a6446  movhi 0x100,r0,r1
ram:000a644a  st.b r19,0x256a[r1]
ram:000a644e  mov 0x0,r19
ram:000a6450  movhi 0x100,r0,r1
ram:000a6454  st.h r19,0x2568[r1]
ram:000a6458  movhi 0x104,r0,r6
ram:000a645c  ld.w 0x18b8[r6],r6
ram:000a6460  mov 0x8,r7
ram:000a6462  jarl 0x0002ed06,lp
ram:000a6466  mov 0xf07a0,r6
ram:000a646c  jarl 0x0002ed62,lp
ram:000a6470  movea 0x90,r0,r6
ram:000a6474  movea 0x64,r0,r7
ram:000a6478  movea 0x10,r0,r8
ram:000a647c  jarl 0x0003aa74,lp
ram:000a6480  jr 0x000a6b2c
ram:000a6484  LAB_ram_000a6484: movhi 0x104,r0,r11
ram:000a6488  ld.w 0x18c4[r11],r11
ram:000a648c  cmp 0x5,r11
ram:000a648e  be 0x000a64da
ram:000a6490  movhi 0x104,r0,r19
ram:000a6494  ld.w 0x18c4[r19],r19
ram:000a6498  movhi 0x104,r0,r1
ram:000a649c  st.w r19,0x191c[r1]
ram:000a64a0  mov 0x5,r6
ram:000a64a2  jarl 0x000a5944,lp
ram:000a64a6  movhi 0x104,r0,r6
ram:000a64aa  ld.w 0x18b8[r6],r6
ram:000a64ae  mov 0x8,r7
ram:000a64b0  jarl 0x0002ed06,lp
ram:000a64b4  mov 0xa,r17
ram:000a64b6  ld.hu 0xe[sp],r15
ram:000a64ba  mov r15,r16
ram:000a64bc  divh r17,r16
ram:000a64be  mov r16,r10
ram:000a64c0  mov r10,r7
ram:000a64c2  mov 0xa,r13
ram:000a64c4  ld.hu 0xe[sp],r11
ram:000a64c8  mov r11,r12
ram:000a64ca  divh r13,r12,r14
ram:000a64ce  mov r14,r8
ram:000a64d0  mov 0xf04bc,r6
ram:000a64d6  jarl 0x0002ed62,lp
ram:000a64da  LAB_ram_000a64da: movhi 0x100,r0,r19
ram:000a64de  ld.bu 0x256a[r19],r19
ram:000a64e2  add 0x1,r19
ram:000a64e4  movhi 0x100,r0,r1
ram:000a64e8  st.b r19,0x256a[r1]
ram:000a64ec  movhi 0x100,r0,r19
ram:000a64f0  ld.bu 0x256a[r19],r19
ram:000a64f4  zxb r19
ram:000a64f6  movhi 0x100,r0,r1
ram:000a64fa  st.b r19,0x256a[r1]
ram:000a64fe  movhi 0x100,r0,r10
ram:000a6502  ld.bu 0x256a[r10],r10
ram:000a6506  movea 0x90,r0,r6
ram:000a650a  movea 0x64,r0,r7
ram:000a650e  movea 0x10,r0,r8
ram:000a6512  jarl 0x0003aa74,lp
ram:000a6516  jr 0x000a6b2c
ram:000a651a  LAB_ram_000a651a: ld.hu 0xe[sp],r10
ram:000a651e  addi -0x5f,r10,r0
ram:000a6522  bnc 0x000a6540
ram:000a6524  movhi 0x100,r0,r17
ram:000a6528  ld.bu 0x2566[r17],r17
ram:000a652c  cmp r0,r17
ram:000a652e  be 0x000a6540
ram:000a6530  mov 0x0,r19
ram:000a6532  movhi 0x100,r0,r1
ram:000a6536  st.b r19,0x2566[r1]
ram:000a653a  mov 0x0,r6
ram:000a653c  jarl 0x000429c4,lp
ram:000a6540  LAB_ram_000a6540: mov 0x0,r19
ram:000a6542  movhi 0x100,r0,r1
ram:000a6546  st.b r19,0x256a[r1]
ram:000a654a  mov 0x0,r19
ram:000a654c  movhi 0x100,r0,r1
ram:000a6550  st.h r19,0x2568[r1]
ram:000a6554  movhi 0x104,r0,r1
ram:000a6558  st.b r0,0x18e0[r1]
ram:000a655c  mov 0x1,r16
ram:000a655e  movhi 0x104,r0,r1
ram:000a6562  st.b r16,0x18e1[r1]
ram:000a6566  movhi 0x104,r0,r6
ram:000a656a  ld.w 0x18b8[r6],r6
ram:000a656e  mov 0x8,r7
ram:000a6570  jarl 0x0002ed06,lp
ram:000a6574  mov 0xa,r14
ram:000a6576  ld.hu 0xe[sp],r12
ram:000a657a  mov r12,r13
ram:000a657c  divh r14,r13
ram:000a657e  mov r13,r15
ram:000a6580  mov r15,r7
ram:000a6582  mov 0xa,r10
ram:000a6584  ld.hu 0xe[sp],r16
ram:000a6588  mov r16,r17
ram:000a658a  divh r10,r17,r11
ram:000a658e  mov r11,r8
ram:000a6590  mov 0xf04e0,r6
ram:000a6596  jarl 0x0002ed62,lp
ram:000a659a  ld.hu 0xe[sp],r15
ram:000a659e  addi -0x73,r15,r0
ram:000a65a2  bnc 0x000a65a8
ram:000a65a4  jr 0x000a6b2c
ram:000a65a8  LAB_ram_000a65a8: movhi 0x104,r0,r1
ram:000a65ac  st.b r0,0x18e1[r1]
ram:000a65b0  movea 0x90,r0,r6
ram:000a65b4  movea 0x64,r0,r7
ram:000a65b8  movea 0x10,r0,r8
ram:000a65bc  jarl 0x0003aa74,lp
ram:000a65c0  movhi 0x104,r0,r6
ram:000a65c4  ld.w 0x18b8[r6],r6
ram:000a65c8  mov 0x1,r7
ram:000a65ca  jarl 0x0002ed06,lp
ram:000a65ce  mov 0xf0500,r6
ram:000a65d4  jarl 0x0002ed62,lp
ram:000a65d8  movhi 0x104,r0,r6
ram:000a65dc  ld.w 0x18b8[r6],r6
ram:000a65e0  mov 0x8,r7
ram:000a65e2  jarl 0x0002ed06,lp
ram:000a65e6  mov 0xa,r13
ram:000a65e8  ld.hu 0xe[sp],r11
ram:000a65ec  mov r11,r12
ram:000a65ee  divh r13,r12
ram:000a65f0  mov r12,r14
ram:000a65f2  mov r14,r7
ram:000a65f4  mov 0xa,r17
ram:000a65f6  ld.hu 0xe[sp],r15
ram:000a65fa  mov r15,r16
ram:000a65fc  divh r17,r16,r10
ram:000a6600  mov r10,r8
ram:000a6602  mov 0xf04e0,r6
ram:000a6608  jarl 0x0002ed62,lp
ram:000a660c  jr 0x000a6b2c
ram:000a6610  LAB_ram_000a6610: movea 0xe,sp,r6
ram:000a6614  jarl 0x000235aa,lp
ram:000a6618  ld.hu 0xe[sp],r14
ram:000a661c  addi 0x5,r14,r13
ram:000a6620  mov 0xa,r11
ram:000a6622  mov r13,r10
ram:000a6624  divh r11,r10
ram:000a6626  mov r10,r12
ram:000a6628  mov r12,r17
ram:000a662a  zxh r17
ram:000a662c  st.h r17,0xe[sp]
ram:000a6630  ld.hu 0xe[sp],r16
ram:000a6634  addi -0x73,r16,r0
ram:000a6638  bnc 0x000a663e
ram:000a663a  jr 0x000a6b2c
ram:000a663e  LAB_ram_000a663e: ld.hu 0xe[sp],r15
ram:000a6642  addi -0x5a,r15,r0
ram:000a6646  bc 0x000a6664
ram:000a6648  movhi 0x100,r0,r14
ram:000a664c  ld.bu 0x2566[r14],r14
ram:000a6650  cmp r0,r14
ram:000a6652  bne 0x000a6664
ram:000a6654  mov 0x1,r19
ram:000a6656  movhi 0x100,r0,r1
ram:000a665a  st.b r19,0x2566[r1]
ram:000a665e  mov 0x1,r6
ram:000a6660  jarl 0x000429c4,lp
ram:000a6664  LAB_ram_000a6664: movea 0x90,r0,r6
ram:000a6668  movea 0xc8,r0,r7
ram:000a666c  movea 0x10,r0,r8
ram:000a6670  jarl 0x0003aa74,lp
ram:000a6674  jr 0x000a6b2c
ram:000a6678  LAB_ram_000a6678: movea 0xa,sp,r6
ram:000a667c  jarl 0x000235aa,lp
ram:000a6680  ld.hu 0xa[sp],r13
ram:000a6684  addi 0x5,r13,r12
ram:000a6688  mov 0xa,r10
ram:000a668a  mov r12,r17
ram:000a668c  divh r10,r17
ram:000a668e  mov r17,r11
ram:000a6690  mov r11,r16
ram:000a6692  zxh r16
ram:000a6694  st.h r16,0xa[sp]
ram:000a6698  ld.hu 0xa[sp],r15
ram:000a669c  addi -0xb4,r15,r0
ram:000a66a0  bc 0x000a66a6
ram:000a66a2  jr 0x000a67ae
ram:000a66a6  LAB_ram_000a66a6: movhi 0x104,r0,r6
ram:000a66aa  ld.w 0x18b8[r6],r6
ram:000a66ae  mov 0x8,r7
ram:000a66b0  jarl 0x0002ed06,lp
ram:000a66b4  mov 0xa,r13
ram:000a66b6  ld.hu 0xa[sp],r11
ram:000a66ba  mov r11,r12
ram:000a66bc  divh r13,r12
ram:000a66be  mov r12,r14
ram:000a66c0  mov r14,r7
ram:000a66c2  mov 0xa,r17
ram:000a66c4  ld.hu 0xa[sp],r15
ram:000a66c8  mov r15,r16
ram:000a66ca  divh r17,r16,r10
ram:000a66ce  mov r10,r8
ram:000a66d0  mov 0xf0300,r6
ram:000a66d6  jarl 0x0002ed62,lp
ram:000a66da  movea 0x32,r0,r14
ram:000a66de  movhi 0x104,r0,r1
ram:000a66e2  st.h r14,0x18d2[r1]
ram:000a66e6  movhi 0x100,r0,r13
ram:000a66ea  ld.bu 0x2567[r13],r13
ram:000a66ee  cmp r0,r13
ram:000a66f0  bne 0x000a6748
ram:000a66f2  mov 0x1,r19
ram:000a66f4  movhi 0x100,r0,r1
ram:000a66f8  st.b r19,0x2567[r1]
ram:000a66fc  movhi 0x100,r0,r12
ram:000a6700  ld.bu 0x2566[r12],r12
ram:000a6704  cmp r0,r12
ram:000a6706  bne 0x000a6718
ram:000a6708  mov 0x1,r19
ram:000a670a  movhi 0x100,r0,r1
ram:000a670e  st.b r19,0x2566[r1]
ram:000a6712  mov 0x1,r6
ram:000a6714  jarl 0x000429c4,lp
ram:000a6718  LAB_ram_000a6718: movea 0xa9,r0,r6
ram:000a671c  mov 0x0,r7
ram:000a671e  mov 0x0,r8
ram:000a6720  jarl 0x0003a638,lp
ram:000a6724  mov 0xf0340,r6
ram:000a672a  jarl 0x0002ef40,lp
ram:000a672e  mov 0x1,r11
ram:000a6730  movhi 0x100,r0,r1
ram:000a6734  st.b r11,0x2562[r1]
ram:000a6738  movea 0x8d,r0,r6
ram:000a673c  mov 0x0,r7
ram:000a673e  mov 0x0,r8
ram:000a6740  jarl 0x0003a4e6,lp
ram:000a6744  jarl 0x0006a8f8,lp
ram:000a6748  LAB_ram_000a6748: ld.hu 0xa[sp],r10
ram:000a674c  addi -0x10a,r10,r0
ram:000a6750  bnc 0x000a6782
ram:000a6752  ori 0xea60,r0,r29
ram:000a6756  movea 0x92,r0,r6
ram:000a675a  movea 0x10,r0,r7
ram:000a675e  movea 0xc,sp,r8
ram:000a6762  jarl 0x0003ae44,lp
ram:000a6766  cmp r0,r10
ram:000a6768  be 0x000a676e
ram:000a676a  jr 0x000a692c
ram:000a676e  LAB_ram_000a676e: mov r29,r17
ram:000a6770  mov r17,r7
ram:000a6772  movea 0x92,r0,r6
ram:000a6776  movea 0x10,r0,r8
ram:000a677a  jarl 0x0003aa74,lp
ram:000a677e  jr 0x000a692c
ram:000a6782  LAB_ram_000a6782: movea 0x32,r0,r16
ram:000a6786  movhi 0x104,r0,r1
ram:000a678a  st.h r16,0x18d2[r1]
ram:000a678e  movhi 0x104,r0,r1
ram:000a6792  st.b r0,0x18e6[r1]
ram:000a6796  movhi 0x104,r0,r1
ram:000a679a  st.b r0,0x18de[r1]
ram:000a679e  movea 0x92,r0,r6
ram:000a67a2  movea 0x10,r0,r7
ram:000a67a6  jarl 0x0003ac94,lp
ram:000a67aa  jr 0x000a692c
ram:000a67ae  LAB_ram_000a67ae: ld.hu 0xa[sp],r15
ram:000a67b2  addi -0xb0,r15,r0
ram:000a67b6  bnc 0x000a67de
ram:000a67b8  movhi 0x104,r0,r6
ram:000a67bc  ld.w 0x18b8[r6],r6
ram:000a67c0  mov 0x8,r7
ram:000a67c2  jarl 0x0002ed06,lp
ram:000a67c6  mov 0xf03e4,r6
ram:000a67cc  jarl 0x0002ed62,lp
ram:000a67d0  movea 0x64,r0,r14
ram:000a67d4  movhi 0x104,r0,r1
ram:000a67d8  st.h r14,0x18d2[r1]
ram:000a67dc  br 0x000a689e
ram:000a67de  LAB_ram_000a67de: ld.hu 0xa[sp],r13
ram:000a67e2  addi -0xa6,r13,r0
ram:000a67e6  bnc 0x000a680e
ram:000a67e8  movhi 0x104,r0,r6
ram:000a67ec  ld.w 0x18b8[r6],r6
ram:000a67f0  mov 0x8,r7
ram:000a67f2  jarl 0x0002ed06,lp
ram:000a67f6  mov 0xf07e8,r6
ram:000a67fc  jarl 0x0002ed62,lp
ram:000a6800  movea 0x12c,r0,r12
ram:000a6804  movhi 0x104,r0,r1
ram:000a6808  st.h r12,0x18d2[r1]
ram:000a680c  br 0x000a689e
ram:000a680e  LAB_ram_000a680e: movhi 0x100,r0,r11
ram:000a6812  ld.bu 0x2562[r11],r11
ram:000a6816  cmp r0,r11
ram:000a6818  be 0x000a6892
ram:000a681a  movhi 0x104,r0,r6
ram:000a681e  ld.w 0x18b8[r6],r6
ram:000a6822  mov 0x8,r7
ram:000a6824  jarl 0x0002ed06,lp
ram:000a6828  mov 0xf0530,r6
ram:000a682e  jarl 0x0002ed62,lp
ram:000a6832  movhi 0x100,r0,r10
ram:000a6836  ld.bu 0x2566[r10],r10
ram:000a683a  cmp r0,r10
ram:000a683c  be 0x000a684e
ram:000a683e  mov 0x0,r19
ram:000a6840  movhi 0x100,r0,r1
ram:000a6844  st.b r19,0x2566[r1]
ram:000a6848  mov 0x0,r6
ram:000a684a  jarl 0x000429c4,lp
ram:000a684e  LAB_ram_000a684e: movhi 0x104,r0,r17
ram:000a6852  ld.w 0x18bc[r17],r17
ram:000a6856  cmp 0x4,r17
ram:000a6858  be 0x000a6866
ram:000a685a  movhi 0x104,r0,r16
ram:000a685e  ld.w 0x18bc[r16],r16
ram:000a6862  cmp 0x5,r16
ram:000a6864  bne 0x000a688a
ram:000a6866  LAB_ram_000a6866: movhi 0x104,r0,r6
ram:000a686a  ld.w 0x18b8[r6],r6
ram:000a686e  mov 0x8,r7
ram:000a6870  jarl 0x0002ed06,lp
ram:000a6874  mov 0xf0418,r6
ram:000a687a  jarl 0x0002ed62,lp
ram:000a687e  movea 0xa8,r0,r6
ram:000a6882  mov 0x0,r7
ram:000a6884  mov 0x0,r8
ram:000a6886  jarl 0x0003a638,lp
ram:000a688a  LAB_ram_000a688a: movhi 0x100,r0,r1
ram:000a688e  st.b r0,0x2562[r1]
ram:000a6892  LAB_ram_000a6892: movea 0x7d0,r0,r15
ram:000a6896  movhi 0x104,r0,r1
ram:000a689a  st.h r15,0x18d2[r1]
ram:000a689e  LAB_ram_000a689e: ld.hu 0xa[sp],r14
ram:000a68a2  addi -0xb0,r14,r0
ram:000a68a6  bc 0x000a68e6
ram:000a68a8  ld.hu 0xa[sp],r13
ram:000a68ac  addi -0x5f,r13,r0
ram:000a68b0  bnc 0x000a68e6
ram:000a68b2  movhi 0x104,r0,r6
ram:000a68b6  ld.w 0x18b8[r6],r6
ram:000a68ba  mov 0x8,r7
ram:000a68bc  jarl 0x0002ed06,lp
ram:000a68c0  mov 0xa,r11
ram:000a68c2  ld.hu 0xa[sp],r17
ram:000a68c6  mov r17,r10
ram:000a68c8  divh r11,r10
ram:000a68ca  mov r10,r12
ram:000a68cc  mov r12,r7
ram:000a68ce  mov 0xa,r15
ram:000a68d0  ld.hu 0xa[sp],r13
ram:000a68d4  mov r13,r14
ram:000a68d6  divh r15,r14,r16
ram:000a68da  mov r16,r8
ram:000a68dc  mov 0xf055c,r6
ram:000a68e2  jarl 0x0002ed62,lp
ram:000a68e6  LAB_ram_000a68e6: mov 0x0,r19
ram:000a68e8  movhi 0x100,r0,r1
ram:000a68ec  st.b r19,0x2567[r1]
ram:000a68f0  movhi 0x104,r0,r12
ram:000a68f4  ld.bu 0x18e5[r12],r12
ram:000a68f8  cmp r0,r12
ram:000a68fa  bne 0x000a692c
ram:000a68fc  movhi 0x104,r0,r1
ram:000a6900  st.b r0,0x18e6[r1]
ram:000a6904  movhi 0x104,r0,r1
ram:000a6908  st.b r0,0x18de[r1]
ram:000a690c  movea 0x92,r0,r6
ram:000a6910  movea 0x10,r0,r7
ram:000a6914  movea 0xc,sp,r8
ram:000a6918  jarl 0x0003ae44,lp
ram:000a691c  cmp r0,r10
ram:000a691e  be 0x000a692c
ram:000a6920  movea 0x92,r0,r6
ram:000a6924  movea 0x10,r0,r7
ram:000a6928  jarl 0x0003ac94,lp
ram:000a692c  LAB_ram_000a692c: movhi 0x104,r0,r11
ram:000a6930  ld.hu 0x18d2[r11],r11
ram:000a6934  mov r11,r7
ram:000a6936  movea 0x91,r0,r6
ram:000a693a  movea 0x10,r0,r8
ram:000a693e  jarl 0x0003aa74,lp
ram:000a6942  jr 0x000a6b2c
ram:000a6946  LAB_ram_000a6946: movhi 0x104,r0,r6
ram:000a694a  ld.w 0x18b8[r6],r6
ram:000a694e  mov 0x8,r7
ram:000a6950  jarl 0x0002ed06,lp
ram:000a6954  mov 0xf0830,r6
ram:000a695a  jarl 0x0002ed62,lp
ram:000a695e  movhi 0x104,r0,r10
ram:000a6962  ld.bu 0x18e6[r10],r10
ram:000a6966  cmp r0,r10
ram:000a6968  bne 0x000a698c
ram:000a696a  mov 0x1,r17
ram:000a696c  movhi 0x104,r0,r1
ram:000a6970  st.b r17,0x18e6[r1]
ram:000a6974  clr1 0x5,-0xc00[r0]
ram:000a6978  clr1 0x4,-0xc00[r0]
ram:000a697c  movea 0x99,r0,r6
ram:000a6980  mov 0x10418e6,r7
ram:000a6986  mov 0x1,r8
ram:000a6988  jarl 0x0003a638,lp
ram:000a698c  LAB_ram_000a698c: clr1 0x4,-0xbd2[r0]
ram:000a6990  clr1 0x4,-0xbf2[r0]
ram:000a6994  mov 0x1,r16
ram:000a6996  movhi 0x104,r0,r1
ram:000a699a  st.b r16,0x18de[r1]
ram:000a699e  movea 0x1388,r0,r15
ram:000a69a2  movhi 0x104,r0,r1
ram:000a69a6  st.h r15,0x18d2[r1]
ram:000a69aa  jr 0x000a6b2c
ram:000a69ae  LAB_ram_000a69ae: mov 0x0,r29
ram:000a69b0  LAB_ram_000a69b0: mov 0x104190c,r13
ram:000a69b6  mov r29,r14
ram:000a69b8  add r13,r14
ram:000a69ba  ld.bu 0x0[r14],r12
ram:000a69be  cmp 0xa,r12
ram:000a69c0  bc 0x000a69ea
ram:000a69c2  mov r29,r11
ram:000a69c4  addi 0x1,r11,r10
ram:000a69c8  mov 0x1,r16
ram:000a69ca  mov r16,r17
ram:000a69cc  shl r10,r17
ram:000a69d0  mov r17,r15
ram:000a69d2  zxh r15
ram:000a69d4  mov r15,r14
ram:000a69d6  mov r14,r6
ram:000a69d8  jarl 0x00024868,lp
ram:000a69dc  mov 0x104190c,r12
ram:000a69e2  mov r29,r13
ram:000a69e4  add r12,r13
ram:000a69e6  st.b r0,0x0[r13]
ram:000a69ea  LAB_ram_000a69ea: mov 0x104190c,r10
ram:000a69f0  mov r29,r11
ram:000a69f2  add r10,r11
ram:000a69f4  ld.bu 0x0[r11],r17
ram:000a69f8  cmp r0,r17
ram:000a69fa  bnh 0x000a6a10
ram:000a69fc  mov 0x104190c,r15
ram:000a6a02  mov r29,r16
ram:000a6a04  add r15,r16
ram:000a6a06  ld.bu 0x0[r16],r14
ram:000a6a0a  add 0x1,r14
ram:000a6a0c  st.b r14,0x0[r16]
ram:000a6a10  LAB_ram_000a6a10: add 0x1,r29
ram:000a6a12  zxb r29
ram:000a6a14  mov r29,r13
ram:000a6a16  cmp 0xf,r13
ram:000a6a18  bc 0x000a69b0
ram:000a6a1a  jarl 0x000089ea,lp
ram:000a6a1e  mov r10,r8
ram:000a6a20  movea 0x94,r0,r6
ram:000a6a24  movea 0x3e8,r0,r7
ram:000a6a28  jarl 0x0003aa74,lp
ram:000a6a2c  jr 0x000a6b2c
ram:000a6a30  LAB_ram_000a6a30: ld.bu 0x0[r28],r12
ram:000a6a34  movhi 0x104,r0,r1
ram:000a6a38  st.b r12,0x18d9[r1]
ram:000a6a3c  br 0x000a6b2c
ram:000a6a3e  LAB_ram_000a6a3e: movea 0x9,sp,r6
ram:000a6a42  movea 0x7,sp,r7
ram:000a6a46  jarl 0x00028fae,lp
ram:000a6a4a  movhi 0x104,r0,r11
ram:000a6a4e  ld.bu 0x5abe[r11],r11
ram:000a6a52  cmp 0x1,r11
ram:000a6a54  bne 0x000a6b2c
ram:000a6a56  movhi 0x104,r0,r6
ram:000a6a5a  ld.w 0x18b8[r6],r6
ram:000a6a5e  mov 0x8,r7
ram:000a6a60  jarl 0x0002ed06,lp
ram:000a6a64  ld.bu 0x7[sp],r10
ram:000a6a68  mov r10,r7
ram:000a6a6a  mov 0xf0368,r6
ram:000a6a70  jarl 0x0002ed62,lp
ram:000a6a74  ld.bu 0x7[sp],r17
ram:000a6a78  cmp r0,r17
ram:000a6a7a  be 0x000a6a88
ram:000a6a7c  mov 0x1,r16
ram:000a6a7e  movhi 0x104,r0,r1
ram:000a6a82  st.b r16,0x5abe[r1]
ram:000a6a86  br 0x000a6a90
ram:000a6a88  LAB_ram_000a6a88: movhi 0x104,r0,r1
ram:000a6a8c  st.b r0,0x5abe[r1]
ram:000a6a90  LAB_ram_000a6a90: movhi 0x104,r0,r15
ram:000a6a94  ld.bu 0x18e4[r15],r15
ram:000a6a98  mov r15,r6
ram:000a6a9a  jarl 0x000a5944,lp
ram:000a6a9e  br 0x000a6b2c
ram:000a6aa0  LAB_ram_000a6aa0: mov 0x3,r14
ram:000a6aa2  movhi 0x100,r0,r1
ram:000a6aa6  st.b r14,0x2561[r1]
ram:000a6aaa  movhi 0x104,r0,r1
ram:000a6aae  set1 0x3,0x4eb4[r1]
ram:000a6ab2  br 0x000a6b2c
ram:000a6ab4  LAB_ram_000a6ab4: movhi 0x104,r0,r1
ram:000a6ab8  st.b r0,0x18e7[r1]
ram:000a6abc  ld.bu 0x0[r28],r13
ram:000a6ac0  cmp r0,r13
ram:000a6ac2  be 0x000a6ad8
ram:000a6ac4  jarl 0x000089ea,lp
ram:000a6ac8  mov r10,r8
ram:000a6aca  movea 0x9a,r0,r6
ram:000a6ace  movea 0x3e8,r0,r7
ram:000a6ad2  jarl 0x0003aa74,lp
ram:000a6ad6  br 0x000a6b2c
ram:000a6ad8  LAB_ram_000a6ad8: jarl 0x000089ea,lp
ram:000a6adc  mov r10,r7
ram:000a6ade  movea 0x9a,r0,r6
ram:000a6ae2  jarl 0x0003ac94,lp
ram:000a6ae6  br 0x000a6b2c
ram:000a6ae8  LAB_ram_000a6ae8: mov 0x1,r12
ram:000a6aea  movhi 0x104,r0,r1
ram:000a6aee  st.b r12,0x18e7[r1]
ram:000a6af2  br 0x000a6b2c
ram:000a6af4  LAB_ram_000a6af4: ld.bu 0x0[r28],r11
ram:000a6af8  cmp r0,r11
ram:000a6afa  be 0x000a6b18
ram:000a6afc  jarl 0x000a57a2,lp
ram:000a6b00  cmp 0x4,r10
ram:000a6b02  be 0x000a6b2c
ram:000a6b04  jarl 0x000a57a2,lp
ram:000a6b08  movhi 0x104,r0,r1
ram:000a6b0c  st.w r10,0x18c8[r1]
ram:000a6b10  mov 0x4,r6
ram:000a6b12  jarl 0x000a5944,lp
ram:000a6b16  br 0x000a6b2c
ram:000a6b18  LAB_ram_000a6b18: jarl 0x000a57a2,lp
ram:000a6b1c  cmp 0x4,r10
ram:000a6b1e  bne 0x000a6b2c
ram:000a6b20  movhi 0x104,r0,r6
ram:000a6b24  ld.w 0x18c8[r6],r6
ram:000a6b28  jarl 0x000a5944,lp
ram:000a6b2c  LAB_ram_000a6b2c: mov r27,r10
ram:000a6b2e  movea 0x84,r0,r18
ram:000a6b32  cmp r18,r10
ram:000a6b34  bnc 0x000a6b48
ram:000a6b36  movea 0x82,r0,r18
ram:000a6b3a  cmp r18,r10
ram:000a6b3c  be 0x000a6b5c
ram:000a6b3e  movea 0x83,r0,r18
ram:000a6b42  cmp r18,r10
ram:000a6b44  be 0x000a6b64
ram:000a6b46  br 0x000a6bf6
ram:000a6b48  LAB_ram_000a6b48: movea 0x85,r0,r18
ram:000a6b4c  cmp r18,r10
ram:000a6b4e  bc 0x000a6b8a
ram:000a6b50  be 0x000a6b9e
ram:000a6b52  movea 0x8b,r0,r18
ram:000a6b56  cmp r18,r10
ram:000a6b58  be 0x000a6bb2
ram:000a6b5a  br 0x000a6bf6
ram:000a6b5c  LAB_ram_000a6b5c: mov 0x1,r6
ram:000a6b5e  jarl 0x000a5944,lp
ram:000a6b62  br 0x000a6bf6
ram:000a6b64  LAB_ram_000a6b64: movhi 0x104,r0,r10
ram:000a6b68  ld.hu 0x18d0[r10],r10
ram:000a6b6c  cmp r0,r10
ram:000a6b6e  bne 0x000a6bf6
ram:000a6b70  movhi 0x104,r0,r1
ram:000a6b74  tst1 0x4,0x4de4[r1]
ram:000a6b78  be 0x000a6b82
ram:000a6b7a  mov 0x2,r6
ram:000a6b7c  jarl 0x000a5944,lp
ram:000a6b80  br 0x000a6bf6
ram:000a6b82  LAB_ram_000a6b82: mov 0x0,r6
ram:000a6b84  jarl 0x000a5944,lp
ram:000a6b88  br 0x000a6bf6
ram:000a6b8a  LAB_ram_000a6b8a: movhi 0x104,r0,r17
ram:000a6b8e  ld.w 0x18c4[r17],r17
ram:000a6b92  cmp r0,r17
ram:000a6b94  bne 0x000a6bf6
ram:000a6b96  mov 0x2,r6
ram:000a6b98  jarl 0x000a5944,lp
ram:000a6b9c  br 0x000a6bf6
ram:000a6b9e  LAB_ram_000a6b9e: movhi 0x104,r0,r16
ram:000a6ba2  ld.w 0x18c4[r16],r16
ram:000a6ba6  cmp 0x2,r16
ram:000a6ba8  bne 0x000a6bf6
ram:000a6baa  mov 0x0,r6
ram:000a6bac  jarl 0x000a5944,lp
ram:000a6bb0  br 0x000a6bf6
ram:000a6bb2  LAB_ram_000a6bb2: movhi 0x104,r0,r15
ram:000a6bb6  ld.w 0x18c4[r15],r15
ram:000a6bba  cmp 0x5,r15
ram:000a6bbc  be 0x000a6bf6
ram:000a6bbe  movhi 0x104,r0,r14
ram:000a6bc2  ld.hu 0x18d0[r14],r14
ram:000a6bc6  cmp r0,r14
ram:000a6bc8  be 0x000a6bd2
ram:000a6bca  mov 0x1,r6
ram:000a6bcc  jarl 0x000a5944,lp
ram:000a6bd0  br 0x000a6bf6
ram:000a6bd2  LAB_ram_000a6bd2: movhi 0x104,r0,r13
ram:000a6bd6  ld.bu 0x18d8[r13],r13
ram:000a6bda  cmp r0,r13
ram:000a6bdc  bne 0x000a6bf6
ram:000a6bde  movhi 0x104,r0,r1
ram:000a6be2  tst1 0x4,0x4de4[r1]
ram:000a6be6  be 0x000a6bf0
ram:000a6be8  mov 0x2,r6
ram:000a6bea  jarl 0x000a5944,lp
ram:000a6bee  br 0x000a6bf6
ram:000a6bf0  LAB_ram_000a6bf0: mov 0x0,r6
ram:000a6bf2  jarl 0x000a5944,lp
ram:000a6bf6  LAB_ram_000a6bf6: mov 0x1,r29
ram:000a6bf8  jr 0x000a6f86
ram:000a6bfc  LAB_ram_000a6bfc: mov 0x0,r29
ram:000a6bfe  movhi 0x104,r0,r10
ram:000a6c02  ld.w 0x18bc[r10],r10
ram:000a6c06  cmp 0x3,r10
ram:000a6c08  bnc 0x000a6c14
ram:000a6c0a  cmp 0x1,r10
ram:000a6c0c  bc 0x000a6c2e
ram:000a6c0e  be 0x000a6c8a
ram:000a6c10  jr 0x000a6d5c
ram:000a6c14  LAB_ram_000a6c14: cmp 0x4,r10
ram:000a6c16  bnc 0x000a6c1c
ram:000a6c18  jr 0x000a6e42
ram:000a6c1c  LAB_ram_000a6c1c: bne 0x000a6c22
ram:000a6c1e  jr 0x000a6eac
ram:000a6c22  LAB_ram_000a6c22: cmp 0x5,r10
ram:000a6c24  bne 0x000a6c2a
ram:000a6c26  jr 0x000a6f42
ram:000a6c2a  LAB_ram_000a6c2a: jr 0x000a6f86
ram:000a6c2e  LAB_ram_000a6c2e: movhi 0x104,r0,r6
ram:000a6c32  ld.w 0x18b8[r6],r6
ram:000a6c36  mov 0x8,r7
ram:000a6c38  jarl 0x0002ed06,lp
ram:000a6c3c  mov 0xf0584,r6
ram:000a6c42  jarl 0x0002ed62,lp
ram:000a6c46  movhi 0x104,r0,r12
ram:000a6c4a  ld.w 0x18c4[r12],r12
ram:000a6c4e  cmp r0,r12
ram:000a6c50  bne 0x000a6c56
ram:000a6c52  jr 0x000a6f86
ram:000a6c56  LAB_ram_000a6c56: movhi 0x104,r0,r11
ram:000a6c5a  ld.bu 0x18de[r11],r11
ram:000a6c5e  cmp r0,r11
ram:000a6c60  be 0x000a6c66
ram:000a6c62  jr 0x000a6f86
ram:000a6c66  LAB_ram_000a6c66: movhi 0x104,r0,r6
ram:000a6c6a  ld.w 0x18b8[r6],r6
ram:000a6c6e  mov 0x8,r7
ram:000a6c70  jarl 0x0002ed06,lp
ram:000a6c74  mov 0xf05bc,r6
ram:000a6c7a  jarl 0x0002ed62,lp
ram:000a6c7e  mov 0x2,r6
ram:000a6c80  jarl 0x000a59de,lp
ram:000a6c84  mov 0x1,r29
ram:000a6c86  jr 0x000a6f86
ram:000a6c8a  LAB_ram_000a6c8a: movhi 0x104,r0,r10
ram:000a6c8e  ld.w 0x18c4[r10],r10
ram:000a6c92  cmp r0,r10
ram:000a6c94  be 0x000a6caa
ram:000a6c96  movhi 0x104,r0,r17
ram:000a6c9a  ld.bu 0x18de[r17],r17
ram:000a6c9e  cmp r0,r17
ram:000a6ca0  bne 0x000a6caa
ram:000a6ca2  mov 0x3,r6
ram:000a6ca4  jarl 0x000a59de,lp
ram:000a6ca8  mov 0x1,r29
ram:000a6caa  LAB_ram_000a6caa: mov 0x1,r6
ram:000a6cac  jarl 0x0000dbf0,lp
ram:000a6cb0  andi 0x10,r10,r10
ram:000a6cb4  cmp r0,r10
ram:000a6cb6  be 0x000a6cbc
ram:000a6cb8  mov 0x1,r10
ram:000a6cba  br 0x000a6cbe
ram:000a6cbc  LAB_ram_000a6cbc: mov 0x0,r10
ram:000a6cbe  LAB_ram_000a6cbe: cmp r0,r10
ram:000a6cc0  be 0x000a6cf0
ram:000a6cc2  movhi 0x104,r0,r16
ram:000a6cc6  ld.bu 0x18e7[r16],r16
ram:000a6cca  cmp r0,r16
ram:000a6ccc  be 0x000a6cf0
ram:000a6cce  movhi 0x104,r0,r1
ram:000a6cd2  tst1 0x6,0x4de4[r1]
ram:000a6cd6  be 0x000a6cf0
ram:000a6cd8  movhi 0x104,r0,r15
ram:000a6cdc  ld.bu 0x18d9[r15],r15
ram:000a6ce0  cmp r0,r15
ram:000a6ce2  bne 0x000a6cf0
ram:000a6ce4  movhi 0x104,r0,r14
ram:000a6ce8  ld.bu 0x18db[r14],r14
ram:000a6cec  cmp r0,r14
ram:000a6cee  bne 0x000a6d20
ram:000a6cf0  LAB_ram_000a6cf0: movhi 0x104,r0,r13
ram:000a6cf4  ld.bu 0x18de[r13],r13
ram:000a6cf8  cmp r0,r13
ram:000a6cfa  bne 0x000a6d00
ram:000a6cfc  jr 0x000a6f86
ram:000a6d00  LAB_ram_000a6d00: movhi 0x104,r0,r12
ram:000a6d04  ld.bu 0x18db[r12],r12
ram:000a6d08  cmp r0,r12
ram:000a6d0a  bne 0x000a6d10
ram:000a6d0c  jr 0x000a6f86
ram:000a6d10  LAB_ram_000a6d10: movhi 0x104,r0,r11
ram:000a6d14  ld.bu 0x18e7[r11],r11
ram:000a6d18  cmp r0,r11
ram:000a6d1a  bne 0x000a6d20
ram:000a6d1c  jr 0x000a6f86
ram:000a6d20  LAB_ram_000a6d20: movhi 0x104,r0,r10
ram:000a6d24  ld.bu 0x18de[r10],r10
ram:000a6d28  cmp r0,r10
ram:000a6d2a  be 0x000a6d36
ram:000a6d2c  movea 0x80,r0,r6
ram:000a6d30  jarl 0x000a857a,lp
ram:000a6d34  br 0x000a6d3c
ram:000a6d36  LAB_ram_000a6d36: mov 0x1,r6
ram:000a6d38  jarl 0x000a857a,lp
ram:000a6d3c  LAB_ram_000a6d3c: jarl 0x000a8490,lp
ram:000a6d40  mov 0x0,r6
ram:000a6d42  jarl 0x000a59de,lp
ram:000a6d46  jarl 0x000a50b6,lp
ram:000a6d4a  mov 0x0,r29
ram:000a6d4c  clr1 0x4,-0xbd2[r0]
ram:000a6d50  clr1 0x4,-0xbf2[r0]
ram:000a6d54  jarl 0x000a4df4,lp
ram:000a6d58  jr 0x000a6f86
ram:000a6d5c  LAB_ram_000a6d5c: movhi 0x104,r0,r17
ram:000a6d60  ld.bu 0x18d6[r17],r17
ram:000a6d64  cmp r0,r17
ram:000a6d66  be 0x000a6d88
ram:000a6d68  jarl 0x000a75b4,lp
ram:000a6d6c  cmp r0,r10
ram:000a6d6e  be 0x000a6d88
ram:000a6d70  movhi 0x104,r0,r16
ram:000a6d74  ld.w 0x18c4[r16],r16
ram:000a6d78  cmp r0,r16
ram:000a6d7a  bne 0x000a6d88
ram:000a6d7c  movhi 0x104,r0,r15
ram:000a6d80  ld.bu 0x18de[r15],r15
ram:000a6d84  cmp r0,r15
ram:000a6d86  be 0x000a6d94
ram:000a6d88  LAB_ram_000a6d88: movhi 0x100,r0,r14
ram:000a6d8c  ld.bu 0x2560[r14],r14
ram:000a6d90  cmp r0,r14
ram:000a6d92  be 0x000a6dce
ram:000a6d94  LAB_ram_000a6d94: mov 0xf0440,r6
ram:000a6d9a  jarl 0x0002ef40,lp
ram:000a6d9e  movea 0xd5,r0,r6
ram:000a6da2  mov 0x0,r7
ram:000a6da4  mov 0x0,r8
ram:000a6da6  jarl 0x0003a638,lp
ram:000a6daa  cmp r0,r10
ram:000a6dac  bne 0x000a6dc6
ram:000a6dae  movhi 0x104,r0,r6
ram:000a6db2  ld.w 0x18b8[r6],r6
ram:000a6db6  mov 0x1,r7
ram:000a6db8  jarl 0x0002ed06,lp
ram:000a6dbc  mov 0xf087c,r6
ram:000a6dc2  jarl 0x0002ed62,lp
ram:000a6dc6  LAB_ram_000a6dc6: movhi 0x104,r0,r1
ram:000a6dca  st.b r0,0x18d6[r1]
ram:000a6dce  LAB_ram_000a6dce: movhi 0x104,r0,r13
ram:000a6dd2  ld.w 0x18c4[r13],r13
ram:000a6dd6  cmp r0,r13
ram:000a6dd8  be 0x000a6df2
ram:000a6dda  movhi 0x104,r0,r12
ram:000a6dde  ld.bu 0x18de[r12],r12
ram:000a6de2  cmp r0,r12
ram:000a6de4  bne 0x000a6df2
ram:000a6de6  mov 0x3,r6
ram:000a6de8  jarl 0x000a59de,lp
ram:000a6dec  mov 0x1,r29
ram:000a6dee  jr 0x000a6f86
ram:000a6df2  LAB_ram_000a6df2: movhi 0x104,r0,r1
ram:000a6df6  tst1 0x6,0x4de4[r1]
ram:000a6dfa  be 0x000a6e14
ram:000a6dfc  mov 0x1,r6
ram:000a6dfe  jarl 0x0000dbf0,lp
ram:000a6e02  andi 0x10,r10,r10
ram:000a6e06  cmp r0,r10
ram:000a6e08  be 0x000a6e0e
ram:000a6e0a  mov 0x1,r10
ram:000a6e0c  br 0x000a6e10
ram:000a6e0e  LAB_ram_000a6e0e: mov 0x0,r10
ram:000a6e10  LAB_ram_000a6e10: cmp r0,r10
ram:000a6e12  bne 0x000a6e24
ram:000a6e14  LAB_ram_000a6e14: movhi 0x104,r0,r11
ram:000a6e18  ld.bu 0x18de[r11],r11
ram:000a6e1c  cmp r0,r11
ram:000a6e1e  bne 0x000a6e24
ram:000a6e20  jr 0x000a6f86
ram:000a6e24  LAB_ram_000a6e24: mov 0x1,r6
ram:000a6e26  jarl 0x000a59de,lp
ram:000a6e2a  mov 0x1,r29
ram:000a6e2c  jarl 0x000089ea,lp
ram:000a6e30  mov r10,r8
ram:000a6e32  movea 0x19,r0,r6
ram:000a6e36  movea 0xfa0,r0,r7
ram:000a6e3a  jarl 0x0003aa74,lp
ram:000a6e3e  jr 0x000a6f86
ram:000a6e42  LAB_ram_000a6e42: movhi 0x104,r0,r10
ram:000a6e46  ld.bu 0x18d7[r10],r10
ram:000a6e4a  cmp 0x1,r10
ram:000a6e4c  bh 0x000a6e5a
ram:000a6e4e  movhi 0x104,r0,r17
ram:000a6e52  ld.hu 0x18d0[r17],r17
ram:000a6e56  cmp r0,r17
ram:000a6e58  be 0x000a6e72
ram:000a6e5a  LAB_ram_000a6e5a: movhi 0x104,r0,r16
ram:000a6e5e  ld.bu 0x18e0[r16],r16
ram:000a6e62  cmp r0,r16
ram:000a6e64  bne 0x000a6e72
ram:000a6e66  movhi 0x104,r0,r15
ram:000a6e6a  ld.bu 0x18de[r15],r15
ram:000a6e6e  cmp r0,r15
ram:000a6e70  be 0x000a6e7e
ram:000a6e72  LAB_ram_000a6e72: movhi 0x100,r0,r14
ram:000a6e76  ld.bu 0x2560[r14],r14
ram:000a6e7a  cmp r0,r14
ram:000a6e7c  be 0x000a6e8a
ram:000a6e7e  LAB_ram_000a6e7e: mov 0x4,r6
ram:000a6e80  jarl 0x000a59de,lp
ram:000a6e84  mov 0x1,r29
ram:000a6e86  jr 0x000a6f86
ram:000a6e8a  LAB_ram_000a6e8a: movhi 0x104,r0,r13
ram:000a6e8e  ld.w 0x18c4[r13],r13
ram:000a6e92  cmp r0,r13
ram:000a6e94  be 0x000a6ea2
ram:000a6e96  movhi 0x104,r0,r12
ram:000a6e9a  ld.bu 0x18de[r12],r12
ram:000a6e9e  cmp r0,r12
ram:000a6ea0  be 0x000a6f86
ram:000a6ea2  LAB_ram_000a6ea2: mov 0x2,r6
ram:000a6ea4  jarl 0x000a59de,lp
ram:000a6ea8  mov 0x1,r29
ram:000a6eaa  br 0x000a6f86
ram:000a6eac  LAB_ram_000a6eac: movhi 0x104,r0,r11
ram:000a6eb0  ld.bu 0x18d7[r11],r11
ram:000a6eb4  cmp 0x1,r11
ram:000a6eb6  bh 0x000a6ec4
ram:000a6eb8  movhi 0x104,r0,r10
ram:000a6ebc  ld.hu 0x18d0[r10],r10
ram:000a6ec0  cmp r0,r10
ram:000a6ec2  be 0x000a6ee8
ram:000a6ec4  LAB_ram_000a6ec4: movhi 0x104,r0,r17
ram:000a6ec8  ld.bu 0x18dc[r17],r17
ram:000a6ecc  cmp r0,r17
ram:000a6ece  be 0x000a6ee8
ram:000a6ed0  movhi 0x104,r0,r16
ram:000a6ed4  ld.bu 0x18e0[r16],r16
ram:000a6ed8  cmp r0,r16
ram:000a6eda  bne 0x000a6ee8
ram:000a6edc  movhi 0x104,r0,r15
ram:000a6ee0  ld.bu 0x18de[r15],r15
ram:000a6ee4  cmp r0,r15
ram:000a6ee6  be 0x000a6ef4
ram:000a6ee8  LAB_ram_000a6ee8: movhi 0x100,r0,r14
ram:000a6eec  ld.bu 0x2560[r14],r14
ram:000a6ef0  cmp r0,r14
ram:000a6ef2  be 0x000a6efc
ram:000a6ef4  LAB_ram_000a6ef4: mov 0x5,r6
ram:000a6ef6  jarl 0x000a59de,lp
ram:000a6efa  mov 0x1,r29
ram:000a6efc  LAB_ram_000a6efc: movhi 0x104,r0,r13
ram:000a6f00  ld.bu 0x18d7[r13],r13
ram:000a6f04  cmp 0x2,r13
ram:000a6f06  bnc 0x000a6f20
ram:000a6f08  movhi 0x104,r0,r12
ram:000a6f0c  ld.hu 0x18d0[r12],r12
ram:000a6f10  cmp r0,r12
ram:000a6f12  bne 0x000a6f20
ram:000a6f14  movhi 0x104,r0,r11
ram:000a6f18  ld.bu 0x18dc[r11],r11
ram:000a6f1c  cmp r0,r11
ram:000a6f1e  bne 0x000a6f38
ram:000a6f20  LAB_ram_000a6f20: movhi 0x104,r0,r10
ram:000a6f24  ld.bu 0x18e0[r10],r10
ram:000a6f28  cmp r0,r10
ram:000a6f2a  bne 0x000a6f38
ram:000a6f2c  movhi 0x104,r0,r17
ram:000a6f30  ld.bu 0x18de[r17],r17
ram:000a6f34  cmp r0,r17
ram:000a6f36  be 0x000a6f86
ram:000a6f38  LAB_ram_000a6f38: mov 0x3,r6
ram:000a6f3a  jarl 0x000a59de,lp
ram:000a6f3e  mov 0x1,r29
ram:000a6f40  br 0x000a6f86
ram:000a6f42  LAB_ram_000a6f42: movhi 0x104,r0,r16
ram:000a6f46  ld.bu 0x18d7[r16],r16
ram:000a6f4a  cmp 0x2,r16
ram:000a6f4c  bnc 0x000a6f5a
ram:000a6f4e  movhi 0x104,r0,r15
ram:000a6f52  ld.hu 0x18d0[r15],r15
ram:000a6f56  cmp r0,r15
ram:000a6f58  be 0x000a6f72
ram:000a6f5a  LAB_ram_000a6f5a: movhi 0x104,r0,r14
ram:000a6f5e  ld.bu 0x18e0[r14],r14
ram:000a6f62  cmp r0,r14
ram:000a6f64  bne 0x000a6f72
ram:000a6f66  movhi 0x104,r0,r13
ram:000a6f6a  ld.bu 0x18de[r13],r13
ram:000a6f6e  cmp r0,r13
ram:000a6f70  be 0x000a6f86
ram:000a6f72  LAB_ram_000a6f72: movhi 0x100,r0,r12
ram:000a6f76  ld.bu 0x2560[r12],r12
ram:000a6f7a  cmp r0,r12
ram:000a6f7c  bne 0x000a6f86
ram:000a6f7e  mov 0x4,r6
ram:000a6f80  jarl 0x000a59de,lp
ram:000a6f84  mov 0x1,r29
ram:000a6f86  LAB_ram_000a6f86: mov r29,r11
ram:000a6f88  cmp r0,r11
ram:000a6f8a  be 0x000a6f90
ram:000a6f8c  jr 0x000a6bfc
ram:000a6f90  LAB_ram_000a6f90: jarl 0x000a5d24,lp
ram:000a6f94  ld.w 0x1c[sp],lp
ram:000a6f98  ld.w 0x10[sp],r29
ram:000a6f9c  ld.w 0x14[sp],r28
ram:000a6fa0  ld.w 0x18[sp],r27
ram:000a6fa4  addi 0x20,sp,sp
ram:000a6fa8  jmp [lp]
*/

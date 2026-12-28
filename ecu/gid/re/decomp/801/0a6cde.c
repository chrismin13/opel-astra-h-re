// FUN_ram_000a6cde @ ram:000a6cde  (4420 bytes)

void FUN_ram_000a6cde(uint param_1,char *param_2)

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
      DAT_ram_01042203 = '\x01';
    }
    else if (param_1 == 0x82) {
      DAT_ram_01042200 = '\x01';
    }
    else if (param_1 == 0x83) {
      DAT_ram_01042200 = '\0';
    }
  }
  else if (param_1 < 0x8c) {
    if (0x87 < param_1) {
      if (param_1 == 0x8a) {
        FUN_ram_0002725c(&cStack_18,&DAT_ram_010421ff);
        FUN_ram_0002ed66(DAT_ram_010421e0,4,"SysPowerMode changed = %d (status=%d)",DAT_ram_010421ff
                         ,cStack_18);
        if (cStack_18 != '\0') {
          DAT_ram_010421ff = 0;
          DAT_ram_01045954 = DAT_ram_01045954 & 0xf9;
          FUN_ram_0002ed66(DAT_ram_010421e0,4,"SysPowerMode written = %d (status=%d)",0,cStack_18);
        }
      }
      else if (param_1 == 0x8b) {
        uVar3 = (uint)(byte)param_2[1];
        if ((uVar3 < 0x11) && (uVar3 != 0)) {
          DAT_ram_01002570 = DAT_ram_010421f8;
          if (*param_2 == '\0') {
            DAT_ram_010421f8 = DAT_ram_010421f8 & ~(ushort)(1 << (uVar3 - 1 & 0x1f));
            (&DAT_ram_01042233)[uVar3] = 0;
          }
          else {
            DAT_ram_010421f8 = DAT_ram_010421f8 | (ushort)(1 << (uVar3 - 1 & 0x1f));
            (&DAT_ram_01042233)[uVar3] = 1;
          }
        }
        if (DAT_ram_01002570 != DAT_ram_010421f8) {
          DAT_ram_01002570 = DAT_ram_010421f8;
          FUN_ram_0002ed66(DAT_ram_010421e0,4,"HMI active changed. hmiActiveBitField = %x",
                           DAT_ram_010421f8);
          if (((DAT_ram_01002570 == 0) || (DAT_ram_010421f8 == 0)) &&
             (iVar2 = FUN_ram_0003a3a2(0x97,0,0), iVar2 == 0)) {
            FUN_ram_0002ea64(DAT_ram_010421e0,1);
            log_printf(
                      "power_manager (PM_MessageHandler): CS_PostMessage(MSG_PM_HMI_ACTIVE_TOGGLED) failed\n"
                      );
          }
        }
      }
    }
  }
  else if (param_1 == 0x8c) {
    DAT_ram_01042204 = '\x01';
    FUN_ram_0002ed66(DAT_ram_010421e0,4,"FU Main completed");
  }
  else if (param_1 == 0x8e) {
    iVar2 = FUN_ram_0003a3a2(0xd6,0,0);
    if (iVar2 == 0) {
      FUN_ram_0002ea64(DAT_ram_010421e0,1);
      log_printf(
                "power_manager (PM_MessageHandler): CS_PostMessage(MSG_CD_RTC_PREPARE_SHUTDOWN) failed\n"
                );
    }
  }
  else if (param_1 == 0x8f) {
    DAT_ram_01042203 = '\x01';
    FUN_ram_0002ea64(DAT_ram_010421e0,8);
    log_printf("PM : shutdown flag set after RTC timers and EEPROM flush done. \n");
    uVar4 = FUN_ram_000089ea();
    FUN_ram_0003a9fe(0x19,uVar4);
  }
  if (param_1 < 0x95) {
    if (param_1 < 0x91) {
      if (param_1 == 0x88) {
        FUN_ram_000a665e(*param_2,param_2[1]);
      }
      else if (param_1 == 0x89) {
        FUN_ram_000a66ca(*param_2,param_2[1]);
      }
      else if (param_1 == 0x90) {
        FUN_ram_000235bc(&uStack_12);
        uStack_12 = (ushort)((uStack_12 + 5) / 10);
        if (DAT_ram_0100256f != '\0') {
          FUN_ram_0002ea64(DAT_ram_010421e0,8);
          log_printf("PM : alarm first time: %d.%d volt\n",uStack_12 / 10,(uint)uStack_12 % 10);
          DAT_ram_0100256f = '\0';
        }
        if (uStack_12 < 0x5a) {
          FUN_ram_0002ea64(DAT_ram_010421e0,8);
          log_printf("PM : Entring low power with AD: %d.%d volt turning off the display \n",
                     uStack_12 / 10,(uint)uStack_12 % 10);
          if (DAT_ram_0100256a == '\0') {
            DAT_ram_0100256a = '\x01';
            FUN_ram_000427c2(1);
          }
          if ((uStack_12 < 0x5b) && (DAT_ram_0100256c < 65000)) {
            DAT_ram_0100256c = DAT_ram_0100256c + 1;
          }
          DAT_ram_0100256e = 0;
          FUN_ram_0003a7de(0x90,0x32,0x10);
        }
        else if ((DAT_ram_0100256c < 7) || (uStack_12 < 0x5f)) {
          if ((0x5e < uStack_12) && (DAT_ram_0100256a != '\0')) {
            DAT_ram_0100256a = '\0';
            FUN_ram_000427c2(0);
          }
          DAT_ram_0100256e = 0;
          DAT_ram_0100256c = 0;
          DAT_ram_01042208 = '\0';
          DAT_ram_01042209 = 1;
          FUN_ram_0002ea64(DAT_ram_010421e0,8);
          log_printf("PM : AD value is : %d.%d volt\n",uStack_12 / 10,(uint)uStack_12 % 10);
          if (uStack_12 < 0x73) {
            DAT_ram_01042209 = 0;
            FUN_ram_0003a7de(0x90,100,0x10);
            FUN_ram_0002ea64(DAT_ram_010421e0,1);
            log_printf("PM : supervise as long as voltage not> 11V !\r\n");
            FUN_ram_0002ea64(DAT_ram_010421e0,8);
            log_printf("PM : AD value is : %d.%d volt\n",uStack_12 / 10,(uint)uStack_12 % 10);
          }
        }
        else {
          if (DAT_ram_0100256a != '\0') {
            DAT_ram_0100256a = '\0';
            FUN_ram_000427c2(0);
          }
          FUN_ram_0002ea64(DAT_ram_010421e0,8);
          log_printf("PM : Turn on the display with AD: %d.%d volt turning on the display\n",
                     uStack_12 / 10,(uint)uStack_12 % 10);
          if (DAT_ram_0100256e < 0x15) {
            if (DAT_ram_010421ec != 5) {
              DAT_ram_01042244 = DAT_ram_010421ec;
              FUN_ram_000a67bc(5);
              FUN_ram_0002ea64(DAT_ram_010421e0,8);
              log_printf("PM : Set App. Mode 5 : %d.%d volt\n",uStack_12 / 10,(uint)uStack_12 % 10);
            }
            DAT_ram_0100256e = DAT_ram_0100256e + 1;
            FUN_ram_0003a7de(0x90,100,0x10);
          }
          else {
            DAT_ram_0104570c = DAT_ram_0104570c & 0xfc | 1;
            DAT_ram_01042208 = '\0';
            FUN_ram_000a67bc(DAT_ram_01042244);
            DAT_ram_0100256e = 0;
            DAT_ram_0100256c = 0;
            FUN_ram_0002ea64(DAT_ram_010421e0,8);
            log_printf("PM : No low power situation anymore after over 2 sec of low power !\n");
            FUN_ram_0003a7de(0x90,100,0x10);
          }
        }
      }
    }
    else if (param_1 < 0x92) {
      FUN_ram_000235bc(&uStack_16);
      uStack_16 = (ushort)((uStack_16 + 5) / 10);
      if (uStack_16 < 0xb4) {
        if (uStack_16 < 0xb0) {
          if (uStack_16 < 0xa6) {
            if (DAT_ram_01002566 != '\0') {
              FUN_ram_0002ea64(DAT_ram_010421e0,8);
              log_printf("PM: Exit from suppressed display control");
              if (DAT_ram_0100256a != '\0') {
                DAT_ram_0100256a = '\0';
                FUN_ram_000427c2(0);
              }
              if ((DAT_ram_010421e4 == 4) || (DAT_ram_010421e4 == 5)) {
                FUN_ram_0002ea64(DAT_ram_010421e0,8);
                log_printf("PM: STARTING DISPLAY CONTROL < 16.5 V");
                FUN_ram_0003a3a2(0xa8,0,0);
              }
              DAT_ram_01002566 = '\0';
            }
            DAT_ram_010421fa = 2000;
          }
          else {
            FUN_ram_0002ea64(DAT_ram_010421e0,8);
            log_printf("PM : Voltage above warning limit of 16,5 volt but less than 17,5 V!\n");
            DAT_ram_010421fa = 300;
          }
        }
        else {
          FUN_ram_0002ea64(DAT_ram_010421e0,8);
          log_printf("PM : Voltage above 17.5 volt but less than 18 V!\n");
          DAT_ram_010421fa = 100;
        }
        if ((uStack_16 < 0xb0) && (0x5e < uStack_16)) {
          FUN_ram_0002ea64(DAT_ram_010421e0,8);
          log_printf("PM : Display on with AD: %d.%d volt\n",uStack_16 / 10,(uint)uStack_16 % 10);
        }
        DAT_ram_0100256b = '\0';
        if (DAT_ram_0104220d == '\0') {
          DAT_ram_0104220e = '\0';
          DAT_ram_01042206 = '\0';
          iVar2 = FUN_ram_0003abae(0x92,0x10,auStack_14);
          if (iVar2 != 0) {
            FUN_ram_0003a9fe(0x92,0x10);
          }
        }
      }
      else {
        FUN_ram_0002ea64(DAT_ram_010421e0,8);
        log_printf("PM : Voltage above 18 volt Turn screen off AD value is %d.%d !\n",uStack_16 / 10
                   ,(uint)uStack_16 % 10);
        DAT_ram_010421fa = 0x32;
        if (DAT_ram_0100256b == '\0') {
          DAT_ram_0100256b = '\x01';
          if (DAT_ram_0100256a == '\0') {
            DAT_ram_0100256a = '\x01';
            FUN_ram_000427c2(1);
          }
          FUN_ram_0003a3a2(0xa9,0,0);
          FUN_ram_0002ec9e("PowerMgr: SHUTTING DOWN DISPLAY CONTROL");
          DAT_ram_01002566 = '\x01';
          cs_post_message(0x8d,0,0);
          eeprom_shutdown();
        }
        if (uStack_16 < 0x10a) {
          DAT_ram_010421fa = 0x32;
          DAT_ram_0104220e = '\0';
          DAT_ram_01042206 = '\0';
          FUN_ram_0003a9fe(0x92,0x10);
        }
        else {
          iVar2 = FUN_ram_0003abae(0x92,0x10,auStack_14);
          if (iVar2 == 0) {
            FUN_ram_0003a7de(0x92,60000,0x10);
          }
        }
      }
      FUN_ram_0003a7de(0x91,DAT_ram_010421fa,0x10);
    }
    else if (param_1 == 0x92) {
      FUN_ram_0002ea64(DAT_ram_010421e0,8);
      log_printf("PM : Voltage above 26.5 volt! Turn off the whole Disp if no traffic on CAN");
      if (DAT_ram_0104220e == '\0') {
        DAT_ram_0104220e = '\x01';
        DAT_ram_fffff400 = DAT_ram_fffff400 & 0xcf;
        FUN_ram_0003a3a2(0x99,&DAT_ram_0104220e,1);
      }
      DAT_ram_fffff42e = DAT_ram_fffff42e & 0xef;
      DAT_ram_fffff40e = DAT_ram_fffff40e & 0xef;
      DAT_ram_01042206 = '\x01';
      DAT_ram_010421fa = 5000;
    }
    else if (param_1 < 0x94) {
      FUN_ram_000235bc(&uStack_12);
      uStack_12 = (ushort)((uStack_12 + 5) / 10);
      if (uStack_12 < 0x73) {
        if ((uStack_12 < 0x5a) && (DAT_ram_0100256a == '\0')) {
          DAT_ram_0100256a = '\x01';
          FUN_ram_000427c2(1);
        }
        FUN_ram_0003a7de(0x90,200,0x10);
      }
    }
    else {
      uVar3 = 0;
      do {
        if (9 < (byte)(&DAT_ram_01042234)[uVar3]) {
          FUN_ram_000248a0(1 << (uVar3 + 1 & 0x1f) & 0xffff);
          (&DAT_ram_01042234)[uVar3] = 0;
        }
        if ((&DAT_ram_01042234)[uVar3] != '\0') {
          (&DAT_ram_01042234)[uVar3] = (&DAT_ram_01042234)[uVar3] + '\x01';
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 < 0xf);
      uVar4 = FUN_ram_000089ea();
      FUN_ram_0003a7de(0x94,1000,uVar4);
    }
  }
  else if (param_1 < 0x9a) {
    if (param_1 < 0x96) {
      FUN_ram_000a93f2(4);
      FUN_ram_0002ea64(DAT_ram_010421e0,1);
      log_printf("PM : Got a low voltage interrupt! That means voltage below 11V \r\n");
      FUN_ram_0003a7de(0x90,200,0x10);
    }
    else if (param_1 == 0x96) {
      DAT_ram_01042201 = *param_2;
    }
    else if (param_1 == 0x98) {
      DAT_ram_01002565 = 3;
      DAT_ram_010457dc = DAT_ram_010457dc | 8;
    }
    else if (param_1 == 0x99) {
      DAT_ram_0104220f = '\0';
      if (*param_2 == '\0') {
        uVar4 = FUN_ram_000089ea();
        FUN_ram_0003a9fe(0x9a,uVar4);
      }
      else {
        uVar4 = FUN_ram_000089ea();
        FUN_ram_0003a7de(0x9a,1000,uVar4);
      }
    }
  }
  else if (param_1 < 0x9b) {
    DAT_ram_0104220f = '\x01';
  }
  else if (param_1 == 0x9b) {
    FUN_ram_000a6760();
  }
  else if (param_1 == 0x9c) {
    if (*param_2 == '\0') {
      iVar2 = FUN_ram_000a661a();
      if (iVar2 == 4) {
        FUN_ram_000a67bc(DAT_ram_010421f0);
      }
    }
    else {
      iVar2 = FUN_ram_000a661a();
      if (iVar2 != 4) {
        DAT_ram_010421f0 = FUN_ram_000a661a();
        FUN_ram_000a67bc(4);
      }
    }
  }
  else if ((param_1 == 0x10c) &&
          (FUN_ram_00028fe6(&uStack_17,&cStack_19), DAT_ram_010463e6 == '\x01')) {
    FUN_ram_0002ea64(DAT_ram_010421e0,8);
    log_printf("Logisitc mode set to %x",cStack_19);
    DAT_ram_010463e6 = cStack_19 != '\0';
    FUN_ram_000a67bc(DAT_ram_0104220c);
  }
  if (param_1 < 0x84) {
    if (param_1 == 0x82) {
      FUN_ram_000a67bc(1);
    }
    else if ((param_1 == 0x83) && (DAT_ram_010421f8 == 0)) {
      if ((DAT_ram_0104570c & 0x10) == 0) {
        FUN_ram_000a67bc(0);
      }
      else {
        FUN_ram_000a67bc(2);
      }
    }
  }
  else if (param_1 < 0x85) {
    if (DAT_ram_010421ec == 0) {
      FUN_ram_000a67bc(2);
    }
  }
  else if (param_1 == 0x85) {
    if (DAT_ram_010421ec == 2) {
      FUN_ram_000a67bc(0);
    }
  }
  else if ((param_1 == 0x8b) && (DAT_ram_010421ec != 5)) {
    if (DAT_ram_010421f8 == 0) {
      if (DAT_ram_01042200 == '\0') {
        if ((DAT_ram_0104570c & 0x10) == 0) {
          FUN_ram_000a67bc(0);
        }
        else {
          FUN_ram_000a67bc(2);
        }
      }
    }
    else {
      FUN_ram_000a67bc(1);
    }
  }
  bVar1 = true;
  while (bVar1) {
    bVar1 = false;
    if (DAT_ram_010421e4 < 3) {
      if (DAT_ram_010421e4 == 0) {
        FUN_ram_0002ea64(DAT_ram_010421e0,8);
        log_printf("PM : In PM_OFF checks if App_mode == 0 before goes up\n");
        if ((DAT_ram_010421ec != 0) && (DAT_ram_01042206 == '\0')) {
          FUN_ram_0002ea64(DAT_ram_010421e0,8);
          log_printf("PM : app_mode is not 0.\n");
          FUN_ram_000a6856(2);
          bVar1 = true;
        }
      }
      else if (DAT_ram_010421e4 == 1) {
        if ((DAT_ram_010421ec != 0) && (DAT_ram_01042206 == '\0')) {
          FUN_ram_000a6856(3);
          bVar1 = true;
        }
        uVar3 = FUN_ram_0000dbf0(1);
        if ((((((uVar3 & 0x10) != 0) && (DAT_ram_0104220f != '\0')) &&
             ((DAT_ram_0104570c & 0x40) != 0)) &&
            ((DAT_ram_01042201 == '\0' && (DAT_ram_01042203 != '\0')))) ||
           ((DAT_ram_01042206 != '\0' && ((DAT_ram_01042203 != '\0' && (DAT_ram_0104220f != '\0'))))
           )) {
          if (DAT_ram_01042206 == '\0') {
            FUN_ram_000a93f2(1);
          }
          else {
            FUN_ram_000a93f2(0x80);
          }
          FUN_ram_000a9308();
          FUN_ram_000a6856(0);
          FUN_ram_000a5f2e();
          bVar1 = false;
          DAT_ram_fffff42e = DAT_ram_fffff42e & 0xef;
          DAT_ram_fffff40e = DAT_ram_fffff40e & 0xef;
          FUN_ram_000a5bbe();
        }
      }
      else {
        if (((((DAT_ram_010421fe != '\0') && (iVar2 = FUN_ram_000a842c(), iVar2 != 0)) &&
             (DAT_ram_010421ec == 0)) && (DAT_ram_01042206 == '\0')) || (DAT_ram_01002564 != '\0'))
        {
          FUN_ram_0002ec9e("Sending MSG_CD_RTC_STARTUP from power mgr");
          iVar2 = FUN_ram_0003a3a2(0xd5,0,0);
          if (iVar2 == 0) {
            FUN_ram_0002ea64(DAT_ram_010421e0,1);
            log_printf(
                      "power_manager (PM_MessageHandler): CS_PostMessage(MSG_CD_RTC_STARTUP) failed\n"
                      );
          }
          DAT_ram_010421fe = '\0';
        }
        if ((DAT_ram_010421ec == 0) || (DAT_ram_01042206 != '\0')) {
          if ((((DAT_ram_0104570c & 0x40) != 0) &&
              (uVar3 = FUN_ram_0000dbf0(1), (uVar3 & 0x10) != 0)) || (DAT_ram_01042206 != '\0')) {
            FUN_ram_000a6856(1);
            bVar1 = true;
            uVar4 = FUN_ram_000089ea();
            FUN_ram_0003a7de(0x19,4000,uVar4);
          }
        }
        else {
          FUN_ram_000a6856(3);
          bVar1 = true;
        }
      }
    }
    else if (DAT_ram_010421e4 < 4) {
      if ((((DAT_ram_010421ff < 2) && (DAT_ram_010421f8 == 0)) ||
          ((DAT_ram_01042208 != '\0' || (DAT_ram_01042206 != '\0')))) && (DAT_ram_01002564 == '\0'))
      {
        if ((DAT_ram_010421ec == 0) || (DAT_ram_01042206 != '\0')) {
          FUN_ram_000a6856(2);
          bVar1 = true;
        }
      }
      else {
        FUN_ram_000a6856(4);
        bVar1 = true;
      }
    }
    else if (DAT_ram_010421e4 == 4) {
      if ((((1 < DAT_ram_010421ff) || (DAT_ram_010421f8 != 0)) &&
          ((DAT_ram_01042204 != '\0' && ((DAT_ram_01042208 == '\0' && (DAT_ram_01042206 == '\0')))))
          ) || (DAT_ram_01002564 != '\0')) {
        FUN_ram_000a6856(5);
        bVar1 = true;
      }
      if ((((DAT_ram_010421ff < 2) && (DAT_ram_010421f8 == 0)) && (DAT_ram_01042204 != '\0')) ||
         ((DAT_ram_01042208 != '\0' || (DAT_ram_01042206 != '\0')))) {
        FUN_ram_000a6856(3);
        bVar1 = true;
      }
    }
    else if (((DAT_ram_010421e4 == 5) &&
             ((((DAT_ram_010421ff < 2 && (DAT_ram_010421f8 == 0)) || (DAT_ram_01042208 != '\0')) ||
              (DAT_ram_01042206 != '\0')))) && (DAT_ram_01002564 == '\0')) {
      FUN_ram_000a6856(4);
      bVar1 = true;
    }
  }
  FUN_ram_000a6b9c();
  return;
}


/* ---- disassembly ----
ram:000a6cde  addi -0x20,sp,sp
ram:000a6ce2  st.w lp,0x1c[sp]
ram:000a6ce6  st.w r27,0x18[sp]
ram:000a6cea  st.w r28,0x14[sp]
ram:000a6cee  st.w r29,0x10[sp]
ram:000a6cf2  mov r6,r27
ram:000a6cf4  mov r7,r28
ram:000a6cf6  mov r27,r10
ram:000a6cf8  movea 0x86,r0,r18
ram:000a6cfc  cmp r18,r10
ram:000a6cfe  bnc 0x000a6d1c
ram:000a6d00  movea 0x19,r0,r18
ram:000a6d04  cmp r18,r10
ram:000a6d06  be 0x000a6de6
ram:000a6d08  movea 0x82,r0,r18
ram:000a6d0c  cmp r18,r10
ram:000a6d0e  be 0x000a6d68
ram:000a6d10  movea 0x83,r0,r18
ram:000a6d14  cmp r18,r10
ram:000a6d16  be 0x000a6d76
ram:000a6d18  jr 0x000a6fd4
ram:000a6d1c  LAB_ram_000a6d1c: movea 0x8c,r0,r18
ram:000a6d20  cmp r18,r10
ram:000a6d22  bnc 0x000a6d48
ram:000a6d24  movea 0x87,r0,r18
ram:000a6d28  cmp r18,r10
ram:000a6d2a  bh 0x000a6d30
ram:000a6d2c  jr 0x000a6fd4
ram:000a6d30  LAB_ram_000a6d30: movea 0x8a,r0,r18
ram:000a6d34  cmp r18,r10
ram:000a6d36  be 0x000a6df4
ram:000a6d38  movea 0x8b,r0,r18
ram:000a6d3c  cmp r18,r10
ram:000a6d3e  bne 0x000a6d44
ram:000a6d40  jr 0x000a6e8c
ram:000a6d44  LAB_ram_000a6d44: jr 0x000a6fd4
ram:000a6d48  LAB_ram_000a6d48: movea 0x8c,r0,r18
ram:000a6d4c  cmp r18,r10
ram:000a6d4e  bne 0x000a6d54
ram:000a6d50  jr 0x000a6fb6
ram:000a6d54  LAB_ram_000a6d54: movea 0x8e,r0,r18
ram:000a6d58  cmp r18,r10
ram:000a6d5a  be 0x000a6d82
ram:000a6d5c  movea 0x8f,r0,r18
ram:000a6d60  cmp r18,r10
ram:000a6d62  be 0x000a6db2
ram:000a6d64  jr 0x000a6fd4
ram:000a6d68  LAB_ram_000a6d68: mov 0x1,r17
ram:000a6d6a  movhi 0x104,r0,r1
ram:000a6d6e  st.b r17,0x2200[r1]
ram:000a6d72  jr 0x000a6fd4
ram:000a6d76  LAB_ram_000a6d76: movhi 0x104,r0,r1
ram:000a6d7a  st.b r0,0x2200[r1]
ram:000a6d7e  jr 0x000a6fd4
ram:000a6d82  LAB_ram_000a6d82: movea 0xd6,r0,r6
ram:000a6d86  mov 0x0,r7
ram:000a6d88  mov 0x0,r8
ram:000a6d8a  jarl 0x0003a3a2,lp
ram:000a6d8e  cmp r0,r10
ram:000a6d90  be 0x000a6d96
ram:000a6d92  jr 0x000a6fd4
ram:000a6d96  LAB_ram_000a6d96: movhi 0x104,r0,r6
ram:000a6d9a  ld.w 0x21e0[r6],r6
ram:000a6d9e  mov 0x1,r7
ram:000a6da0  jarl 0x0002ea64,lp
ram:000a6da4  mov 0xf1970,r6
ram:000a6daa  jarl 0x0002eac0,lp
ram:000a6dae  jr 0x000a6fd4
ram:000a6db2  LAB_ram_000a6db2: mov 0x1,r16
ram:000a6db4  movhi 0x104,r0,r1
ram:000a6db8  st.b r16,0x2203[r1]
ram:000a6dbc  movhi 0x104,r0,r6
ram:000a6dc0  ld.w 0x21e0[r6],r6
ram:000a6dc4  mov 0x8,r7
ram:000a6dc6  jarl 0x0002ea64,lp
ram:000a6dca  mov 0xf19c8,r6
ram:000a6dd0  jarl 0x0002eac0,lp
ram:000a6dd4  jarl 0x000089ea,lp
ram:000a6dd8  mov r10,r7
ram:000a6dda  movea 0x19,r0,r6
ram:000a6dde  jarl 0x0003a9fe,lp
ram:000a6de2  jr 0x000a6fd4
ram:000a6de6  LAB_ram_000a6de6: mov 0x1,r15
ram:000a6de8  movhi 0x104,r0,r1
ram:000a6dec  st.b r15,0x2203[r1]
ram:000a6df0  jr 0x000a6fd4
ram:000a6df4  LAB_ram_000a6df4: movea 0x8,sp,r6
ram:000a6df8  mov 0x10421ff,r7
ram:000a6dfe  jarl 0x0002725c,lp
ram:000a6e02  movhi 0x104,r0,r6
ram:000a6e06  ld.w 0x21e0[r6],r6
ram:000a6e0a  movhi 0x104,r0,r14
ram:000a6e0e  ld.bu 0x21ff[r14],r14
ram:000a6e12  mov r14,r9
ram:000a6e14  ld.bu 0x8[sp],r13
ram:000a6e18  st.w r13,0x0[sp]
ram:000a6e1c  mov 0x4,r7
ram:000a6e1e  mov 0xf1718,r8
ram:000a6e24  jarl 0x0002ed66,lp
ram:000a6e28  ld.bu 0x8[sp],r12
ram:000a6e2c  cmp r0,r12
ram:000a6e2e  bne 0x000a6e34
ram:000a6e30  jr 0x000a6fd4
ram:000a6e34  LAB_ram_000a6e34: movhi 0x104,r0,r1
ram:000a6e38  st.b r0,0x21ff[r1]
ram:000a6e3c  movhi 0x104,r0,r11
ram:000a6e40  ld.bu 0x21ff[r11],r11
ram:000a6e44  movhi 0x104,r0,r10
ram:000a6e48  ld.b 0x5954[r10],r10
ram:000a6e4c  movea 0xf9,r0,r18
ram:000a6e50  and r18,r10
ram:000a6e52  andi 0x3,r11,r17
ram:000a6e56  shl 0x1,r17
ram:000a6e58  or r17,r10
ram:000a6e5a  movhi 0x104,r0,r1
ram:000a6e5e  st.b r10,0x5954[r1]
ram:000a6e62  movhi 0x104,r0,r6
ram:000a6e66  ld.w 0x21e0[r6],r6
ram:000a6e6a  movhi 0x104,r0,r16
ram:000a6e6e  ld.bu 0x21ff[r16],r16
ram:000a6e72  mov r16,r9
ram:000a6e74  ld.bu 0x8[sp],r15
ram:000a6e78  st.w r15,0x0[sp]
ram:000a6e7c  mov 0x4,r7
ram:000a6e7e  mov 0xf1740,r8
ram:000a6e84  jarl 0x0002ed66,lp
ram:000a6e88  jr 0x000a6fd4
ram:000a6e8c  LAB_ram_000a6e8c: addi 0x1,r28,r14
ram:000a6e90  ld.bu 0x0[r14],r29
ram:000a6e94  mov r29,r13
ram:000a6e96  addi -0x11,r13,r0
ram:000a6e9a  bc 0x000a6f32
ram:000a6e9c  mov r29,r12
ram:000a6e9e  cmp r0,r12
ram:000a6ea0  bnh 0x000a6f32
ram:000a6ea2  movhi 0x104,r0,r19
ram:000a6ea6  ld.hu 0x21f8[r19],r19
ram:000a6eaa  movhi 0x100,r0,r1
ram:000a6eae  st.h r19,0x2570[r1]
ram:000a6eb2  ld.bu 0x0[r28],r11
ram:000a6eb6  cmp r0,r11
ram:000a6eb8  be 0x000a6ef8
ram:000a6eba  mov r29,r10
ram:000a6ebc  addi -0x1,r10,r17
ram:000a6ec0  mov 0x1,r15
ram:000a6ec2  mov r15,r16
ram:000a6ec4  shl r17,r16
ram:000a6ec8  mov r16,r14
ram:000a6eca  zxh r14
ram:000a6ecc  mov r14,r13
ram:000a6ece  mov r13,r12
ram:000a6ed0  mov 0x10421f8,r10
ram:000a6ed6  ld.hu 0x0[r10],r11
ram:000a6eda  or r12,r11
ram:000a6edc  st.h r11,0x0[r10]
ram:000a6ee0  mov 0x1042234,r17
ram:000a6ee6  addi -0x1,r17,r10
ram:000a6eea  mov r29,r16
ram:000a6eec  mov r16,r15
ram:000a6eee  add r10,r15
ram:000a6ef0  mov 0x1,r14
ram:000a6ef2  st.b r14,0x0[r15]
ram:000a6ef6  br 0x000a6f32
ram:000a6ef8  LAB_ram_000a6ef8: mov r29,r13
ram:000a6efa  addi -0x1,r13,r12
ram:000a6efe  mov 0x1,r10
ram:000a6f00  mov r10,r11
ram:000a6f02  shl r12,r11
ram:000a6f06  mov r11,r17
ram:000a6f08  zxh r17
ram:000a6f0a  mov r17,r16
ram:000a6f0c  not r16,r15
ram:000a6f0e  mov 0x10421f8,r10
ram:000a6f14  ld.hu 0x0[r10],r14
ram:000a6f18  and r15,r14
ram:000a6f1a  st.h r14,0x0[r10]
ram:000a6f1e  mov 0x1042234,r12
ram:000a6f24  addi -0x1,r12,r13
ram:000a6f28  mov r29,r11
ram:000a6f2a  mov r11,r10
ram:000a6f2c  add r13,r10
ram:000a6f2e  st.b r0,0x0[r10]
ram:000a6f32  LAB_ram_000a6f32: movhi 0x100,r0,r17
ram:000a6f36  ld.hu 0x2570[r17],r17
ram:000a6f3a  movhi 0x104,r0,r16
ram:000a6f3e  ld.hu 0x21f8[r16],r16
ram:000a6f42  cmp r16,r17
ram:000a6f44  be 0x000a6fd4
ram:000a6f46  movhi 0x104,r0,r19
ram:000a6f4a  ld.hu 0x21f8[r19],r19
ram:000a6f4e  movhi 0x100,r0,r1
ram:000a6f52  st.h r19,0x2570[r1]
ram:000a6f56  movhi 0x104,r0,r6
ram:000a6f5a  ld.w 0x21e0[r6],r6
ram:000a6f5e  movhi 0x104,r0,r15
ram:000a6f62  ld.hu 0x21f8[r15],r15
ram:000a6f66  mov r15,r9
ram:000a6f68  mov 0x4,r7
ram:000a6f6a  mov 0xf1804,r8
ram:000a6f70  jarl 0x0002ed66,lp
ram:000a6f74  movhi 0x100,r0,r14
ram:000a6f78  ld.hu 0x2570[r14],r14
ram:000a6f7c  cmp r0,r14
ram:000a6f7e  be 0x000a6f8c
ram:000a6f80  movhi 0x104,r0,r13
ram:000a6f84  ld.hu 0x21f8[r13],r13
ram:000a6f88  cmp r0,r13
ram:000a6f8a  bne 0x000a6fd4
ram:000a6f8c  LAB_ram_000a6f8c: movea 0x97,r0,r6
ram:000a6f90  mov 0x0,r7
ram:000a6f92  mov 0x0,r8
ram:000a6f94  jarl 0x0003a3a2,lp
ram:000a6f98  cmp r0,r10
ram:000a6f9a  bne 0x000a6fd4
ram:000a6f9c  movhi 0x104,r0,r6
ram:000a6fa0  ld.w 0x21e0[r6],r6
ram:000a6fa4  mov 0x1,r7
ram:000a6fa6  jarl 0x0002ea64,lp
ram:000a6faa  mov 0xf1a0c,r6
ram:000a6fb0  jarl 0x0002eac0,lp
ram:000a6fb4  br 0x000a6fd4
ram:000a6fb6  LAB_ram_000a6fb6: mov 0x1,r12
ram:000a6fb8  movhi 0x104,r0,r1
ram:000a6fbc  st.b r12,0x2204[r1]
ram:000a6fc0  movhi 0x104,r0,r6
ram:000a6fc4  ld.w 0x21e0[r6],r6
ram:000a6fc8  mov 0x4,r7
ram:000a6fca  mov 0xf1768,r8
ram:000a6fd0  jarl 0x0002ed66,lp
ram:000a6fd4  LAB_ram_000a6fd4: mov r27,r10
ram:000a6fd6  movea 0x95,r0,r18
ram:000a6fda  cmp r18,r10
ram:000a6fdc  bnc 0x000a7024
ram:000a6fde  movea 0x91,r0,r18
ram:000a6fe2  cmp r18,r10
ram:000a6fe4  bnc 0x000a7002
ram:000a6fe6  movea 0x88,r0,r18
ram:000a6fea  cmp r18,r10
ram:000a6fec  be 0x000a7080
ram:000a6fee  movea 0x89,r0,r18
ram:000a6ff2  cmp r18,r10
ram:000a6ff4  be 0x000a7098
ram:000a6ff6  movea 0x90,r0,r18
ram:000a6ffa  cmp r18,r10
ram:000a6ffc  be 0x000a70ea
ram:000a6ffe  jr 0x000a79a4
ram:000a7002  LAB_ram_000a7002: movea 0x92,r0,r18
ram:000a7006  cmp r18,r10
ram:000a7008  bnc 0x000a700e
ram:000a700a  jr 0x000a74f0
ram:000a700e  LAB_ram_000a700e: bne 0x000a7014
ram:000a7010  jr 0x000a77be
ram:000a7014  LAB_ram_000a7014: movea 0x94,r0,r18
ram:000a7018  cmp r18,r10
ram:000a701a  bnc 0x000a7020
ram:000a701c  jr 0x000a7488
ram:000a7020  LAB_ram_000a7020: jr 0x000a7826
ram:000a7024  LAB_ram_000a7024: movea 0x9a,r0,r18
ram:000a7028  cmp r18,r10
ram:000a702a  bnc 0x000a7056
ram:000a702c  movea 0x96,r0,r18
ram:000a7030  cmp r18,r10
ram:000a7032  bc 0x000a70b8
ram:000a7034  bne 0x000a703a
ram:000a7036  jr 0x000a78a8
ram:000a703a  LAB_ram_000a703a: movea 0x98,r0,r18
ram:000a703e  cmp r18,r10
ram:000a7040  bne 0x000a7046
ram:000a7042  jr 0x000a7918
ram:000a7046  LAB_ram_000a7046: movea 0x99,r0,r18
ram:000a704a  cmp r18,r10
ram:000a704c  bne 0x000a7052
ram:000a704e  jr 0x000a792c
ram:000a7052  LAB_ram_000a7052: jr 0x000a79a4
ram:000a7056  LAB_ram_000a7056: movea 0x9b,r0,r18
ram:000a705a  cmp r18,r10
ram:000a705c  bnc 0x000a7062
ram:000a705e  jr 0x000a7960
ram:000a7062  LAB_ram_000a7062: be 0x000a70b0
ram:000a7064  movea 0x9c,r0,r18
ram:000a7068  cmp r18,r10
ram:000a706a  bne 0x000a7070
ram:000a706c  jr 0x000a796c
ram:000a7070  LAB_ram_000a7070: movea 0x10c,r0,r18
ram:000a7074  cmp r18,r10
ram:000a7076  bne 0x000a707c
ram:000a7078  jr 0x000a78b6
ram:000a707c  LAB_ram_000a707c: jr 0x000a79a4
ram:000a7080  LAB_ram_000a7080: ld.bu 0x0[r28],r11
ram:000a7084  mov r11,r6
ram:000a7086  addi 0x1,r28,r10
ram:000a708a  ld.bu 0x0[r10],r17
ram:000a708e  mov r17,r7
ram:000a7090  jarl 0x000a665e,lp
ram:000a7094  jr 0x000a79a4
ram:000a7098  LAB_ram_000a7098: ld.bu 0x0[r28],r16
ram:000a709c  mov r16,r6
ram:000a709e  addi 0x1,r28,r15
ram:000a70a2  ld.bu 0x0[r15],r14
ram:000a70a6  mov r14,r7
ram:000a70a8  jarl 0x000a66ca,lp
ram:000a70ac  jr 0x000a79a4
ram:000a70b0  LAB_ram_000a70b0: jarl 0x000a6760,lp
ram:000a70b4  jr 0x000a79a4
ram:000a70b8  LAB_ram_000a70b8: mov 0x4,r6
ram:000a70ba  jarl 0x000a93f2,lp
ram:000a70be  movhi 0x104,r0,r6
ram:000a70c2  ld.w 0x21e0[r6],r6
ram:000a70c6  mov 0x1,r7
ram:000a70c8  jarl 0x0002ea64,lp
ram:000a70cc  mov 0xf1a64,r6
ram:000a70d2  jarl 0x0002eac0,lp
ram:000a70d6  movea 0x90,r0,r6
ram:000a70da  movea 0xc8,r0,r7
ram:000a70de  movea 0x10,r0,r8
ram:000a70e2  jarl 0x0003a7de,lp
ram:000a70e6  jr 0x000a79a4
ram:000a70ea  LAB_ram_000a70ea: movea 0xe,sp,r6
ram:000a70ee  jarl 0x000235bc,lp
ram:000a70f2  ld.hu 0xe[sp],r13
ram:000a70f6  addi 0x5,r13,r12
ram:000a70fa  mov 0xa,r10
ram:000a70fc  mov r12,r17
ram:000a70fe  divh r10,r17
ram:000a7100  mov r17,r11
ram:000a7102  mov r11,r16
ram:000a7104  zxh r16
ram:000a7106  st.h r16,0xe[sp]
ram:000a710a  movhi 0x100,r0,r15
ram:000a710e  ld.bu 0x256f[r15],r15
ram:000a7112  cmp r0,r15
ram:000a7114  be 0x000a7154
ram:000a7116  movhi 0x104,r0,r6
ram:000a711a  ld.w 0x21e0[r6],r6
ram:000a711e  mov 0x8,r7
ram:000a7120  jarl 0x0002ea64,lp
ram:000a7124  mov 0xa,r13
ram:000a7126  ld.hu 0xe[sp],r11
ram:000a712a  mov r11,r12
ram:000a712c  divh r13,r12
ram:000a712e  mov r12,r14
ram:000a7130  mov r14,r7
ram:000a7132  mov 0xa,r17
ram:000a7134  ld.hu 0xe[sp],r15
ram:000a7138  mov r15,r16
ram:000a713a  divh r17,r16,r10
ram:000a713e  mov r10,r8
ram:000a7140  mov 0xf1830,r6
ram:000a7146  jarl 0x0002eac0,lp
ram:000a714a  mov 0x0,r19
ram:000a714c  movhi 0x100,r0,r1
ram:000a7150  st.b r19,0x256f[r1]
ram:000a7154  LAB_ram_000a7154: ld.hu 0xe[sp],r14
ram:000a7158  addi -0x5a,r14,r0
ram:000a715c  bc 0x000a7212
ram:000a715e  movhi 0x104,r0,r6
ram:000a7162  ld.w 0x21e0[r6],r6
ram:000a7166  mov 0x8,r7
ram:000a7168  jarl 0x0002ea64,lp
ram:000a716c  mov 0xa,r12
ram:000a716e  ld.hu 0xe[sp],r10
ram:000a7172  mov r10,r11
ram:000a7174  divh r12,r11
ram:000a7176  mov r11,r13
ram:000a7178  mov r13,r7
ram:000a717a  mov 0xa,r16
ram:000a717c  ld.hu 0xe[sp],r14
ram:000a7180  mov r14,r15
ram:000a7182  divh r16,r15,r17
ram:000a7186  mov r17,r8
ram:000a7188  mov 0xf1aa8,r6
ram:000a718e  jarl 0x0002eac0,lp
ram:000a7192  movhi 0x100,r0,r13
ram:000a7196  ld.bu 0x256a[r13],r13
ram:000a719a  cmp r0,r13
ram:000a719c  bne 0x000a71ae
ram:000a719e  mov 0x1,r19
ram:000a71a0  movhi 0x100,r0,r1
ram:000a71a4  st.b r19,0x256a[r1]
ram:000a71a8  mov 0x1,r6
ram:000a71aa  jarl 0x000427c2,lp
ram:000a71ae  LAB_ram_000a71ae: ld.hu 0xe[sp],r12
ram:000a71b2  addi -0x5b,r12,r0
ram:000a71b6  bc 0x000a71f4
ram:000a71b8  movhi 0x100,r0,r11
ram:000a71bc  ld.hu 0x256c[r11],r11
ram:000a71c0  ori 0xfde8,r0,r10
ram:000a71c4  cmp r10,r11
ram:000a71c6  bnc 0x000a71f4
ram:000a71c8  movhi 0x100,r0,r19
ram:000a71cc  ld.hu 0x256c[r19],r19
ram:000a71d0  add 0x1,r19
ram:000a71d2  movhi 0x100,r0,r1
ram:000a71d6  st.h r19,0x256c[r1]
ram:000a71da  movhi 0x100,r0,r19
ram:000a71de  ld.hu 0x256c[r19],r19
ram:000a71e2  zxh r19
ram:000a71e4  movhi 0x100,r0,r1
ram:000a71e8  st.h r19,0x256c[r1]
ram:000a71ec  movhi 0x100,r0,r10
ram:000a71f0  ld.hu 0x256c[r10],r10
ram:000a71f4  LAB_ram_000a71f4: mov 0x0,r19
ram:000a71f6  movhi 0x100,r0,r1
ram:000a71fa  st.b r19,0x256e[r1]
ram:000a71fe  movea 0x90,r0,r6
ram:000a7202  movea 0x32,r0,r7
ram:000a7206  movea 0x10,r0,r8
ram:000a720a  jarl 0x0003a7de,lp
ram:000a720e  jr 0x000a79a4
ram:000a7212  LAB_ram_000a7212: movhi 0x100,r0,r17
ram:000a7216  ld.hu 0x256c[r17],r17
ram:000a721a  cmp 0x6,r17
ram:000a721c  bh 0x000a7222
ram:000a721e  jr 0x000a7392
ram:000a7222  LAB_ram_000a7222: ld.hu 0xe[sp],r16
ram:000a7226  addi -0x5f,r16,r0
ram:000a722a  bc 0x000a7230
ram:000a722c  jr 0x000a7392
ram:000a7230  LAB_ram_000a7230: movhi 0x100,r0,r15
ram:000a7234  ld.bu 0x256a[r15],r15
ram:000a7238  cmp r0,r15
ram:000a723a  be 0x000a724c
ram:000a723c  mov 0x0,r19
ram:000a723e  movhi 0x100,r0,r1
ram:000a7242  st.b r19,0x256a[r1]
ram:000a7246  mov 0x0,r6
ram:000a7248  jarl 0x000427c2,lp
ram:000a724c  LAB_ram_000a724c: movhi 0x104,r0,r6
ram:000a7250  ld.w 0x21e0[r6],r6
ram:000a7254  mov 0x8,r7
ram:000a7256  jarl 0x0002ea64,lp
ram:000a725a  mov 0xa,r13
ram:000a725c  ld.hu 0xe[sp],r11
ram:000a7260  mov r11,r12
ram:000a7262  divh r13,r12
ram:000a7264  mov r12,r14
ram:000a7266  mov r14,r7
ram:000a7268  mov 0xa,r17
ram:000a726a  ld.hu 0xe[sp],r15
ram:000a726e  mov r15,r16
ram:000a7270  divh r17,r16,r10
ram:000a7274  mov r10,r8
ram:000a7276  mov 0xf1af0,r6
ram:000a727c  jarl 0x0002eac0,lp
ram:000a7280  movhi 0x100,r0,r14
ram:000a7284  ld.bu 0x256e[r14],r14
ram:000a7288  addi -0x15,r14,r0
ram:000a728c  bnc 0x000a72fc
ram:000a728e  movhi 0x104,r0,r13
ram:000a7292  ld.b 0x570c[r13],r13
ram:000a7296  movea 0xfc,r0,r18
ram:000a729a  and r18,r13
ram:000a729c  ori 0x1,r13,r13
ram:000a72a0  movhi 0x104,r0,r1
ram:000a72a4  st.b r13,0x570c[r1]
ram:000a72a8  movhi 0x104,r0,r1
ram:000a72ac  st.b r0,0x2208[r1]
ram:000a72b0  movhi 0x104,r0,r6
ram:000a72b4  ld.w 0x2244[r6],r6
ram:000a72b8  jarl 0x000a67bc,lp
ram:000a72bc  mov 0x0,r19
ram:000a72be  movhi 0x100,r0,r1
ram:000a72c2  st.b r19,0x256e[r1]
ram:000a72c6  mov 0x0,r19
ram:000a72c8  movhi 0x100,r0,r1
ram:000a72cc  st.h r19,0x256c[r1]
ram:000a72d0  movhi 0x104,r0,r6
ram:000a72d4  ld.w 0x21e0[r6],r6
ram:000a72d8  mov 0x8,r7
ram:000a72da  jarl 0x0002ea64,lp
ram:000a72de  mov 0xf1b38,r6
ram:000a72e4  jarl 0x0002eac0,lp
ram:000a72e8  movea 0x90,r0,r6
ram:000a72ec  movea 0x64,r0,r7
ram:000a72f0  movea 0x10,r0,r8
ram:000a72f4  jarl 0x0003a7de,lp
ram:000a72f8  jr 0x000a79a4
ram:000a72fc  LAB_ram_000a72fc: movhi 0x104,r0,r11
ram:000a7300  ld.w 0x21ec[r11],r11
ram:000a7304  cmp 0x5,r11
ram:000a7306  be 0x000a7352
ram:000a7308  movhi 0x104,r0,r19
ram:000a730c  ld.w 0x21ec[r19],r19
ram:000a7310  movhi 0x104,r0,r1
ram:000a7314  st.w r19,0x2244[r1]
ram:000a7318  mov 0x5,r6
ram:000a731a  jarl 0x000a67bc,lp
ram:000a731e  movhi 0x104,r0,r6
ram:000a7322  ld.w 0x21e0[r6],r6
ram:000a7326  mov 0x8,r7
ram:000a7328  jarl 0x0002ea64,lp
ram:000a732c  mov 0xa,r17
ram:000a732e  ld.hu 0xe[sp],r15
ram:000a7332  mov r15,r16
ram:000a7334  divh r17,r16
ram:000a7336  mov r16,r10
ram:000a7338  mov r10,r7
ram:000a733a  mov 0xa,r13
ram:000a733c  ld.hu 0xe[sp],r11
ram:000a7340  mov r11,r12
ram:000a7342  divh r13,r12,r14
ram:000a7346  mov r14,r8
ram:000a7348  mov 0xf1854,r6
ram:000a734e  jarl 0x0002eac0,lp
ram:000a7352  LAB_ram_000a7352: movhi 0x100,r0,r19
ram:000a7356  ld.bu 0x256e[r19],r19
ram:000a735a  add 0x1,r19
ram:000a735c  movhi 0x100,r0,r1
ram:000a7360  st.b r19,0x256e[r1]
ram:000a7364  movhi 0x100,r0,r19
ram:000a7368  ld.bu 0x256e[r19],r19
ram:000a736c  zxb r19
ram:000a736e  movhi 0x100,r0,r1
ram:000a7372  st.b r19,0x256e[r1]
ram:000a7376  movhi 0x100,r0,r10
ram:000a737a  ld.bu 0x256e[r10],r10
ram:000a737e  movea 0x90,r0,r6
ram:000a7382  movea 0x64,r0,r7
ram:000a7386  movea 0x10,r0,r8
ram:000a738a  jarl 0x0003a7de,lp
ram:000a738e  jr 0x000a79a4
ram:000a7392  LAB_ram_000a7392: ld.hu 0xe[sp],r10
ram:000a7396  addi -0x5f,r10,r0
ram:000a739a  bnc 0x000a73b8
ram:000a739c  movhi 0x100,r0,r17
ram:000a73a0  ld.bu 0x256a[r17],r17
ram:000a73a4  cmp r0,r17
ram:000a73a6  be 0x000a73b8
ram:000a73a8  mov 0x0,r19
ram:000a73aa  movhi 0x100,r0,r1
ram:000a73ae  st.b r19,0x256a[r1]
ram:000a73b2  mov 0x0,r6
ram:000a73b4  jarl 0x000427c2,lp
ram:000a73b8  LAB_ram_000a73b8: mov 0x0,r19
ram:000a73ba  movhi 0x100,r0,r1
ram:000a73be  st.b r19,0x256e[r1]
ram:000a73c2  mov 0x0,r19
ram:000a73c4  movhi 0x100,r0,r1
ram:000a73c8  st.h r19,0x256c[r1]
ram:000a73cc  movhi 0x104,r0,r1
ram:000a73d0  st.b r0,0x2208[r1]
ram:000a73d4  mov 0x1,r16
ram:000a73d6  movhi 0x104,r0,r1
ram:000a73da  st.b r16,0x2209[r1]
ram:000a73de  movhi 0x104,r0,r6
ram:000a73e2  ld.w 0x21e0[r6],r6
ram:000a73e6  mov 0x8,r7
ram:000a73e8  jarl 0x0002ea64,lp
ram:000a73ec  mov 0xa,r14
ram:000a73ee  ld.hu 0xe[sp],r12
ram:000a73f2  mov r12,r13
ram:000a73f4  divh r14,r13
ram:000a73f6  mov r13,r15
ram:000a73f8  mov r15,r7
ram:000a73fa  mov 0xa,r10
ram:000a73fc  ld.hu 0xe[sp],r16
ram:000a7400  mov r16,r17
ram:000a7402  divh r10,r17,r11
ram:000a7406  mov r11,r8
ram:000a7408  mov 0xf1878,r6
ram:000a740e  jarl 0x0002eac0,lp
ram:000a7412  ld.hu 0xe[sp],r15
ram:000a7416  addi -0x73,r15,r0
ram:000a741a  bnc 0x000a7420
ram:000a741c  jr 0x000a79a4
ram:000a7420  LAB_ram_000a7420: movhi 0x104,r0,r1
ram:000a7424  st.b r0,0x2209[r1]
ram:000a7428  movea 0x90,r0,r6
ram:000a742c  movea 0x64,r0,r7
ram:000a7430  movea 0x10,r0,r8
ram:000a7434  jarl 0x0003a7de,lp
ram:000a7438  movhi 0x104,r0,r6
ram:000a743c  ld.w 0x21e0[r6],r6
ram:000a7440  mov 0x1,r7
ram:000a7442  jarl 0x0002ea64,lp
ram:000a7446  mov 0xf1898,r6
ram:000a744c  jarl 0x0002eac0,lp
ram:000a7450  movhi 0x104,r0,r6
ram:000a7454  ld.w 0x21e0[r6],r6
ram:000a7458  mov 0x8,r7
ram:000a745a  jarl 0x0002ea64,lp
ram:000a745e  mov 0xa,r13
ram:000a7460  ld.hu 0xe[sp],r11
ram:000a7464  mov r11,r12
ram:000a7466  divh r13,r12
ram:000a7468  mov r12,r14
ram:000a746a  mov r14,r7
ram:000a746c  mov 0xa,r17
ram:000a746e  ld.hu 0xe[sp],r15
ram:000a7472  mov r15,r16
ram:000a7474  divh r17,r16,r10
ram:000a7478  mov r10,r8
ram:000a747a  mov 0xf1878,r6
ram:000a7480  jarl 0x0002eac0,lp
ram:000a7484  jr 0x000a79a4
ram:000a7488  LAB_ram_000a7488: movea 0xe,sp,r6
ram:000a748c  jarl 0x000235bc,lp
ram:000a7490  ld.hu 0xe[sp],r14
ram:000a7494  addi 0x5,r14,r13
ram:000a7498  mov 0xa,r11
ram:000a749a  mov r13,r10
ram:000a749c  divh r11,r10
ram:000a749e  mov r10,r12
ram:000a74a0  mov r12,r17
ram:000a74a2  zxh r17
ram:000a74a4  st.h r17,0xe[sp]
ram:000a74a8  ld.hu 0xe[sp],r16
ram:000a74ac  addi -0x73,r16,r0
ram:000a74b0  bnc 0x000a74b6
ram:000a74b2  jr 0x000a79a4
ram:000a74b6  LAB_ram_000a74b6: ld.hu 0xe[sp],r15
ram:000a74ba  addi -0x5a,r15,r0
ram:000a74be  bc 0x000a74dc
ram:000a74c0  movhi 0x100,r0,r14
ram:000a74c4  ld.bu 0x256a[r14],r14
ram:000a74c8  cmp r0,r14
ram:000a74ca  bne 0x000a74dc
ram:000a74cc  mov 0x1,r19
ram:000a74ce  movhi 0x100,r0,r1
ram:000a74d2  st.b r19,0x256a[r1]
ram:000a74d6  mov 0x1,r6
ram:000a74d8  jarl 0x000427c2,lp
ram:000a74dc  LAB_ram_000a74dc: movea 0x90,r0,r6
ram:000a74e0  movea 0xc8,r0,r7
ram:000a74e4  movea 0x10,r0,r8
ram:000a74e8  jarl 0x0003a7de,lp
ram:000a74ec  jr 0x000a79a4
ram:000a74f0  LAB_ram_000a74f0: movea 0xa,sp,r6
ram:000a74f4  jarl 0x000235bc,lp
ram:000a74f8  ld.hu 0xa[sp],r13
ram:000a74fc  addi 0x5,r13,r12
ram:000a7500  mov 0xa,r10
ram:000a7502  mov r12,r17
ram:000a7504  divh r10,r17
ram:000a7506  mov r17,r11
ram:000a7508  mov r11,r16
ram:000a750a  zxh r16
ram:000a750c  st.h r16,0xa[sp]
ram:000a7510  ld.hu 0xa[sp],r15
ram:000a7514  addi -0xb4,r15,r0
ram:000a7518  bc 0x000a751e
ram:000a751a  jr 0x000a7626
ram:000a751e  LAB_ram_000a751e: movhi 0x104,r0,r6
ram:000a7522  ld.w 0x21e0[r6],r6
ram:000a7526  mov 0x8,r7
ram:000a7528  jarl 0x0002ea64,lp
ram:000a752c  mov 0xa,r13
ram:000a752e  ld.hu 0xa[sp],r11
ram:000a7532  mov r11,r12
ram:000a7534  divh r13,r12
ram:000a7536  mov r12,r14
ram:000a7538  mov r14,r7
ram:000a753a  mov 0xa,r17
ram:000a753c  ld.hu 0xa[sp],r15
ram:000a7540  mov r15,r16
ram:000a7542  divh r17,r16,r10
ram:000a7546  mov r10,r8
ram:000a7548  mov 0xf1698,r6
ram:000a754e  jarl 0x0002eac0,lp
ram:000a7552  movea 0x32,r0,r14
ram:000a7556  movhi 0x104,r0,r1
ram:000a755a  st.h r14,0x21fa[r1]
ram:000a755e  movhi 0x100,r0,r13
ram:000a7562  ld.bu 0x256b[r13],r13
ram:000a7566  cmp r0,r13
ram:000a7568  bne 0x000a75c0
ram:000a756a  mov 0x1,r19
ram:000a756c  movhi 0x100,r0,r1
ram:000a7570  st.b r19,0x256b[r1]
ram:000a7574  movhi 0x100,r0,r12
ram:000a7578  ld.bu 0x256a[r12],r12
ram:000a757c  cmp r0,r12
ram:000a757e  bne 0x000a7590
ram:000a7580  mov 0x1,r19
ram:000a7582  movhi 0x100,r0,r1
ram:000a7586  st.b r19,0x256a[r1]
ram:000a758a  mov 0x1,r6
ram:000a758c  jarl 0x000427c2,lp
ram:000a7590  LAB_ram_000a7590: movea 0xa9,r0,r6
ram:000a7594  mov 0x0,r7
ram:000a7596  mov 0x0,r8
ram:000a7598  jarl 0x0003a3a2,lp
ram:000a759c  mov 0xf16d8,r6
ram:000a75a2  jarl 0x0002ec9e,lp
ram:000a75a6  mov 0x1,r11
ram:000a75a8  movhi 0x100,r0,r1
ram:000a75ac  st.b r11,0x2566[r1]
ram:000a75b0  movea 0x8d,r0,r6
ram:000a75b4  mov 0x0,r7
ram:000a75b6  mov 0x0,r8
ram:000a75b8  jarl 0x0003a250,lp
ram:000a75bc  jarl 0x0006a918,lp
ram:000a75c0  LAB_ram_000a75c0: ld.hu 0xa[sp],r10
ram:000a75c4  addi -0x10a,r10,r0
ram:000a75c8  bnc 0x000a75fa
ram:000a75ca  ori 0xea60,r0,r29
ram:000a75ce  movea 0x92,r0,r6
ram:000a75d2  movea 0x10,r0,r7
ram:000a75d6  movea 0xc,sp,r8
ram:000a75da  jarl 0x0003abae,lp
ram:000a75de  cmp r0,r10
ram:000a75e0  be 0x000a75e6
ram:000a75e2  jr 0x000a77a4
ram:000a75e6  LAB_ram_000a75e6: mov r29,r17
ram:000a75e8  mov r17,r7
ram:000a75ea  movea 0x92,r0,r6
ram:000a75ee  movea 0x10,r0,r8
ram:000a75f2  jarl 0x0003a7de,lp
ram:000a75f6  jr 0x000a77a4
ram:000a75fa  LAB_ram_000a75fa: movea 0x32,r0,r16
ram:000a75fe  movhi 0x104,r0,r1
ram:000a7602  st.h r16,0x21fa[r1]
ram:000a7606  movhi 0x104,r0,r1
ram:000a760a  st.b r0,0x220e[r1]
ram:000a760e  movhi 0x104,r0,r1
ram:000a7612  st.b r0,0x2206[r1]
ram:000a7616  movea 0x92,r0,r6
ram:000a761a  movea 0x10,r0,r7
ram:000a761e  jarl 0x0003a9fe,lp
ram:000a7622  jr 0x000a77a4
ram:000a7626  LAB_ram_000a7626: ld.hu 0xa[sp],r15
ram:000a762a  addi -0xb0,r15,r0
ram:000a762e  bnc 0x000a7656
ram:000a7630  movhi 0x104,r0,r6
ram:000a7634  ld.w 0x21e0[r6],r6
ram:000a7638  mov 0x8,r7
ram:000a763a  jarl 0x0002ea64,lp
ram:000a763e  mov 0xf177c,r6
ram:000a7644  jarl 0x0002eac0,lp
ram:000a7648  movea 0x64,r0,r14
ram:000a764c  movhi 0x104,r0,r1
ram:000a7650  st.h r14,0x21fa[r1]
ram:000a7654  br 0x000a7716
ram:000a7656  LAB_ram_000a7656: ld.hu 0xa[sp],r13
ram:000a765a  addi -0xa6,r13,r0
ram:000a765e  bnc 0x000a7686
ram:000a7660  movhi 0x104,r0,r6
ram:000a7664  ld.w 0x21e0[r6],r6
ram:000a7668  mov 0x8,r7
ram:000a766a  jarl 0x0002ea64,lp
ram:000a766e  mov 0xf1b80,r6
ram:000a7674  jarl 0x0002eac0,lp
ram:000a7678  movea 0x12c,r0,r12
ram:000a767c  movhi 0x104,r0,r1
ram:000a7680  st.h r12,0x21fa[r1]
ram:000a7684  br 0x000a7716
ram:000a7686  LAB_ram_000a7686: movhi 0x100,r0,r11
ram:000a768a  ld.bu 0x2566[r11],r11
ram:000a768e  cmp r0,r11
ram:000a7690  be 0x000a770a
ram:000a7692  movhi 0x104,r0,r6
ram:000a7696  ld.w 0x21e0[r6],r6
ram:000a769a  mov 0x8,r7
ram:000a769c  jarl 0x0002ea64,lp
ram:000a76a0  mov 0xf18c8,r6
ram:000a76a6  jarl 0x0002eac0,lp
ram:000a76aa  movhi 0x100,r0,r10
ram:000a76ae  ld.bu 0x256a[r10],r10
ram:000a76b2  cmp r0,r10
ram:000a76b4  be 0x000a76c6
ram:000a76b6  mov 0x0,r19
ram:000a76b8  movhi 0x100,r0,r1
ram:000a76bc  st.b r19,0x256a[r1]
ram:000a76c0  mov 0x0,r6
ram:000a76c2  jarl 0x000427c2,lp
ram:000a76c6  LAB_ram_000a76c6: movhi 0x104,r0,r17
ram:000a76ca  ld.w 0x21e4[r17],r17
ram:000a76ce  cmp 0x4,r17
ram:000a76d0  be 0x000a76de
ram:000a76d2  movhi 0x104,r0,r16
ram:000a76d6  ld.w 0x21e4[r16],r16
ram:000a76da  cmp 0x5,r16
ram:000a76dc  bne 0x000a7702
ram:000a76de  LAB_ram_000a76de: movhi 0x104,r0,r6
ram:000a76e2  ld.w 0x21e0[r6],r6
ram:000a76e6  mov 0x8,r7
ram:000a76e8  jarl 0x0002ea64,lp
ram:000a76ec  mov 0xf17b0,r6
ram:000a76f2  jarl 0x0002eac0,lp
ram:000a76f6  movea 0xa8,r0,r6
ram:000a76fa  mov 0x0,r7
ram:000a76fc  mov 0x0,r8
ram:000a76fe  jarl 0x0003a3a2,lp
ram:000a7702  LAB_ram_000a7702: movhi 0x100,r0,r1
ram:000a7706  st.b r0,0x2566[r1]
ram:000a770a  LAB_ram_000a770a: movea 0x7d0,r0,r15
ram:000a770e  movhi 0x104,r0,r1
ram:000a7712  st.h r15,0x21fa[r1]
ram:000a7716  LAB_ram_000a7716: ld.hu 0xa[sp],r14
ram:000a771a  addi -0xb0,r14,r0
ram:000a771e  bc 0x000a775e
ram:000a7720  ld.hu 0xa[sp],r13
ram:000a7724  addi -0x5f,r13,r0
ram:000a7728  bnc 0x000a775e
ram:000a772a  movhi 0x104,r0,r6
ram:000a772e  ld.w 0x21e0[r6],r6
ram:000a7732  mov 0x8,r7
ram:000a7734  jarl 0x0002ea64,lp
ram:000a7738  mov 0xa,r11
ram:000a773a  ld.hu 0xa[sp],r17
ram:000a773e  mov r17,r10
ram:000a7740  divh r11,r10
ram:000a7742  mov r10,r12
ram:000a7744  mov r12,r7
ram:000a7746  mov 0xa,r15
ram:000a7748  ld.hu 0xa[sp],r13
ram:000a774c  mov r13,r14
ram:000a774e  divh r15,r14,r16
ram:000a7752  mov r16,r8
ram:000a7754  mov 0xf18f4,r6
ram:000a775a  jarl 0x0002eac0,lp
ram:000a775e  LAB_ram_000a775e: mov 0x0,r19
ram:000a7760  movhi 0x100,r0,r1
ram:000a7764  st.b r19,0x256b[r1]
ram:000a7768  movhi 0x104,r0,r12
ram:000a776c  ld.bu 0x220d[r12],r12
ram:000a7770  cmp r0,r12
ram:000a7772  bne 0x000a77a4
ram:000a7774  movhi 0x104,r0,r1
ram:000a7778  st.b r0,0x220e[r1]
ram:000a777c  movhi 0x104,r0,r1
ram:000a7780  st.b r0,0x2206[r1]
ram:000a7784  movea 0x92,r0,r6
ram:000a7788  movea 0x10,r0,r7
ram:000a778c  movea 0xc,sp,r8
ram:000a7790  jarl 0x0003abae,lp
ram:000a7794  cmp r0,r10
ram:000a7796  be 0x000a77a4
ram:000a7798  movea 0x92,r0,r6
ram:000a779c  movea 0x10,r0,r7
ram:000a77a0  jarl 0x0003a9fe,lp
ram:000a77a4  LAB_ram_000a77a4: movhi 0x104,r0,r11
ram:000a77a8  ld.hu 0x21fa[r11],r11
ram:000a77ac  mov r11,r7
ram:000a77ae  movea 0x91,r0,r6
ram:000a77b2  movea 0x10,r0,r8
ram:000a77b6  jarl 0x0003a7de,lp
ram:000a77ba  jr 0x000a79a4
ram:000a77be  LAB_ram_000a77be: movhi 0x104,r0,r6
ram:000a77c2  ld.w 0x21e0[r6],r6
ram:000a77c6  mov 0x8,r7
ram:000a77c8  jarl 0x0002ea64,lp
ram:000a77cc  mov 0xf1bc8,r6
ram:000a77d2  jarl 0x0002eac0,lp
ram:000a77d6  movhi 0x104,r0,r10
ram:000a77da  ld.bu 0x220e[r10],r10
ram:000a77de  cmp r0,r10
ram:000a77e0  bne 0x000a7804
ram:000a77e2  mov 0x1,r17
ram:000a77e4  movhi 0x104,r0,r1
ram:000a77e8  st.b r17,0x220e[r1]
ram:000a77ec  clr1 0x5,-0xc00[r0]
ram:000a77f0  clr1 0x4,-0xc00[r0]
ram:000a77f4  movea 0x99,r0,r6
ram:000a77f8  mov 0x104220e,r7
ram:000a77fe  mov 0x1,r8
ram:000a7800  jarl 0x0003a3a2,lp
ram:000a7804  LAB_ram_000a7804: clr1 0x4,-0xbd2[r0]
ram:000a7808  clr1 0x4,-0xbf2[r0]
ram:000a780c  mov 0x1,r16
ram:000a780e  movhi 0x104,r0,r1
ram:000a7812  st.b r16,0x2206[r1]
ram:000a7816  movea 0x1388,r0,r15
ram:000a781a  movhi 0x104,r0,r1
ram:000a781e  st.h r15,0x21fa[r1]
ram:000a7822  jr 0x000a79a4
ram:000a7826  LAB_ram_000a7826: mov 0x0,r29
ram:000a7828  LAB_ram_000a7828: mov 0x1042234,r13
ram:000a782e  mov r29,r14
ram:000a7830  add r13,r14
ram:000a7832  ld.bu 0x0[r14],r12
ram:000a7836  cmp 0xa,r12
ram:000a7838  bc 0x000a7862
ram:000a783a  mov r29,r11
ram:000a783c  addi 0x1,r11,r10
ram:000a7840  mov 0x1,r16
ram:000a7842  mov r16,r17
ram:000a7844  shl r10,r17
ram:000a7848  mov r17,r15
ram:000a784a  zxh r15
ram:000a784c  mov r15,r14
ram:000a784e  mov r14,r6
ram:000a7850  jarl 0x000248a0,lp
ram:000a7854  mov 0x1042234,r12
ram:000a785a  mov r29,r13
ram:000a785c  add r12,r13
ram:000a785e  st.b r0,0x0[r13]
ram:000a7862  LAB_ram_000a7862: mov 0x1042234,r10
ram:000a7868  mov r29,r11
ram:000a786a  add r10,r11
ram:000a786c  ld.bu 0x0[r11],r17
ram:000a7870  cmp r0,r17
ram:000a7872  bnh 0x000a7888
ram:000a7874  mov 0x1042234,r15
ram:000a787a  mov r29,r16
ram:000a787c  add r15,r16
ram:000a787e  ld.bu 0x0[r16],r14
ram:000a7882  add 0x1,r14
ram:000a7884  st.b r14,0x0[r16]
ram:000a7888  LAB_ram_000a7888: add 0x1,r29
ram:000a788a  zxb r29
ram:000a788c  mov r29,r13
ram:000a788e  cmp 0xf,r13
ram:000a7890  bc 0x000a7828
ram:000a7892  jarl 0x000089ea,lp
ram:000a7896  mov r10,r8
ram:000a7898  movea 0x94,r0,r6
ram:000a789c  movea 0x3e8,r0,r7
ram:000a78a0  jarl 0x0003a7de,lp
ram:000a78a4  jr 0x000a79a4
ram:000a78a8  LAB_ram_000a78a8: ld.bu 0x0[r28],r12
ram:000a78ac  movhi 0x104,r0,r1
ram:000a78b0  st.b r12,0x2201[r1]
ram:000a78b4  br 0x000a79a4
ram:000a78b6  LAB_ram_000a78b6: movea 0x9,sp,r6
ram:000a78ba  movea 0x7,sp,r7
ram:000a78be  jarl 0x00028fe6,lp
ram:000a78c2  movhi 0x104,r0,r11
ram:000a78c6  ld.bu 0x63e6[r11],r11
ram:000a78ca  cmp 0x1,r11
ram:000a78cc  bne 0x000a79a4
ram:000a78ce  movhi 0x104,r0,r6
ram:000a78d2  ld.w 0x21e0[r6],r6
ram:000a78d6  mov 0x8,r7
ram:000a78d8  jarl 0x0002ea64,lp
ram:000a78dc  ld.bu 0x7[sp],r10
ram:000a78e0  mov r10,r7
ram:000a78e2  mov 0xf1700,r6
ram:000a78e8  jarl 0x0002eac0,lp
ram:000a78ec  ld.bu 0x7[sp],r17
ram:000a78f0  cmp r0,r17
ram:000a78f2  be 0x000a7900
ram:000a78f4  mov 0x1,r16
ram:000a78f6  movhi 0x104,r0,r1
ram:000a78fa  st.b r16,0x63e6[r1]
ram:000a78fe  br 0x000a7908
ram:000a7900  LAB_ram_000a7900: movhi 0x104,r0,r1
ram:000a7904  st.b r0,0x63e6[r1]
ram:000a7908  LAB_ram_000a7908: movhi 0x104,r0,r15
ram:000a790c  ld.bu 0x220c[r15],r15
ram:000a7910  mov r15,r6
ram:000a7912  jarl 0x000a67bc,lp
ram:000a7916  br 0x000a79a4
ram:000a7918  LAB_ram_000a7918: mov 0x3,r14
ram:000a791a  movhi 0x100,r0,r1
ram:000a791e  st.b r14,0x2565[r1]
ram:000a7922  movhi 0x104,r0,r1
ram:000a7926  set1 0x3,0x57dc[r1]
ram:000a792a  br 0x000a79a4
ram:000a792c  LAB_ram_000a792c: movhi 0x104,r0,r1
ram:000a7930  st.b r0,0x220f[r1]
ram:000a7934  ld.bu 0x0[r28],r13
ram:000a7938  cmp r0,r13
ram:000a793a  be 0x000a7950
ram:000a793c  jarl 0x000089ea,lp
ram:000a7940  mov r10,r8
ram:000a7942  movea 0x9a,r0,r6
ram:000a7946  movea 0x3e8,r0,r7
ram:000a794a  jarl 0x0003a7de,lp
ram:000a794e  br 0x000a79a4
ram:000a7950  LAB_ram_000a7950: jarl 0x000089ea,lp
ram:000a7954  mov r10,r7
ram:000a7956  movea 0x9a,r0,r6
ram:000a795a  jarl 0x0003a9fe,lp
ram:000a795e  br 0x000a79a4
ram:000a7960  LAB_ram_000a7960: mov 0x1,r12
ram:000a7962  movhi 0x104,r0,r1
ram:000a7966  st.b r12,0x220f[r1]
ram:000a796a  br 0x000a79a4
ram:000a796c  LAB_ram_000a796c: ld.bu 0x0[r28],r11
ram:000a7970  cmp r0,r11
ram:000a7972  be 0x000a7990
ram:000a7974  jarl 0x000a661a,lp
ram:000a7978  cmp 0x4,r10
ram:000a797a  be 0x000a79a4
ram:000a797c  jarl 0x000a661a,lp
ram:000a7980  movhi 0x104,r0,r1
ram:000a7984  st.w r10,0x21f0[r1]
ram:000a7988  mov 0x4,r6
ram:000a798a  jarl 0x000a67bc,lp
ram:000a798e  br 0x000a79a4
ram:000a7990  LAB_ram_000a7990: jarl 0x000a661a,lp
ram:000a7994  cmp 0x4,r10
ram:000a7996  bne 0x000a79a4
ram:000a7998  movhi 0x104,r0,r6
ram:000a799c  ld.w 0x21f0[r6],r6
ram:000a79a0  jarl 0x000a67bc,lp
ram:000a79a4  LAB_ram_000a79a4: mov r27,r10
ram:000a79a6  movea 0x84,r0,r18
ram:000a79aa  cmp r18,r10
ram:000a79ac  bnc 0x000a79c0
ram:000a79ae  movea 0x82,r0,r18
ram:000a79b2  cmp r18,r10
ram:000a79b4  be 0x000a79d4
ram:000a79b6  movea 0x83,r0,r18
ram:000a79ba  cmp r18,r10
ram:000a79bc  be 0x000a79dc
ram:000a79be  br 0x000a7a6e
ram:000a79c0  LAB_ram_000a79c0: movea 0x85,r0,r18
ram:000a79c4  cmp r18,r10
ram:000a79c6  bc 0x000a7a02
ram:000a79c8  be 0x000a7a16
ram:000a79ca  movea 0x8b,r0,r18
ram:000a79ce  cmp r18,r10
ram:000a79d0  be 0x000a7a2a
ram:000a79d2  br 0x000a7a6e
ram:000a79d4  LAB_ram_000a79d4: mov 0x1,r6
ram:000a79d6  jarl 0x000a67bc,lp
ram:000a79da  br 0x000a7a6e
ram:000a79dc  LAB_ram_000a79dc: movhi 0x104,r0,r10
ram:000a79e0  ld.hu 0x21f8[r10],r10
ram:000a79e4  cmp r0,r10
ram:000a79e6  bne 0x000a7a6e
ram:000a79e8  movhi 0x104,r0,r1
ram:000a79ec  tst1 0x4,0x570c[r1]
ram:000a79f0  be 0x000a79fa
ram:000a79f2  mov 0x2,r6
ram:000a79f4  jarl 0x000a67bc,lp
ram:000a79f8  br 0x000a7a6e
ram:000a79fa  LAB_ram_000a79fa: mov 0x0,r6
ram:000a79fc  jarl 0x000a67bc,lp
ram:000a7a00  br 0x000a7a6e
ram:000a7a02  LAB_ram_000a7a02: movhi 0x104,r0,r17
ram:000a7a06  ld.w 0x21ec[r17],r17
ram:000a7a0a  cmp r0,r17
ram:000a7a0c  bne 0x000a7a6e
ram:000a7a0e  mov 0x2,r6
ram:000a7a10  jarl 0x000a67bc,lp
ram:000a7a14  br 0x000a7a6e
ram:000a7a16  LAB_ram_000a7a16: movhi 0x104,r0,r16
ram:000a7a1a  ld.w 0x21ec[r16],r16
ram:000a7a1e  cmp 0x2,r16
ram:000a7a20  bne 0x000a7a6e
ram:000a7a22  mov 0x0,r6
ram:000a7a24  jarl 0x000a67bc,lp
ram:000a7a28  br 0x000a7a6e
ram:000a7a2a  LAB_ram_000a7a2a: movhi 0x104,r0,r15
ram:000a7a2e  ld.w 0x21ec[r15],r15
ram:000a7a32  cmp 0x5,r15
ram:000a7a34  be 0x000a7a6e
ram:000a7a36  movhi 0x104,r0,r14
ram:000a7a3a  ld.hu 0x21f8[r14],r14
ram:000a7a3e  cmp r0,r14
ram:000a7a40  be 0x000a7a4a
ram:000a7a42  mov 0x1,r6
ram:000a7a44  jarl 0x000a67bc,lp
ram:000a7a48  br 0x000a7a6e
ram:000a7a4a  LAB_ram_000a7a4a: movhi 0x104,r0,r13
ram:000a7a4e  ld.bu 0x2200[r13],r13
ram:000a7a52  cmp r0,r13
ram:000a7a54  bne 0x000a7a6e
ram:000a7a56  movhi 0x104,r0,r1
ram:000a7a5a  tst1 0x4,0x570c[r1]
ram:000a7a5e  be 0x000a7a68
ram:000a7a60  mov 0x2,r6
ram:000a7a62  jarl 0x000a67bc,lp
ram:000a7a66  br 0x000a7a6e
ram:000a7a68  LAB_ram_000a7a68: mov 0x0,r6
ram:000a7a6a  jarl 0x000a67bc,lp
ram:000a7a6e  LAB_ram_000a7a6e: mov 0x1,r29
ram:000a7a70  jr 0x000a7dfe
ram:000a7a74  LAB_ram_000a7a74: mov 0x0,r29
ram:000a7a76  movhi 0x104,r0,r10
ram:000a7a7a  ld.w 0x21e4[r10],r10
ram:000a7a7e  cmp 0x3,r10
ram:000a7a80  bnc 0x000a7a8c
ram:000a7a82  cmp 0x1,r10
ram:000a7a84  bc 0x000a7aa6
ram:000a7a86  be 0x000a7b02
ram:000a7a88  jr 0x000a7bd4
ram:000a7a8c  LAB_ram_000a7a8c: cmp 0x4,r10
ram:000a7a8e  bnc 0x000a7a94
ram:000a7a90  jr 0x000a7cba
ram:000a7a94  LAB_ram_000a7a94: bne 0x000a7a9a
ram:000a7a96  jr 0x000a7d24
ram:000a7a9a  LAB_ram_000a7a9a: cmp 0x5,r10
ram:000a7a9c  bne 0x000a7aa2
ram:000a7a9e  jr 0x000a7dba
ram:000a7aa2  LAB_ram_000a7aa2: jr 0x000a7dfe
ram:000a7aa6  LAB_ram_000a7aa6: movhi 0x104,r0,r6
ram:000a7aaa  ld.w 0x21e0[r6],r6
ram:000a7aae  mov 0x8,r7
ram:000a7ab0  jarl 0x0002ea64,lp
ram:000a7ab4  mov 0xf191c,r6
ram:000a7aba  jarl 0x0002eac0,lp
ram:000a7abe  movhi 0x104,r0,r12
ram:000a7ac2  ld.w 0x21ec[r12],r12
ram:000a7ac6  cmp r0,r12
ram:000a7ac8  bne 0x000a7ace
ram:000a7aca  jr 0x000a7dfe
ram:000a7ace  LAB_ram_000a7ace: movhi 0x104,r0,r11
ram:000a7ad2  ld.bu 0x2206[r11],r11
ram:000a7ad6  cmp r0,r11
ram:000a7ad8  be 0x000a7ade
ram:000a7ada  jr 0x000a7dfe
ram:000a7ade  LAB_ram_000a7ade: movhi 0x104,r0,r6
ram:000a7ae2  ld.w 0x21e0[r6],r6
ram:000a7ae6  mov 0x8,r7
ram:000a7ae8  jarl 0x0002ea64,lp
ram:000a7aec  mov 0xf1954,r6
ram:000a7af2  jarl 0x0002eac0,lp
ram:000a7af6  mov 0x2,r6
ram:000a7af8  jarl 0x000a6856,lp
ram:000a7afc  mov 0x1,r29
ram:000a7afe  jr 0x000a7dfe
ram:000a7b02  LAB_ram_000a7b02: movhi 0x104,r0,r10
ram:000a7b06  ld.w 0x21ec[r10],r10
ram:000a7b0a  cmp r0,r10
ram:000a7b0c  be 0x000a7b22
ram:000a7b0e  movhi 0x104,r0,r17
ram:000a7b12  ld.bu 0x2206[r17],r17
ram:000a7b16  cmp r0,r17
ram:000a7b18  bne 0x000a7b22
ram:000a7b1a  mov 0x3,r6
ram:000a7b1c  jarl 0x000a6856,lp
ram:000a7b20  mov 0x1,r29
ram:000a7b22  LAB_ram_000a7b22: mov 0x1,r6
ram:000a7b24  jarl 0x0000dbf0,lp
ram:000a7b28  andi 0x10,r10,r10
ram:000a7b2c  cmp r0,r10
ram:000a7b2e  be 0x000a7b34
ram:000a7b30  mov 0x1,r10
ram:000a7b32  br 0x000a7b36
ram:000a7b34  LAB_ram_000a7b34: mov 0x0,r10
ram:000a7b36  LAB_ram_000a7b36: cmp r0,r10
ram:000a7b38  be 0x000a7b68
ram:000a7b3a  movhi 0x104,r0,r16
ram:000a7b3e  ld.bu 0x220f[r16],r16
ram:000a7b42  cmp r0,r16
ram:000a7b44  be 0x000a7b68
ram:000a7b46  movhi 0x104,r0,r1
ram:000a7b4a  tst1 0x6,0x570c[r1]
ram:000a7b4e  be 0x000a7b68
ram:000a7b50  movhi 0x104,r0,r15
ram:000a7b54  ld.bu 0x2201[r15],r15
ram:000a7b58  cmp r0,r15
ram:000a7b5a  bne 0x000a7b68
ram:000a7b5c  movhi 0x104,r0,r14
ram:000a7b60  ld.bu 0x2203[r14],r14
ram:000a7b64  cmp r0,r14
ram:000a7b66  bne 0x000a7b98
ram:000a7b68  LAB_ram_000a7b68: movhi 0x104,r0,r13
ram:000a7b6c  ld.bu 0x2206[r13],r13
ram:000a7b70  cmp r0,r13
ram:000a7b72  bne 0x000a7b78
ram:000a7b74  jr 0x000a7dfe
ram:000a7b78  LAB_ram_000a7b78: movhi 0x104,r0,r12
ram:000a7b7c  ld.bu 0x2203[r12],r12
ram:000a7b80  cmp r0,r12
ram:000a7b82  bne 0x000a7b88
ram:000a7b84  jr 0x000a7dfe
ram:000a7b88  LAB_ram_000a7b88: movhi 0x104,r0,r11
ram:000a7b8c  ld.bu 0x220f[r11],r11
ram:000a7b90  cmp r0,r11
ram:000a7b92  bne 0x000a7b98
ram:000a7b94  jr 0x000a7dfe
ram:000a7b98  LAB_ram_000a7b98: movhi 0x104,r0,r10
ram:000a7b9c  ld.bu 0x2206[r10],r10
ram:000a7ba0  cmp r0,r10
ram:000a7ba2  be 0x000a7bae
ram:000a7ba4  movea 0x80,r0,r6
ram:000a7ba8  jarl 0x000a93f2,lp
ram:000a7bac  br 0x000a7bb4
ram:000a7bae  LAB_ram_000a7bae: mov 0x1,r6
ram:000a7bb0  jarl 0x000a93f2,lp
ram:000a7bb4  LAB_ram_000a7bb4: jarl 0x000a9308,lp
ram:000a7bb8  mov 0x0,r6
ram:000a7bba  jarl 0x000a6856,lp
ram:000a7bbe  jarl 0x000a5f2e,lp
ram:000a7bc2  mov 0x0,r29
ram:000a7bc4  clr1 0x4,-0xbd2[r0]
ram:000a7bc8  clr1 0x4,-0xbf2[r0]
ram:000a7bcc  jarl 0x000a5bbe,lp
ram:000a7bd0  jr 0x000a7dfe
ram:000a7bd4  LAB_ram_000a7bd4: movhi 0x104,r0,r17
ram:000a7bd8  ld.bu 0x21fe[r17],r17
ram:000a7bdc  cmp r0,r17
ram:000a7bde  be 0x000a7c00
ram:000a7be0  jarl 0x000a842c,lp
ram:000a7be4  cmp r0,r10
ram:000a7be6  be 0x000a7c00
ram:000a7be8  movhi 0x104,r0,r16
ram:000a7bec  ld.w 0x21ec[r16],r16
ram:000a7bf0  cmp r0,r16
ram:000a7bf2  bne 0x000a7c00
ram:000a7bf4  movhi 0x104,r0,r15
ram:000a7bf8  ld.bu 0x2206[r15],r15
ram:000a7bfc  cmp r0,r15
ram:000a7bfe  be 0x000a7c0c
ram:000a7c00  LAB_ram_000a7c00: movhi 0x100,r0,r14
ram:000a7c04  ld.bu 0x2564[r14],r14
ram:000a7c08  cmp r0,r14
ram:000a7c0a  be 0x000a7c46
ram:000a7c0c  LAB_ram_000a7c0c: mov 0xf17d8,r6
ram:000a7c12  jarl 0x0002ec9e,lp
ram:000a7c16  movea 0xd5,r0,r6
ram:000a7c1a  mov 0x0,r7
ram:000a7c1c  mov 0x0,r8
ram:000a7c1e  jarl 0x0003a3a2,lp
ram:000a7c22  cmp r0,r10
ram:000a7c24  bne 0x000a7c3e
ram:000a7c26  movhi 0x104,r0,r6
ram:000a7c2a  ld.w 0x21e0[r6],r6
ram:000a7c2e  mov 0x1,r7
ram:000a7c30  jarl 0x0002ea64,lp
ram:000a7c34  mov 0xf1c14,r6
ram:000a7c3a  jarl 0x0002eac0,lp
ram:000a7c3e  LAB_ram_000a7c3e: movhi 0x104,r0,r1
ram:000a7c42  st.b r0,0x21fe[r1]
ram:000a7c46  LAB_ram_000a7c46: movhi 0x104,r0,r13
ram:000a7c4a  ld.w 0x21ec[r13],r13
ram:000a7c4e  cmp r0,r13
ram:000a7c50  be 0x000a7c6a
ram:000a7c52  movhi 0x104,r0,r12
ram:000a7c56  ld.bu 0x2206[r12],r12
ram:000a7c5a  cmp r0,r12
ram:000a7c5c  bne 0x000a7c6a
ram:000a7c5e  mov 0x3,r6
ram:000a7c60  jarl 0x000a6856,lp
ram:000a7c64  mov 0x1,r29
ram:000a7c66  jr 0x000a7dfe
ram:000a7c6a  LAB_ram_000a7c6a: movhi 0x104,r0,r1
ram:000a7c6e  tst1 0x6,0x570c[r1]
ram:000a7c72  be 0x000a7c8c
ram:000a7c74  mov 0x1,r6
ram:000a7c76  jarl 0x0000dbf0,lp
ram:000a7c7a  andi 0x10,r10,r10
ram:000a7c7e  cmp r0,r10
ram:000a7c80  be 0x000a7c86
ram:000a7c82  mov 0x1,r10
ram:000a7c84  br 0x000a7c88
ram:000a7c86  LAB_ram_000a7c86: mov 0x0,r10
ram:000a7c88  LAB_ram_000a7c88: cmp r0,r10
ram:000a7c8a  bne 0x000a7c9c
ram:000a7c8c  LAB_ram_000a7c8c: movhi 0x104,r0,r11
ram:000a7c90  ld.bu 0x2206[r11],r11
ram:000a7c94  cmp r0,r11
ram:000a7c96  bne 0x000a7c9c
ram:000a7c98  jr 0x000a7dfe
ram:000a7c9c  LAB_ram_000a7c9c: mov 0x1,r6
ram:000a7c9e  jarl 0x000a6856,lp
ram:000a7ca2  mov 0x1,r29
ram:000a7ca4  jarl 0x000089ea,lp
ram:000a7ca8  mov r10,r8
ram:000a7caa  movea 0x19,r0,r6
ram:000a7cae  movea 0xfa0,r0,r7
ram:000a7cb2  jarl 0x0003a7de,lp
ram:000a7cb6  jr 0x000a7dfe
ram:000a7cba  LAB_ram_000a7cba: movhi 0x104,r0,r10
ram:000a7cbe  ld.bu 0x21ff[r10],r10
ram:000a7cc2  cmp 0x1,r10
ram:000a7cc4  bh 0x000a7cd2
ram:000a7cc6  movhi 0x104,r0,r17
ram:000a7cca  ld.hu 0x21f8[r17],r17
ram:000a7cce  cmp r0,r17
ram:000a7cd0  be 0x000a7cea
ram:000a7cd2  LAB_ram_000a7cd2: movhi 0x104,r0,r16
ram:000a7cd6  ld.bu 0x2208[r16],r16
ram:000a7cda  cmp r0,r16
ram:000a7cdc  bne 0x000a7cea
ram:000a7cde  movhi 0x104,r0,r15
ram:000a7ce2  ld.bu 0x2206[r15],r15
ram:000a7ce6  cmp r0,r15
ram:000a7ce8  be 0x000a7cf6
ram:000a7cea  LAB_ram_000a7cea: movhi 0x100,r0,r14
ram:000a7cee  ld.bu 0x2564[r14],r14
ram:000a7cf2  cmp r0,r14
ram:000a7cf4  be 0x000a7d02
ram:000a7cf6  LAB_ram_000a7cf6: mov 0x4,r6
ram:000a7cf8  jarl 0x000a6856,lp
ram:000a7cfc  mov 0x1,r29
ram:000a7cfe  jr 0x000a7dfe
ram:000a7d02  LAB_ram_000a7d02: movhi 0x104,r0,r13
ram:000a7d06  ld.w 0x21ec[r13],r13
ram:000a7d0a  cmp r0,r13
ram:000a7d0c  be 0x000a7d1a
ram:000a7d0e  movhi 0x104,r0,r12
ram:000a7d12  ld.bu 0x2206[r12],r12
ram:000a7d16  cmp r0,r12
ram:000a7d18  be 0x000a7dfe
ram:000a7d1a  LAB_ram_000a7d1a: mov 0x2,r6
ram:000a7d1c  jarl 0x000a6856,lp
ram:000a7d20  mov 0x1,r29
ram:000a7d22  br 0x000a7dfe
ram:000a7d24  LAB_ram_000a7d24: movhi 0x104,r0,r11
ram:000a7d28  ld.bu 0x21ff[r11],r11
ram:000a7d2c  cmp 0x1,r11
ram:000a7d2e  bh 0x000a7d3c
ram:000a7d30  movhi 0x104,r0,r10
ram:000a7d34  ld.hu 0x21f8[r10],r10
ram:000a7d38  cmp r0,r10
ram:000a7d3a  be 0x000a7d60
ram:000a7d3c  LAB_ram_000a7d3c: movhi 0x104,r0,r17
ram:000a7d40  ld.bu 0x2204[r17],r17
ram:000a7d44  cmp r0,r17
ram:000a7d46  be 0x000a7d60
ram:000a7d48  movhi 0x104,r0,r16
ram:000a7d4c  ld.bu 0x2208[r16],r16
ram:000a7d50  cmp r0,r16
ram:000a7d52  bne 0x000a7d60
ram:000a7d54  movhi 0x104,r0,r15
ram:000a7d58  ld.bu 0x2206[r15],r15
ram:000a7d5c  cmp r0,r15
ram:000a7d5e  be 0x000a7d6c
ram:000a7d60  LAB_ram_000a7d60: movhi 0x100,r0,r14
ram:000a7d64  ld.bu 0x2564[r14],r14
ram:000a7d68  cmp r0,r14
ram:000a7d6a  be 0x000a7d74
ram:000a7d6c  LAB_ram_000a7d6c: mov 0x5,r6
ram:000a7d6e  jarl 0x000a6856,lp
ram:000a7d72  mov 0x1,r29
ram:000a7d74  LAB_ram_000a7d74: movhi 0x104,r0,r13
ram:000a7d78  ld.bu 0x21ff[r13],r13
ram:000a7d7c  cmp 0x2,r13
ram:000a7d7e  bnc 0x000a7d98
ram:000a7d80  movhi 0x104,r0,r12
ram:000a7d84  ld.hu 0x21f8[r12],r12
ram:000a7d88  cmp r0,r12
ram:000a7d8a  bne 0x000a7d98
ram:000a7d8c  movhi 0x104,r0,r11
ram:000a7d90  ld.bu 0x2204[r11],r11
ram:000a7d94  cmp r0,r11
ram:000a7d96  bne 0x000a7db0
ram:000a7d98  LAB_ram_000a7d98: movhi 0x104,r0,r10
ram:000a7d9c  ld.bu 0x2208[r10],r10
ram:000a7da0  cmp r0,r10
ram:000a7da2  bne 0x000a7db0
ram:000a7da4  movhi 0x104,r0,r17
ram:000a7da8  ld.bu 0x2206[r17],r17
ram:000a7dac  cmp r0,r17
ram:000a7dae  be 0x000a7dfe
ram:000a7db0  LAB_ram_000a7db0: mov 0x3,r6
ram:000a7db2  jarl 0x000a6856,lp
ram:000a7db6  mov 0x1,r29
ram:000a7db8  br 0x000a7dfe
ram:000a7dba  LAB_ram_000a7dba: movhi 0x104,r0,r16
ram:000a7dbe  ld.bu 0x21ff[r16],r16
ram:000a7dc2  cmp 0x2,r16
ram:000a7dc4  bnc 0x000a7dd2
ram:000a7dc6  movhi 0x104,r0,r15
ram:000a7dca  ld.hu 0x21f8[r15],r15
ram:000a7dce  cmp r0,r15
ram:000a7dd0  be 0x000a7dea
ram:000a7dd2  LAB_ram_000a7dd2: movhi 0x104,r0,r14
ram:000a7dd6  ld.bu 0x2208[r14],r14
ram:000a7dda  cmp r0,r14
ram:000a7ddc  bne 0x000a7dea
ram:000a7dde  movhi 0x104,r0,r13
ram:000a7de2  ld.bu 0x2206[r13],r13
ram:000a7de6  cmp r0,r13
ram:000a7de8  be 0x000a7dfe
ram:000a7dea  LAB_ram_000a7dea: movhi 0x100,r0,r12
ram:000a7dee  ld.bu 0x2564[r12],r12
ram:000a7df2  cmp r0,r12
ram:000a7df4  bne 0x000a7dfe
ram:000a7df6  mov 0x4,r6
ram:000a7df8  jarl 0x000a6856,lp
ram:000a7dfc  mov 0x1,r29
ram:000a7dfe  LAB_ram_000a7dfe: mov r29,r11
ram:000a7e00  cmp r0,r11
ram:000a7e02  be 0x000a7e08
ram:000a7e04  jr 0x000a7a74
ram:000a7e08  LAB_ram_000a7e08: jarl 0x000a6b9c,lp
ram:000a7e0c  ld.w 0x1c[sp],lp
ram:000a7e10  ld.w 0x10[sp],r29
ram:000a7e14  ld.w 0x14[sp],r28
ram:000a7e18  ld.w 0x18[sp],r27
ram:000a7e1c  addi 0x20,sp,sp
ram:000a7e20  jmp [lp]
*/

// FUN_ram_00034ba8 @ ram:00034ba8  (3344 bytes)

void FUN_ram_00034ba8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bStack_11;
  
  uVar1 = *(uint *)(param_1 + 0x44);
  if (uVar1 < 2) {
    if (uVar1 == 0) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: State = STATE_INITIAL");
      if (param_2 == 0) {
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Event = Power On");
        *(undefined4 *)(param_1 + 0x44) = 1;
        FUN_ram_00035e1a(param_1,3);
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
      }
    }
    else {
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: State = STATE_WERE_NOT_SYNCHRONIZED");
      if (param_2 == 1) {
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Event = EVENT_OFFSET_IN_EEPROM_CHANGED");
        FUN_ram_00035e1a(param_1,0);
        if ((*(char *)(param_1 + 6) == '\0') ||
           (iVar2 = FUN_ram_000368fa(&DAT_ram_01003f6c), iVar2 == 0)) {
          *(undefined4 *)(param_1 + 0x44) = 1;
          FUN_ram_00035e1a(param_1,3);
          FUN_ram_0002ed06(DAT_ram_01003f7c,8);
          log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
        }
        else {
          *(undefined4 *)(param_1 + 0x44) = 3;
          FUN_ram_00033e72(param_1);
          DAT_ram_010001d6 = (ushort)(DAT_ram_01044de0 / 1000);
          FUN_ram_0002ed06(DAT_ram_01003f7c,8);
          log_printf("SM: Change state to STATE_WAIT_A_WHILE_FOR_GPS");
        }
      }
      else if (param_2 == 5) {
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Event = EVENT_USER_TIME_CHANGED");
        *(undefined4 *)(param_1 + 0x14) = 1;
        FUN_ram_00035e1a(param_1,1);
        *(undefined4 *)(param_1 + 0x44) = 2;
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
      }
      else if (param_2 == 6) {
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Event = EVENT_USER_DATE_CHANGED");
        *(undefined4 *)(param_1 + 0x14) = 1;
        FUN_ram_00035e1a(param_1,2);
        *(undefined4 *)(param_1 + 0x44) = 2;
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
      }
      else if (param_2 == 7) {
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Event = EVENT_USER_TIME_AND_DATE_CHANGED");
        *(undefined4 *)(param_1 + 0x14) = 3;
        FUN_ram_00035e1a(param_1,1);
        FUN_ram_00035e1a(param_1,2);
        *(undefined4 *)(param_1 + 0x44) = 2;
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
      }
      else if ((*(char *)(param_1 + 6) != '\0') &&
              (iVar2 = FUN_ram_000368fa(&DAT_ram_01003f6c), iVar2 != 0)) {
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Guard only (Ill on and GPSEnabled) conditions true!");
        *(undefined4 *)(param_1 + 0x44) = 3;
        FUN_ram_00033e72(param_1);
        DAT_ram_010001d6 = (ushort)(DAT_ram_01044de0 / 1000);
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Change state to STATE_WAIT_A_WHILE_FOR_GPS");
      }
    }
  }
  else if (uVar1 < 3) {
    FUN_ram_0002ed06(DAT_ram_01003f7c,8);
    log_printf("SM: State is STATE_WERE_SYNCHRONIZED");
    if (param_2 == 1) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Event is EVENT_OFFSET_IN_EEPROM_CHANGED");
      FUN_ram_00035e1a(param_1,0);
      if ((*(char *)(param_1 + 6) == '\0') ||
         (iVar2 = FUN_ram_000368fa(&DAT_ram_01003f6c), iVar2 == 0)) {
        *(undefined4 *)(param_1 + 0x44) = 1;
        FUN_ram_00035e1a(param_1,3);
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 3;
        FUN_ram_00033e72(param_1);
        DAT_ram_010001d6 = (ushort)(DAT_ram_01044de0 / 1000);
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Change state to STATE_WAIT_A_WHILE_FOR_GPS");
      }
    }
    else if (param_2 == 5) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Event is EVENT_USER_TIME_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      FUN_ram_00035e1a(param_1,1);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 6) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Event is EVENT_USER_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      FUN_ram_00035e1a(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 7) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Event is EVENT_USER_TIME_AND_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 3;
      FUN_ram_00035e1a(param_1,1);
      FUN_ram_00035e1a(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (*(char *)(param_1 + 6) == '\0') {
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Guard only condition (Ill is off) was true");
      *(undefined4 *)(param_1 + 0x44) = 1;
      FUN_ram_00035e1a(param_1,3);
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
    }
  }
  else if (uVar1 == 3) {
    FUN_ram_0002ed06(DAT_ram_01003f7c,8);
    log_printf("SM: State = STATE_WAIT_A_WHILE_FOR_GPS");
    if (param_2 == 1) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Event = EVENT_OFFSET_IN_EEPROM_CHANGED");
      FUN_ram_00035e1a(param_1,0);
      *(undefined4 *)(param_1 + 0x44) = 3;
      FUN_ram_00033e72(param_1);
      DAT_ram_010001d6 = (ushort)(DAT_ram_01044de0 / 1000);
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Change state to STATE_WAIT_A_WHILE_FOR_GPS");
    }
    else if (param_2 == 5) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Event = EVENT_USER_TIME_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      FUN_ram_00035e1a(param_1,1);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 6) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Event = EVENT_USER_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      FUN_ram_00035e1a(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 7) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Event = EVENT_USER_TIME_AND_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 3;
      FUN_ram_00035e1a(param_1,1);
      FUN_ram_00035e1a(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else {
      if (param_2 == 4) {
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Event = EVENT_GPS_TIME_RECEIVED");
        iVar2 = FUN_ram_000347e0(param_1,param_1 + 0x18);
        if (((iVar2 == 0) || (*(char *)(param_1 + 5) != '\0')) ||
           (iVar2 = FUN_ram_00036906(&DAT_ram_01003f6c), iVar2 == 0)) {
          iVar2 = FUN_ram_000347e0(param_1,param_1 + 0x18);
          if (((iVar2 != 0) && (*(char *)(param_1 + 5) == '\0')) &&
             (iVar2 = FUN_ram_00036906(&DAT_ram_01003f6c), iVar2 == 0)) {
            *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(param_1 + 0x18);
            *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(param_1 + 0x1a);
            *(undefined2 *)(param_1 + 0x2e) = *(undefined2 *)(param_1 + 0x1c);
            *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_1 + 0x1e);
            FUN_ram_00035e1a(param_1,4);
            *(undefined4 *)(param_1 + 0x44) = 2;
            FUN_ram_0002ed06(DAT_ram_01003f7c,8);
            log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
            goto LAB_ram_00035868;
          }
        }
        else {
          *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(param_1 + 0x18);
          *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(param_1 + 0x1a);
          *(undefined2 *)(param_1 + 0x2e) = *(undefined2 *)(param_1 + 0x1c);
          *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_1 + 0x1e);
          FUN_ram_00035e1a(param_1,4);
          FUN_ram_0002ed06(DAT_ram_01003f7c,8);
          log_printf("SM: Don\'t change state");
        }
      }
      else if (param_2 == 3) {
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Event = EVENT_RDS_TIME_RECEIVED");
        iVar2 = eeprom_read(0x8b,&bStack_11,1);
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = (uint)bStack_11 * 0x3c;
        }
        if (((uVar1 <= DAT_ram_01044de0 / 1000 - (uint)DAT_ram_010001d6) ||
            (*(char *)(param_1 + 5) != '\0')) &&
           ((iVar2 = FUN_ram_00035b48(param_1), iVar2 != 0 &&
            (iVar2 = FUN_ram_00036906(&DAT_ram_01003f6c), iVar2 != 0)))) {
          iVar2 = FUN_ram_00035912(param_1);
          if (iVar2 == 0) {
            *(undefined4 *)(param_1 + 0x44) = 3;
            FUN_ram_00033e72(param_1);
            DAT_ram_010001d6 = (ushort)(DAT_ram_01044de0 / 1000);
            FUN_ram_0002ed06(DAT_ram_01003f7c,8);
            log_printf("SM: Change state to STATE_WAIT_A_WHILE_FOR_GPS");
          }
          else {
            *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)(param_1 + 0x20);
            *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)(param_1 + 0x22);
            *(undefined2 *)(param_1 + 0x36) = *(undefined2 *)(param_1 + 0x24);
            *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(param_1 + 0x26);
            *(undefined2 *)(param_1 + 0x3a) = *(undefined2 *)(param_1 + 0x28);
            *(undefined1 *)(param_1 + 4) = 1;
            if (*(char *)(param_1 + 5) == '\0') {
              FUN_ram_00035e1a(param_1,6);
            }
            *(undefined4 *)(param_1 + 0x44) = 4;
            FUN_ram_0003aa74(0xe0,300000,6);
            FUN_ram_00033e72(param_1);
            FUN_ram_0002ed06(DAT_ram_01003f7c,8);
            log_printf("SM: Change state to STATE_USING_RDS_OR_GPS_TIME");
          }
          goto LAB_ram_00035868;
        }
      }
      if (*(char *)(param_1 + 6) == '\0') {
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Guard only condition (Ill is off) was true");
        *(undefined4 *)(param_1 + 0x44) = 1;
        FUN_ram_00035e1a(param_1,3);
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
      }
      else {
        iVar2 = FUN_ram_000368fa(&DAT_ram_01003f6c);
        if (iVar2 == 0) {
          FUN_ram_0002ed06(DAT_ram_01003f7c,8);
          log_printf("SM: Guard only condition (GPS sync is off) was true");
          if (*(char *)(param_1 + 5) == '\0') {
            *(undefined4 *)(param_1 + 0x44) = 1;
            FUN_ram_00035e1a(param_1,3);
            FUN_ram_0002ed06(DAT_ram_01003f7c,8);
            log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
          }
          else {
            *(undefined4 *)(param_1 + 0x44) = 2;
            FUN_ram_0002ed06(DAT_ram_01003f7c,8);
            log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
          }
        }
      }
    }
  }
  else if (uVar1 == 4) {
    FUN_ram_0002ed06(DAT_ram_01003f7c,8);
    log_printf("SM: State = STATE_USING_RDS_OR_GPS_TIME");
    if (param_2 == 1) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Event = EVENT_OFFSET_IN_EEPROM_CHANGED");
      FUN_ram_00035e1a(param_1,0);
      *(undefined4 *)(param_1 + 0x44) = 3;
      FUN_ram_00033e72(param_1);
      DAT_ram_010001d6 = (ushort)(DAT_ram_01044de0 / 1000);
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Change state to STATE_WAIT_A_WHILE_FOR_GPS");
    }
    else if (param_2 == 5) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Event is EVENT_USER_TIME_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      FUN_ram_00035e1a(param_1,1);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 6) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Event is EVENT_USER_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      FUN_ram_00035e1a(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 7) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Event = EVENT_USER_TIME_AND_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 3;
      FUN_ram_00035e1a(param_1,1);
      FUN_ram_00035e1a(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else {
      if (param_2 == 4) {
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Event = EVENT_GPS_TIME_RECEIVED");
        iVar2 = FUN_ram_000347e0(param_1,param_1 + 0x18);
        if (iVar2 != 0) {
          *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(param_1 + 0x18);
          *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(param_1 + 0x1a);
          *(undefined2 *)(param_1 + 0x2e) = *(undefined2 *)(param_1 + 0x1c);
          *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_1 + 0x1e);
          FUN_ram_00035e1a(param_1,5);
          *(undefined4 *)(param_1 + 0x44) = 2;
          FUN_ram_0002ed06(DAT_ram_01003f7c,8);
          log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
          goto LAB_ram_00035868;
        }
      }
      else if (param_2 == 3) {
        iVar2 = FUN_ram_00035b48(param_1);
        if ((iVar2 != 0) &&
           ((iVar2 = FUN_ram_00035912(param_1), iVar2 != 0 ||
            (iVar2 = FUN_ram_000a75a4(), iVar2 != 0)))) {
          *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)(param_1 + 0x20);
          *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)(param_1 + 0x22);
          *(undefined2 *)(param_1 + 0x36) = *(undefined2 *)(param_1 + 0x24);
          *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(param_1 + 0x26);
          *(undefined2 *)(param_1 + 0x3a) = *(undefined2 *)(param_1 + 0x28);
          FUN_ram_0002ed06(DAT_ram_01003f7c,8);
          log_printf("SM: Don\'t change state");
        }
      }
      else if (param_2 == 9) {
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Event = EVENT_5MIN_TIMER_EXPIRED");
        *(undefined4 *)(param_1 + 0x44) = 4;
        FUN_ram_0003aa74(0xe0,300000,6);
        FUN_ram_00033e72(param_1);
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Change state to STATE_USING_RDS_OR_GPS_TIME");
        goto LAB_ram_00035868;
      }
      if (*(char *)(param_1 + 6) == '\0') {
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Guard only condition (Ill is off)");
        *(undefined4 *)(param_1 + 0x44) = 1;
        FUN_ram_00035e1a(param_1,3);
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
      }
      else {
        iVar2 = FUN_ram_000368fa(&DAT_ram_01003f6c);
        if (iVar2 == 0) {
          FUN_ram_0002ed06(DAT_ram_01003f7c,8);
          log_printf("SM: Guard only condition (GPS sync is off)");
          *(undefined4 *)(param_1 + 0x44) = 2;
          FUN_ram_0002ed06(DAT_ram_01003f7c,8);
          log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
        }
      }
    }
  }
  else {
    FUN_ram_0002ed06(DAT_ram_01003f7c,1);
    log_printf("Illegal State=%d",*(undefined4 *)(param_1 + 0x44));
  }
LAB_ram_00035868:
  FUN_ram_0002ed06(DAT_ram_01003f7c,8);
  uVar3 = FUN_ram_000368fa(&DAT_ram_01003f6c);
  uVar4 = FUN_ram_00036906(&DAT_ram_01003f6c);
  log_printf("SM: Last Event=%d State Now=%d, GPSSyncEnabled=%d, RDSSyncEnabled=%d)",param_2,
             *(undefined4 *)(param_1 + 0x44),uVar3,uVar4);
  return;
}


/* ---- disassembly ----
ram:00034ba8  addi -0x18,sp,sp
ram:00034bac  st.w lp,0x14[sp]
ram:00034bb0  st.w r27,0x10[sp]
ram:00034bb4  st.w r28,0xc[sp]
ram:00034bb8  st.w r29,0x8[sp]
ram:00034bbc  mov r6,r29
ram:00034bbe  mov r7,r28
ram:00034bc0  ld.w 0x44[r29],r10
ram:00034bc4  cmp 0x2,r10
ram:00034bc6  bnc 0x00034bce
ram:00034bc8  cmp 0x1,r10
ram:00034bca  bnc 0x00034c4a
ram:00034bcc  br 0x00034be8
ram:00034bce  LAB_ram_00034bce: cmp 0x3,r10
ram:00034bd0  bnc 0x00034bd6
ram:00034bd2  jr 0x00034e74
ram:00034bd6  LAB_ram_00034bd6: bne 0x00034bdc
ram:00034bd8  jr 0x00035070
ram:00034bdc  LAB_ram_00034bdc: cmp 0x4,r10
ram:00034bde  bne 0x00034be4
ram:00034be0  jr 0x00035514
ram:00034be4  LAB_ram_00034be4: jr 0x0003584c
ram:00034be8  LAB_ram_00034be8: movhi 0x100,r0,r6
ram:00034bec  ld.w 0x3f7c[r6],r6
ram:00034bf0  mov 0x8,r7
ram:00034bf2  jarl 0x0002ed06,lp
ram:00034bf6  mov 0xc5970,r6
ram:00034bfc  jarl 0x0002ed62,lp
ram:00034c00  cmp r0,r28
ram:00034c02  be 0x00034c08
ram:00034c04  jr 0x00035868
ram:00034c08  LAB_ram_00034c08: movhi 0x100,r0,r6
ram:00034c0c  ld.w 0x3f7c[r6],r6
ram:00034c10  mov 0x8,r7
ram:00034c12  jarl 0x0002ed06,lp
ram:00034c16  mov 0xc59e4,r6
ram:00034c1c  jarl 0x0002ed62,lp
ram:00034c20  mov 0x1,r17
ram:00034c22  st.w r17,0x44[r29]
ram:00034c26  mov r29,r6
ram:00034c28  mov 0x3,r7
ram:00034c2a  jarl 0x00035e1a,lp
ram:00034c2e  movhi 0x100,r0,r6
ram:00034c32  ld.w 0x3f7c[r6],r6
ram:00034c36  mov 0x8,r7
ram:00034c38  jarl 0x0002ed06,lp
ram:00034c3c  mov 0xc576c,r6
ram:00034c42  jarl 0x0002ed62,lp
ram:00034c46  jr 0x00035868
ram:00034c4a  LAB_ram_00034c4a: movhi 0x100,r0,r6
ram:00034c4e  ld.w 0x3f7c[r6],r6
ram:00034c52  mov 0x8,r7
ram:00034c54  jarl 0x0002ed06,lp
ram:00034c58  mov 0xc579c,r6
ram:00034c5e  jarl 0x0002ed62,lp
ram:00034c62  cmp 0x1,r28
ram:00034c64  bne 0x00034d0c
ram:00034c66  movhi 0x100,r0,r6
ram:00034c6a  ld.w 0x3f7c[r6],r6
ram:00034c6e  mov 0x8,r7
ram:00034c70  jarl 0x0002ed06,lp
ram:00034c74  mov 0xc59fc,r6
ram:00034c7a  jarl 0x0002ed62,lp
ram:00034c7e  mov r29,r6
ram:00034c80  mov 0x0,r7
ram:00034c82  jarl 0x00035e1a,lp
ram:00034c86  ld.bu 0x6[r29],r16
ram:00034c8a  cmp r0,r16
ram:00034c8c  be 0x00034ce2
ram:00034c8e  mov 0x1003f6c,r6
ram:00034c94  jarl 0x000368fa,lp
ram:00034c98  cmp r0,r10
ram:00034c9a  be 0x00034ce2
ram:00034c9c  mov 0x3,r15
ram:00034c9e  st.w r15,0x44[r29]
ram:00034ca2  mov r29,r6
ram:00034ca4  jarl 0x00033e72,lp
ram:00034ca8  movhi 0x104,r0,r13
ram:00034cac  ld.w 0x4de0[r13],r13
ram:00034cb0  mov r13,r14
ram:00034cb2  movea 0x3e8,r0,r12
ram:00034cb6  divu r12,r14,r0
ram:00034cba  mov r14,r11
ram:00034cbc  zxh r11
ram:00034cbe  movhi 0x100,r0,r1
ram:00034cc2  st.h r11,0x1d6[r1]
ram:00034cc6  movhi 0x100,r0,r6
ram:00034cca  ld.w 0x3f7c[r6],r6
ram:00034cce  mov 0x8,r7
ram:00034cd0  jarl 0x0002ed06,lp
ram:00034cd4  mov 0xc5a28,r6
ram:00034cda  jarl 0x0002ed62,lp
ram:00034cde  jr 0x00035868
ram:00034ce2  LAB_ram_00034ce2: mov 0x1,r10
ram:00034ce4  st.w r10,0x44[r29]
ram:00034ce8  mov r29,r6
ram:00034cea  mov 0x3,r7
ram:00034cec  jarl 0x00035e1a,lp
ram:00034cf0  movhi 0x100,r0,r6
ram:00034cf4  ld.w 0x3f7c[r6],r6
ram:00034cf8  mov 0x8,r7
ram:00034cfa  jarl 0x0002ed06,lp
ram:00034cfe  mov 0xc576c,r6
ram:00034d04  jarl 0x0002ed62,lp
ram:00034d08  jr 0x00035868
ram:00034d0c  LAB_ram_00034d0c: cmp 0x5,r28
ram:00034d0e  bne 0x00034d58
ram:00034d10  movhi 0x100,r0,r6
ram:00034d14  ld.w 0x3f7c[r6],r6
ram:00034d18  mov 0x8,r7
ram:00034d1a  jarl 0x0002ed06,lp
ram:00034d1e  mov 0xc5854,r6
ram:00034d24  jarl 0x0002ed62,lp
ram:00034d28  mov 0x1,r17
ram:00034d2a  st.w r17,0x14[r29]
ram:00034d2e  mov r29,r6
ram:00034d30  mov 0x1,r7
ram:00034d32  jarl 0x00035e1a,lp
ram:00034d36  mov 0x2,r16
ram:00034d38  st.w r16,0x44[r29]
ram:00034d3c  movhi 0x100,r0,r6
ram:00034d40  ld.w 0x3f7c[r6],r6
ram:00034d44  mov 0x8,r7
ram:00034d46  jarl 0x0002ed06,lp
ram:00034d4a  mov 0xc5878,r6
ram:00034d50  jarl 0x0002ed62,lp
ram:00034d54  jr 0x00035868
ram:00034d58  LAB_ram_00034d58: cmp 0x6,r28
ram:00034d5a  bne 0x00034da4
ram:00034d5c  movhi 0x100,r0,r6
ram:00034d60  ld.w 0x3f7c[r6],r6
ram:00034d64  mov 0x8,r7
ram:00034d66  jarl 0x0002ed06,lp
ram:00034d6a  mov 0xc58a4,r6
ram:00034d70  jarl 0x0002ed62,lp
ram:00034d74  mov 0x1,r15
ram:00034d76  st.w r15,0x14[r29]
ram:00034d7a  mov r29,r6
ram:00034d7c  mov 0x2,r7
ram:00034d7e  jarl 0x00035e1a,lp
ram:00034d82  mov 0x2,r14
ram:00034d84  st.w r14,0x44[r29]
ram:00034d88  movhi 0x100,r0,r6
ram:00034d8c  ld.w 0x3f7c[r6],r6
ram:00034d90  mov 0x8,r7
ram:00034d92  jarl 0x0002ed06,lp
ram:00034d96  mov 0xc5878,r6
ram:00034d9c  jarl 0x0002ed62,lp
ram:00034da0  jr 0x00035868
ram:00034da4  LAB_ram_00034da4: cmp 0x7,r28
ram:00034da6  bne 0x00034df8
ram:00034da8  movhi 0x100,r0,r6
ram:00034dac  ld.w 0x3f7c[r6],r6
ram:00034db0  mov 0x8,r7
ram:00034db2  jarl 0x0002ed06,lp
ram:00034db6  mov 0xc5a58,r6
ram:00034dbc  jarl 0x0002ed62,lp
ram:00034dc0  mov 0x3,r13
ram:00034dc2  st.w r13,0x14[r29]
ram:00034dc6  mov r29,r6
ram:00034dc8  mov 0x1,r7
ram:00034dca  jarl 0x00035e1a,lp
ram:00034dce  mov r29,r6
ram:00034dd0  mov 0x2,r7
ram:00034dd2  jarl 0x00035e1a,lp
ram:00034dd6  mov 0x2,r12
ram:00034dd8  st.w r12,0x44[r29]
ram:00034ddc  movhi 0x100,r0,r6
ram:00034de0  ld.w 0x3f7c[r6],r6
ram:00034de4  mov 0x8,r7
ram:00034de6  jarl 0x0002ed06,lp
ram:00034dea  mov 0xc5878,r6
ram:00034df0  jarl 0x0002ed62,lp
ram:00034df4  jr 0x00035868
ram:00034df8  LAB_ram_00034df8: ld.bu 0x6[r29],r11
ram:00034dfc  cmp r0,r11
ram:00034dfe  bne 0x00034e04
ram:00034e00  jr 0x00035868
ram:00034e04  LAB_ram_00034e04: mov 0x1003f6c,r6
ram:00034e0a  jarl 0x000368fa,lp
ram:00034e0e  cmp r0,r10
ram:00034e10  bne 0x00034e16
ram:00034e12  jr 0x00035868
ram:00034e16  LAB_ram_00034e16: movhi 0x100,r0,r6
ram:00034e1a  ld.w 0x3f7c[r6],r6
ram:00034e1e  mov 0x8,r7
ram:00034e20  jarl 0x0002ed06,lp
ram:00034e24  mov 0xc57c4,r6
ram:00034e2a  jarl 0x0002ed62,lp
ram:00034e2e  mov 0x3,r10
ram:00034e30  st.w r10,0x44[r29]
ram:00034e34  mov r29,r6
ram:00034e36  jarl 0x00033e72,lp
ram:00034e3a  movhi 0x104,r0,r16
ram:00034e3e  ld.w 0x4de0[r16],r16
ram:00034e42  mov r16,r17
ram:00034e44  movea 0x3e8,r0,r15
ram:00034e48  divu r15,r17,r0
ram:00034e4c  mov r17,r14
ram:00034e4e  zxh r14
ram:00034e50  movhi 0x100,r0,r1
ram:00034e54  st.h r14,0x1d6[r1]
ram:00034e58  movhi 0x100,r0,r6
ram:00034e5c  ld.w 0x3f7c[r6],r6
ram:00034e60  mov 0x8,r7
ram:00034e62  jarl 0x0002ed06,lp
ram:00034e66  mov 0xc5a28,r6
ram:00034e6c  jarl 0x0002ed62,lp
ram:00034e70  jr 0x00035868
ram:00034e74  LAB_ram_00034e74: movhi 0x100,r0,r6
ram:00034e78  ld.w 0x3f7c[r6],r6
ram:00034e7c  mov 0x8,r7
ram:00034e7e  jarl 0x0002ed06,lp
ram:00034e82  mov 0xc5a88,r6
ram:00034e88  jarl 0x0002ed62,lp
ram:00034e8c  cmp 0x1,r28
ram:00034e8e  bne 0x00034f36
ram:00034e90  movhi 0x100,r0,r6
ram:00034e94  ld.w 0x3f7c[r6],r6
ram:00034e98  mov 0x8,r7
ram:00034e9a  jarl 0x0002ed06,lp
ram:00034e9e  mov 0xc58c8,r6
ram:00034ea4  jarl 0x0002ed62,lp
ram:00034ea8  mov r29,r6
ram:00034eaa  mov 0x0,r7
ram:00034eac  jarl 0x00035e1a,lp
ram:00034eb0  ld.bu 0x6[r29],r13
ram:00034eb4  cmp r0,r13
ram:00034eb6  be 0x00034f0c
ram:00034eb8  mov 0x1003f6c,r6
ram:00034ebe  jarl 0x000368fa,lp
ram:00034ec2  cmp r0,r10
ram:00034ec4  be 0x00034f0c
ram:00034ec6  mov 0x3,r12
ram:00034ec8  st.w r12,0x44[r29]
ram:00034ecc  mov r29,r6
ram:00034ece  jarl 0x00033e72,lp
ram:00034ed2  movhi 0x104,r0,r10
ram:00034ed6  ld.w 0x4de0[r10],r10
ram:00034eda  mov r10,r11
ram:00034edc  movea 0x3e8,r0,r17
ram:00034ee0  divu r17,r11,r0
ram:00034ee4  mov r11,r16
ram:00034ee6  zxh r16
ram:00034ee8  movhi 0x100,r0,r1
ram:00034eec  st.h r16,0x1d6[r1]
ram:00034ef0  movhi 0x100,r0,r6
ram:00034ef4  ld.w 0x3f7c[r6],r6
ram:00034ef8  mov 0x8,r7
ram:00034efa  jarl 0x0002ed06,lp
ram:00034efe  mov 0xc5a28,r6
ram:00034f04  jarl 0x0002ed62,lp
ram:00034f08  jr 0x00035868
ram:00034f0c  LAB_ram_00034f0c: mov 0x1,r15
ram:00034f0e  st.w r15,0x44[r29]
ram:00034f12  mov r29,r6
ram:00034f14  mov 0x3,r7
ram:00034f16  jarl 0x00035e1a,lp
ram:00034f1a  movhi 0x100,r0,r6
ram:00034f1e  ld.w 0x3f7c[r6],r6
ram:00034f22  mov 0x8,r7
ram:00034f24  jarl 0x0002ed06,lp
ram:00034f28  mov 0xc576c,r6
ram:00034f2e  jarl 0x0002ed62,lp
ram:00034f32  jr 0x00035868
ram:00034f36  LAB_ram_00034f36: cmp 0x5,r28
ram:00034f38  bne 0x00034f82
ram:00034f3a  movhi 0x100,r0,r6
ram:00034f3e  ld.w 0x3f7c[r6],r6
ram:00034f42  mov 0x8,r7
ram:00034f44  jarl 0x0002ed06,lp
ram:00034f48  mov 0xc5ab0,r6
ram:00034f4e  jarl 0x0002ed62,lp
ram:00034f52  mov 0x1,r14
ram:00034f54  st.w r14,0x14[r29]
ram:00034f58  mov r29,r6
ram:00034f5a  mov 0x1,r7
ram:00034f5c  jarl 0x00035e1a,lp
ram:00034f60  mov 0x2,r13
ram:00034f62  st.w r13,0x44[r29]
ram:00034f66  movhi 0x100,r0,r6
ram:00034f6a  ld.w 0x3f7c[r6],r6
ram:00034f6e  mov 0x8,r7
ram:00034f70  jarl 0x0002ed06,lp
ram:00034f74  mov 0xc5878,r6
ram:00034f7a  jarl 0x0002ed62,lp
ram:00034f7e  jr 0x00035868
ram:00034f82  LAB_ram_00034f82: cmp 0x6,r28
ram:00034f84  bne 0x00034fce
ram:00034f86  movhi 0x100,r0,r6
ram:00034f8a  ld.w 0x3f7c[r6],r6
ram:00034f8e  mov 0x8,r7
ram:00034f90  jarl 0x0002ed06,lp
ram:00034f94  mov 0xc5ad8,r6
ram:00034f9a  jarl 0x0002ed62,lp
ram:00034f9e  mov 0x1,r12
ram:00034fa0  st.w r12,0x14[r29]
ram:00034fa4  mov r29,r6
ram:00034fa6  mov 0x2,r7
ram:00034fa8  jarl 0x00035e1a,lp
ram:00034fac  mov 0x2,r11
ram:00034fae  st.w r11,0x44[r29]
ram:00034fb2  movhi 0x100,r0,r6
ram:00034fb6  ld.w 0x3f7c[r6],r6
ram:00034fba  mov 0x8,r7
ram:00034fbc  jarl 0x0002ed06,lp
ram:00034fc0  mov 0xc5878,r6
ram:00034fc6  jarl 0x0002ed62,lp
ram:00034fca  jr 0x00035868
ram:00034fce  LAB_ram_00034fce: cmp 0x7,r28
ram:00034fd0  bne 0x00035022
ram:00034fd2  movhi 0x100,r0,r6
ram:00034fd6  ld.w 0x3f7c[r6],r6
ram:00034fda  mov 0x8,r7
ram:00034fdc  jarl 0x0002ed06,lp
ram:00034fe0  mov 0xc598c,r6
ram:00034fe6  jarl 0x0002ed62,lp
ram:00034fea  mov 0x3,r10
ram:00034fec  st.w r10,0x14[r29]
ram:00034ff0  mov r29,r6
ram:00034ff2  mov 0x1,r7
ram:00034ff4  jarl 0x00035e1a,lp
ram:00034ff8  mov r29,r6
ram:00034ffa  mov 0x2,r7
ram:00034ffc  jarl 0x00035e1a,lp
ram:00035000  mov 0x2,r17
ram:00035002  st.w r17,0x44[r29]
ram:00035006  movhi 0x100,r0,r6
ram:0003500a  ld.w 0x3f7c[r6],r6
ram:0003500e  mov 0x8,r7
ram:00035010  jarl 0x0002ed06,lp
ram:00035014  mov 0xc5878,r6
ram:0003501a  jarl 0x0002ed62,lp
ram:0003501e  jr 0x00035868
ram:00035022  LAB_ram_00035022: ld.bu 0x6[r29],r16
ram:00035026  cmp r0,r16
ram:00035028  be 0x0003502e
ram:0003502a  jr 0x00035868
ram:0003502e  LAB_ram_0003502e: movhi 0x100,r0,r6
ram:00035032  ld.w 0x3f7c[r6],r6
ram:00035036  mov 0x8,r7
ram:00035038  jarl 0x0002ed06,lp
ram:0003503c  mov 0xc5b00,r6
ram:00035042  jarl 0x0002ed62,lp
ram:00035046  mov 0x1,r15
ram:00035048  st.w r15,0x44[r29]
ram:0003504c  mov r29,r6
ram:0003504e  mov 0x3,r7
ram:00035050  jarl 0x00035e1a,lp
ram:00035054  movhi 0x100,r0,r6
ram:00035058  ld.w 0x3f7c[r6],r6
ram:0003505c  mov 0x8,r7
ram:0003505e  jarl 0x0002ed06,lp
ram:00035062  mov 0xc576c,r6
ram:00035068  jarl 0x0002ed62,lp
ram:0003506c  jr 0x00035868
ram:00035070  LAB_ram_00035070: movhi 0x100,r0,r6
ram:00035074  ld.w 0x3f7c[r6],r6
ram:00035078  mov 0x8,r7
ram:0003507a  jarl 0x0002ed06,lp
ram:0003507e  mov 0xc5b30,r6
ram:00035084  jarl 0x0002ed62,lp
ram:00035088  cmp 0x1,r28
ram:0003508a  bne 0x000350f2
ram:0003508c  movhi 0x100,r0,r6
ram:00035090  ld.w 0x3f7c[r6],r6
ram:00035094  mov 0x8,r7
ram:00035096  jarl 0x0002ed06,lp
ram:0003509a  mov 0xc59fc,r6
ram:000350a0  jarl 0x0002ed62,lp
ram:000350a4  mov r29,r6
ram:000350a6  mov 0x0,r7
ram:000350a8  jarl 0x00035e1a,lp
ram:000350ac  mov 0x3,r14
ram:000350ae  st.w r14,0x44[r29]
ram:000350b2  mov r29,r6
ram:000350b4  jarl 0x00033e72,lp
ram:000350b8  movhi 0x104,r0,r12
ram:000350bc  ld.w 0x4de0[r12],r12
ram:000350c0  mov r12,r13
ram:000350c2  movea 0x3e8,r0,r11
ram:000350c6  divu r11,r13,r0
ram:000350ca  mov r13,r10
ram:000350cc  zxh r10
ram:000350ce  movhi 0x100,r0,r1
ram:000350d2  st.h r10,0x1d6[r1]
ram:000350d6  movhi 0x100,r0,r6
ram:000350da  ld.w 0x3f7c[r6],r6
ram:000350de  mov 0x8,r7
ram:000350e0  jarl 0x0002ed06,lp
ram:000350e4  mov 0xc5a28,r6
ram:000350ea  jarl 0x0002ed62,lp
ram:000350ee  jr 0x00035868
ram:000350f2  LAB_ram_000350f2: cmp 0x5,r28
ram:000350f4  bne 0x0003513e
ram:000350f6  movhi 0x100,r0,r6
ram:000350fa  ld.w 0x3f7c[r6],r6
ram:000350fe  mov 0x8,r7
ram:00035100  jarl 0x0002ed06,lp
ram:00035104  mov 0xc5854,r6
ram:0003510a  jarl 0x0002ed62,lp
ram:0003510e  mov 0x1,r17
ram:00035110  st.w r17,0x14[r29]
ram:00035114  mov r29,r6
ram:00035116  mov 0x1,r7
ram:00035118  jarl 0x00035e1a,lp
ram:0003511c  mov 0x2,r16
ram:0003511e  st.w r16,0x44[r29]
ram:00035122  movhi 0x100,r0,r6
ram:00035126  ld.w 0x3f7c[r6],r6
ram:0003512a  mov 0x8,r7
ram:0003512c  jarl 0x0002ed06,lp
ram:00035130  mov 0xc5878,r6
ram:00035136  jarl 0x0002ed62,lp
ram:0003513a  jr 0x00035868
ram:0003513e  LAB_ram_0003513e: cmp 0x6,r28
ram:00035140  bne 0x0003518a
ram:00035142  movhi 0x100,r0,r6
ram:00035146  ld.w 0x3f7c[r6],r6
ram:0003514a  mov 0x8,r7
ram:0003514c  jarl 0x0002ed06,lp
ram:00035150  mov 0xc58a4,r6
ram:00035156  jarl 0x0002ed62,lp
ram:0003515a  mov 0x1,r15
ram:0003515c  st.w r15,0x14[r29]
ram:00035160  mov r29,r6
ram:00035162  mov 0x2,r7
ram:00035164  jarl 0x00035e1a,lp
ram:00035168  mov 0x2,r14
ram:0003516a  st.w r14,0x44[r29]
ram:0003516e  movhi 0x100,r0,r6
ram:00035172  ld.w 0x3f7c[r6],r6
ram:00035176  mov 0x8,r7
ram:00035178  jarl 0x0002ed06,lp
ram:0003517c  mov 0xc5878,r6
ram:00035182  jarl 0x0002ed62,lp
ram:00035186  jr 0x00035868
ram:0003518a  LAB_ram_0003518a: cmp 0x7,r28
ram:0003518c  bne 0x000351de
ram:0003518e  movhi 0x100,r0,r6
ram:00035192  ld.w 0x3f7c[r6],r6
ram:00035196  mov 0x8,r7
ram:00035198  jarl 0x0002ed06,lp
ram:0003519c  mov 0xc5a58,r6
ram:000351a2  jarl 0x0002ed62,lp
ram:000351a6  mov 0x3,r13
ram:000351a8  st.w r13,0x14[r29]
ram:000351ac  mov r29,r6
ram:000351ae  mov 0x1,r7
ram:000351b0  jarl 0x00035e1a,lp
ram:000351b4  mov r29,r6
ram:000351b6  mov 0x2,r7
ram:000351b8  jarl 0x00035e1a,lp
ram:000351bc  mov 0x2,r12
ram:000351be  st.w r12,0x44[r29]
ram:000351c2  movhi 0x100,r0,r6
ram:000351c6  ld.w 0x3f7c[r6],r6
ram:000351ca  mov 0x8,r7
ram:000351cc  jarl 0x0002ed06,lp
ram:000351d0  mov 0xc5878,r6
ram:000351d6  jarl 0x0002ed62,lp
ram:000351da  jr 0x00035868
ram:000351de  LAB_ram_000351de: cmp 0x4,r28
ram:000351e0  be 0x000351e6
ram:000351e2  jr 0x000352f0
ram:000351e6  LAB_ram_000351e6: movhi 0x100,r0,r6
ram:000351ea  ld.w 0x3f7c[r6],r6
ram:000351ee  mov 0x8,r7
ram:000351f0  jarl 0x0002ed06,lp
ram:000351f4  mov 0xc58f4,r6
ram:000351fa  jarl 0x0002ed62,lp
ram:000351fe  mov r29,r6
ram:00035200  movea 0x18,r29,r7
ram:00035204  jarl 0x000347e0,lp
ram:00035208  cmp r0,r10
ram:0003520a  be 0x0003526e
ram:0003520c  ld.bu 0x5[r29],r11
ram:00035210  cmp r0,r11
ram:00035212  bne 0x0003526e
ram:00035214  mov 0x1003f6c,r6
ram:0003521a  jarl 0x00036906,lp
ram:0003521e  cmp r0,r10
ram:00035220  be 0x0003526e
ram:00035222  movea 0x18,r29,r10
ram:00035226  movea 0x2a,r29,r17
ram:0003522a  ld.h 0x0[r10],r16
ram:0003522e  st.h r16,0x0[r17]
ram:00035232  ld.h 0x2[r10],r15
ram:00035236  st.h r15,0x2[r17]
ram:0003523a  ld.h 0x4[r10],r14
ram:0003523e  st.h r14,0x4[r17]
ram:00035242  ld.h 0x6[r10],r13
ram:00035246  st.h r13,0x6[r17]
ram:0003524a  mov r29,r6
ram:0003524c  mov 0x4,r7
ram:0003524e  jarl 0x00035e1a,lp
ram:00035252  movhi 0x100,r0,r6
ram:00035256  ld.w 0x3f7c[r6],r6
ram:0003525a  mov 0x8,r7
ram:0003525c  jarl 0x0002ed06,lp
ram:00035260  mov 0xc5b58,r6
ram:00035266  jarl 0x0002ed62,lp
ram:0003526a  jr 0x0003544c
ram:0003526e  LAB_ram_0003526e: mov r29,r6
ram:00035270  movea 0x18,r29,r7
ram:00035274  jarl 0x000347e0,lp
ram:00035278  cmp r0,r10
ram:0003527a  bne 0x00035280
ram:0003527c  jr 0x0003544c
ram:00035280  LAB_ram_00035280: ld.bu 0x5[r29],r12
ram:00035284  cmp r0,r12
ram:00035286  be 0x0003528c
ram:00035288  jr 0x0003544c
ram:0003528c  LAB_ram_0003528c: mov 0x1003f6c,r6
ram:00035292  jarl 0x00036906,lp
ram:00035296  cmp r0,r10
ram:00035298  be 0x0003529e
ram:0003529a  jr 0x0003544c
ram:0003529e  LAB_ram_0003529e: movea 0x18,r29,r11
ram:000352a2  movea 0x2a,r29,r10
ram:000352a6  ld.h 0x0[r11],r17
ram:000352aa  st.h r17,0x0[r10]
ram:000352ae  ld.h 0x2[r11],r16
ram:000352b2  st.h r16,0x2[r10]
ram:000352b6  ld.h 0x4[r11],r15
ram:000352ba  st.h r15,0x4[r10]
ram:000352be  ld.h 0x6[r11],r14
ram:000352c2  st.h r14,0x6[r10]
ram:000352c6  mov r29,r6
ram:000352c8  mov 0x4,r7
ram:000352ca  jarl 0x00035e1a,lp
ram:000352ce  mov 0x2,r13
ram:000352d0  st.w r13,0x44[r29]
ram:000352d4  movhi 0x100,r0,r6
ram:000352d8  ld.w 0x3f7c[r6],r6
ram:000352dc  mov 0x8,r7
ram:000352de  jarl 0x0002ed06,lp
ram:000352e2  mov 0xc5878,r6
ram:000352e8  jarl 0x0002ed62,lp
ram:000352ec  jr 0x00035868
ram:000352f0  LAB_ram_000352f0: cmp 0x3,r28
ram:000352f2  be 0x000352f8
ram:000352f4  jr 0x0003544c
ram:000352f8  LAB_ram_000352f8: movhi 0x100,r0,r6
ram:000352fc  ld.w 0x3f7c[r6],r6
ram:00035300  mov 0x8,r7
ram:00035302  jarl 0x0002ed06,lp
ram:00035306  mov 0xc5918,r6
ram:0003530c  jarl 0x0002ed62,lp
ram:00035310  movea 0x8b,r0,r6
ram:00035314  movea 0x7,sp,r7
ram:00035318  mov 0x1,r8
ram:0003531a  jarl 0x0006aa30,lp
ram:0003531e  cmp r0,r10
ram:00035320  be 0x00035330
ram:00035322  ld.bu 0x7[sp],r11
ram:00035326  mulhi 0x3c,r11,r12
ram:0003532a  mov r12,r10
ram:0003532c  zxh r10
ram:0003532e  br 0x00035332
ram:00035330  LAB_ram_00035330: mov 0x0,r10
ram:00035332  LAB_ram_00035332: movhi 0x104,r0,r16
ram:00035336  ld.w 0x4de0[r16],r16
ram:0003533a  mov r16,r17
ram:0003533c  movea 0x3e8,r0,r15
ram:00035340  divu r15,r17,r0
ram:00035344  movhi 0x100,r0,r14
ram:00035348  ld.hu 0x1d6[r14],r14
ram:0003534c  mov r17,r13
ram:0003534e  sub r14,r13
ram:00035350  mov r10,r12
ram:00035352  cmp r12,r13
ram:00035354  setfnc r10
ram:00035358  mov r10,r11
ram:0003535a  cmp r0,r11
ram:0003535c  bne 0x00035366
ram:0003535e  ld.bu 0x5[r29],r10
ram:00035362  cmp r0,r10
ram:00035364  be 0x0003544c
ram:00035366  LAB_ram_00035366: mov r29,r6
ram:00035368  jarl 0x00035b48,lp
ram:0003536c  cmp r0,r10
ram:0003536e  be 0x0003544c
ram:00035370  mov 0x1003f6c,r6
ram:00035376  jarl 0x00036906,lp
ram:0003537a  cmp r0,r10
ram:0003537c  be 0x0003544c
ram:0003537e  mov r29,r6
ram:00035380  jarl 0x00035912,lp
ram:00035384  cmp r0,r10
ram:00035386  be 0x00035406
ram:00035388  movea 0x20,r29,r17
ram:0003538c  movea 0x32,r29,r16
ram:00035390  ld.h 0x0[r17],r15
ram:00035394  st.h r15,0x0[r16]
ram:00035398  ld.h 0x2[r17],r14
ram:0003539c  st.h r14,0x2[r16]
ram:000353a0  ld.h 0x4[r17],r13
ram:000353a4  st.h r13,0x4[r16]
ram:000353a8  ld.h 0x6[r17],r12
ram:000353ac  st.h r12,0x6[r16]
ram:000353b0  ld.h 0x8[r17],r11
ram:000353b4  st.h r11,0x8[r16]
ram:000353b8  mov 0x1,r10
ram:000353ba  st.b r10,0x4[r29]
ram:000353be  ld.bu 0x5[r29],r17
ram:000353c2  cmp r0,r17
ram:000353c4  bne 0x000353ce
ram:000353c6  mov r29,r6
ram:000353c8  mov 0x6,r7
ram:000353ca  jarl 0x00035e1a,lp
ram:000353ce  LAB_ram_000353ce: mov 0x4,r16
ram:000353d0  st.w r16,0x44[r29]
ram:000353d4  movea 0xe0,r0,r6
ram:000353d8  mov 0x493e0,r7
ram:000353de  mov 0x6,r8
ram:000353e0  jarl 0x0003aa74,lp
ram:000353e4  mov r29,r6
ram:000353e6  jarl 0x00033e72,lp
ram:000353ea  movhi 0x100,r0,r6
ram:000353ee  ld.w 0x3f7c[r6],r6
ram:000353f2  mov 0x8,r7
ram:000353f4  jarl 0x0002ed06,lp
ram:000353f8  mov 0xc57fc,r6
ram:000353fe  jarl 0x0002ed62,lp
ram:00035402  jr 0x00035868
ram:00035406  LAB_ram_00035406: mov 0x3,r15
ram:00035408  st.w r15,0x44[r29]
ram:0003540c  mov r29,r6
ram:0003540e  jarl 0x00033e72,lp
ram:00035412  movhi 0x104,r0,r13
ram:00035416  ld.w 0x4de0[r13],r13
ram:0003541a  mov r13,r14
ram:0003541c  movea 0x3e8,r0,r12
ram:00035420  divu r12,r14,r0
ram:00035424  mov r14,r11
ram:00035426  zxh r11
ram:00035428  movhi 0x100,r0,r1
ram:0003542c  st.h r11,0x1d6[r1]
ram:00035430  movhi 0x100,r0,r6
ram:00035434  ld.w 0x3f7c[r6],r6
ram:00035438  mov 0x8,r7
ram:0003543a  jarl 0x0002ed06,lp
ram:0003543e  mov 0xc5a28,r6
ram:00035444  jarl 0x0002ed62,lp
ram:00035448  jr 0x00035868
ram:0003544c  LAB_ram_0003544c: ld.bu 0x6[r29],r10
ram:00035450  cmp r0,r10
ram:00035452  bne 0x00035496
ram:00035454  movhi 0x100,r0,r6
ram:00035458  ld.w 0x3f7c[r6],r6
ram:0003545c  mov 0x8,r7
ram:0003545e  jarl 0x0002ed06,lp
ram:00035462  mov 0xc5b00,r6
ram:00035468  jarl 0x0002ed62,lp
ram:0003546c  mov 0x1,r17
ram:0003546e  st.w r17,0x44[r29]
ram:00035472  mov r29,r6
ram:00035474  mov 0x3,r7
ram:00035476  jarl 0x00035e1a,lp
ram:0003547a  movhi 0x100,r0,r6
ram:0003547e  ld.w 0x3f7c[r6],r6
ram:00035482  mov 0x8,r7
ram:00035484  jarl 0x0002ed06,lp
ram:00035488  mov 0xc576c,r6
ram:0003548e  jarl 0x0002ed62,lp
ram:00035492  jr 0x00035868
ram:00035496  LAB_ram_00035496: mov 0x1003f6c,r6
ram:0003549c  jarl 0x000368fa,lp
ram:000354a0  cmp r0,r10
ram:000354a2  be 0x000354a8
ram:000354a4  jr 0x00035868
ram:000354a8  LAB_ram_000354a8: movhi 0x100,r0,r6
ram:000354ac  ld.w 0x3f7c[r6],r6
ram:000354b0  mov 0x8,r7
ram:000354b2  jarl 0x0002ed06,lp
ram:000354b6  mov 0xc593c,r6
ram:000354bc  jarl 0x0002ed62,lp
ram:000354c0  ld.bu 0x5[r29],r16
ram:000354c4  cmp r0,r16
ram:000354c6  bne 0x000354f2
ram:000354c8  mov 0x1,r15
ram:000354ca  st.w r15,0x44[r29]
ram:000354ce  mov r29,r6
ram:000354d0  mov 0x3,r7
ram:000354d2  jarl 0x00035e1a,lp
ram:000354d6  movhi 0x100,r0,r6
ram:000354da  ld.w 0x3f7c[r6],r6
ram:000354de  mov 0x8,r7
ram:000354e0  jarl 0x0002ed06,lp
ram:000354e4  mov 0xc576c,r6
ram:000354ea  jarl 0x0002ed62,lp
ram:000354ee  jr 0x00035868
ram:000354f2  LAB_ram_000354f2: mov 0x2,r14
ram:000354f4  st.w r14,0x44[r29]
ram:000354f8  movhi 0x100,r0,r6
ram:000354fc  ld.w 0x3f7c[r6],r6
ram:00035500  mov 0x8,r7
ram:00035502  jarl 0x0002ed06,lp
ram:00035506  mov 0xc5878,r6
ram:0003550c  jarl 0x0002ed62,lp
ram:00035510  jr 0x00035868
ram:00035514  LAB_ram_00035514: movhi 0x100,r0,r6
ram:00035518  ld.w 0x3f7c[r6],r6
ram:0003551c  mov 0x8,r7
ram:0003551e  jarl 0x0002ed06,lp
ram:00035522  mov 0xc582c,r6
ram:00035528  jarl 0x0002ed62,lp
ram:0003552c  cmp 0x1,r28
ram:0003552e  bne 0x00035596
ram:00035530  movhi 0x100,r0,r6
ram:00035534  ld.w 0x3f7c[r6],r6
ram:00035538  mov 0x8,r7
ram:0003553a  jarl 0x0002ed06,lp
ram:0003553e  mov 0xc59fc,r6
ram:00035544  jarl 0x0002ed62,lp
ram:00035548  mov r29,r6
ram:0003554a  mov 0x0,r7
ram:0003554c  jarl 0x00035e1a,lp
ram:00035550  mov 0x3,r13
ram:00035552  st.w r13,0x44[r29]
ram:00035556  mov r29,r6
ram:00035558  jarl 0x00033e72,lp
ram:0003555c  movhi 0x104,r0,r11
ram:00035560  ld.w 0x4de0[r11],r11
ram:00035564  mov r11,r12
ram:00035566  movea 0x3e8,r0,r10
ram:0003556a  divu r10,r12,r0
ram:0003556e  mov r12,r17
ram:00035570  zxh r17
ram:00035572  movhi 0x100,r0,r1
ram:00035576  st.h r17,0x1d6[r1]
ram:0003557a  movhi 0x100,r0,r6
ram:0003557e  ld.w 0x3f7c[r6],r6
ram:00035582  mov 0x8,r7
ram:00035584  jarl 0x0002ed06,lp
ram:00035588  mov 0xc5a28,r6
ram:0003558e  jarl 0x0002ed62,lp
ram:00035592  jr 0x00035868
ram:00035596  LAB_ram_00035596: cmp 0x5,r28
ram:00035598  bne 0x000355e2
ram:0003559a  movhi 0x100,r0,r6
ram:0003559e  ld.w 0x3f7c[r6],r6
ram:000355a2  mov 0x8,r7
ram:000355a4  jarl 0x0002ed06,lp
ram:000355a8  mov 0xc5ab0,r6
ram:000355ae  jarl 0x0002ed62,lp
ram:000355b2  mov 0x1,r16
ram:000355b4  st.w r16,0x14[r29]
ram:000355b8  mov r29,r6
ram:000355ba  mov 0x1,r7
ram:000355bc  jarl 0x00035e1a,lp
ram:000355c0  mov 0x2,r15
ram:000355c2  st.w r15,0x44[r29]
ram:000355c6  movhi 0x100,r0,r6
ram:000355ca  ld.w 0x3f7c[r6],r6
ram:000355ce  mov 0x8,r7
ram:000355d0  jarl 0x0002ed06,lp
ram:000355d4  mov 0xc5878,r6
ram:000355da  jarl 0x0002ed62,lp
ram:000355de  jr 0x00035868
ram:000355e2  LAB_ram_000355e2: cmp 0x6,r28
ram:000355e4  bne 0x0003562e
ram:000355e6  movhi 0x100,r0,r6
ram:000355ea  ld.w 0x3f7c[r6],r6
ram:000355ee  mov 0x8,r7
ram:000355f0  jarl 0x0002ed06,lp
ram:000355f4  mov 0xc5ad8,r6
ram:000355fa  jarl 0x0002ed62,lp
ram:000355fe  mov 0x1,r14
ram:00035600  st.w r14,0x14[r29]
ram:00035604  mov r29,r6
ram:00035606  mov 0x2,r7
ram:00035608  jarl 0x00035e1a,lp
ram:0003560c  mov 0x2,r13
ram:0003560e  st.w r13,0x44[r29]
ram:00035612  movhi 0x100,r0,r6
ram:00035616  ld.w 0x3f7c[r6],r6
ram:0003561a  mov 0x8,r7
ram:0003561c  jarl 0x0002ed06,lp
ram:00035620  mov 0xc5878,r6
ram:00035626  jarl 0x0002ed62,lp
ram:0003562a  jr 0x00035868
ram:0003562e  LAB_ram_0003562e: cmp 0x7,r28
ram:00035630  bne 0x00035682
ram:00035632  movhi 0x100,r0,r6
ram:00035636  ld.w 0x3f7c[r6],r6
ram:0003563a  mov 0x8,r7
ram:0003563c  jarl 0x0002ed06,lp
ram:00035640  mov 0xc5a58,r6
ram:00035646  jarl 0x0002ed62,lp
ram:0003564a  mov 0x3,r12
ram:0003564c  st.w r12,0x14[r29]
ram:00035650  mov r29,r6
ram:00035652  mov 0x1,r7
ram:00035654  jarl 0x00035e1a,lp
ram:00035658  mov r29,r6
ram:0003565a  mov 0x2,r7
ram:0003565c  jarl 0x00035e1a,lp
ram:00035660  mov 0x2,r11
ram:00035662  st.w r11,0x44[r29]
ram:00035666  movhi 0x100,r0,r6
ram:0003566a  ld.w 0x3f7c[r6],r6
ram:0003566e  mov 0x8,r7
ram:00035670  jarl 0x0002ed06,lp
ram:00035674  mov 0xc5878,r6
ram:0003567a  jarl 0x0002ed62,lp
ram:0003567e  jr 0x00035868
ram:00035682  LAB_ram_00035682: cmp 0x4,r28
ram:00035684  bne 0x00035702
ram:00035686  movhi 0x100,r0,r6
ram:0003568a  ld.w 0x3f7c[r6],r6
ram:0003568e  mov 0x8,r7
ram:00035690  jarl 0x0002ed06,lp
ram:00035694  mov 0xc58f4,r6
ram:0003569a  jarl 0x0002ed62,lp
ram:0003569e  mov r29,r6
ram:000356a0  movea 0x18,r29,r7
ram:000356a4  jarl 0x000347e0,lp
ram:000356a8  cmp r0,r10
ram:000356aa  bne 0x000356b0
ram:000356ac  jr 0x000357be
ram:000356b0  LAB_ram_000356b0: movea 0x18,r29,r10
ram:000356b4  movea 0x2a,r29,r17
ram:000356b8  ld.h 0x0[r10],r16
ram:000356bc  st.h r16,0x0[r17]
ram:000356c0  ld.h 0x2[r10],r15
ram:000356c4  st.h r15,0x2[r17]
ram:000356c8  ld.h 0x4[r10],r14
ram:000356cc  st.h r14,0x4[r17]
ram:000356d0  ld.h 0x6[r10],r13
ram:000356d4  st.h r13,0x6[r17]
ram:000356d8  mov r29,r6
ram:000356da  mov 0x5,r7
ram:000356dc  jarl 0x00035e1a,lp
ram:000356e0  mov 0x2,r12
ram:000356e2  st.w r12,0x44[r29]
ram:000356e6  movhi 0x100,r0,r6
ram:000356ea  ld.w 0x3f7c[r6],r6
ram:000356ee  mov 0x8,r7
ram:000356f0  jarl 0x0002ed06,lp
ram:000356f4  mov 0xc5878,r6
ram:000356fa  jarl 0x0002ed62,lp
ram:000356fe  jr 0x00035868
ram:00035702  LAB_ram_00035702: cmp 0x3,r28
ram:00035704  bne 0x0003576c
ram:00035706  mov r29,r6
ram:00035708  jarl 0x00035b48,lp
ram:0003570c  cmp r0,r10
ram:0003570e  be 0x000357be
ram:00035710  mov r29,r6
ram:00035712  jarl 0x00035912,lp
ram:00035716  cmp r0,r10
ram:00035718  bne 0x00035722
ram:0003571a  jarl 0x000a75a4,lp
ram:0003571e  cmp r0,r10
ram:00035720  be 0x000357be
ram:00035722  LAB_ram_00035722: movea 0x20,r29,r11
ram:00035726  movea 0x32,r29,r10
ram:0003572a  ld.h 0x0[r11],r17
ram:0003572e  st.h r17,0x0[r10]
ram:00035732  ld.h 0x2[r11],r16
ram:00035736  st.h r16,0x2[r10]
ram:0003573a  ld.h 0x4[r11],r15
ram:0003573e  st.h r15,0x4[r10]
ram:00035742  ld.h 0x6[r11],r14
ram:00035746  st.h r14,0x6[r10]
ram:0003574a  ld.h 0x8[r11],r13
ram:0003574e  st.h r13,0x8[r10]
ram:00035752  movhi 0x100,r0,r6
ram:00035756  ld.w 0x3f7c[r6],r6
ram:0003575a  mov 0x8,r7
ram:0003575c  jarl 0x0002ed06,lp
ram:00035760  mov 0xc5b58,r6
ram:00035766  jarl 0x0002ed62,lp
ram:0003576a  br 0x000357be
ram:0003576c  LAB_ram_0003576c: cmp 0x9,r28
ram:0003576e  bne 0x000357be
ram:00035770  movhi 0x100,r0,r6
ram:00035774  ld.w 0x3f7c[r6],r6
ram:00035778  mov 0x8,r7
ram:0003577a  jarl 0x0002ed06,lp
ram:0003577e  mov 0xc5b70,r6
ram:00035784  jarl 0x0002ed62,lp
ram:00035788  mov 0x4,r12
ram:0003578a  st.w r12,0x44[r29]
ram:0003578e  movea 0xe0,r0,r6
ram:00035792  mov 0x493e0,r7
ram:00035798  mov 0x6,r8
ram:0003579a  jarl 0x0003aa74,lp
ram:0003579e  mov r29,r6
ram:000357a0  jarl 0x00033e72,lp
ram:000357a4  movhi 0x100,r0,r6
ram:000357a8  ld.w 0x3f7c[r6],r6
ram:000357ac  mov 0x8,r7
ram:000357ae  jarl 0x0002ed06,lp
ram:000357b2  mov 0xc57fc,r6
ram:000357b8  jarl 0x0002ed62,lp
ram:000357bc  br 0x00035868
ram:000357be  LAB_ram_000357be: ld.bu 0x6[r29],r11
ram:000357c2  cmp r0,r11
ram:000357c4  bne 0x00035806
ram:000357c6  movhi 0x100,r0,r6
ram:000357ca  ld.w 0x3f7c[r6],r6
ram:000357ce  mov 0x8,r7
ram:000357d0  jarl 0x0002ed06,lp
ram:000357d4  mov 0xc59bc,r6
ram:000357da  jarl 0x0002ed62,lp
ram:000357de  mov 0x1,r10
ram:000357e0  st.w r10,0x44[r29]
ram:000357e4  mov r29,r6
ram:000357e6  mov 0x3,r7
ram:000357e8  jarl 0x00035e1a,lp
ram:000357ec  movhi 0x100,r0,r6
ram:000357f0  ld.w 0x3f7c[r6],r6
ram:000357f4  mov 0x8,r7
ram:000357f6  jarl 0x0002ed06,lp
ram:000357fa  mov 0xc576c,r6
ram:00035800  jarl 0x0002ed62,lp
ram:00035804  br 0x00035868
ram:00035806  LAB_ram_00035806: mov 0x1003f6c,r6
ram:0003580c  jarl 0x000368fa,lp
ram:00035810  cmp r0,r10
ram:00035812  bne 0x00035868
ram:00035814  movhi 0x100,r0,r6
ram:00035818  ld.w 0x3f7c[r6],r6
ram:0003581c  mov 0x8,r7
ram:0003581e  jarl 0x0002ed06,lp
ram:00035822  mov 0xc5b98,r6
ram:00035828  jarl 0x0002ed62,lp
ram:0003582c  mov 0x2,r17
ram:0003582e  st.w r17,0x44[r29]
ram:00035832  movhi 0x100,r0,r6
ram:00035836  ld.w 0x3f7c[r6],r6
ram:0003583a  mov 0x8,r7
ram:0003583c  jarl 0x0002ed06,lp
ram:00035840  mov 0xc5878,r6
ram:00035846  jarl 0x0002ed62,lp
ram:0003584a  br 0x00035868
ram:0003584c  LAB_ram_0003584c: movhi 0x100,r0,r6
ram:00035850  ld.w 0x3f7c[r6],r6
ram:00035854  mov 0x1,r7
ram:00035856  jarl 0x0002ed06,lp
ram:0003585a  ld.w 0x44[r29],r7
ram:0003585e  mov 0xc5bc4,r6
ram:00035864  jarl 0x0002ed62,lp
ram:00035868  LAB_ram_00035868: movhi 0x100,r0,r6
ram:0003586c  ld.w 0x3f7c[r6],r6
ram:00035870  mov 0x8,r7
ram:00035872  jarl 0x0002ed06,lp
ram:00035876  mov 0x1003f6c,r6
ram:0003587c  jarl 0x000368fa,lp
ram:00035880  mov r10,r27
ram:00035882  mov 0x1003f6c,r6
ram:00035888  jarl 0x00036906,lp
ram:0003588c  mov r28,r7
ram:0003588e  ld.w 0x44[r29],r8
ram:00035892  mov r27,r9
ram:00035894  st.w r10,0x0[sp]
ram:00035898  mov 0xc5bd8,r6
ram:0003589e  jarl 0x0002ed62,lp
ram:000358a2  ld.w 0x14[sp],lp
ram:000358a6  ld.w 0x8[sp],r29
ram:000358aa  ld.w 0xc[sp],r28
ram:000358ae  ld.w 0x10[sp],r27
ram:000358b2  addi 0x18,sp,sp
ram:000358b6  jmp [lp]
*/

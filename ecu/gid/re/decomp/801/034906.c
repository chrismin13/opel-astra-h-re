// FUN_ram_00034906 @ ram:00034906  (3344 bytes)

void FUN_ram_00034906(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bStack_11;
  
  uVar1 = *(uint *)(param_1 + 0x44);
  if (uVar1 < 2) {
    if (uVar1 == 0) {
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: State = STATE_INITIAL");
      if (param_2 == 0) {
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Event = Power On");
        *(undefined4 *)(param_1 + 0x44) = 1;
        FUN_ram_00035b78(param_1,3);
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
      }
    }
    else {
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: State = STATE_WERE_NOT_SYNCHRONIZED");
      if (param_2 == 1) {
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Event = EVENT_OFFSET_IN_EEPROM_CHANGED");
        FUN_ram_00035b78(param_1,0);
        if ((*(char *)(param_1 + 6) == '\0') ||
           (iVar2 = FUN_ram_00036658(&DAT_ram_01003f70), iVar2 == 0)) {
          *(undefined4 *)(param_1 + 0x44) = 1;
          FUN_ram_00035b78(param_1,3);
          FUN_ram_0002ea64(DAT_ram_01003f80,8);
          log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
        }
        else {
          *(undefined4 *)(param_1 + 0x44) = 3;
          FUN_ram_00033bd0(param_1);
          DAT_ram_010001d6 = (ushort)(DAT_ram_01045708 / 1000);
          FUN_ram_0002ea64(DAT_ram_01003f80,8);
          log_printf("SM: Change state to STATE_WAIT_A_WHILE_FOR_GPS");
        }
      }
      else if (param_2 == 5) {
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Event = EVENT_USER_TIME_CHANGED");
        *(undefined4 *)(param_1 + 0x14) = 1;
        FUN_ram_00035b78(param_1,1);
        *(undefined4 *)(param_1 + 0x44) = 2;
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
      }
      else if (param_2 == 6) {
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Event = EVENT_USER_DATE_CHANGED");
        *(undefined4 *)(param_1 + 0x14) = 1;
        FUN_ram_00035b78(param_1,2);
        *(undefined4 *)(param_1 + 0x44) = 2;
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
      }
      else if (param_2 == 7) {
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Event = EVENT_USER_TIME_AND_DATE_CHANGED");
        *(undefined4 *)(param_1 + 0x14) = 3;
        FUN_ram_00035b78(param_1,1);
        FUN_ram_00035b78(param_1,2);
        *(undefined4 *)(param_1 + 0x44) = 2;
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
      }
      else if ((*(char *)(param_1 + 6) != '\0') &&
              (iVar2 = FUN_ram_00036658(&DAT_ram_01003f70), iVar2 != 0)) {
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Guard only (Ill on and GPSEnabled) conditions true!");
        *(undefined4 *)(param_1 + 0x44) = 3;
        FUN_ram_00033bd0(param_1);
        DAT_ram_010001d6 = (ushort)(DAT_ram_01045708 / 1000);
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Change state to STATE_WAIT_A_WHILE_FOR_GPS");
      }
    }
  }
  else if (uVar1 < 3) {
    FUN_ram_0002ea64(DAT_ram_01003f80,8);
    log_printf("SM: State is STATE_WERE_SYNCHRONIZED");
    if (param_2 == 1) {
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Event is EVENT_OFFSET_IN_EEPROM_CHANGED");
      FUN_ram_00035b78(param_1,0);
      if ((*(char *)(param_1 + 6) == '\0') ||
         (iVar2 = FUN_ram_00036658(&DAT_ram_01003f70), iVar2 == 0)) {
        *(undefined4 *)(param_1 + 0x44) = 1;
        FUN_ram_00035b78(param_1,3);
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 3;
        FUN_ram_00033bd0(param_1);
        DAT_ram_010001d6 = (ushort)(DAT_ram_01045708 / 1000);
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Change state to STATE_WAIT_A_WHILE_FOR_GPS");
      }
    }
    else if (param_2 == 5) {
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Event is EVENT_USER_TIME_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      FUN_ram_00035b78(param_1,1);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 6) {
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Event is EVENT_USER_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      FUN_ram_00035b78(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 7) {
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Event is EVENT_USER_TIME_AND_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 3;
      FUN_ram_00035b78(param_1,1);
      FUN_ram_00035b78(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (*(char *)(param_1 + 6) == '\0') {
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Guard only condition (Ill is off) was true");
      *(undefined4 *)(param_1 + 0x44) = 1;
      FUN_ram_00035b78(param_1,3);
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
    }
  }
  else if (uVar1 == 3) {
    FUN_ram_0002ea64(DAT_ram_01003f80,8);
    log_printf("SM: State = STATE_WAIT_A_WHILE_FOR_GPS");
    if (param_2 == 1) {
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Event = EVENT_OFFSET_IN_EEPROM_CHANGED");
      FUN_ram_00035b78(param_1,0);
      *(undefined4 *)(param_1 + 0x44) = 3;
      FUN_ram_00033bd0(param_1);
      DAT_ram_010001d6 = (ushort)(DAT_ram_01045708 / 1000);
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Change state to STATE_WAIT_A_WHILE_FOR_GPS");
    }
    else if (param_2 == 5) {
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Event = EVENT_USER_TIME_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      FUN_ram_00035b78(param_1,1);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 6) {
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Event = EVENT_USER_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      FUN_ram_00035b78(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 7) {
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Event = EVENT_USER_TIME_AND_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 3;
      FUN_ram_00035b78(param_1,1);
      FUN_ram_00035b78(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else {
      if (param_2 == 4) {
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Event = EVENT_GPS_TIME_RECEIVED");
        iVar2 = FUN_ram_0003453e(param_1,param_1 + 0x18);
        if (((iVar2 == 0) || (*(char *)(param_1 + 5) != '\0')) ||
           (iVar2 = FUN_ram_00036664(&DAT_ram_01003f70), iVar2 == 0)) {
          iVar2 = FUN_ram_0003453e(param_1,param_1 + 0x18);
          if (((iVar2 != 0) && (*(char *)(param_1 + 5) == '\0')) &&
             (iVar2 = FUN_ram_00036664(&DAT_ram_01003f70), iVar2 == 0)) {
            *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(param_1 + 0x18);
            *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(param_1 + 0x1a);
            *(undefined2 *)(param_1 + 0x2e) = *(undefined2 *)(param_1 + 0x1c);
            *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_1 + 0x1e);
            FUN_ram_00035b78(param_1,4);
            *(undefined4 *)(param_1 + 0x44) = 2;
            FUN_ram_0002ea64(DAT_ram_01003f80,8);
            log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
            goto LAB_ram_000355c6;
          }
        }
        else {
          *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(param_1 + 0x18);
          *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(param_1 + 0x1a);
          *(undefined2 *)(param_1 + 0x2e) = *(undefined2 *)(param_1 + 0x1c);
          *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_1 + 0x1e);
          FUN_ram_00035b78(param_1,4);
          FUN_ram_0002ea64(DAT_ram_01003f80,8);
          log_printf("SM: Don\'t change state");
        }
      }
      else if (param_2 == 3) {
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Event = EVENT_RDS_TIME_RECEIVED");
        iVar2 = eeprom_read(0x8b,&bStack_11,1);
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = (uint)bStack_11 * 0x3c;
        }
        if (((uVar1 <= DAT_ram_01045708 / 1000 - (uint)DAT_ram_010001d6) ||
            (*(char *)(param_1 + 5) != '\0')) &&
           ((iVar2 = FUN_ram_000358a6(param_1), iVar2 != 0 &&
            (iVar2 = FUN_ram_00036664(&DAT_ram_01003f70), iVar2 != 0)))) {
          iVar2 = FUN_ram_00035670(param_1);
          if (iVar2 == 0) {
            *(undefined4 *)(param_1 + 0x44) = 3;
            FUN_ram_00033bd0(param_1);
            DAT_ram_010001d6 = (ushort)(DAT_ram_01045708 / 1000);
            FUN_ram_0002ea64(DAT_ram_01003f80,8);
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
              FUN_ram_00035b78(param_1,6);
            }
            *(undefined4 *)(param_1 + 0x44) = 4;
            FUN_ram_0003a7de(0xe0,300000,6);
            FUN_ram_00033bd0(param_1);
            FUN_ram_0002ea64(DAT_ram_01003f80,8);
            log_printf("SM: Change state to STATE_USING_RDS_OR_GPS_TIME");
          }
          goto LAB_ram_000355c6;
        }
      }
      if (*(char *)(param_1 + 6) == '\0') {
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Guard only condition (Ill is off) was true");
        *(undefined4 *)(param_1 + 0x44) = 1;
        FUN_ram_00035b78(param_1,3);
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
      }
      else {
        iVar2 = FUN_ram_00036658(&DAT_ram_01003f70);
        if (iVar2 == 0) {
          FUN_ram_0002ea64(DAT_ram_01003f80,8);
          log_printf("SM: Guard only condition (GPS sync is off) was true");
          if (*(char *)(param_1 + 5) == '\0') {
            *(undefined4 *)(param_1 + 0x44) = 1;
            FUN_ram_00035b78(param_1,3);
            FUN_ram_0002ea64(DAT_ram_01003f80,8);
            log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
          }
          else {
            *(undefined4 *)(param_1 + 0x44) = 2;
            FUN_ram_0002ea64(DAT_ram_01003f80,8);
            log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
          }
        }
      }
    }
  }
  else if (uVar1 == 4) {
    FUN_ram_0002ea64(DAT_ram_01003f80,8);
    log_printf("SM: State = STATE_USING_RDS_OR_GPS_TIME");
    if (param_2 == 1) {
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Event = EVENT_OFFSET_IN_EEPROM_CHANGED");
      FUN_ram_00035b78(param_1,0);
      *(undefined4 *)(param_1 + 0x44) = 3;
      FUN_ram_00033bd0(param_1);
      DAT_ram_010001d6 = (ushort)(DAT_ram_01045708 / 1000);
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Change state to STATE_WAIT_A_WHILE_FOR_GPS");
    }
    else if (param_2 == 5) {
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Event is EVENT_USER_TIME_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      FUN_ram_00035b78(param_1,1);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 6) {
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Event is EVENT_USER_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      FUN_ram_00035b78(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 7) {
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Event = EVENT_USER_TIME_AND_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 3;
      FUN_ram_00035b78(param_1,1);
      FUN_ram_00035b78(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else {
      if (param_2 == 4) {
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Event = EVENT_GPS_TIME_RECEIVED");
        iVar2 = FUN_ram_0003453e(param_1,param_1 + 0x18);
        if (iVar2 != 0) {
          *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(param_1 + 0x18);
          *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(param_1 + 0x1a);
          *(undefined2 *)(param_1 + 0x2e) = *(undefined2 *)(param_1 + 0x1c);
          *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_1 + 0x1e);
          FUN_ram_00035b78(param_1,5);
          *(undefined4 *)(param_1 + 0x44) = 2;
          FUN_ram_0002ea64(DAT_ram_01003f80,8);
          log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
          goto LAB_ram_000355c6;
        }
      }
      else if (param_2 == 3) {
        iVar2 = FUN_ram_000358a6(param_1);
        if ((iVar2 != 0) &&
           ((iVar2 = FUN_ram_00035670(param_1), iVar2 != 0 ||
            (iVar2 = FUN_ram_000a841c(), iVar2 != 0)))) {
          *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)(param_1 + 0x20);
          *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)(param_1 + 0x22);
          *(undefined2 *)(param_1 + 0x36) = *(undefined2 *)(param_1 + 0x24);
          *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(param_1 + 0x26);
          *(undefined2 *)(param_1 + 0x3a) = *(undefined2 *)(param_1 + 0x28);
          FUN_ram_0002ea64(DAT_ram_01003f80,8);
          log_printf("SM: Don\'t change state");
        }
      }
      else if (param_2 == 9) {
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Event = EVENT_5MIN_TIMER_EXPIRED");
        *(undefined4 *)(param_1 + 0x44) = 4;
        FUN_ram_0003a7de(0xe0,300000,6);
        FUN_ram_00033bd0(param_1);
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Change state to STATE_USING_RDS_OR_GPS_TIME");
        goto LAB_ram_000355c6;
      }
      if (*(char *)(param_1 + 6) == '\0') {
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Guard only condition (Ill is off)");
        *(undefined4 *)(param_1 + 0x44) = 1;
        FUN_ram_00035b78(param_1,3);
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
      }
      else {
        iVar2 = FUN_ram_00036658(&DAT_ram_01003f70);
        if (iVar2 == 0) {
          FUN_ram_0002ea64(DAT_ram_01003f80,8);
          log_printf("SM: Guard only condition (GPS sync is off)");
          *(undefined4 *)(param_1 + 0x44) = 2;
          FUN_ram_0002ea64(DAT_ram_01003f80,8);
          log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
        }
      }
    }
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01003f80,1);
    log_printf("Illegal State=%d",*(undefined4 *)(param_1 + 0x44));
  }
LAB_ram_000355c6:
  FUN_ram_0002ea64(DAT_ram_01003f80,8);
  uVar3 = FUN_ram_00036658(&DAT_ram_01003f70);
  uVar4 = FUN_ram_00036664(&DAT_ram_01003f70);
  log_printf("SM: Last Event=%d State Now=%d, GPSSyncEnabled=%d, RDSSyncEnabled=%d)",param_2,
             *(undefined4 *)(param_1 + 0x44),uVar3,uVar4);
  return;
}


/* ---- disassembly ----
ram:00034906  addi -0x18,sp,sp
ram:0003490a  st.w lp,0x14[sp]
ram:0003490e  st.w r27,0x10[sp]
ram:00034912  st.w r28,0xc[sp]
ram:00034916  st.w r29,0x8[sp]
ram:0003491a  mov r6,r29
ram:0003491c  mov r7,r28
ram:0003491e  ld.w 0x44[r29],r10
ram:00034922  cmp 0x2,r10
ram:00034924  bnc 0x0003492c
ram:00034926  cmp 0x1,r10
ram:00034928  bnc 0x000349a8
ram:0003492a  br 0x00034946
ram:0003492c  LAB_ram_0003492c: cmp 0x3,r10
ram:0003492e  bnc 0x00034934
ram:00034930  jr 0x00034bd2
ram:00034934  LAB_ram_00034934: bne 0x0003493a
ram:00034936  jr 0x00034dce
ram:0003493a  LAB_ram_0003493a: cmp 0x4,r10
ram:0003493c  bne 0x00034942
ram:0003493e  jr 0x00035272
ram:00034942  LAB_ram_00034942: jr 0x000355aa
ram:00034946  LAB_ram_00034946: movhi 0x100,r0,r6
ram:0003494a  ld.w 0x3f80[r6],r6
ram:0003494e  mov 0x8,r7
ram:00034950  jarl 0x0002ea64,lp
ram:00034954  mov 0xc67c8,r6
ram:0003495a  jarl 0x0002eac0,lp
ram:0003495e  cmp r0,r28
ram:00034960  be 0x00034966
ram:00034962  jr 0x000355c6
ram:00034966  LAB_ram_00034966: movhi 0x100,r0,r6
ram:0003496a  ld.w 0x3f80[r6],r6
ram:0003496e  mov 0x8,r7
ram:00034970  jarl 0x0002ea64,lp
ram:00034974  mov 0xc683c,r6
ram:0003497a  jarl 0x0002eac0,lp
ram:0003497e  mov 0x1,r17
ram:00034980  st.w r17,0x44[r29]
ram:00034984  mov r29,r6
ram:00034986  mov 0x3,r7
ram:00034988  jarl 0x00035b78,lp
ram:0003498c  movhi 0x100,r0,r6
ram:00034990  ld.w 0x3f80[r6],r6
ram:00034994  mov 0x8,r7
ram:00034996  jarl 0x0002ea64,lp
ram:0003499a  mov 0xc65c4,r6
ram:000349a0  jarl 0x0002eac0,lp
ram:000349a4  jr 0x000355c6
ram:000349a8  LAB_ram_000349a8: movhi 0x100,r0,r6
ram:000349ac  ld.w 0x3f80[r6],r6
ram:000349b0  mov 0x8,r7
ram:000349b2  jarl 0x0002ea64,lp
ram:000349b6  mov 0xc65f4,r6
ram:000349bc  jarl 0x0002eac0,lp
ram:000349c0  cmp 0x1,r28
ram:000349c2  bne 0x00034a6a
ram:000349c4  movhi 0x100,r0,r6
ram:000349c8  ld.w 0x3f80[r6],r6
ram:000349cc  mov 0x8,r7
ram:000349ce  jarl 0x0002ea64,lp
ram:000349d2  mov 0xc6854,r6
ram:000349d8  jarl 0x0002eac0,lp
ram:000349dc  mov r29,r6
ram:000349de  mov 0x0,r7
ram:000349e0  jarl 0x00035b78,lp
ram:000349e4  ld.bu 0x6[r29],r16
ram:000349e8  cmp r0,r16
ram:000349ea  be 0x00034a40
ram:000349ec  mov 0x1003f70,r6
ram:000349f2  jarl 0x00036658,lp
ram:000349f6  cmp r0,r10
ram:000349f8  be 0x00034a40
ram:000349fa  mov 0x3,r15
ram:000349fc  st.w r15,0x44[r29]
ram:00034a00  mov r29,r6
ram:00034a02  jarl 0x00033bd0,lp
ram:00034a06  movhi 0x104,r0,r13
ram:00034a0a  ld.w 0x5708[r13],r13
ram:00034a0e  mov r13,r14
ram:00034a10  movea 0x3e8,r0,r12
ram:00034a14  divu r12,r14,r0
ram:00034a18  mov r14,r11
ram:00034a1a  zxh r11
ram:00034a1c  movhi 0x100,r0,r1
ram:00034a20  st.h r11,0x1d6[r1]
ram:00034a24  movhi 0x100,r0,r6
ram:00034a28  ld.w 0x3f80[r6],r6
ram:00034a2c  mov 0x8,r7
ram:00034a2e  jarl 0x0002ea64,lp
ram:00034a32  mov 0xc6880,r6
ram:00034a38  jarl 0x0002eac0,lp
ram:00034a3c  jr 0x000355c6
ram:00034a40  LAB_ram_00034a40: mov 0x1,r10
ram:00034a42  st.w r10,0x44[r29]
ram:00034a46  mov r29,r6
ram:00034a48  mov 0x3,r7
ram:00034a4a  jarl 0x00035b78,lp
ram:00034a4e  movhi 0x100,r0,r6
ram:00034a52  ld.w 0x3f80[r6],r6
ram:00034a56  mov 0x8,r7
ram:00034a58  jarl 0x0002ea64,lp
ram:00034a5c  mov 0xc65c4,r6
ram:00034a62  jarl 0x0002eac0,lp
ram:00034a66  jr 0x000355c6
ram:00034a6a  LAB_ram_00034a6a: cmp 0x5,r28
ram:00034a6c  bne 0x00034ab6
ram:00034a6e  movhi 0x100,r0,r6
ram:00034a72  ld.w 0x3f80[r6],r6
ram:00034a76  mov 0x8,r7
ram:00034a78  jarl 0x0002ea64,lp
ram:00034a7c  mov 0xc66ac,r6
ram:00034a82  jarl 0x0002eac0,lp
ram:00034a86  mov 0x1,r17
ram:00034a88  st.w r17,0x14[r29]
ram:00034a8c  mov r29,r6
ram:00034a8e  mov 0x1,r7
ram:00034a90  jarl 0x00035b78,lp
ram:00034a94  mov 0x2,r16
ram:00034a96  st.w r16,0x44[r29]
ram:00034a9a  movhi 0x100,r0,r6
ram:00034a9e  ld.w 0x3f80[r6],r6
ram:00034aa2  mov 0x8,r7
ram:00034aa4  jarl 0x0002ea64,lp
ram:00034aa8  mov 0xc66d0,r6
ram:00034aae  jarl 0x0002eac0,lp
ram:00034ab2  jr 0x000355c6
ram:00034ab6  LAB_ram_00034ab6: cmp 0x6,r28
ram:00034ab8  bne 0x00034b02
ram:00034aba  movhi 0x100,r0,r6
ram:00034abe  ld.w 0x3f80[r6],r6
ram:00034ac2  mov 0x8,r7
ram:00034ac4  jarl 0x0002ea64,lp
ram:00034ac8  mov 0xc66fc,r6
ram:00034ace  jarl 0x0002eac0,lp
ram:00034ad2  mov 0x1,r15
ram:00034ad4  st.w r15,0x14[r29]
ram:00034ad8  mov r29,r6
ram:00034ada  mov 0x2,r7
ram:00034adc  jarl 0x00035b78,lp
ram:00034ae0  mov 0x2,r14
ram:00034ae2  st.w r14,0x44[r29]
ram:00034ae6  movhi 0x100,r0,r6
ram:00034aea  ld.w 0x3f80[r6],r6
ram:00034aee  mov 0x8,r7
ram:00034af0  jarl 0x0002ea64,lp
ram:00034af4  mov 0xc66d0,r6
ram:00034afa  jarl 0x0002eac0,lp
ram:00034afe  jr 0x000355c6
ram:00034b02  LAB_ram_00034b02: cmp 0x7,r28
ram:00034b04  bne 0x00034b56
ram:00034b06  movhi 0x100,r0,r6
ram:00034b0a  ld.w 0x3f80[r6],r6
ram:00034b0e  mov 0x8,r7
ram:00034b10  jarl 0x0002ea64,lp
ram:00034b14  mov 0xc68b0,r6
ram:00034b1a  jarl 0x0002eac0,lp
ram:00034b1e  mov 0x3,r13
ram:00034b20  st.w r13,0x14[r29]
ram:00034b24  mov r29,r6
ram:00034b26  mov 0x1,r7
ram:00034b28  jarl 0x00035b78,lp
ram:00034b2c  mov r29,r6
ram:00034b2e  mov 0x2,r7
ram:00034b30  jarl 0x00035b78,lp
ram:00034b34  mov 0x2,r12
ram:00034b36  st.w r12,0x44[r29]
ram:00034b3a  movhi 0x100,r0,r6
ram:00034b3e  ld.w 0x3f80[r6],r6
ram:00034b42  mov 0x8,r7
ram:00034b44  jarl 0x0002ea64,lp
ram:00034b48  mov 0xc66d0,r6
ram:00034b4e  jarl 0x0002eac0,lp
ram:00034b52  jr 0x000355c6
ram:00034b56  LAB_ram_00034b56: ld.bu 0x6[r29],r11
ram:00034b5a  cmp r0,r11
ram:00034b5c  bne 0x00034b62
ram:00034b5e  jr 0x000355c6
ram:00034b62  LAB_ram_00034b62: mov 0x1003f70,r6
ram:00034b68  jarl 0x00036658,lp
ram:00034b6c  cmp r0,r10
ram:00034b6e  bne 0x00034b74
ram:00034b70  jr 0x000355c6
ram:00034b74  LAB_ram_00034b74: movhi 0x100,r0,r6
ram:00034b78  ld.w 0x3f80[r6],r6
ram:00034b7c  mov 0x8,r7
ram:00034b7e  jarl 0x0002ea64,lp
ram:00034b82  mov 0xc661c,r6
ram:00034b88  jarl 0x0002eac0,lp
ram:00034b8c  mov 0x3,r10
ram:00034b8e  st.w r10,0x44[r29]
ram:00034b92  mov r29,r6
ram:00034b94  jarl 0x00033bd0,lp
ram:00034b98  movhi 0x104,r0,r16
ram:00034b9c  ld.w 0x5708[r16],r16
ram:00034ba0  mov r16,r17
ram:00034ba2  movea 0x3e8,r0,r15
ram:00034ba6  divu r15,r17,r0
ram:00034baa  mov r17,r14
ram:00034bac  zxh r14
ram:00034bae  movhi 0x100,r0,r1
ram:00034bb2  st.h r14,0x1d6[r1]
ram:00034bb6  movhi 0x100,r0,r6
ram:00034bba  ld.w 0x3f80[r6],r6
ram:00034bbe  mov 0x8,r7
ram:00034bc0  jarl 0x0002ea64,lp
ram:00034bc4  mov 0xc6880,r6
ram:00034bca  jarl 0x0002eac0,lp
ram:00034bce  jr 0x000355c6
ram:00034bd2  LAB_ram_00034bd2: movhi 0x100,r0,r6
ram:00034bd6  ld.w 0x3f80[r6],r6
ram:00034bda  mov 0x8,r7
ram:00034bdc  jarl 0x0002ea64,lp
ram:00034be0  mov 0xc68e0,r6
ram:00034be6  jarl 0x0002eac0,lp
ram:00034bea  cmp 0x1,r28
ram:00034bec  bne 0x00034c94
ram:00034bee  movhi 0x100,r0,r6
ram:00034bf2  ld.w 0x3f80[r6],r6
ram:00034bf6  mov 0x8,r7
ram:00034bf8  jarl 0x0002ea64,lp
ram:00034bfc  mov 0xc6720,r6
ram:00034c02  jarl 0x0002eac0,lp
ram:00034c06  mov r29,r6
ram:00034c08  mov 0x0,r7
ram:00034c0a  jarl 0x00035b78,lp
ram:00034c0e  ld.bu 0x6[r29],r13
ram:00034c12  cmp r0,r13
ram:00034c14  be 0x00034c6a
ram:00034c16  mov 0x1003f70,r6
ram:00034c1c  jarl 0x00036658,lp
ram:00034c20  cmp r0,r10
ram:00034c22  be 0x00034c6a
ram:00034c24  mov 0x3,r12
ram:00034c26  st.w r12,0x44[r29]
ram:00034c2a  mov r29,r6
ram:00034c2c  jarl 0x00033bd0,lp
ram:00034c30  movhi 0x104,r0,r10
ram:00034c34  ld.w 0x5708[r10],r10
ram:00034c38  mov r10,r11
ram:00034c3a  movea 0x3e8,r0,r17
ram:00034c3e  divu r17,r11,r0
ram:00034c42  mov r11,r16
ram:00034c44  zxh r16
ram:00034c46  movhi 0x100,r0,r1
ram:00034c4a  st.h r16,0x1d6[r1]
ram:00034c4e  movhi 0x100,r0,r6
ram:00034c52  ld.w 0x3f80[r6],r6
ram:00034c56  mov 0x8,r7
ram:00034c58  jarl 0x0002ea64,lp
ram:00034c5c  mov 0xc6880,r6
ram:00034c62  jarl 0x0002eac0,lp
ram:00034c66  jr 0x000355c6
ram:00034c6a  LAB_ram_00034c6a: mov 0x1,r15
ram:00034c6c  st.w r15,0x44[r29]
ram:00034c70  mov r29,r6
ram:00034c72  mov 0x3,r7
ram:00034c74  jarl 0x00035b78,lp
ram:00034c78  movhi 0x100,r0,r6
ram:00034c7c  ld.w 0x3f80[r6],r6
ram:00034c80  mov 0x8,r7
ram:00034c82  jarl 0x0002ea64,lp
ram:00034c86  mov 0xc65c4,r6
ram:00034c8c  jarl 0x0002eac0,lp
ram:00034c90  jr 0x000355c6
ram:00034c94  LAB_ram_00034c94: cmp 0x5,r28
ram:00034c96  bne 0x00034ce0
ram:00034c98  movhi 0x100,r0,r6
ram:00034c9c  ld.w 0x3f80[r6],r6
ram:00034ca0  mov 0x8,r7
ram:00034ca2  jarl 0x0002ea64,lp
ram:00034ca6  mov 0xc6908,r6
ram:00034cac  jarl 0x0002eac0,lp
ram:00034cb0  mov 0x1,r14
ram:00034cb2  st.w r14,0x14[r29]
ram:00034cb6  mov r29,r6
ram:00034cb8  mov 0x1,r7
ram:00034cba  jarl 0x00035b78,lp
ram:00034cbe  mov 0x2,r13
ram:00034cc0  st.w r13,0x44[r29]
ram:00034cc4  movhi 0x100,r0,r6
ram:00034cc8  ld.w 0x3f80[r6],r6
ram:00034ccc  mov 0x8,r7
ram:00034cce  jarl 0x0002ea64,lp
ram:00034cd2  mov 0xc66d0,r6
ram:00034cd8  jarl 0x0002eac0,lp
ram:00034cdc  jr 0x000355c6
ram:00034ce0  LAB_ram_00034ce0: cmp 0x6,r28
ram:00034ce2  bne 0x00034d2c
ram:00034ce4  movhi 0x100,r0,r6
ram:00034ce8  ld.w 0x3f80[r6],r6
ram:00034cec  mov 0x8,r7
ram:00034cee  jarl 0x0002ea64,lp
ram:00034cf2  mov 0xc6930,r6
ram:00034cf8  jarl 0x0002eac0,lp
ram:00034cfc  mov 0x1,r12
ram:00034cfe  st.w r12,0x14[r29]
ram:00034d02  mov r29,r6
ram:00034d04  mov 0x2,r7
ram:00034d06  jarl 0x00035b78,lp
ram:00034d0a  mov 0x2,r11
ram:00034d0c  st.w r11,0x44[r29]
ram:00034d10  movhi 0x100,r0,r6
ram:00034d14  ld.w 0x3f80[r6],r6
ram:00034d18  mov 0x8,r7
ram:00034d1a  jarl 0x0002ea64,lp
ram:00034d1e  mov 0xc66d0,r6
ram:00034d24  jarl 0x0002eac0,lp
ram:00034d28  jr 0x000355c6
ram:00034d2c  LAB_ram_00034d2c: cmp 0x7,r28
ram:00034d2e  bne 0x00034d80
ram:00034d30  movhi 0x100,r0,r6
ram:00034d34  ld.w 0x3f80[r6],r6
ram:00034d38  mov 0x8,r7
ram:00034d3a  jarl 0x0002ea64,lp
ram:00034d3e  mov 0xc67e4,r6
ram:00034d44  jarl 0x0002eac0,lp
ram:00034d48  mov 0x3,r10
ram:00034d4a  st.w r10,0x14[r29]
ram:00034d4e  mov r29,r6
ram:00034d50  mov 0x1,r7
ram:00034d52  jarl 0x00035b78,lp
ram:00034d56  mov r29,r6
ram:00034d58  mov 0x2,r7
ram:00034d5a  jarl 0x00035b78,lp
ram:00034d5e  mov 0x2,r17
ram:00034d60  st.w r17,0x44[r29]
ram:00034d64  movhi 0x100,r0,r6
ram:00034d68  ld.w 0x3f80[r6],r6
ram:00034d6c  mov 0x8,r7
ram:00034d6e  jarl 0x0002ea64,lp
ram:00034d72  mov 0xc66d0,r6
ram:00034d78  jarl 0x0002eac0,lp
ram:00034d7c  jr 0x000355c6
ram:00034d80  LAB_ram_00034d80: ld.bu 0x6[r29],r16
ram:00034d84  cmp r0,r16
ram:00034d86  be 0x00034d8c
ram:00034d88  jr 0x000355c6
ram:00034d8c  LAB_ram_00034d8c: movhi 0x100,r0,r6
ram:00034d90  ld.w 0x3f80[r6],r6
ram:00034d94  mov 0x8,r7
ram:00034d96  jarl 0x0002ea64,lp
ram:00034d9a  mov 0xc6958,r6
ram:00034da0  jarl 0x0002eac0,lp
ram:00034da4  mov 0x1,r15
ram:00034da6  st.w r15,0x44[r29]
ram:00034daa  mov r29,r6
ram:00034dac  mov 0x3,r7
ram:00034dae  jarl 0x00035b78,lp
ram:00034db2  movhi 0x100,r0,r6
ram:00034db6  ld.w 0x3f80[r6],r6
ram:00034dba  mov 0x8,r7
ram:00034dbc  jarl 0x0002ea64,lp
ram:00034dc0  mov 0xc65c4,r6
ram:00034dc6  jarl 0x0002eac0,lp
ram:00034dca  jr 0x000355c6
ram:00034dce  LAB_ram_00034dce: movhi 0x100,r0,r6
ram:00034dd2  ld.w 0x3f80[r6],r6
ram:00034dd6  mov 0x8,r7
ram:00034dd8  jarl 0x0002ea64,lp
ram:00034ddc  mov 0xc6988,r6
ram:00034de2  jarl 0x0002eac0,lp
ram:00034de6  cmp 0x1,r28
ram:00034de8  bne 0x00034e50
ram:00034dea  movhi 0x100,r0,r6
ram:00034dee  ld.w 0x3f80[r6],r6
ram:00034df2  mov 0x8,r7
ram:00034df4  jarl 0x0002ea64,lp
ram:00034df8  mov 0xc6854,r6
ram:00034dfe  jarl 0x0002eac0,lp
ram:00034e02  mov r29,r6
ram:00034e04  mov 0x0,r7
ram:00034e06  jarl 0x00035b78,lp
ram:00034e0a  mov 0x3,r14
ram:00034e0c  st.w r14,0x44[r29]
ram:00034e10  mov r29,r6
ram:00034e12  jarl 0x00033bd0,lp
ram:00034e16  movhi 0x104,r0,r12
ram:00034e1a  ld.w 0x5708[r12],r12
ram:00034e1e  mov r12,r13
ram:00034e20  movea 0x3e8,r0,r11
ram:00034e24  divu r11,r13,r0
ram:00034e28  mov r13,r10
ram:00034e2a  zxh r10
ram:00034e2c  movhi 0x100,r0,r1
ram:00034e30  st.h r10,0x1d6[r1]
ram:00034e34  movhi 0x100,r0,r6
ram:00034e38  ld.w 0x3f80[r6],r6
ram:00034e3c  mov 0x8,r7
ram:00034e3e  jarl 0x0002ea64,lp
ram:00034e42  mov 0xc6880,r6
ram:00034e48  jarl 0x0002eac0,lp
ram:00034e4c  jr 0x000355c6
ram:00034e50  LAB_ram_00034e50: cmp 0x5,r28
ram:00034e52  bne 0x00034e9c
ram:00034e54  movhi 0x100,r0,r6
ram:00034e58  ld.w 0x3f80[r6],r6
ram:00034e5c  mov 0x8,r7
ram:00034e5e  jarl 0x0002ea64,lp
ram:00034e62  mov 0xc66ac,r6
ram:00034e68  jarl 0x0002eac0,lp
ram:00034e6c  mov 0x1,r17
ram:00034e6e  st.w r17,0x14[r29]
ram:00034e72  mov r29,r6
ram:00034e74  mov 0x1,r7
ram:00034e76  jarl 0x00035b78,lp
ram:00034e7a  mov 0x2,r16
ram:00034e7c  st.w r16,0x44[r29]
ram:00034e80  movhi 0x100,r0,r6
ram:00034e84  ld.w 0x3f80[r6],r6
ram:00034e88  mov 0x8,r7
ram:00034e8a  jarl 0x0002ea64,lp
ram:00034e8e  mov 0xc66d0,r6
ram:00034e94  jarl 0x0002eac0,lp
ram:00034e98  jr 0x000355c6
ram:00034e9c  LAB_ram_00034e9c: cmp 0x6,r28
ram:00034e9e  bne 0x00034ee8
ram:00034ea0  movhi 0x100,r0,r6
ram:00034ea4  ld.w 0x3f80[r6],r6
ram:00034ea8  mov 0x8,r7
ram:00034eaa  jarl 0x0002ea64,lp
ram:00034eae  mov 0xc66fc,r6
ram:00034eb4  jarl 0x0002eac0,lp
ram:00034eb8  mov 0x1,r15
ram:00034eba  st.w r15,0x14[r29]
ram:00034ebe  mov r29,r6
ram:00034ec0  mov 0x2,r7
ram:00034ec2  jarl 0x00035b78,lp
ram:00034ec6  mov 0x2,r14
ram:00034ec8  st.w r14,0x44[r29]
ram:00034ecc  movhi 0x100,r0,r6
ram:00034ed0  ld.w 0x3f80[r6],r6
ram:00034ed4  mov 0x8,r7
ram:00034ed6  jarl 0x0002ea64,lp
ram:00034eda  mov 0xc66d0,r6
ram:00034ee0  jarl 0x0002eac0,lp
ram:00034ee4  jr 0x000355c6
ram:00034ee8  LAB_ram_00034ee8: cmp 0x7,r28
ram:00034eea  bne 0x00034f3c
ram:00034eec  movhi 0x100,r0,r6
ram:00034ef0  ld.w 0x3f80[r6],r6
ram:00034ef4  mov 0x8,r7
ram:00034ef6  jarl 0x0002ea64,lp
ram:00034efa  mov 0xc68b0,r6
ram:00034f00  jarl 0x0002eac0,lp
ram:00034f04  mov 0x3,r13
ram:00034f06  st.w r13,0x14[r29]
ram:00034f0a  mov r29,r6
ram:00034f0c  mov 0x1,r7
ram:00034f0e  jarl 0x00035b78,lp
ram:00034f12  mov r29,r6
ram:00034f14  mov 0x2,r7
ram:00034f16  jarl 0x00035b78,lp
ram:00034f1a  mov 0x2,r12
ram:00034f1c  st.w r12,0x44[r29]
ram:00034f20  movhi 0x100,r0,r6
ram:00034f24  ld.w 0x3f80[r6],r6
ram:00034f28  mov 0x8,r7
ram:00034f2a  jarl 0x0002ea64,lp
ram:00034f2e  mov 0xc66d0,r6
ram:00034f34  jarl 0x0002eac0,lp
ram:00034f38  jr 0x000355c6
ram:00034f3c  LAB_ram_00034f3c: cmp 0x4,r28
ram:00034f3e  be 0x00034f44
ram:00034f40  jr 0x0003504e
ram:00034f44  LAB_ram_00034f44: movhi 0x100,r0,r6
ram:00034f48  ld.w 0x3f80[r6],r6
ram:00034f4c  mov 0x8,r7
ram:00034f4e  jarl 0x0002ea64,lp
ram:00034f52  mov 0xc674c,r6
ram:00034f58  jarl 0x0002eac0,lp
ram:00034f5c  mov r29,r6
ram:00034f5e  movea 0x18,r29,r7
ram:00034f62  jarl 0x0003453e,lp
ram:00034f66  cmp r0,r10
ram:00034f68  be 0x00034fcc
ram:00034f6a  ld.bu 0x5[r29],r11
ram:00034f6e  cmp r0,r11
ram:00034f70  bne 0x00034fcc
ram:00034f72  mov 0x1003f70,r6
ram:00034f78  jarl 0x00036664,lp
ram:00034f7c  cmp r0,r10
ram:00034f7e  be 0x00034fcc
ram:00034f80  movea 0x18,r29,r10
ram:00034f84  movea 0x2a,r29,r17
ram:00034f88  ld.h 0x0[r10],r16
ram:00034f8c  st.h r16,0x0[r17]
ram:00034f90  ld.h 0x2[r10],r15
ram:00034f94  st.h r15,0x2[r17]
ram:00034f98  ld.h 0x4[r10],r14
ram:00034f9c  st.h r14,0x4[r17]
ram:00034fa0  ld.h 0x6[r10],r13
ram:00034fa4  st.h r13,0x6[r17]
ram:00034fa8  mov r29,r6
ram:00034faa  mov 0x4,r7
ram:00034fac  jarl 0x00035b78,lp
ram:00034fb0  movhi 0x100,r0,r6
ram:00034fb4  ld.w 0x3f80[r6],r6
ram:00034fb8  mov 0x8,r7
ram:00034fba  jarl 0x0002ea64,lp
ram:00034fbe  mov 0xc69b0,r6
ram:00034fc4  jarl 0x0002eac0,lp
ram:00034fc8  jr 0x000351aa
ram:00034fcc  LAB_ram_00034fcc: mov r29,r6
ram:00034fce  movea 0x18,r29,r7
ram:00034fd2  jarl 0x0003453e,lp
ram:00034fd6  cmp r0,r10
ram:00034fd8  bne 0x00034fde
ram:00034fda  jr 0x000351aa
ram:00034fde  LAB_ram_00034fde: ld.bu 0x5[r29],r12
ram:00034fe2  cmp r0,r12
ram:00034fe4  be 0x00034fea
ram:00034fe6  jr 0x000351aa
ram:00034fea  LAB_ram_00034fea: mov 0x1003f70,r6
ram:00034ff0  jarl 0x00036664,lp
ram:00034ff4  cmp r0,r10
ram:00034ff6  be 0x00034ffc
ram:00034ff8  jr 0x000351aa
ram:00034ffc  LAB_ram_00034ffc: movea 0x18,r29,r11
ram:00035000  movea 0x2a,r29,r10
ram:00035004  ld.h 0x0[r11],r17
ram:00035008  st.h r17,0x0[r10]
ram:0003500c  ld.h 0x2[r11],r16
ram:00035010  st.h r16,0x2[r10]
ram:00035014  ld.h 0x4[r11],r15
ram:00035018  st.h r15,0x4[r10]
ram:0003501c  ld.h 0x6[r11],r14
ram:00035020  st.h r14,0x6[r10]
ram:00035024  mov r29,r6
ram:00035026  mov 0x4,r7
ram:00035028  jarl 0x00035b78,lp
ram:0003502c  mov 0x2,r13
ram:0003502e  st.w r13,0x44[r29]
ram:00035032  movhi 0x100,r0,r6
ram:00035036  ld.w 0x3f80[r6],r6
ram:0003503a  mov 0x8,r7
ram:0003503c  jarl 0x0002ea64,lp
ram:00035040  mov 0xc66d0,r6
ram:00035046  jarl 0x0002eac0,lp
ram:0003504a  jr 0x000355c6
ram:0003504e  LAB_ram_0003504e: cmp 0x3,r28
ram:00035050  be 0x00035056
ram:00035052  jr 0x000351aa
ram:00035056  LAB_ram_00035056: movhi 0x100,r0,r6
ram:0003505a  ld.w 0x3f80[r6],r6
ram:0003505e  mov 0x8,r7
ram:00035060  jarl 0x0002ea64,lp
ram:00035064  mov 0xc6770,r6
ram:0003506a  jarl 0x0002eac0,lp
ram:0003506e  movea 0x8b,r0,r6
ram:00035072  movea 0x7,sp,r7
ram:00035076  mov 0x1,r8
ram:00035078  jarl 0x0006aab0,lp
ram:0003507c  cmp r0,r10
ram:0003507e  be 0x0003508e
ram:00035080  ld.bu 0x7[sp],r11
ram:00035084  mulhi 0x3c,r11,r12
ram:00035088  mov r12,r10
ram:0003508a  zxh r10
ram:0003508c  br 0x00035090
ram:0003508e  LAB_ram_0003508e: mov 0x0,r10
ram:00035090  LAB_ram_00035090: movhi 0x104,r0,r16
ram:00035094  ld.w 0x5708[r16],r16
ram:00035098  mov r16,r17
ram:0003509a  movea 0x3e8,r0,r15
ram:0003509e  divu r15,r17,r0
ram:000350a2  movhi 0x100,r0,r14
ram:000350a6  ld.hu 0x1d6[r14],r14
ram:000350aa  mov r17,r13
ram:000350ac  sub r14,r13
ram:000350ae  mov r10,r12
ram:000350b0  cmp r12,r13
ram:000350b2  setfnc r10
ram:000350b6  mov r10,r11
ram:000350b8  cmp r0,r11
ram:000350ba  bne 0x000350c4
ram:000350bc  ld.bu 0x5[r29],r10
ram:000350c0  cmp r0,r10
ram:000350c2  be 0x000351aa
ram:000350c4  LAB_ram_000350c4: mov r29,r6
ram:000350c6  jarl 0x000358a6,lp
ram:000350ca  cmp r0,r10
ram:000350cc  be 0x000351aa
ram:000350ce  mov 0x1003f70,r6
ram:000350d4  jarl 0x00036664,lp
ram:000350d8  cmp r0,r10
ram:000350da  be 0x000351aa
ram:000350dc  mov r29,r6
ram:000350de  jarl 0x00035670,lp
ram:000350e2  cmp r0,r10
ram:000350e4  be 0x00035164
ram:000350e6  movea 0x20,r29,r17
ram:000350ea  movea 0x32,r29,r16
ram:000350ee  ld.h 0x0[r17],r15
ram:000350f2  st.h r15,0x0[r16]
ram:000350f6  ld.h 0x2[r17],r14
ram:000350fa  st.h r14,0x2[r16]
ram:000350fe  ld.h 0x4[r17],r13
ram:00035102  st.h r13,0x4[r16]
ram:00035106  ld.h 0x6[r17],r12
ram:0003510a  st.h r12,0x6[r16]
ram:0003510e  ld.h 0x8[r17],r11
ram:00035112  st.h r11,0x8[r16]
ram:00035116  mov 0x1,r10
ram:00035118  st.b r10,0x4[r29]
ram:0003511c  ld.bu 0x5[r29],r17
ram:00035120  cmp r0,r17
ram:00035122  bne 0x0003512c
ram:00035124  mov r29,r6
ram:00035126  mov 0x6,r7
ram:00035128  jarl 0x00035b78,lp
ram:0003512c  LAB_ram_0003512c: mov 0x4,r16
ram:0003512e  st.w r16,0x44[r29]
ram:00035132  movea 0xe0,r0,r6
ram:00035136  mov 0x493e0,r7
ram:0003513c  mov 0x6,r8
ram:0003513e  jarl 0x0003a7de,lp
ram:00035142  mov r29,r6
ram:00035144  jarl 0x00033bd0,lp
ram:00035148  movhi 0x100,r0,r6
ram:0003514c  ld.w 0x3f80[r6],r6
ram:00035150  mov 0x8,r7
ram:00035152  jarl 0x0002ea64,lp
ram:00035156  mov 0xc6654,r6
ram:0003515c  jarl 0x0002eac0,lp
ram:00035160  jr 0x000355c6
ram:00035164  LAB_ram_00035164: mov 0x3,r15
ram:00035166  st.w r15,0x44[r29]
ram:0003516a  mov r29,r6
ram:0003516c  jarl 0x00033bd0,lp
ram:00035170  movhi 0x104,r0,r13
ram:00035174  ld.w 0x5708[r13],r13
ram:00035178  mov r13,r14
ram:0003517a  movea 0x3e8,r0,r12
ram:0003517e  divu r12,r14,r0
ram:00035182  mov r14,r11
ram:00035184  zxh r11
ram:00035186  movhi 0x100,r0,r1
ram:0003518a  st.h r11,0x1d6[r1]
ram:0003518e  movhi 0x100,r0,r6
ram:00035192  ld.w 0x3f80[r6],r6
ram:00035196  mov 0x8,r7
ram:00035198  jarl 0x0002ea64,lp
ram:0003519c  mov 0xc6880,r6
ram:000351a2  jarl 0x0002eac0,lp
ram:000351a6  jr 0x000355c6
ram:000351aa  LAB_ram_000351aa: ld.bu 0x6[r29],r10
ram:000351ae  cmp r0,r10
ram:000351b0  bne 0x000351f4
ram:000351b2  movhi 0x100,r0,r6
ram:000351b6  ld.w 0x3f80[r6],r6
ram:000351ba  mov 0x8,r7
ram:000351bc  jarl 0x0002ea64,lp
ram:000351c0  mov 0xc6958,r6
ram:000351c6  jarl 0x0002eac0,lp
ram:000351ca  mov 0x1,r17
ram:000351cc  st.w r17,0x44[r29]
ram:000351d0  mov r29,r6
ram:000351d2  mov 0x3,r7
ram:000351d4  jarl 0x00035b78,lp
ram:000351d8  movhi 0x100,r0,r6
ram:000351dc  ld.w 0x3f80[r6],r6
ram:000351e0  mov 0x8,r7
ram:000351e2  jarl 0x0002ea64,lp
ram:000351e6  mov 0xc65c4,r6
ram:000351ec  jarl 0x0002eac0,lp
ram:000351f0  jr 0x000355c6
ram:000351f4  LAB_ram_000351f4: mov 0x1003f70,r6
ram:000351fa  jarl 0x00036658,lp
ram:000351fe  cmp r0,r10
ram:00035200  be 0x00035206
ram:00035202  jr 0x000355c6
ram:00035206  LAB_ram_00035206: movhi 0x100,r0,r6
ram:0003520a  ld.w 0x3f80[r6],r6
ram:0003520e  mov 0x8,r7
ram:00035210  jarl 0x0002ea64,lp
ram:00035214  mov 0xc6794,r6
ram:0003521a  jarl 0x0002eac0,lp
ram:0003521e  ld.bu 0x5[r29],r16
ram:00035222  cmp r0,r16
ram:00035224  bne 0x00035250
ram:00035226  mov 0x1,r15
ram:00035228  st.w r15,0x44[r29]
ram:0003522c  mov r29,r6
ram:0003522e  mov 0x3,r7
ram:00035230  jarl 0x00035b78,lp
ram:00035234  movhi 0x100,r0,r6
ram:00035238  ld.w 0x3f80[r6],r6
ram:0003523c  mov 0x8,r7
ram:0003523e  jarl 0x0002ea64,lp
ram:00035242  mov 0xc65c4,r6
ram:00035248  jarl 0x0002eac0,lp
ram:0003524c  jr 0x000355c6
ram:00035250  LAB_ram_00035250: mov 0x2,r14
ram:00035252  st.w r14,0x44[r29]
ram:00035256  movhi 0x100,r0,r6
ram:0003525a  ld.w 0x3f80[r6],r6
ram:0003525e  mov 0x8,r7
ram:00035260  jarl 0x0002ea64,lp
ram:00035264  mov 0xc66d0,r6
ram:0003526a  jarl 0x0002eac0,lp
ram:0003526e  jr 0x000355c6
ram:00035272  LAB_ram_00035272: movhi 0x100,r0,r6
ram:00035276  ld.w 0x3f80[r6],r6
ram:0003527a  mov 0x8,r7
ram:0003527c  jarl 0x0002ea64,lp
ram:00035280  mov 0xc6684,r6
ram:00035286  jarl 0x0002eac0,lp
ram:0003528a  cmp 0x1,r28
ram:0003528c  bne 0x000352f4
ram:0003528e  movhi 0x100,r0,r6
ram:00035292  ld.w 0x3f80[r6],r6
ram:00035296  mov 0x8,r7
ram:00035298  jarl 0x0002ea64,lp
ram:0003529c  mov 0xc6854,r6
ram:000352a2  jarl 0x0002eac0,lp
ram:000352a6  mov r29,r6
ram:000352a8  mov 0x0,r7
ram:000352aa  jarl 0x00035b78,lp
ram:000352ae  mov 0x3,r13
ram:000352b0  st.w r13,0x44[r29]
ram:000352b4  mov r29,r6
ram:000352b6  jarl 0x00033bd0,lp
ram:000352ba  movhi 0x104,r0,r11
ram:000352be  ld.w 0x5708[r11],r11
ram:000352c2  mov r11,r12
ram:000352c4  movea 0x3e8,r0,r10
ram:000352c8  divu r10,r12,r0
ram:000352cc  mov r12,r17
ram:000352ce  zxh r17
ram:000352d0  movhi 0x100,r0,r1
ram:000352d4  st.h r17,0x1d6[r1]
ram:000352d8  movhi 0x100,r0,r6
ram:000352dc  ld.w 0x3f80[r6],r6
ram:000352e0  mov 0x8,r7
ram:000352e2  jarl 0x0002ea64,lp
ram:000352e6  mov 0xc6880,r6
ram:000352ec  jarl 0x0002eac0,lp
ram:000352f0  jr 0x000355c6
ram:000352f4  LAB_ram_000352f4: cmp 0x5,r28
ram:000352f6  bne 0x00035340
ram:000352f8  movhi 0x100,r0,r6
ram:000352fc  ld.w 0x3f80[r6],r6
ram:00035300  mov 0x8,r7
ram:00035302  jarl 0x0002ea64,lp
ram:00035306  mov 0xc6908,r6
ram:0003530c  jarl 0x0002eac0,lp
ram:00035310  mov 0x1,r16
ram:00035312  st.w r16,0x14[r29]
ram:00035316  mov r29,r6
ram:00035318  mov 0x1,r7
ram:0003531a  jarl 0x00035b78,lp
ram:0003531e  mov 0x2,r15
ram:00035320  st.w r15,0x44[r29]
ram:00035324  movhi 0x100,r0,r6
ram:00035328  ld.w 0x3f80[r6],r6
ram:0003532c  mov 0x8,r7
ram:0003532e  jarl 0x0002ea64,lp
ram:00035332  mov 0xc66d0,r6
ram:00035338  jarl 0x0002eac0,lp
ram:0003533c  jr 0x000355c6
ram:00035340  LAB_ram_00035340: cmp 0x6,r28
ram:00035342  bne 0x0003538c
ram:00035344  movhi 0x100,r0,r6
ram:00035348  ld.w 0x3f80[r6],r6
ram:0003534c  mov 0x8,r7
ram:0003534e  jarl 0x0002ea64,lp
ram:00035352  mov 0xc6930,r6
ram:00035358  jarl 0x0002eac0,lp
ram:0003535c  mov 0x1,r14
ram:0003535e  st.w r14,0x14[r29]
ram:00035362  mov r29,r6
ram:00035364  mov 0x2,r7
ram:00035366  jarl 0x00035b78,lp
ram:0003536a  mov 0x2,r13
ram:0003536c  st.w r13,0x44[r29]
ram:00035370  movhi 0x100,r0,r6
ram:00035374  ld.w 0x3f80[r6],r6
ram:00035378  mov 0x8,r7
ram:0003537a  jarl 0x0002ea64,lp
ram:0003537e  mov 0xc66d0,r6
ram:00035384  jarl 0x0002eac0,lp
ram:00035388  jr 0x000355c6
ram:0003538c  LAB_ram_0003538c: cmp 0x7,r28
ram:0003538e  bne 0x000353e0
ram:00035390  movhi 0x100,r0,r6
ram:00035394  ld.w 0x3f80[r6],r6
ram:00035398  mov 0x8,r7
ram:0003539a  jarl 0x0002ea64,lp
ram:0003539e  mov 0xc68b0,r6
ram:000353a4  jarl 0x0002eac0,lp
ram:000353a8  mov 0x3,r12
ram:000353aa  st.w r12,0x14[r29]
ram:000353ae  mov r29,r6
ram:000353b0  mov 0x1,r7
ram:000353b2  jarl 0x00035b78,lp
ram:000353b6  mov r29,r6
ram:000353b8  mov 0x2,r7
ram:000353ba  jarl 0x00035b78,lp
ram:000353be  mov 0x2,r11
ram:000353c0  st.w r11,0x44[r29]
ram:000353c4  movhi 0x100,r0,r6
ram:000353c8  ld.w 0x3f80[r6],r6
ram:000353cc  mov 0x8,r7
ram:000353ce  jarl 0x0002ea64,lp
ram:000353d2  mov 0xc66d0,r6
ram:000353d8  jarl 0x0002eac0,lp
ram:000353dc  jr 0x000355c6
ram:000353e0  LAB_ram_000353e0: cmp 0x4,r28
ram:000353e2  bne 0x00035460
ram:000353e4  movhi 0x100,r0,r6
ram:000353e8  ld.w 0x3f80[r6],r6
ram:000353ec  mov 0x8,r7
ram:000353ee  jarl 0x0002ea64,lp
ram:000353f2  mov 0xc674c,r6
ram:000353f8  jarl 0x0002eac0,lp
ram:000353fc  mov r29,r6
ram:000353fe  movea 0x18,r29,r7
ram:00035402  jarl 0x0003453e,lp
ram:00035406  cmp r0,r10
ram:00035408  bne 0x0003540e
ram:0003540a  jr 0x0003551c
ram:0003540e  LAB_ram_0003540e: movea 0x18,r29,r10
ram:00035412  movea 0x2a,r29,r17
ram:00035416  ld.h 0x0[r10],r16
ram:0003541a  st.h r16,0x0[r17]
ram:0003541e  ld.h 0x2[r10],r15
ram:00035422  st.h r15,0x2[r17]
ram:00035426  ld.h 0x4[r10],r14
ram:0003542a  st.h r14,0x4[r17]
ram:0003542e  ld.h 0x6[r10],r13
ram:00035432  st.h r13,0x6[r17]
ram:00035436  mov r29,r6
ram:00035438  mov 0x5,r7
ram:0003543a  jarl 0x00035b78,lp
ram:0003543e  mov 0x2,r12
ram:00035440  st.w r12,0x44[r29]
ram:00035444  movhi 0x100,r0,r6
ram:00035448  ld.w 0x3f80[r6],r6
ram:0003544c  mov 0x8,r7
ram:0003544e  jarl 0x0002ea64,lp
ram:00035452  mov 0xc66d0,r6
ram:00035458  jarl 0x0002eac0,lp
ram:0003545c  jr 0x000355c6
ram:00035460  LAB_ram_00035460: cmp 0x3,r28
ram:00035462  bne 0x000354ca
ram:00035464  mov r29,r6
ram:00035466  jarl 0x000358a6,lp
ram:0003546a  cmp r0,r10
ram:0003546c  be 0x0003551c
ram:0003546e  mov r29,r6
ram:00035470  jarl 0x00035670,lp
ram:00035474  cmp r0,r10
ram:00035476  bne 0x00035480
ram:00035478  jarl 0x000a841c,lp
ram:0003547c  cmp r0,r10
ram:0003547e  be 0x0003551c
ram:00035480  LAB_ram_00035480: movea 0x20,r29,r11
ram:00035484  movea 0x32,r29,r10
ram:00035488  ld.h 0x0[r11],r17
ram:0003548c  st.h r17,0x0[r10]
ram:00035490  ld.h 0x2[r11],r16
ram:00035494  st.h r16,0x2[r10]
ram:00035498  ld.h 0x4[r11],r15
ram:0003549c  st.h r15,0x4[r10]
ram:000354a0  ld.h 0x6[r11],r14
ram:000354a4  st.h r14,0x6[r10]
ram:000354a8  ld.h 0x8[r11],r13
ram:000354ac  st.h r13,0x8[r10]
ram:000354b0  movhi 0x100,r0,r6
ram:000354b4  ld.w 0x3f80[r6],r6
ram:000354b8  mov 0x8,r7
ram:000354ba  jarl 0x0002ea64,lp
ram:000354be  mov 0xc69b0,r6
ram:000354c4  jarl 0x0002eac0,lp
ram:000354c8  br 0x0003551c
ram:000354ca  LAB_ram_000354ca: cmp 0x9,r28
ram:000354cc  bne 0x0003551c
ram:000354ce  movhi 0x100,r0,r6
ram:000354d2  ld.w 0x3f80[r6],r6
ram:000354d6  mov 0x8,r7
ram:000354d8  jarl 0x0002ea64,lp
ram:000354dc  mov 0xc69c8,r6
ram:000354e2  jarl 0x0002eac0,lp
ram:000354e6  mov 0x4,r12
ram:000354e8  st.w r12,0x44[r29]
ram:000354ec  movea 0xe0,r0,r6
ram:000354f0  mov 0x493e0,r7
ram:000354f6  mov 0x6,r8
ram:000354f8  jarl 0x0003a7de,lp
ram:000354fc  mov r29,r6
ram:000354fe  jarl 0x00033bd0,lp
ram:00035502  movhi 0x100,r0,r6
ram:00035506  ld.w 0x3f80[r6],r6
ram:0003550a  mov 0x8,r7
ram:0003550c  jarl 0x0002ea64,lp
ram:00035510  mov 0xc6654,r6
ram:00035516  jarl 0x0002eac0,lp
ram:0003551a  br 0x000355c6
ram:0003551c  LAB_ram_0003551c: ld.bu 0x6[r29],r11
ram:00035520  cmp r0,r11
ram:00035522  bne 0x00035564
ram:00035524  movhi 0x100,r0,r6
ram:00035528  ld.w 0x3f80[r6],r6
ram:0003552c  mov 0x8,r7
ram:0003552e  jarl 0x0002ea64,lp
ram:00035532  mov 0xc6814,r6
ram:00035538  jarl 0x0002eac0,lp
ram:0003553c  mov 0x1,r10
ram:0003553e  st.w r10,0x44[r29]
ram:00035542  mov r29,r6
ram:00035544  mov 0x3,r7
ram:00035546  jarl 0x00035b78,lp
ram:0003554a  movhi 0x100,r0,r6
ram:0003554e  ld.w 0x3f80[r6],r6
ram:00035552  mov 0x8,r7
ram:00035554  jarl 0x0002ea64,lp
ram:00035558  mov 0xc65c4,r6
ram:0003555e  jarl 0x0002eac0,lp
ram:00035562  br 0x000355c6
ram:00035564  LAB_ram_00035564: mov 0x1003f70,r6
ram:0003556a  jarl 0x00036658,lp
ram:0003556e  cmp r0,r10
ram:00035570  bne 0x000355c6
ram:00035572  movhi 0x100,r0,r6
ram:00035576  ld.w 0x3f80[r6],r6
ram:0003557a  mov 0x8,r7
ram:0003557c  jarl 0x0002ea64,lp
ram:00035580  mov 0xc69f0,r6
ram:00035586  jarl 0x0002eac0,lp
ram:0003558a  mov 0x2,r17
ram:0003558c  st.w r17,0x44[r29]
ram:00035590  movhi 0x100,r0,r6
ram:00035594  ld.w 0x3f80[r6],r6
ram:00035598  mov 0x8,r7
ram:0003559a  jarl 0x0002ea64,lp
ram:0003559e  mov 0xc66d0,r6
ram:000355a4  jarl 0x0002eac0,lp
ram:000355a8  br 0x000355c6
ram:000355aa  LAB_ram_000355aa: movhi 0x100,r0,r6
ram:000355ae  ld.w 0x3f80[r6],r6
ram:000355b2  mov 0x1,r7
ram:000355b4  jarl 0x0002ea64,lp
ram:000355b8  ld.w 0x44[r29],r7
ram:000355bc  mov 0xc6a1c,r6
ram:000355c2  jarl 0x0002eac0,lp
ram:000355c6  LAB_ram_000355c6: movhi 0x100,r0,r6
ram:000355ca  ld.w 0x3f80[r6],r6
ram:000355ce  mov 0x8,r7
ram:000355d0  jarl 0x0002ea64,lp
ram:000355d4  mov 0x1003f70,r6
ram:000355da  jarl 0x00036658,lp
ram:000355de  mov r10,r27
ram:000355e0  mov 0x1003f70,r6
ram:000355e6  jarl 0x00036664,lp
ram:000355ea  mov r28,r7
ram:000355ec  ld.w 0x44[r29],r8
ram:000355f0  mov r27,r9
ram:000355f2  st.w r10,0x0[sp]
ram:000355f6  mov 0xc6a30,r6
ram:000355fc  jarl 0x0002eac0,lp
ram:00035600  ld.w 0x14[sp],lp
ram:00035604  ld.w 0x8[sp],r29
ram:00035608  ld.w 0xc[sp],r28
ram:0003560c  ld.w 0x10[sp],r27
ram:00035610  addi 0x18,sp,sp
ram:00035614  jmp [lp]
*/

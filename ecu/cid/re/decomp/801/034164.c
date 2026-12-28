// ClockDate_StateMachine @ ram:00034164  (3344 bytes)

/* (event) States 0 initial, 1 not synchronised, 2 synchronised, 3 waiting for GPS, 4 using RDS or
   GPS time */

void ClockDate_StateMachine(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bStack_11;
  
  uVar1 = *(uint *)(param_1 + 0x44);
  if (uVar1 < 2) {
    if (uVar1 == 0) {
      log_begin_module(clock_object,8);
      log_printf("SM: State = STATE_INITIAL");
      if (param_2 == 0) {
        log_begin_module(clock_object,8);
        log_printf("SM: Event = Power On");
        *(undefined4 *)(param_1 + 0x44) = 1;
        ClockDate_DoAction(param_1,3);
        log_begin_module(clock_object,8);
        log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
      }
    }
    else {
      log_begin_module(clock_object,8);
      log_printf("SM: State = STATE_WERE_NOT_SYNCHRONIZED");
      if (param_2 == 1) {
        log_begin_module(clock_object,8);
        log_printf("SM: Event = EVENT_OFFSET_IN_EEPROM_CHANGED");
        ClockDate_DoAction(param_1,0);
        if ((*(char *)(param_1 + 6) == '\0') ||
           (iVar2 = clock_gps_sync_on(&clock_settings), iVar2 == 0)) {
          *(undefined4 *)(param_1 + 0x44) = 1;
          ClockDate_DoAction(param_1,3);
          log_begin_module(clock_object,8);
          log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
        }
        else {
          *(undefined4 *)(param_1 + 0x44) = 3;
          ClockDate_RequestGps(param_1);
          DAT_ram_010801d6 = (ushort)(DAT_ram_010d48d4 / 1000);
          log_begin_module(clock_object,8);
          log_printf("SM: Change state to STATE_WAIT_A_WHILE_FOR_GPS");
        }
      }
      else if (param_2 == 5) {
        log_begin_module(clock_object,8);
        log_printf("SM: Event = EVENT_USER_TIME_CHANGED");
        *(undefined4 *)(param_1 + 0x14) = 1;
        ClockDate_DoAction(param_1,1);
        *(undefined4 *)(param_1 + 0x44) = 2;
        log_begin_module(clock_object,8);
        log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
      }
      else if (param_2 == 6) {
        log_begin_module(clock_object,8);
        log_printf("SM: Event = EVENT_USER_DATE_CHANGED");
        *(undefined4 *)(param_1 + 0x14) = 1;
        ClockDate_DoAction(param_1,2);
        *(undefined4 *)(param_1 + 0x44) = 2;
        log_begin_module(clock_object,8);
        log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
      }
      else if (param_2 == 7) {
        log_begin_module(clock_object,8);
        log_printf("SM: Event = EVENT_USER_TIME_AND_DATE_CHANGED");
        *(undefined4 *)(param_1 + 0x14) = 3;
        ClockDate_DoAction(param_1,1);
        ClockDate_DoAction(param_1,2);
        *(undefined4 *)(param_1 + 0x44) = 2;
        log_begin_module(clock_object,8);
        log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
      }
      else if ((*(char *)(param_1 + 6) != '\0') &&
              (iVar2 = clock_gps_sync_on(&clock_settings), iVar2 != 0)) {
        log_begin_module(clock_object,8);
        log_printf("SM: Guard only (Ill on and GPSEnabled) conditions true!");
        *(undefined4 *)(param_1 + 0x44) = 3;
        ClockDate_RequestGps(param_1);
        DAT_ram_010801d6 = (ushort)(DAT_ram_010d48d4 / 1000);
        log_begin_module(clock_object,8);
        log_printf("SM: Change state to STATE_WAIT_A_WHILE_FOR_GPS");
      }
    }
  }
  else if (uVar1 < 3) {
    log_begin_module(clock_object,8);
    log_printf("SM: State is STATE_WERE_SYNCHRONIZED");
    if (param_2 == 1) {
      log_begin_module(clock_object,8);
      log_printf("SM: Event is EVENT_OFFSET_IN_EEPROM_CHANGED");
      ClockDate_DoAction(param_1,0);
      if ((*(char *)(param_1 + 6) == '\0') ||
         (iVar2 = clock_gps_sync_on(&clock_settings), iVar2 == 0)) {
        *(undefined4 *)(param_1 + 0x44) = 1;
        ClockDate_DoAction(param_1,3);
        log_begin_module(clock_object,8);
        log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 3;
        ClockDate_RequestGps(param_1);
        DAT_ram_010801d6 = (ushort)(DAT_ram_010d48d4 / 1000);
        log_begin_module(clock_object,8);
        log_printf("SM: Change state to STATE_WAIT_A_WHILE_FOR_GPS");
      }
    }
    else if (param_2 == 5) {
      log_begin_module(clock_object,8);
      log_printf("SM: Event is EVENT_USER_TIME_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      ClockDate_DoAction(param_1,1);
      *(undefined4 *)(param_1 + 0x44) = 2;
      log_begin_module(clock_object,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 6) {
      log_begin_module(clock_object,8);
      log_printf("SM: Event is EVENT_USER_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      ClockDate_DoAction(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      log_begin_module(clock_object,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 7) {
      log_begin_module(clock_object,8);
      log_printf("SM: Event is EVENT_USER_TIME_AND_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 3;
      ClockDate_DoAction(param_1,1);
      ClockDate_DoAction(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      log_begin_module(clock_object,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (*(char *)(param_1 + 6) == '\0') {
      log_begin_module(clock_object,8);
      log_printf("SM: Guard only condition (Ill is off) was true");
      *(undefined4 *)(param_1 + 0x44) = 1;
      ClockDate_DoAction(param_1,3);
      log_begin_module(clock_object,8);
      log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
    }
  }
  else if (uVar1 == 3) {
    log_begin_module(clock_object,8);
    log_printf("SM: State = STATE_WAIT_A_WHILE_FOR_GPS");
    if (param_2 == 1) {
      log_begin_module(clock_object,8);
      log_printf("SM: Event = EVENT_OFFSET_IN_EEPROM_CHANGED");
      ClockDate_DoAction(param_1,0);
      *(undefined4 *)(param_1 + 0x44) = 3;
      ClockDate_RequestGps(param_1);
      DAT_ram_010801d6 = (ushort)(DAT_ram_010d48d4 / 1000);
      log_begin_module(clock_object,8);
      log_printf("SM: Change state to STATE_WAIT_A_WHILE_FOR_GPS");
    }
    else if (param_2 == 5) {
      log_begin_module(clock_object,8);
      log_printf("SM: Event = EVENT_USER_TIME_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      ClockDate_DoAction(param_1,1);
      *(undefined4 *)(param_1 + 0x44) = 2;
      log_begin_module(clock_object,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 6) {
      log_begin_module(clock_object,8);
      log_printf("SM: Event = EVENT_USER_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      ClockDate_DoAction(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      log_begin_module(clock_object,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 7) {
      log_begin_module(clock_object,8);
      log_printf("SM: Event = EVENT_USER_TIME_AND_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 3;
      ClockDate_DoAction(param_1,1);
      ClockDate_DoAction(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      log_begin_module(clock_object,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else {
      if (param_2 == 4) {
        log_begin_module(clock_object,8);
        log_printf("SM: Event = EVENT_GPS_TIME_RECEIVED");
        iVar2 = clock_gps_plausible(param_1,param_1 + 0x18);
        if (((iVar2 == 0) || (*(char *)(param_1 + 5) != '\0')) ||
           (iVar2 = clock_rds_sync_on(&clock_settings), iVar2 == 0)) {
          iVar2 = clock_gps_plausible(param_1,param_1 + 0x18);
          if (((iVar2 != 0) && (*(char *)(param_1 + 5) == '\0')) &&
             (iVar2 = clock_rds_sync_on(&clock_settings), iVar2 == 0)) {
            *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(param_1 + 0x18);
            *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(param_1 + 0x1a);
            *(undefined2 *)(param_1 + 0x2e) = *(undefined2 *)(param_1 + 0x1c);
            *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_1 + 0x1e);
            ClockDate_DoAction(param_1,4);
            *(undefined4 *)(param_1 + 0x44) = 2;
            log_begin_module(clock_object,8);
            log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
            goto LAB_ram_00034e24;
          }
        }
        else {
          *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(param_1 + 0x18);
          *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(param_1 + 0x1a);
          *(undefined2 *)(param_1 + 0x2e) = *(undefined2 *)(param_1 + 0x1c);
          *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_1 + 0x1e);
          ClockDate_DoAction(param_1,4);
          log_begin_module(clock_object,8);
          log_printf("SM: Don\'t change state");
        }
      }
      else if (param_2 == 3) {
        log_begin_module(clock_object,8);
        log_printf("SM: Event = EVENT_RDS_TIME_RECEIVED");
        iVar2 = eeprom_read(0x8b,&bStack_11,1);
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = (uint)bStack_11 * 0x3c;
        }
        if (((uVar1 <= DAT_ram_010d48d4 / 1000 - (uint)DAT_ram_010801d6) ||
            (*(char *)(param_1 + 5) != '\0')) &&
           ((iVar2 = clock_rds_plausible(param_1), iVar2 != 0 &&
            (iVar2 = clock_rds_sync_on(&clock_settings), iVar2 != 0)))) {
          iVar2 = clock_rds_valid(param_1);
          if (iVar2 == 0) {
            *(undefined4 *)(param_1 + 0x44) = 3;
            ClockDate_RequestGps(param_1);
            DAT_ram_010801d6 = (ushort)(DAT_ram_010d48d4 / 1000);
            log_begin_module(clock_object,8);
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
              ClockDate_DoAction(param_1,6);
            }
            *(undefined4 *)(param_1 + 0x44) = 4;
            alarm_set(0xe0,300000,6);
            ClockDate_RequestGps(param_1);
            log_begin_module(clock_object,8);
            log_printf("SM: Change state to STATE_USING_RDS_OR_GPS_TIME");
          }
          goto LAB_ram_00034e24;
        }
      }
      if (*(char *)(param_1 + 6) == '\0') {
        log_begin_module(clock_object,8);
        log_printf("SM: Guard only condition (Ill is off) was true");
        *(undefined4 *)(param_1 + 0x44) = 1;
        ClockDate_DoAction(param_1,3);
        log_begin_module(clock_object,8);
        log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
      }
      else {
        iVar2 = clock_gps_sync_on(&clock_settings);
        if (iVar2 == 0) {
          log_begin_module(clock_object,8);
          log_printf("SM: Guard only condition (GPS sync is off) was true");
          if (*(char *)(param_1 + 5) == '\0') {
            *(undefined4 *)(param_1 + 0x44) = 1;
            ClockDate_DoAction(param_1,3);
            log_begin_module(clock_object,8);
            log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
          }
          else {
            *(undefined4 *)(param_1 + 0x44) = 2;
            log_begin_module(clock_object,8);
            log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
          }
        }
      }
    }
  }
  else if (uVar1 == 4) {
    log_begin_module(clock_object,8);
    log_printf("SM: State = STATE_USING_RDS_OR_GPS_TIME");
    if (param_2 == 1) {
      log_begin_module(clock_object,8);
      log_printf("SM: Event = EVENT_OFFSET_IN_EEPROM_CHANGED");
      ClockDate_DoAction(param_1,0);
      *(undefined4 *)(param_1 + 0x44) = 3;
      ClockDate_RequestGps(param_1);
      DAT_ram_010801d6 = (ushort)(DAT_ram_010d48d4 / 1000);
      log_begin_module(clock_object,8);
      log_printf("SM: Change state to STATE_WAIT_A_WHILE_FOR_GPS");
    }
    else if (param_2 == 5) {
      log_begin_module(clock_object,8);
      log_printf("SM: Event is EVENT_USER_TIME_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      ClockDate_DoAction(param_1,1);
      *(undefined4 *)(param_1 + 0x44) = 2;
      log_begin_module(clock_object,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 6) {
      log_begin_module(clock_object,8);
      log_printf("SM: Event is EVENT_USER_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 1;
      ClockDate_DoAction(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      log_begin_module(clock_object,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else if (param_2 == 7) {
      log_begin_module(clock_object,8);
      log_printf("SM: Event = EVENT_USER_TIME_AND_DATE_CHANGED");
      *(undefined4 *)(param_1 + 0x14) = 3;
      ClockDate_DoAction(param_1,1);
      ClockDate_DoAction(param_1,2);
      *(undefined4 *)(param_1 + 0x44) = 2;
      log_begin_module(clock_object,8);
      log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
    }
    else {
      if (param_2 == 4) {
        log_begin_module(clock_object,8);
        log_printf("SM: Event = EVENT_GPS_TIME_RECEIVED");
        iVar2 = clock_gps_plausible(param_1,param_1 + 0x18);
        if (iVar2 != 0) {
          *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(param_1 + 0x18);
          *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(param_1 + 0x1a);
          *(undefined2 *)(param_1 + 0x2e) = *(undefined2 *)(param_1 + 0x1c);
          *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_1 + 0x1e);
          ClockDate_DoAction(param_1,5);
          *(undefined4 *)(param_1 + 0x44) = 2;
          log_begin_module(clock_object,8);
          log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
          goto LAB_ram_00034e24;
        }
      }
      else if (param_2 == 3) {
        iVar2 = clock_rds_plausible(param_1);
        if ((iVar2 != 0) &&
           ((iVar2 = clock_rds_valid(param_1), iVar2 != 0 || (iVar2 = rtc_was_reset(), iVar2 != 0)))
           ) {
          *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)(param_1 + 0x20);
          *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)(param_1 + 0x22);
          *(undefined2 *)(param_1 + 0x36) = *(undefined2 *)(param_1 + 0x24);
          *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(param_1 + 0x26);
          *(undefined2 *)(param_1 + 0x3a) = *(undefined2 *)(param_1 + 0x28);
          log_begin_module(clock_object,8);
          log_printf("SM: Don\'t change state");
        }
      }
      else if (param_2 == 9) {
        log_begin_module(clock_object,8);
        log_printf("SM: Event = EVENT_5MIN_TIMER_EXPIRED");
        *(undefined4 *)(param_1 + 0x44) = 4;
        alarm_set(0xe0,300000,6);
        ClockDate_RequestGps(param_1);
        log_begin_module(clock_object,8);
        log_printf("SM: Change state to STATE_USING_RDS_OR_GPS_TIME");
        goto LAB_ram_00034e24;
      }
      if (*(char *)(param_1 + 6) == '\0') {
        log_begin_module(clock_object,8);
        log_printf("SM: Guard only condition (Ill is off)");
        *(undefined4 *)(param_1 + 0x44) = 1;
        ClockDate_DoAction(param_1,3);
        log_begin_module(clock_object,8);
        log_printf("SM: Change state to STATE_WERE_NOT_SYNCHRONIZED");
      }
      else {
        iVar2 = clock_gps_sync_on(&clock_settings);
        if (iVar2 == 0) {
          log_begin_module(clock_object,8);
          log_printf("SM: Guard only condition (GPS sync is off)");
          *(undefined4 *)(param_1 + 0x44) = 2;
          log_begin_module(clock_object,8);
          log_printf("SM: Change state to STATE_WERE_SYNCHRONIZED");
        }
      }
    }
  }
  else {
    log_begin_module(clock_object,1);
    log_printf("Illegal State=%d",*(undefined4 *)(param_1 + 0x44));
  }
LAB_ram_00034e24:
  log_begin_module(clock_object,8);
  uVar3 = clock_gps_sync_on(&clock_settings);
  uVar4 = clock_rds_sync_on(&clock_settings);
  log_printf("SM: Last Event=%d State Now=%d, GPSSyncEnabled=%d, RDSSyncEnabled=%d)",param_2,
             *(undefined4 *)(param_1 + 0x44),uVar3,uVar4);
  return;
}


/* ---- disassembly ----
ram:00034164  addi -0x18,sp,sp
ram:00034168  st.w lp,0x14[sp]
ram:0003416c  st.w r27,0x10[sp]
ram:00034170  st.w r28,0xc[sp]
ram:00034174  st.w r29,0x8[sp]
ram:00034178  mov r6,r29
ram:0003417a  mov r7,r28
ram:0003417c  ld.w 0x44[r29],r10
ram:00034180  cmp 0x2,r10
ram:00034182  bnc 0x0003418a
ram:00034184  cmp 0x1,r10
ram:00034186  bnc 0x00034206
ram:00034188  br 0x000341a4
ram:0003418a  LAB_ram_0003418a: cmp 0x3,r10
ram:0003418c  bnc 0x00034192
ram:0003418e  jr 0x00034430
ram:00034192  LAB_ram_00034192: bne 0x00034198
ram:00034194  jr 0x0003462c
ram:00034198  LAB_ram_00034198: cmp 0x4,r10
ram:0003419a  bne 0x000341a0
ram:0003419c  jr 0x00034ad0
ram:000341a0  LAB_ram_000341a0: jr 0x00034e08
ram:000341a4  LAB_ram_000341a4: movhi 0x108,r0,r6
ram:000341a8  ld.w 0x4758[r6],r6
ram:000341ac  mov 0x8,r7
ram:000341ae  jarl 0x0002e1d4,lp
ram:000341b2  mov 0xc0d84,r6
ram:000341b8  jarl 0x0002e230,lp
ram:000341bc  cmp r0,r28
ram:000341be  be 0x000341c4
ram:000341c0  jr 0x00034e24
ram:000341c4  LAB_ram_000341c4: movhi 0x108,r0,r6
ram:000341c8  ld.w 0x4758[r6],r6
ram:000341cc  mov 0x8,r7
ram:000341ce  jarl 0x0002e1d4,lp
ram:000341d2  mov 0xc0df8,r6
ram:000341d8  jarl 0x0002e230,lp
ram:000341dc  mov 0x1,r17
ram:000341de  st.w r17,0x44[r29]
ram:000341e2  mov r29,r6
ram:000341e4  mov 0x3,r7
ram:000341e6  jarl 0x000353d6,lp
ram:000341ea  movhi 0x108,r0,r6
ram:000341ee  ld.w 0x4758[r6],r6
ram:000341f2  mov 0x8,r7
ram:000341f4  jarl 0x0002e1d4,lp
ram:000341f8  mov 0xc0b80,r6
ram:000341fe  jarl 0x0002e230,lp
ram:00034202  jr 0x00034e24
ram:00034206  LAB_ram_00034206: movhi 0x108,r0,r6
ram:0003420a  ld.w 0x4758[r6],r6
ram:0003420e  mov 0x8,r7
ram:00034210  jarl 0x0002e1d4,lp
ram:00034214  mov 0xc0bb0,r6
ram:0003421a  jarl 0x0002e230,lp
ram:0003421e  cmp 0x1,r28
ram:00034220  bne 0x000342c8
ram:00034222  movhi 0x108,r0,r6
ram:00034226  ld.w 0x4758[r6],r6
ram:0003422a  mov 0x8,r7
ram:0003422c  jarl 0x0002e1d4,lp
ram:00034230  mov 0xc0e10,r6
ram:00034236  jarl 0x0002e230,lp
ram:0003423a  mov r29,r6
ram:0003423c  mov 0x0,r7
ram:0003423e  jarl 0x000353d6,lp
ram:00034242  ld.bu 0x6[r29],r16
ram:00034246  cmp r0,r16
ram:00034248  be 0x0003429e
ram:0003424a  mov 0x1084748,r6
ram:00034250  jarl 0x00035eb6,lp
ram:00034254  cmp r0,r10
ram:00034256  be 0x0003429e
ram:00034258  mov 0x3,r15
ram:0003425a  st.w r15,0x44[r29]
ram:0003425e  mov r29,r6
ram:00034260  jarl 0x0003342e,lp
ram:00034264  movhi 0x10d,r0,r13
ram:00034268  ld.w 0x48d4[r13],r13
ram:0003426c  mov r13,r14
ram:0003426e  movea 0x3e8,r0,r12
ram:00034272  divu r12,r14,r0
ram:00034276  mov r14,r11
ram:00034278  zxh r11
ram:0003427a  movhi 0x108,r0,r1
ram:0003427e  st.h r11,0x1d6[r1]
ram:00034282  movhi 0x108,r0,r6
ram:00034286  ld.w 0x4758[r6],r6
ram:0003428a  mov 0x8,r7
ram:0003428c  jarl 0x0002e1d4,lp
ram:00034290  mov 0xc0e3c,r6
ram:00034296  jarl 0x0002e230,lp
ram:0003429a  jr 0x00034e24
ram:0003429e  LAB_ram_0003429e: mov 0x1,r10
ram:000342a0  st.w r10,0x44[r29]
ram:000342a4  mov r29,r6
ram:000342a6  mov 0x3,r7
ram:000342a8  jarl 0x000353d6,lp
ram:000342ac  movhi 0x108,r0,r6
ram:000342b0  ld.w 0x4758[r6],r6
ram:000342b4  mov 0x8,r7
ram:000342b6  jarl 0x0002e1d4,lp
ram:000342ba  mov 0xc0b80,r6
ram:000342c0  jarl 0x0002e230,lp
ram:000342c4  jr 0x00034e24
ram:000342c8  LAB_ram_000342c8: cmp 0x5,r28
ram:000342ca  bne 0x00034314
ram:000342cc  movhi 0x108,r0,r6
ram:000342d0  ld.w 0x4758[r6],r6
ram:000342d4  mov 0x8,r7
ram:000342d6  jarl 0x0002e1d4,lp
ram:000342da  mov 0xc0c68,r6
ram:000342e0  jarl 0x0002e230,lp
ram:000342e4  mov 0x1,r17
ram:000342e6  st.w r17,0x14[r29]
ram:000342ea  mov r29,r6
ram:000342ec  mov 0x1,r7
ram:000342ee  jarl 0x000353d6,lp
ram:000342f2  mov 0x2,r16
ram:000342f4  st.w r16,0x44[r29]
ram:000342f8  movhi 0x108,r0,r6
ram:000342fc  ld.w 0x4758[r6],r6
ram:00034300  mov 0x8,r7
ram:00034302  jarl 0x0002e1d4,lp
ram:00034306  mov 0xc0c8c,r6
ram:0003430c  jarl 0x0002e230,lp
ram:00034310  jr 0x00034e24
ram:00034314  LAB_ram_00034314: cmp 0x6,r28
ram:00034316  bne 0x00034360
ram:00034318  movhi 0x108,r0,r6
ram:0003431c  ld.w 0x4758[r6],r6
ram:00034320  mov 0x8,r7
ram:00034322  jarl 0x0002e1d4,lp
ram:00034326  mov 0xc0cb8,r6
ram:0003432c  jarl 0x0002e230,lp
ram:00034330  mov 0x1,r15
ram:00034332  st.w r15,0x14[r29]
ram:00034336  mov r29,r6
ram:00034338  mov 0x2,r7
ram:0003433a  jarl 0x000353d6,lp
ram:0003433e  mov 0x2,r14
ram:00034340  st.w r14,0x44[r29]
ram:00034344  movhi 0x108,r0,r6
ram:00034348  ld.w 0x4758[r6],r6
ram:0003434c  mov 0x8,r7
ram:0003434e  jarl 0x0002e1d4,lp
ram:00034352  mov 0xc0c8c,r6
ram:00034358  jarl 0x0002e230,lp
ram:0003435c  jr 0x00034e24
ram:00034360  LAB_ram_00034360: cmp 0x7,r28
ram:00034362  bne 0x000343b4
ram:00034364  movhi 0x108,r0,r6
ram:00034368  ld.w 0x4758[r6],r6
ram:0003436c  mov 0x8,r7
ram:0003436e  jarl 0x0002e1d4,lp
ram:00034372  mov 0xc0e6c,r6
ram:00034378  jarl 0x0002e230,lp
ram:0003437c  mov 0x3,r13
ram:0003437e  st.w r13,0x14[r29]
ram:00034382  mov r29,r6
ram:00034384  mov 0x1,r7
ram:00034386  jarl 0x000353d6,lp
ram:0003438a  mov r29,r6
ram:0003438c  mov 0x2,r7
ram:0003438e  jarl 0x000353d6,lp
ram:00034392  mov 0x2,r12
ram:00034394  st.w r12,0x44[r29]
ram:00034398  movhi 0x108,r0,r6
ram:0003439c  ld.w 0x4758[r6],r6
ram:000343a0  mov 0x8,r7
ram:000343a2  jarl 0x0002e1d4,lp
ram:000343a6  mov 0xc0c8c,r6
ram:000343ac  jarl 0x0002e230,lp
ram:000343b0  jr 0x00034e24
ram:000343b4  LAB_ram_000343b4: ld.bu 0x6[r29],r11
ram:000343b8  cmp r0,r11
ram:000343ba  bne 0x000343c0
ram:000343bc  jr 0x00034e24
ram:000343c0  LAB_ram_000343c0: mov 0x1084748,r6
ram:000343c6  jarl 0x00035eb6,lp
ram:000343ca  cmp r0,r10
ram:000343cc  bne 0x000343d2
ram:000343ce  jr 0x00034e24
ram:000343d2  LAB_ram_000343d2: movhi 0x108,r0,r6
ram:000343d6  ld.w 0x4758[r6],r6
ram:000343da  mov 0x8,r7
ram:000343dc  jarl 0x0002e1d4,lp
ram:000343e0  mov 0xc0bd8,r6
ram:000343e6  jarl 0x0002e230,lp
ram:000343ea  mov 0x3,r10
ram:000343ec  st.w r10,0x44[r29]
ram:000343f0  mov r29,r6
ram:000343f2  jarl 0x0003342e,lp
ram:000343f6  movhi 0x10d,r0,r16
ram:000343fa  ld.w 0x48d4[r16],r16
ram:000343fe  mov r16,r17
ram:00034400  movea 0x3e8,r0,r15
ram:00034404  divu r15,r17,r0
ram:00034408  mov r17,r14
ram:0003440a  zxh r14
ram:0003440c  movhi 0x108,r0,r1
ram:00034410  st.h r14,0x1d6[r1]
ram:00034414  movhi 0x108,r0,r6
ram:00034418  ld.w 0x4758[r6],r6
ram:0003441c  mov 0x8,r7
ram:0003441e  jarl 0x0002e1d4,lp
ram:00034422  mov 0xc0e3c,r6
ram:00034428  jarl 0x0002e230,lp
ram:0003442c  jr 0x00034e24
ram:00034430  LAB_ram_00034430: movhi 0x108,r0,r6
ram:00034434  ld.w 0x4758[r6],r6
ram:00034438  mov 0x8,r7
ram:0003443a  jarl 0x0002e1d4,lp
ram:0003443e  mov 0xc0e9c,r6
ram:00034444  jarl 0x0002e230,lp
ram:00034448  cmp 0x1,r28
ram:0003444a  bne 0x000344f2
ram:0003444c  movhi 0x108,r0,r6
ram:00034450  ld.w 0x4758[r6],r6
ram:00034454  mov 0x8,r7
ram:00034456  jarl 0x0002e1d4,lp
ram:0003445a  mov 0xc0cdc,r6
ram:00034460  jarl 0x0002e230,lp
ram:00034464  mov r29,r6
ram:00034466  mov 0x0,r7
ram:00034468  jarl 0x000353d6,lp
ram:0003446c  ld.bu 0x6[r29],r13
ram:00034470  cmp r0,r13
ram:00034472  be 0x000344c8
ram:00034474  mov 0x1084748,r6
ram:0003447a  jarl 0x00035eb6,lp
ram:0003447e  cmp r0,r10
ram:00034480  be 0x000344c8
ram:00034482  mov 0x3,r12
ram:00034484  st.w r12,0x44[r29]
ram:00034488  mov r29,r6
ram:0003448a  jarl 0x0003342e,lp
ram:0003448e  movhi 0x10d,r0,r10
ram:00034492  ld.w 0x48d4[r10],r10
ram:00034496  mov r10,r11
ram:00034498  movea 0x3e8,r0,r17
ram:0003449c  divu r17,r11,r0
ram:000344a0  mov r11,r16
ram:000344a2  zxh r16
ram:000344a4  movhi 0x108,r0,r1
ram:000344a8  st.h r16,0x1d6[r1]
ram:000344ac  movhi 0x108,r0,r6
ram:000344b0  ld.w 0x4758[r6],r6
ram:000344b4  mov 0x8,r7
ram:000344b6  jarl 0x0002e1d4,lp
ram:000344ba  mov 0xc0e3c,r6
ram:000344c0  jarl 0x0002e230,lp
ram:000344c4  jr 0x00034e24
ram:000344c8  LAB_ram_000344c8: mov 0x1,r15
ram:000344ca  st.w r15,0x44[r29]
ram:000344ce  mov r29,r6
ram:000344d0  mov 0x3,r7
ram:000344d2  jarl 0x000353d6,lp
ram:000344d6  movhi 0x108,r0,r6
ram:000344da  ld.w 0x4758[r6],r6
ram:000344de  mov 0x8,r7
ram:000344e0  jarl 0x0002e1d4,lp
ram:000344e4  mov 0xc0b80,r6
ram:000344ea  jarl 0x0002e230,lp
ram:000344ee  jr 0x00034e24
ram:000344f2  LAB_ram_000344f2: cmp 0x5,r28
ram:000344f4  bne 0x0003453e
ram:000344f6  movhi 0x108,r0,r6
ram:000344fa  ld.w 0x4758[r6],r6
ram:000344fe  mov 0x8,r7
ram:00034500  jarl 0x0002e1d4,lp
ram:00034504  mov 0xc0ec4,r6
ram:0003450a  jarl 0x0002e230,lp
ram:0003450e  mov 0x1,r14
ram:00034510  st.w r14,0x14[r29]
ram:00034514  mov r29,r6
ram:00034516  mov 0x1,r7
ram:00034518  jarl 0x000353d6,lp
ram:0003451c  mov 0x2,r13
ram:0003451e  st.w r13,0x44[r29]
ram:00034522  movhi 0x108,r0,r6
ram:00034526  ld.w 0x4758[r6],r6
ram:0003452a  mov 0x8,r7
ram:0003452c  jarl 0x0002e1d4,lp
ram:00034530  mov 0xc0c8c,r6
ram:00034536  jarl 0x0002e230,lp
ram:0003453a  jr 0x00034e24
ram:0003453e  LAB_ram_0003453e: cmp 0x6,r28
ram:00034540  bne 0x0003458a
ram:00034542  movhi 0x108,r0,r6
ram:00034546  ld.w 0x4758[r6],r6
ram:0003454a  mov 0x8,r7
ram:0003454c  jarl 0x0002e1d4,lp
ram:00034550  mov 0xc0eec,r6
ram:00034556  jarl 0x0002e230,lp
ram:0003455a  mov 0x1,r12
ram:0003455c  st.w r12,0x14[r29]
ram:00034560  mov r29,r6
ram:00034562  mov 0x2,r7
ram:00034564  jarl 0x000353d6,lp
ram:00034568  mov 0x2,r11
ram:0003456a  st.w r11,0x44[r29]
ram:0003456e  movhi 0x108,r0,r6
ram:00034572  ld.w 0x4758[r6],r6
ram:00034576  mov 0x8,r7
ram:00034578  jarl 0x0002e1d4,lp
ram:0003457c  mov 0xc0c8c,r6
ram:00034582  jarl 0x0002e230,lp
ram:00034586  jr 0x00034e24
ram:0003458a  LAB_ram_0003458a: cmp 0x7,r28
ram:0003458c  bne 0x000345de
ram:0003458e  movhi 0x108,r0,r6
ram:00034592  ld.w 0x4758[r6],r6
ram:00034596  mov 0x8,r7
ram:00034598  jarl 0x0002e1d4,lp
ram:0003459c  mov 0xc0da0,r6
ram:000345a2  jarl 0x0002e230,lp
ram:000345a6  mov 0x3,r10
ram:000345a8  st.w r10,0x14[r29]
ram:000345ac  mov r29,r6
ram:000345ae  mov 0x1,r7
ram:000345b0  jarl 0x000353d6,lp
ram:000345b4  mov r29,r6
ram:000345b6  mov 0x2,r7
ram:000345b8  jarl 0x000353d6,lp
ram:000345bc  mov 0x2,r17
ram:000345be  st.w r17,0x44[r29]
ram:000345c2  movhi 0x108,r0,r6
ram:000345c6  ld.w 0x4758[r6],r6
ram:000345ca  mov 0x8,r7
ram:000345cc  jarl 0x0002e1d4,lp
ram:000345d0  mov 0xc0c8c,r6
ram:000345d6  jarl 0x0002e230,lp
ram:000345da  jr 0x00034e24
ram:000345de  LAB_ram_000345de: ld.bu 0x6[r29],r16
ram:000345e2  cmp r0,r16
ram:000345e4  be 0x000345ea
ram:000345e6  jr 0x00034e24
ram:000345ea  LAB_ram_000345ea: movhi 0x108,r0,r6
ram:000345ee  ld.w 0x4758[r6],r6
ram:000345f2  mov 0x8,r7
ram:000345f4  jarl 0x0002e1d4,lp
ram:000345f8  mov 0xc0f14,r6
ram:000345fe  jarl 0x0002e230,lp
ram:00034602  mov 0x1,r15
ram:00034604  st.w r15,0x44[r29]
ram:00034608  mov r29,r6
ram:0003460a  mov 0x3,r7
ram:0003460c  jarl 0x000353d6,lp
ram:00034610  movhi 0x108,r0,r6
ram:00034614  ld.w 0x4758[r6],r6
ram:00034618  mov 0x8,r7
ram:0003461a  jarl 0x0002e1d4,lp
ram:0003461e  mov 0xc0b80,r6
ram:00034624  jarl 0x0002e230,lp
ram:00034628  jr 0x00034e24
ram:0003462c  LAB_ram_0003462c: movhi 0x108,r0,r6
ram:00034630  ld.w 0x4758[r6],r6
ram:00034634  mov 0x8,r7
ram:00034636  jarl 0x0002e1d4,lp
ram:0003463a  mov 0xc0f44,r6
ram:00034640  jarl 0x0002e230,lp
ram:00034644  cmp 0x1,r28
ram:00034646  bne 0x000346ae
ram:00034648  movhi 0x108,r0,r6
ram:0003464c  ld.w 0x4758[r6],r6
ram:00034650  mov 0x8,r7
ram:00034652  jarl 0x0002e1d4,lp
ram:00034656  mov 0xc0e10,r6
ram:0003465c  jarl 0x0002e230,lp
ram:00034660  mov r29,r6
ram:00034662  mov 0x0,r7
ram:00034664  jarl 0x000353d6,lp
ram:00034668  mov 0x3,r14
ram:0003466a  st.w r14,0x44[r29]
ram:0003466e  mov r29,r6
ram:00034670  jarl 0x0003342e,lp
ram:00034674  movhi 0x10d,r0,r12
ram:00034678  ld.w 0x48d4[r12],r12
ram:0003467c  mov r12,r13
ram:0003467e  movea 0x3e8,r0,r11
ram:00034682  divu r11,r13,r0
ram:00034686  mov r13,r10
ram:00034688  zxh r10
ram:0003468a  movhi 0x108,r0,r1
ram:0003468e  st.h r10,0x1d6[r1]
ram:00034692  movhi 0x108,r0,r6
ram:00034696  ld.w 0x4758[r6],r6
ram:0003469a  mov 0x8,r7
ram:0003469c  jarl 0x0002e1d4,lp
ram:000346a0  mov 0xc0e3c,r6
ram:000346a6  jarl 0x0002e230,lp
ram:000346aa  jr 0x00034e24
ram:000346ae  LAB_ram_000346ae: cmp 0x5,r28
ram:000346b0  bne 0x000346fa
ram:000346b2  movhi 0x108,r0,r6
ram:000346b6  ld.w 0x4758[r6],r6
ram:000346ba  mov 0x8,r7
ram:000346bc  jarl 0x0002e1d4,lp
ram:000346c0  mov 0xc0c68,r6
ram:000346c6  jarl 0x0002e230,lp
ram:000346ca  mov 0x1,r17
ram:000346cc  st.w r17,0x14[r29]
ram:000346d0  mov r29,r6
ram:000346d2  mov 0x1,r7
ram:000346d4  jarl 0x000353d6,lp
ram:000346d8  mov 0x2,r16
ram:000346da  st.w r16,0x44[r29]
ram:000346de  movhi 0x108,r0,r6
ram:000346e2  ld.w 0x4758[r6],r6
ram:000346e6  mov 0x8,r7
ram:000346e8  jarl 0x0002e1d4,lp
ram:000346ec  mov 0xc0c8c,r6
ram:000346f2  jarl 0x0002e230,lp
ram:000346f6  jr 0x00034e24
ram:000346fa  LAB_ram_000346fa: cmp 0x6,r28
ram:000346fc  bne 0x00034746
ram:000346fe  movhi 0x108,r0,r6
ram:00034702  ld.w 0x4758[r6],r6
ram:00034706  mov 0x8,r7
ram:00034708  jarl 0x0002e1d4,lp
ram:0003470c  mov 0xc0cb8,r6
ram:00034712  jarl 0x0002e230,lp
ram:00034716  mov 0x1,r15
ram:00034718  st.w r15,0x14[r29]
ram:0003471c  mov r29,r6
ram:0003471e  mov 0x2,r7
ram:00034720  jarl 0x000353d6,lp
ram:00034724  mov 0x2,r14
ram:00034726  st.w r14,0x44[r29]
ram:0003472a  movhi 0x108,r0,r6
ram:0003472e  ld.w 0x4758[r6],r6
ram:00034732  mov 0x8,r7
ram:00034734  jarl 0x0002e1d4,lp
ram:00034738  mov 0xc0c8c,r6
ram:0003473e  jarl 0x0002e230,lp
ram:00034742  jr 0x00034e24
ram:00034746  LAB_ram_00034746: cmp 0x7,r28
ram:00034748  bne 0x0003479a
ram:0003474a  movhi 0x108,r0,r6
ram:0003474e  ld.w 0x4758[r6],r6
ram:00034752  mov 0x8,r7
ram:00034754  jarl 0x0002e1d4,lp
ram:00034758  mov 0xc0e6c,r6
ram:0003475e  jarl 0x0002e230,lp
ram:00034762  mov 0x3,r13
ram:00034764  st.w r13,0x14[r29]
ram:00034768  mov r29,r6
ram:0003476a  mov 0x1,r7
ram:0003476c  jarl 0x000353d6,lp
ram:00034770  mov r29,r6
ram:00034772  mov 0x2,r7
ram:00034774  jarl 0x000353d6,lp
ram:00034778  mov 0x2,r12
ram:0003477a  st.w r12,0x44[r29]
ram:0003477e  movhi 0x108,r0,r6
ram:00034782  ld.w 0x4758[r6],r6
ram:00034786  mov 0x8,r7
ram:00034788  jarl 0x0002e1d4,lp
ram:0003478c  mov 0xc0c8c,r6
ram:00034792  jarl 0x0002e230,lp
ram:00034796  jr 0x00034e24
ram:0003479a  LAB_ram_0003479a: cmp 0x4,r28
ram:0003479c  be 0x000347a2
ram:0003479e  jr 0x000348ac
ram:000347a2  LAB_ram_000347a2: movhi 0x108,r0,r6
ram:000347a6  ld.w 0x4758[r6],r6
ram:000347aa  mov 0x8,r7
ram:000347ac  jarl 0x0002e1d4,lp
ram:000347b0  mov 0xc0d08,r6
ram:000347b6  jarl 0x0002e230,lp
ram:000347ba  mov r29,r6
ram:000347bc  movea 0x18,r29,r7
ram:000347c0  jarl 0x00033d9c,lp
ram:000347c4  cmp r0,r10
ram:000347c6  be 0x0003482a
ram:000347c8  ld.bu 0x5[r29],r11
ram:000347cc  cmp r0,r11
ram:000347ce  bne 0x0003482a
ram:000347d0  mov 0x1084748,r6
ram:000347d6  jarl 0x00035ec2,lp
ram:000347da  cmp r0,r10
ram:000347dc  be 0x0003482a
ram:000347de  movea 0x18,r29,r10
ram:000347e2  movea 0x2a,r29,r17
ram:000347e6  ld.h 0x0[r10],r16
ram:000347ea  st.h r16,0x0[r17]
ram:000347ee  ld.h 0x2[r10],r15
ram:000347f2  st.h r15,0x2[r17]
ram:000347f6  ld.h 0x4[r10],r14
ram:000347fa  st.h r14,0x4[r17]
ram:000347fe  ld.h 0x6[r10],r13
ram:00034802  st.h r13,0x6[r17]
ram:00034806  mov r29,r6
ram:00034808  mov 0x4,r7
ram:0003480a  jarl 0x000353d6,lp
ram:0003480e  movhi 0x108,r0,r6
ram:00034812  ld.w 0x4758[r6],r6
ram:00034816  mov 0x8,r7
ram:00034818  jarl 0x0002e1d4,lp
ram:0003481c  mov 0xc0f6c,r6
ram:00034822  jarl 0x0002e230,lp
ram:00034826  jr 0x00034a08
ram:0003482a  LAB_ram_0003482a: mov r29,r6
ram:0003482c  movea 0x18,r29,r7
ram:00034830  jarl 0x00033d9c,lp
ram:00034834  cmp r0,r10
ram:00034836  bne 0x0003483c
ram:00034838  jr 0x00034a08
ram:0003483c  LAB_ram_0003483c: ld.bu 0x5[r29],r12
ram:00034840  cmp r0,r12
ram:00034842  be 0x00034848
ram:00034844  jr 0x00034a08
ram:00034848  LAB_ram_00034848: mov 0x1084748,r6
ram:0003484e  jarl 0x00035ec2,lp
ram:00034852  cmp r0,r10
ram:00034854  be 0x0003485a
ram:00034856  jr 0x00034a08
ram:0003485a  LAB_ram_0003485a: movea 0x18,r29,r11
ram:0003485e  movea 0x2a,r29,r10
ram:00034862  ld.h 0x0[r11],r17
ram:00034866  st.h r17,0x0[r10]
ram:0003486a  ld.h 0x2[r11],r16
ram:0003486e  st.h r16,0x2[r10]
ram:00034872  ld.h 0x4[r11],r15
ram:00034876  st.h r15,0x4[r10]
ram:0003487a  ld.h 0x6[r11],r14
ram:0003487e  st.h r14,0x6[r10]
ram:00034882  mov r29,r6
ram:00034884  mov 0x4,r7
ram:00034886  jarl 0x000353d6,lp
ram:0003488a  mov 0x2,r13
ram:0003488c  st.w r13,0x44[r29]
ram:00034890  movhi 0x108,r0,r6
ram:00034894  ld.w 0x4758[r6],r6
ram:00034898  mov 0x8,r7
ram:0003489a  jarl 0x0002e1d4,lp
ram:0003489e  mov 0xc0c8c,r6
ram:000348a4  jarl 0x0002e230,lp
ram:000348a8  jr 0x00034e24
ram:000348ac  LAB_ram_000348ac: cmp 0x3,r28
ram:000348ae  be 0x000348b4
ram:000348b0  jr 0x00034a08
ram:000348b4  LAB_ram_000348b4: movhi 0x108,r0,r6
ram:000348b8  ld.w 0x4758[r6],r6
ram:000348bc  mov 0x8,r7
ram:000348be  jarl 0x0002e1d4,lp
ram:000348c2  mov 0xc0d2c,r6
ram:000348c8  jarl 0x0002e230,lp
ram:000348cc  movea 0x8b,r0,r6
ram:000348d0  movea 0x7,sp,r7
ram:000348d4  mov 0x1,r8
ram:000348d6  jarl 0x000694b0,lp
ram:000348da  cmp r0,r10
ram:000348dc  be 0x000348ec
ram:000348de  ld.bu 0x7[sp],r11
ram:000348e2  mulhi 0x3c,r11,r12
ram:000348e6  mov r12,r10
ram:000348e8  zxh r10
ram:000348ea  br 0x000348ee
ram:000348ec  LAB_ram_000348ec: mov 0x0,r10
ram:000348ee  LAB_ram_000348ee: movhi 0x10d,r0,r16
ram:000348f2  ld.w 0x48d4[r16],r16
ram:000348f6  mov r16,r17
ram:000348f8  movea 0x3e8,r0,r15
ram:000348fc  divu r15,r17,r0
ram:00034900  movhi 0x108,r0,r14
ram:00034904  ld.hu 0x1d6[r14],r14
ram:00034908  mov r17,r13
ram:0003490a  sub r14,r13
ram:0003490c  mov r10,r12
ram:0003490e  cmp r12,r13
ram:00034910  setfnc r10
ram:00034914  mov r10,r11
ram:00034916  cmp r0,r11
ram:00034918  bne 0x00034922
ram:0003491a  ld.bu 0x5[r29],r10
ram:0003491e  cmp r0,r10
ram:00034920  be 0x00034a08
ram:00034922  LAB_ram_00034922: mov r29,r6
ram:00034924  jarl 0x00035104,lp
ram:00034928  cmp r0,r10
ram:0003492a  be 0x00034a08
ram:0003492c  mov 0x1084748,r6
ram:00034932  jarl 0x00035ec2,lp
ram:00034936  cmp r0,r10
ram:00034938  be 0x00034a08
ram:0003493a  mov r29,r6
ram:0003493c  jarl 0x00034ece,lp
ram:00034940  cmp r0,r10
ram:00034942  be 0x000349c2
ram:00034944  movea 0x20,r29,r17
ram:00034948  movea 0x32,r29,r16
ram:0003494c  ld.h 0x0[r17],r15
ram:00034950  st.h r15,0x0[r16]
ram:00034954  ld.h 0x2[r17],r14
ram:00034958  st.h r14,0x2[r16]
ram:0003495c  ld.h 0x4[r17],r13
ram:00034960  st.h r13,0x4[r16]
ram:00034964  ld.h 0x6[r17],r12
ram:00034968  st.h r12,0x6[r16]
ram:0003496c  ld.h 0x8[r17],r11
ram:00034970  st.h r11,0x8[r16]
ram:00034974  mov 0x1,r10
ram:00034976  st.b r10,0x4[r29]
ram:0003497a  ld.bu 0x5[r29],r17
ram:0003497e  cmp r0,r17
ram:00034980  bne 0x0003498a
ram:00034982  mov r29,r6
ram:00034984  mov 0x6,r7
ram:00034986  jarl 0x000353d6,lp
ram:0003498a  LAB_ram_0003498a: mov 0x4,r16
ram:0003498c  st.w r16,0x44[r29]
ram:00034990  movea 0xe0,r0,r6
ram:00034994  mov 0x493e0,r7
ram:0003499a  mov 0x6,r8
ram:0003499c  jarl 0x0003a03c,lp
ram:000349a0  mov r29,r6
ram:000349a2  jarl 0x0003342e,lp
ram:000349a6  movhi 0x108,r0,r6
ram:000349aa  ld.w 0x4758[r6],r6
ram:000349ae  mov 0x8,r7
ram:000349b0  jarl 0x0002e1d4,lp
ram:000349b4  mov 0xc0c10,r6
ram:000349ba  jarl 0x0002e230,lp
ram:000349be  jr 0x00034e24
ram:000349c2  LAB_ram_000349c2: mov 0x3,r15
ram:000349c4  st.w r15,0x44[r29]
ram:000349c8  mov r29,r6
ram:000349ca  jarl 0x0003342e,lp
ram:000349ce  movhi 0x10d,r0,r13
ram:000349d2  ld.w 0x48d4[r13],r13
ram:000349d6  mov r13,r14
ram:000349d8  movea 0x3e8,r0,r12
ram:000349dc  divu r12,r14,r0
ram:000349e0  mov r14,r11
ram:000349e2  zxh r11
ram:000349e4  movhi 0x108,r0,r1
ram:000349e8  st.h r11,0x1d6[r1]
ram:000349ec  movhi 0x108,r0,r6
ram:000349f0  ld.w 0x4758[r6],r6
ram:000349f4  mov 0x8,r7
ram:000349f6  jarl 0x0002e1d4,lp
ram:000349fa  mov 0xc0e3c,r6
ram:00034a00  jarl 0x0002e230,lp
ram:00034a04  jr 0x00034e24
ram:00034a08  LAB_ram_00034a08: ld.bu 0x6[r29],r10
ram:00034a0c  cmp r0,r10
ram:00034a0e  bne 0x00034a52
ram:00034a10  movhi 0x108,r0,r6
ram:00034a14  ld.w 0x4758[r6],r6
ram:00034a18  mov 0x8,r7
ram:00034a1a  jarl 0x0002e1d4,lp
ram:00034a1e  mov 0xc0f14,r6
ram:00034a24  jarl 0x0002e230,lp
ram:00034a28  mov 0x1,r17
ram:00034a2a  st.w r17,0x44[r29]
ram:00034a2e  mov r29,r6
ram:00034a30  mov 0x3,r7
ram:00034a32  jarl 0x000353d6,lp
ram:00034a36  movhi 0x108,r0,r6
ram:00034a3a  ld.w 0x4758[r6],r6
ram:00034a3e  mov 0x8,r7
ram:00034a40  jarl 0x0002e1d4,lp
ram:00034a44  mov 0xc0b80,r6
ram:00034a4a  jarl 0x0002e230,lp
ram:00034a4e  jr 0x00034e24
ram:00034a52  LAB_ram_00034a52: mov 0x1084748,r6
ram:00034a58  jarl 0x00035eb6,lp
ram:00034a5c  cmp r0,r10
ram:00034a5e  be 0x00034a64
ram:00034a60  jr 0x00034e24
ram:00034a64  LAB_ram_00034a64: movhi 0x108,r0,r6
ram:00034a68  ld.w 0x4758[r6],r6
ram:00034a6c  mov 0x8,r7
ram:00034a6e  jarl 0x0002e1d4,lp
ram:00034a72  mov 0xc0d50,r6
ram:00034a78  jarl 0x0002e230,lp
ram:00034a7c  ld.bu 0x5[r29],r16
ram:00034a80  cmp r0,r16
ram:00034a82  bne 0x00034aae
ram:00034a84  mov 0x1,r15
ram:00034a86  st.w r15,0x44[r29]
ram:00034a8a  mov r29,r6
ram:00034a8c  mov 0x3,r7
ram:00034a8e  jarl 0x000353d6,lp
ram:00034a92  movhi 0x108,r0,r6
ram:00034a96  ld.w 0x4758[r6],r6
ram:00034a9a  mov 0x8,r7
ram:00034a9c  jarl 0x0002e1d4,lp
ram:00034aa0  mov 0xc0b80,r6
ram:00034aa6  jarl 0x0002e230,lp
ram:00034aaa  jr 0x00034e24
ram:00034aae  LAB_ram_00034aae: mov 0x2,r14
ram:00034ab0  st.w r14,0x44[r29]
ram:00034ab4  movhi 0x108,r0,r6
ram:00034ab8  ld.w 0x4758[r6],r6
ram:00034abc  mov 0x8,r7
ram:00034abe  jarl 0x0002e1d4,lp
ram:00034ac2  mov 0xc0c8c,r6
ram:00034ac8  jarl 0x0002e230,lp
ram:00034acc  jr 0x00034e24
ram:00034ad0  LAB_ram_00034ad0: movhi 0x108,r0,r6
ram:00034ad4  ld.w 0x4758[r6],r6
ram:00034ad8  mov 0x8,r7
ram:00034ada  jarl 0x0002e1d4,lp
ram:00034ade  mov 0xc0c40,r6
ram:00034ae4  jarl 0x0002e230,lp
ram:00034ae8  cmp 0x1,r28
ram:00034aea  bne 0x00034b52
ram:00034aec  movhi 0x108,r0,r6
ram:00034af0  ld.w 0x4758[r6],r6
ram:00034af4  mov 0x8,r7
ram:00034af6  jarl 0x0002e1d4,lp
ram:00034afa  mov 0xc0e10,r6
ram:00034b00  jarl 0x0002e230,lp
ram:00034b04  mov r29,r6
ram:00034b06  mov 0x0,r7
ram:00034b08  jarl 0x000353d6,lp
ram:00034b0c  mov 0x3,r13
ram:00034b0e  st.w r13,0x44[r29]
ram:00034b12  mov r29,r6
ram:00034b14  jarl 0x0003342e,lp
ram:00034b18  movhi 0x10d,r0,r11
ram:00034b1c  ld.w 0x48d4[r11],r11
ram:00034b20  mov r11,r12
ram:00034b22  movea 0x3e8,r0,r10
ram:00034b26  divu r10,r12,r0
ram:00034b2a  mov r12,r17
ram:00034b2c  zxh r17
ram:00034b2e  movhi 0x108,r0,r1
ram:00034b32  st.h r17,0x1d6[r1]
ram:00034b36  movhi 0x108,r0,r6
ram:00034b3a  ld.w 0x4758[r6],r6
ram:00034b3e  mov 0x8,r7
ram:00034b40  jarl 0x0002e1d4,lp
ram:00034b44  mov 0xc0e3c,r6
ram:00034b4a  jarl 0x0002e230,lp
ram:00034b4e  jr 0x00034e24
ram:00034b52  LAB_ram_00034b52: cmp 0x5,r28
ram:00034b54  bne 0x00034b9e
ram:00034b56  movhi 0x108,r0,r6
ram:00034b5a  ld.w 0x4758[r6],r6
ram:00034b5e  mov 0x8,r7
ram:00034b60  jarl 0x0002e1d4,lp
ram:00034b64  mov 0xc0ec4,r6
ram:00034b6a  jarl 0x0002e230,lp
ram:00034b6e  mov 0x1,r16
ram:00034b70  st.w r16,0x14[r29]
ram:00034b74  mov r29,r6
ram:00034b76  mov 0x1,r7
ram:00034b78  jarl 0x000353d6,lp
ram:00034b7c  mov 0x2,r15
ram:00034b7e  st.w r15,0x44[r29]
ram:00034b82  movhi 0x108,r0,r6
ram:00034b86  ld.w 0x4758[r6],r6
ram:00034b8a  mov 0x8,r7
ram:00034b8c  jarl 0x0002e1d4,lp
ram:00034b90  mov 0xc0c8c,r6
ram:00034b96  jarl 0x0002e230,lp
ram:00034b9a  jr 0x00034e24
ram:00034b9e  LAB_ram_00034b9e: cmp 0x6,r28
ram:00034ba0  bne 0x00034bea
ram:00034ba2  movhi 0x108,r0,r6
ram:00034ba6  ld.w 0x4758[r6],r6
ram:00034baa  mov 0x8,r7
ram:00034bac  jarl 0x0002e1d4,lp
ram:00034bb0  mov 0xc0eec,r6
ram:00034bb6  jarl 0x0002e230,lp
ram:00034bba  mov 0x1,r14
ram:00034bbc  st.w r14,0x14[r29]
ram:00034bc0  mov r29,r6
ram:00034bc2  mov 0x2,r7
ram:00034bc4  jarl 0x000353d6,lp
ram:00034bc8  mov 0x2,r13
ram:00034bca  st.w r13,0x44[r29]
ram:00034bce  movhi 0x108,r0,r6
ram:00034bd2  ld.w 0x4758[r6],r6
ram:00034bd6  mov 0x8,r7
ram:00034bd8  jarl 0x0002e1d4,lp
ram:00034bdc  mov 0xc0c8c,r6
ram:00034be2  jarl 0x0002e230,lp
ram:00034be6  jr 0x00034e24
ram:00034bea  LAB_ram_00034bea: cmp 0x7,r28
ram:00034bec  bne 0x00034c3e
ram:00034bee  movhi 0x108,r0,r6
ram:00034bf2  ld.w 0x4758[r6],r6
ram:00034bf6  mov 0x8,r7
ram:00034bf8  jarl 0x0002e1d4,lp
ram:00034bfc  mov 0xc0e6c,r6
ram:00034c02  jarl 0x0002e230,lp
ram:00034c06  mov 0x3,r12
ram:00034c08  st.w r12,0x14[r29]
ram:00034c0c  mov r29,r6
ram:00034c0e  mov 0x1,r7
ram:00034c10  jarl 0x000353d6,lp
ram:00034c14  mov r29,r6
ram:00034c16  mov 0x2,r7
ram:00034c18  jarl 0x000353d6,lp
ram:00034c1c  mov 0x2,r11
ram:00034c1e  st.w r11,0x44[r29]
ram:00034c22  movhi 0x108,r0,r6
ram:00034c26  ld.w 0x4758[r6],r6
ram:00034c2a  mov 0x8,r7
ram:00034c2c  jarl 0x0002e1d4,lp
ram:00034c30  mov 0xc0c8c,r6
ram:00034c36  jarl 0x0002e230,lp
ram:00034c3a  jr 0x00034e24
ram:00034c3e  LAB_ram_00034c3e: cmp 0x4,r28
ram:00034c40  bne 0x00034cbe
ram:00034c42  movhi 0x108,r0,r6
ram:00034c46  ld.w 0x4758[r6],r6
ram:00034c4a  mov 0x8,r7
ram:00034c4c  jarl 0x0002e1d4,lp
ram:00034c50  mov 0xc0d08,r6
ram:00034c56  jarl 0x0002e230,lp
ram:00034c5a  mov r29,r6
ram:00034c5c  movea 0x18,r29,r7
ram:00034c60  jarl 0x00033d9c,lp
ram:00034c64  cmp r0,r10
ram:00034c66  bne 0x00034c6c
ram:00034c68  jr 0x00034d7a
ram:00034c6c  LAB_ram_00034c6c: movea 0x18,r29,r10
ram:00034c70  movea 0x2a,r29,r17
ram:00034c74  ld.h 0x0[r10],r16
ram:00034c78  st.h r16,0x0[r17]
ram:00034c7c  ld.h 0x2[r10],r15
ram:00034c80  st.h r15,0x2[r17]
ram:00034c84  ld.h 0x4[r10],r14
ram:00034c88  st.h r14,0x4[r17]
ram:00034c8c  ld.h 0x6[r10],r13
ram:00034c90  st.h r13,0x6[r17]
ram:00034c94  mov r29,r6
ram:00034c96  mov 0x5,r7
ram:00034c98  jarl 0x000353d6,lp
ram:00034c9c  mov 0x2,r12
ram:00034c9e  st.w r12,0x44[r29]
ram:00034ca2  movhi 0x108,r0,r6
ram:00034ca6  ld.w 0x4758[r6],r6
ram:00034caa  mov 0x8,r7
ram:00034cac  jarl 0x0002e1d4,lp
ram:00034cb0  mov 0xc0c8c,r6
ram:00034cb6  jarl 0x0002e230,lp
ram:00034cba  jr 0x00034e24
ram:00034cbe  LAB_ram_00034cbe: cmp 0x3,r28
ram:00034cc0  bne 0x00034d28
ram:00034cc2  mov r29,r6
ram:00034cc4  jarl 0x00035104,lp
ram:00034cc8  cmp r0,r10
ram:00034cca  be 0x00034d7a
ram:00034ccc  mov r29,r6
ram:00034cce  jarl 0x00034ece,lp
ram:00034cd2  cmp r0,r10
ram:00034cd4  bne 0x00034cde
ram:00034cd6  jarl 0x000a640e,lp
ram:00034cda  cmp r0,r10
ram:00034cdc  be 0x00034d7a
ram:00034cde  LAB_ram_00034cde: movea 0x20,r29,r11
ram:00034ce2  movea 0x32,r29,r10
ram:00034ce6  ld.h 0x0[r11],r17
ram:00034cea  st.h r17,0x0[r10]
ram:00034cee  ld.h 0x2[r11],r16
ram:00034cf2  st.h r16,0x2[r10]
ram:00034cf6  ld.h 0x4[r11],r15
ram:00034cfa  st.h r15,0x4[r10]
ram:00034cfe  ld.h 0x6[r11],r14
ram:00034d02  st.h r14,0x6[r10]
ram:00034d06  ld.h 0x8[r11],r13
ram:00034d0a  st.h r13,0x8[r10]
ram:00034d0e  movhi 0x108,r0,r6
ram:00034d12  ld.w 0x4758[r6],r6
ram:00034d16  mov 0x8,r7
ram:00034d18  jarl 0x0002e1d4,lp
ram:00034d1c  mov 0xc0f6c,r6
ram:00034d22  jarl 0x0002e230,lp
ram:00034d26  br 0x00034d7a
ram:00034d28  LAB_ram_00034d28: cmp 0x9,r28
ram:00034d2a  bne 0x00034d7a
ram:00034d2c  movhi 0x108,r0,r6
ram:00034d30  ld.w 0x4758[r6],r6
ram:00034d34  mov 0x8,r7
ram:00034d36  jarl 0x0002e1d4,lp
ram:00034d3a  mov 0xc0f84,r6
ram:00034d40  jarl 0x0002e230,lp
ram:00034d44  mov 0x4,r12
ram:00034d46  st.w r12,0x44[r29]
ram:00034d4a  movea 0xe0,r0,r6
ram:00034d4e  mov 0x493e0,r7
ram:00034d54  mov 0x6,r8
ram:00034d56  jarl 0x0003a03c,lp
ram:00034d5a  mov r29,r6
ram:00034d5c  jarl 0x0003342e,lp
ram:00034d60  movhi 0x108,r0,r6
ram:00034d64  ld.w 0x4758[r6],r6
ram:00034d68  mov 0x8,r7
ram:00034d6a  jarl 0x0002e1d4,lp
ram:00034d6e  mov 0xc0c10,r6
ram:00034d74  jarl 0x0002e230,lp
ram:00034d78  br 0x00034e24
ram:00034d7a  LAB_ram_00034d7a: ld.bu 0x6[r29],r11
ram:00034d7e  cmp r0,r11
ram:00034d80  bne 0x00034dc2
ram:00034d82  movhi 0x108,r0,r6
ram:00034d86  ld.w 0x4758[r6],r6
ram:00034d8a  mov 0x8,r7
ram:00034d8c  jarl 0x0002e1d4,lp
ram:00034d90  mov 0xc0dd0,r6
ram:00034d96  jarl 0x0002e230,lp
ram:00034d9a  mov 0x1,r10
ram:00034d9c  st.w r10,0x44[r29]
ram:00034da0  mov r29,r6
ram:00034da2  mov 0x3,r7
ram:00034da4  jarl 0x000353d6,lp
ram:00034da8  movhi 0x108,r0,r6
ram:00034dac  ld.w 0x4758[r6],r6
ram:00034db0  mov 0x8,r7
ram:00034db2  jarl 0x0002e1d4,lp
ram:00034db6  mov 0xc0b80,r6
ram:00034dbc  jarl 0x0002e230,lp
ram:00034dc0  br 0x00034e24
ram:00034dc2  LAB_ram_00034dc2: mov 0x1084748,r6
ram:00034dc8  jarl 0x00035eb6,lp
ram:00034dcc  cmp r0,r10
ram:00034dce  bne 0x00034e24
ram:00034dd0  movhi 0x108,r0,r6
ram:00034dd4  ld.w 0x4758[r6],r6
ram:00034dd8  mov 0x8,r7
ram:00034dda  jarl 0x0002e1d4,lp
ram:00034dde  mov 0xc0fac,r6
ram:00034de4  jarl 0x0002e230,lp
ram:00034de8  mov 0x2,r17
ram:00034dea  st.w r17,0x44[r29]
ram:00034dee  movhi 0x108,r0,r6
ram:00034df2  ld.w 0x4758[r6],r6
ram:00034df6  mov 0x8,r7
ram:00034df8  jarl 0x0002e1d4,lp
ram:00034dfc  mov 0xc0c8c,r6
ram:00034e02  jarl 0x0002e230,lp
ram:00034e06  br 0x00034e24
ram:00034e08  LAB_ram_00034e08: movhi 0x108,r0,r6
ram:00034e0c  ld.w 0x4758[r6],r6
ram:00034e10  mov 0x1,r7
ram:00034e12  jarl 0x0002e1d4,lp
ram:00034e16  ld.w 0x44[r29],r7
ram:00034e1a  mov 0xc0fd8,r6
ram:00034e20  jarl 0x0002e230,lp
ram:00034e24  LAB_ram_00034e24: movhi 0x108,r0,r6
ram:00034e28  ld.w 0x4758[r6],r6
ram:00034e2c  mov 0x8,r7
ram:00034e2e  jarl 0x0002e1d4,lp
ram:00034e32  mov 0x1084748,r6
ram:00034e38  jarl 0x00035eb6,lp
ram:00034e3c  mov r10,r27
ram:00034e3e  mov 0x1084748,r6
ram:00034e44  jarl 0x00035ec2,lp
ram:00034e48  mov r28,r7
ram:00034e4a  ld.w 0x44[r29],r8
ram:00034e4e  mov r27,r9
ram:00034e50  st.w r10,0x0[sp]
ram:00034e54  mov 0xc0fec,r6
ram:00034e5a  jarl 0x0002e230,lp
ram:00034e5e  ld.w 0x14[sp],lp
ram:00034e62  ld.w 0x8[sp],r29
ram:00034e66  ld.w 0xc[sp],r28
ram:00034e6a  ld.w 0x10[sp],r27
ram:00034e6e  addi 0x18,sp,sp
ram:00034e72  jmp [lp]
*/

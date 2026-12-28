// ClockDate_StateMachine @ ram:00034152  (3344 bytes)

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
          DAT_ram_010801d6 = (ushort)(DAT_ram_010d3fac / 1000);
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
        DAT_ram_010801d6 = (ushort)(DAT_ram_010d3fac / 1000);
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
        DAT_ram_010801d6 = (ushort)(DAT_ram_010d3fac / 1000);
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
      DAT_ram_010801d6 = (ushort)(DAT_ram_010d3fac / 1000);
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
            goto LAB_ram_00034e12;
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
        if (((uVar1 <= DAT_ram_010d3fac / 1000 - (uint)DAT_ram_010801d6) ||
            (*(char *)(param_1 + 5) != '\0')) &&
           ((iVar2 = clock_rds_plausible(param_1), iVar2 != 0 &&
            (iVar2 = clock_rds_sync_on(&clock_settings), iVar2 != 0)))) {
          iVar2 = clock_rds_valid(param_1);
          if (iVar2 == 0) {
            *(undefined4 *)(param_1 + 0x44) = 3;
            ClockDate_RequestGps(param_1);
            DAT_ram_010801d6 = (ushort)(DAT_ram_010d3fac / 1000);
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
          goto LAB_ram_00034e12;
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
      DAT_ram_010801d6 = (ushort)(DAT_ram_010d3fac / 1000);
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
          goto LAB_ram_00034e12;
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
        goto LAB_ram_00034e12;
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
LAB_ram_00034e12:
  log_begin_module(clock_object,8);
  uVar3 = clock_gps_sync_on(&clock_settings);
  uVar4 = clock_rds_sync_on(&clock_settings);
  log_printf("SM: Last Event=%d State Now=%d, GPSSyncEnabled=%d, RDSSyncEnabled=%d)",param_2,
             *(undefined4 *)(param_1 + 0x44),uVar3,uVar4);
  return;
}


/* ---- disassembly ----
ram:00034152  addi -0x18,sp,sp
ram:00034156  st.w lp,0x14[sp]
ram:0003415a  st.w r27,0x10[sp]
ram:0003415e  st.w r28,0xc[sp]
ram:00034162  st.w r29,0x8[sp]
ram:00034166  mov r6,r29
ram:00034168  mov r7,r28
ram:0003416a  ld.w 0x44[r29],r10
ram:0003416e  cmp 0x2,r10
ram:00034170  bnc 0x00034178
ram:00034172  cmp 0x1,r10
ram:00034174  bnc 0x000341f4
ram:00034176  br 0x00034192
ram:00034178  LAB_ram_00034178: cmp 0x3,r10
ram:0003417a  bnc 0x00034180
ram:0003417c  jr 0x0003441e
ram:00034180  LAB_ram_00034180: bne 0x00034186
ram:00034182  jr 0x0003461a
ram:00034186  LAB_ram_00034186: cmp 0x4,r10
ram:00034188  bne 0x0003418e
ram:0003418a  jr 0x00034abe
ram:0003418e  LAB_ram_0003418e: jr 0x00034df6
ram:00034192  LAB_ram_00034192: movhi 0x108,r0,r6
ram:00034196  ld.w 0x4758[r6],r6
ram:0003419a  mov 0x8,r7
ram:0003419c  jarl 0x0002e1c2,lp
ram:000341a0  mov 0xbfeb8,r6
ram:000341a6  jarl 0x0002e21e,lp
ram:000341aa  cmp r0,r28
ram:000341ac  be 0x000341b2
ram:000341ae  jr 0x00034e12
ram:000341b2  LAB_ram_000341b2: movhi 0x108,r0,r6
ram:000341b6  ld.w 0x4758[r6],r6
ram:000341ba  mov 0x8,r7
ram:000341bc  jarl 0x0002e1c2,lp
ram:000341c0  mov 0xbff2c,r6
ram:000341c6  jarl 0x0002e21e,lp
ram:000341ca  mov 0x1,r17
ram:000341cc  st.w r17,0x44[r29]
ram:000341d0  mov r29,r6
ram:000341d2  mov 0x3,r7
ram:000341d4  jarl 0x000353c4,lp
ram:000341d8  movhi 0x108,r0,r6
ram:000341dc  ld.w 0x4758[r6],r6
ram:000341e0  mov 0x8,r7
ram:000341e2  jarl 0x0002e1c2,lp
ram:000341e6  mov 0xbfcb4,r6
ram:000341ec  jarl 0x0002e21e,lp
ram:000341f0  jr 0x00034e12
ram:000341f4  LAB_ram_000341f4: movhi 0x108,r0,r6
ram:000341f8  ld.w 0x4758[r6],r6
ram:000341fc  mov 0x8,r7
ram:000341fe  jarl 0x0002e1c2,lp
ram:00034202  mov 0xbfce4,r6
ram:00034208  jarl 0x0002e21e,lp
ram:0003420c  cmp 0x1,r28
ram:0003420e  bne 0x000342b6
ram:00034210  movhi 0x108,r0,r6
ram:00034214  ld.w 0x4758[r6],r6
ram:00034218  mov 0x8,r7
ram:0003421a  jarl 0x0002e1c2,lp
ram:0003421e  mov 0xbff44,r6
ram:00034224  jarl 0x0002e21e,lp
ram:00034228  mov r29,r6
ram:0003422a  mov 0x0,r7
ram:0003422c  jarl 0x000353c4,lp
ram:00034230  ld.bu 0x6[r29],r16
ram:00034234  cmp r0,r16
ram:00034236  be 0x0003428c
ram:00034238  mov 0x1084748,r6
ram:0003423e  jarl 0x00035ea4,lp
ram:00034242  cmp r0,r10
ram:00034244  be 0x0003428c
ram:00034246  mov 0x3,r15
ram:00034248  st.w r15,0x44[r29]
ram:0003424c  mov r29,r6
ram:0003424e  jarl 0x0003341c,lp
ram:00034252  movhi 0x10d,r0,r13
ram:00034256  ld.w 0x3fac[r13],r13
ram:0003425a  mov r13,r14
ram:0003425c  movea 0x3e8,r0,r12
ram:00034260  divu r12,r14,r0
ram:00034264  mov r14,r11
ram:00034266  zxh r11
ram:00034268  movhi 0x108,r0,r1
ram:0003426c  st.h r11,0x1d6[r1]
ram:00034270  movhi 0x108,r0,r6
ram:00034274  ld.w 0x4758[r6],r6
ram:00034278  mov 0x8,r7
ram:0003427a  jarl 0x0002e1c2,lp
ram:0003427e  mov 0xbff70,r6
ram:00034284  jarl 0x0002e21e,lp
ram:00034288  jr 0x00034e12
ram:0003428c  LAB_ram_0003428c: mov 0x1,r10
ram:0003428e  st.w r10,0x44[r29]
ram:00034292  mov r29,r6
ram:00034294  mov 0x3,r7
ram:00034296  jarl 0x000353c4,lp
ram:0003429a  movhi 0x108,r0,r6
ram:0003429e  ld.w 0x4758[r6],r6
ram:000342a2  mov 0x8,r7
ram:000342a4  jarl 0x0002e1c2,lp
ram:000342a8  mov 0xbfcb4,r6
ram:000342ae  jarl 0x0002e21e,lp
ram:000342b2  jr 0x00034e12
ram:000342b6  LAB_ram_000342b6: cmp 0x5,r28
ram:000342b8  bne 0x00034302
ram:000342ba  movhi 0x108,r0,r6
ram:000342be  ld.w 0x4758[r6],r6
ram:000342c2  mov 0x8,r7
ram:000342c4  jarl 0x0002e1c2,lp
ram:000342c8  mov 0xbfd9c,r6
ram:000342ce  jarl 0x0002e21e,lp
ram:000342d2  mov 0x1,r17
ram:000342d4  st.w r17,0x14[r29]
ram:000342d8  mov r29,r6
ram:000342da  mov 0x1,r7
ram:000342dc  jarl 0x000353c4,lp
ram:000342e0  mov 0x2,r16
ram:000342e2  st.w r16,0x44[r29]
ram:000342e6  movhi 0x108,r0,r6
ram:000342ea  ld.w 0x4758[r6],r6
ram:000342ee  mov 0x8,r7
ram:000342f0  jarl 0x0002e1c2,lp
ram:000342f4  mov 0xbfdc0,r6
ram:000342fa  jarl 0x0002e21e,lp
ram:000342fe  jr 0x00034e12
ram:00034302  LAB_ram_00034302: cmp 0x6,r28
ram:00034304  bne 0x0003434e
ram:00034306  movhi 0x108,r0,r6
ram:0003430a  ld.w 0x4758[r6],r6
ram:0003430e  mov 0x8,r7
ram:00034310  jarl 0x0002e1c2,lp
ram:00034314  mov 0xbfdec,r6
ram:0003431a  jarl 0x0002e21e,lp
ram:0003431e  mov 0x1,r15
ram:00034320  st.w r15,0x14[r29]
ram:00034324  mov r29,r6
ram:00034326  mov 0x2,r7
ram:00034328  jarl 0x000353c4,lp
ram:0003432c  mov 0x2,r14
ram:0003432e  st.w r14,0x44[r29]
ram:00034332  movhi 0x108,r0,r6
ram:00034336  ld.w 0x4758[r6],r6
ram:0003433a  mov 0x8,r7
ram:0003433c  jarl 0x0002e1c2,lp
ram:00034340  mov 0xbfdc0,r6
ram:00034346  jarl 0x0002e21e,lp
ram:0003434a  jr 0x00034e12
ram:0003434e  LAB_ram_0003434e: cmp 0x7,r28
ram:00034350  bne 0x000343a2
ram:00034352  movhi 0x108,r0,r6
ram:00034356  ld.w 0x4758[r6],r6
ram:0003435a  mov 0x8,r7
ram:0003435c  jarl 0x0002e1c2,lp
ram:00034360  mov 0xbffa0,r6
ram:00034366  jarl 0x0002e21e,lp
ram:0003436a  mov 0x3,r13
ram:0003436c  st.w r13,0x14[r29]
ram:00034370  mov r29,r6
ram:00034372  mov 0x1,r7
ram:00034374  jarl 0x000353c4,lp
ram:00034378  mov r29,r6
ram:0003437a  mov 0x2,r7
ram:0003437c  jarl 0x000353c4,lp
ram:00034380  mov 0x2,r12
ram:00034382  st.w r12,0x44[r29]
ram:00034386  movhi 0x108,r0,r6
ram:0003438a  ld.w 0x4758[r6],r6
ram:0003438e  mov 0x8,r7
ram:00034390  jarl 0x0002e1c2,lp
ram:00034394  mov 0xbfdc0,r6
ram:0003439a  jarl 0x0002e21e,lp
ram:0003439e  jr 0x00034e12
ram:000343a2  LAB_ram_000343a2: ld.bu 0x6[r29],r11
ram:000343a6  cmp r0,r11
ram:000343a8  bne 0x000343ae
ram:000343aa  jr 0x00034e12
ram:000343ae  LAB_ram_000343ae: mov 0x1084748,r6
ram:000343b4  jarl 0x00035ea4,lp
ram:000343b8  cmp r0,r10
ram:000343ba  bne 0x000343c0
ram:000343bc  jr 0x00034e12
ram:000343c0  LAB_ram_000343c0: movhi 0x108,r0,r6
ram:000343c4  ld.w 0x4758[r6],r6
ram:000343c8  mov 0x8,r7
ram:000343ca  jarl 0x0002e1c2,lp
ram:000343ce  mov 0xbfd0c,r6
ram:000343d4  jarl 0x0002e21e,lp
ram:000343d8  mov 0x3,r10
ram:000343da  st.w r10,0x44[r29]
ram:000343de  mov r29,r6
ram:000343e0  jarl 0x0003341c,lp
ram:000343e4  movhi 0x10d,r0,r16
ram:000343e8  ld.w 0x3fac[r16],r16
ram:000343ec  mov r16,r17
ram:000343ee  movea 0x3e8,r0,r15
ram:000343f2  divu r15,r17,r0
ram:000343f6  mov r17,r14
ram:000343f8  zxh r14
ram:000343fa  movhi 0x108,r0,r1
ram:000343fe  st.h r14,0x1d6[r1]
ram:00034402  movhi 0x108,r0,r6
ram:00034406  ld.w 0x4758[r6],r6
ram:0003440a  mov 0x8,r7
ram:0003440c  jarl 0x0002e1c2,lp
ram:00034410  mov 0xbff70,r6
ram:00034416  jarl 0x0002e21e,lp
ram:0003441a  jr 0x00034e12
ram:0003441e  LAB_ram_0003441e: movhi 0x108,r0,r6
ram:00034422  ld.w 0x4758[r6],r6
ram:00034426  mov 0x8,r7
ram:00034428  jarl 0x0002e1c2,lp
ram:0003442c  mov 0xbffd0,r6
ram:00034432  jarl 0x0002e21e,lp
ram:00034436  cmp 0x1,r28
ram:00034438  bne 0x000344e0
ram:0003443a  movhi 0x108,r0,r6
ram:0003443e  ld.w 0x4758[r6],r6
ram:00034442  mov 0x8,r7
ram:00034444  jarl 0x0002e1c2,lp
ram:00034448  mov 0xbfe10,r6
ram:0003444e  jarl 0x0002e21e,lp
ram:00034452  mov r29,r6
ram:00034454  mov 0x0,r7
ram:00034456  jarl 0x000353c4,lp
ram:0003445a  ld.bu 0x6[r29],r13
ram:0003445e  cmp r0,r13
ram:00034460  be 0x000344b6
ram:00034462  mov 0x1084748,r6
ram:00034468  jarl 0x00035ea4,lp
ram:0003446c  cmp r0,r10
ram:0003446e  be 0x000344b6
ram:00034470  mov 0x3,r12
ram:00034472  st.w r12,0x44[r29]
ram:00034476  mov r29,r6
ram:00034478  jarl 0x0003341c,lp
ram:0003447c  movhi 0x10d,r0,r10
ram:00034480  ld.w 0x3fac[r10],r10
ram:00034484  mov r10,r11
ram:00034486  movea 0x3e8,r0,r17
ram:0003448a  divu r17,r11,r0
ram:0003448e  mov r11,r16
ram:00034490  zxh r16
ram:00034492  movhi 0x108,r0,r1
ram:00034496  st.h r16,0x1d6[r1]
ram:0003449a  movhi 0x108,r0,r6
ram:0003449e  ld.w 0x4758[r6],r6
ram:000344a2  mov 0x8,r7
ram:000344a4  jarl 0x0002e1c2,lp
ram:000344a8  mov 0xbff70,r6
ram:000344ae  jarl 0x0002e21e,lp
ram:000344b2  jr 0x00034e12
ram:000344b6  LAB_ram_000344b6: mov 0x1,r15
ram:000344b8  st.w r15,0x44[r29]
ram:000344bc  mov r29,r6
ram:000344be  mov 0x3,r7
ram:000344c0  jarl 0x000353c4,lp
ram:000344c4  movhi 0x108,r0,r6
ram:000344c8  ld.w 0x4758[r6],r6
ram:000344cc  mov 0x8,r7
ram:000344ce  jarl 0x0002e1c2,lp
ram:000344d2  mov 0xbfcb4,r6
ram:000344d8  jarl 0x0002e21e,lp
ram:000344dc  jr 0x00034e12
ram:000344e0  LAB_ram_000344e0: cmp 0x5,r28
ram:000344e2  bne 0x0003452c
ram:000344e4  movhi 0x108,r0,r6
ram:000344e8  ld.w 0x4758[r6],r6
ram:000344ec  mov 0x8,r7
ram:000344ee  jarl 0x0002e1c2,lp
ram:000344f2  mov 0xbfff8,r6
ram:000344f8  jarl 0x0002e21e,lp
ram:000344fc  mov 0x1,r14
ram:000344fe  st.w r14,0x14[r29]
ram:00034502  mov r29,r6
ram:00034504  mov 0x1,r7
ram:00034506  jarl 0x000353c4,lp
ram:0003450a  mov 0x2,r13
ram:0003450c  st.w r13,0x44[r29]
ram:00034510  movhi 0x108,r0,r6
ram:00034514  ld.w 0x4758[r6],r6
ram:00034518  mov 0x8,r7
ram:0003451a  jarl 0x0002e1c2,lp
ram:0003451e  mov 0xbfdc0,r6
ram:00034524  jarl 0x0002e21e,lp
ram:00034528  jr 0x00034e12
ram:0003452c  LAB_ram_0003452c: cmp 0x6,r28
ram:0003452e  bne 0x00034578
ram:00034530  movhi 0x108,r0,r6
ram:00034534  ld.w 0x4758[r6],r6
ram:00034538  mov 0x8,r7
ram:0003453a  jarl 0x0002e1c2,lp
ram:0003453e  mov 0xc0020,r6
ram:00034544  jarl 0x0002e21e,lp
ram:00034548  mov 0x1,r12
ram:0003454a  st.w r12,0x14[r29]
ram:0003454e  mov r29,r6
ram:00034550  mov 0x2,r7
ram:00034552  jarl 0x000353c4,lp
ram:00034556  mov 0x2,r11
ram:00034558  st.w r11,0x44[r29]
ram:0003455c  movhi 0x108,r0,r6
ram:00034560  ld.w 0x4758[r6],r6
ram:00034564  mov 0x8,r7
ram:00034566  jarl 0x0002e1c2,lp
ram:0003456a  mov 0xbfdc0,r6
ram:00034570  jarl 0x0002e21e,lp
ram:00034574  jr 0x00034e12
ram:00034578  LAB_ram_00034578: cmp 0x7,r28
ram:0003457a  bne 0x000345cc
ram:0003457c  movhi 0x108,r0,r6
ram:00034580  ld.w 0x4758[r6],r6
ram:00034584  mov 0x8,r7
ram:00034586  jarl 0x0002e1c2,lp
ram:0003458a  mov 0xbfed4,r6
ram:00034590  jarl 0x0002e21e,lp
ram:00034594  mov 0x3,r10
ram:00034596  st.w r10,0x14[r29]
ram:0003459a  mov r29,r6
ram:0003459c  mov 0x1,r7
ram:0003459e  jarl 0x000353c4,lp
ram:000345a2  mov r29,r6
ram:000345a4  mov 0x2,r7
ram:000345a6  jarl 0x000353c4,lp
ram:000345aa  mov 0x2,r17
ram:000345ac  st.w r17,0x44[r29]
ram:000345b0  movhi 0x108,r0,r6
ram:000345b4  ld.w 0x4758[r6],r6
ram:000345b8  mov 0x8,r7
ram:000345ba  jarl 0x0002e1c2,lp
ram:000345be  mov 0xbfdc0,r6
ram:000345c4  jarl 0x0002e21e,lp
ram:000345c8  jr 0x00034e12
ram:000345cc  LAB_ram_000345cc: ld.bu 0x6[r29],r16
ram:000345d0  cmp r0,r16
ram:000345d2  be 0x000345d8
ram:000345d4  jr 0x00034e12
ram:000345d8  LAB_ram_000345d8: movhi 0x108,r0,r6
ram:000345dc  ld.w 0x4758[r6],r6
ram:000345e0  mov 0x8,r7
ram:000345e2  jarl 0x0002e1c2,lp
ram:000345e6  mov 0xc0048,r6
ram:000345ec  jarl 0x0002e21e,lp
ram:000345f0  mov 0x1,r15
ram:000345f2  st.w r15,0x44[r29]
ram:000345f6  mov r29,r6
ram:000345f8  mov 0x3,r7
ram:000345fa  jarl 0x000353c4,lp
ram:000345fe  movhi 0x108,r0,r6
ram:00034602  ld.w 0x4758[r6],r6
ram:00034606  mov 0x8,r7
ram:00034608  jarl 0x0002e1c2,lp
ram:0003460c  mov 0xbfcb4,r6
ram:00034612  jarl 0x0002e21e,lp
ram:00034616  jr 0x00034e12
ram:0003461a  LAB_ram_0003461a: movhi 0x108,r0,r6
ram:0003461e  ld.w 0x4758[r6],r6
ram:00034622  mov 0x8,r7
ram:00034624  jarl 0x0002e1c2,lp
ram:00034628  mov 0xc0078,r6
ram:0003462e  jarl 0x0002e21e,lp
ram:00034632  cmp 0x1,r28
ram:00034634  bne 0x0003469c
ram:00034636  movhi 0x108,r0,r6
ram:0003463a  ld.w 0x4758[r6],r6
ram:0003463e  mov 0x8,r7
ram:00034640  jarl 0x0002e1c2,lp
ram:00034644  mov 0xbff44,r6
ram:0003464a  jarl 0x0002e21e,lp
ram:0003464e  mov r29,r6
ram:00034650  mov 0x0,r7
ram:00034652  jarl 0x000353c4,lp
ram:00034656  mov 0x3,r14
ram:00034658  st.w r14,0x44[r29]
ram:0003465c  mov r29,r6
ram:0003465e  jarl 0x0003341c,lp
ram:00034662  movhi 0x10d,r0,r12
ram:00034666  ld.w 0x3fac[r12],r12
ram:0003466a  mov r12,r13
ram:0003466c  movea 0x3e8,r0,r11
ram:00034670  divu r11,r13,r0
ram:00034674  mov r13,r10
ram:00034676  zxh r10
ram:00034678  movhi 0x108,r0,r1
ram:0003467c  st.h r10,0x1d6[r1]
ram:00034680  movhi 0x108,r0,r6
ram:00034684  ld.w 0x4758[r6],r6
ram:00034688  mov 0x8,r7
ram:0003468a  jarl 0x0002e1c2,lp
ram:0003468e  mov 0xbff70,r6
ram:00034694  jarl 0x0002e21e,lp
ram:00034698  jr 0x00034e12
ram:0003469c  LAB_ram_0003469c: cmp 0x5,r28
ram:0003469e  bne 0x000346e8
ram:000346a0  movhi 0x108,r0,r6
ram:000346a4  ld.w 0x4758[r6],r6
ram:000346a8  mov 0x8,r7
ram:000346aa  jarl 0x0002e1c2,lp
ram:000346ae  mov 0xbfd9c,r6
ram:000346b4  jarl 0x0002e21e,lp
ram:000346b8  mov 0x1,r17
ram:000346ba  st.w r17,0x14[r29]
ram:000346be  mov r29,r6
ram:000346c0  mov 0x1,r7
ram:000346c2  jarl 0x000353c4,lp
ram:000346c6  mov 0x2,r16
ram:000346c8  st.w r16,0x44[r29]
ram:000346cc  movhi 0x108,r0,r6
ram:000346d0  ld.w 0x4758[r6],r6
ram:000346d4  mov 0x8,r7
ram:000346d6  jarl 0x0002e1c2,lp
ram:000346da  mov 0xbfdc0,r6
ram:000346e0  jarl 0x0002e21e,lp
ram:000346e4  jr 0x00034e12
ram:000346e8  LAB_ram_000346e8: cmp 0x6,r28
ram:000346ea  bne 0x00034734
ram:000346ec  movhi 0x108,r0,r6
ram:000346f0  ld.w 0x4758[r6],r6
ram:000346f4  mov 0x8,r7
ram:000346f6  jarl 0x0002e1c2,lp
ram:000346fa  mov 0xbfdec,r6
ram:00034700  jarl 0x0002e21e,lp
ram:00034704  mov 0x1,r15
ram:00034706  st.w r15,0x14[r29]
ram:0003470a  mov r29,r6
ram:0003470c  mov 0x2,r7
ram:0003470e  jarl 0x000353c4,lp
ram:00034712  mov 0x2,r14
ram:00034714  st.w r14,0x44[r29]
ram:00034718  movhi 0x108,r0,r6
ram:0003471c  ld.w 0x4758[r6],r6
ram:00034720  mov 0x8,r7
ram:00034722  jarl 0x0002e1c2,lp
ram:00034726  mov 0xbfdc0,r6
ram:0003472c  jarl 0x0002e21e,lp
ram:00034730  jr 0x00034e12
ram:00034734  LAB_ram_00034734: cmp 0x7,r28
ram:00034736  bne 0x00034788
ram:00034738  movhi 0x108,r0,r6
ram:0003473c  ld.w 0x4758[r6],r6
ram:00034740  mov 0x8,r7
ram:00034742  jarl 0x0002e1c2,lp
ram:00034746  mov 0xbffa0,r6
ram:0003474c  jarl 0x0002e21e,lp
ram:00034750  mov 0x3,r13
ram:00034752  st.w r13,0x14[r29]
ram:00034756  mov r29,r6
ram:00034758  mov 0x1,r7
ram:0003475a  jarl 0x000353c4,lp
ram:0003475e  mov r29,r6
ram:00034760  mov 0x2,r7
ram:00034762  jarl 0x000353c4,lp
ram:00034766  mov 0x2,r12
ram:00034768  st.w r12,0x44[r29]
ram:0003476c  movhi 0x108,r0,r6
ram:00034770  ld.w 0x4758[r6],r6
ram:00034774  mov 0x8,r7
ram:00034776  jarl 0x0002e1c2,lp
ram:0003477a  mov 0xbfdc0,r6
ram:00034780  jarl 0x0002e21e,lp
ram:00034784  jr 0x00034e12
ram:00034788  LAB_ram_00034788: cmp 0x4,r28
ram:0003478a  be 0x00034790
ram:0003478c  jr 0x0003489a
ram:00034790  LAB_ram_00034790: movhi 0x108,r0,r6
ram:00034794  ld.w 0x4758[r6],r6
ram:00034798  mov 0x8,r7
ram:0003479a  jarl 0x0002e1c2,lp
ram:0003479e  mov 0xbfe3c,r6
ram:000347a4  jarl 0x0002e21e,lp
ram:000347a8  mov r29,r6
ram:000347aa  movea 0x18,r29,r7
ram:000347ae  jarl 0x00033d8a,lp
ram:000347b2  cmp r0,r10
ram:000347b4  be 0x00034818
ram:000347b6  ld.bu 0x5[r29],r11
ram:000347ba  cmp r0,r11
ram:000347bc  bne 0x00034818
ram:000347be  mov 0x1084748,r6
ram:000347c4  jarl 0x00035eb0,lp
ram:000347c8  cmp r0,r10
ram:000347ca  be 0x00034818
ram:000347cc  movea 0x18,r29,r10
ram:000347d0  movea 0x2a,r29,r17
ram:000347d4  ld.h 0x0[r10],r16
ram:000347d8  st.h r16,0x0[r17]
ram:000347dc  ld.h 0x2[r10],r15
ram:000347e0  st.h r15,0x2[r17]
ram:000347e4  ld.h 0x4[r10],r14
ram:000347e8  st.h r14,0x4[r17]
ram:000347ec  ld.h 0x6[r10],r13
ram:000347f0  st.h r13,0x6[r17]
ram:000347f4  mov r29,r6
ram:000347f6  mov 0x4,r7
ram:000347f8  jarl 0x000353c4,lp
ram:000347fc  movhi 0x108,r0,r6
ram:00034800  ld.w 0x4758[r6],r6
ram:00034804  mov 0x8,r7
ram:00034806  jarl 0x0002e1c2,lp
ram:0003480a  mov 0xc00a0,r6
ram:00034810  jarl 0x0002e21e,lp
ram:00034814  jr 0x000349f6
ram:00034818  LAB_ram_00034818: mov r29,r6
ram:0003481a  movea 0x18,r29,r7
ram:0003481e  jarl 0x00033d8a,lp
ram:00034822  cmp r0,r10
ram:00034824  bne 0x0003482a
ram:00034826  jr 0x000349f6
ram:0003482a  LAB_ram_0003482a: ld.bu 0x5[r29],r12
ram:0003482e  cmp r0,r12
ram:00034830  be 0x00034836
ram:00034832  jr 0x000349f6
ram:00034836  LAB_ram_00034836: mov 0x1084748,r6
ram:0003483c  jarl 0x00035eb0,lp
ram:00034840  cmp r0,r10
ram:00034842  be 0x00034848
ram:00034844  jr 0x000349f6
ram:00034848  LAB_ram_00034848: movea 0x18,r29,r11
ram:0003484c  movea 0x2a,r29,r10
ram:00034850  ld.h 0x0[r11],r17
ram:00034854  st.h r17,0x0[r10]
ram:00034858  ld.h 0x2[r11],r16
ram:0003485c  st.h r16,0x2[r10]
ram:00034860  ld.h 0x4[r11],r15
ram:00034864  st.h r15,0x4[r10]
ram:00034868  ld.h 0x6[r11],r14
ram:0003486c  st.h r14,0x6[r10]
ram:00034870  mov r29,r6
ram:00034872  mov 0x4,r7
ram:00034874  jarl 0x000353c4,lp
ram:00034878  mov 0x2,r13
ram:0003487a  st.w r13,0x44[r29]
ram:0003487e  movhi 0x108,r0,r6
ram:00034882  ld.w 0x4758[r6],r6
ram:00034886  mov 0x8,r7
ram:00034888  jarl 0x0002e1c2,lp
ram:0003488c  mov 0xbfdc0,r6
ram:00034892  jarl 0x0002e21e,lp
ram:00034896  jr 0x00034e12
ram:0003489a  LAB_ram_0003489a: cmp 0x3,r28
ram:0003489c  be 0x000348a2
ram:0003489e  jr 0x000349f6
ram:000348a2  LAB_ram_000348a2: movhi 0x108,r0,r6
ram:000348a6  ld.w 0x4758[r6],r6
ram:000348aa  mov 0x8,r7
ram:000348ac  jarl 0x0002e1c2,lp
ram:000348b0  mov 0xbfe60,r6
ram:000348b6  jarl 0x0002e21e,lp
ram:000348ba  movea 0x8b,r0,r6
ram:000348be  movea 0x7,sp,r7
ram:000348c2  mov 0x1,r8
ram:000348c4  jarl 0x00069348,lp
ram:000348c8  cmp r0,r10
ram:000348ca  be 0x000348da
ram:000348cc  ld.bu 0x7[sp],r11
ram:000348d0  mulhi 0x3c,r11,r12
ram:000348d4  mov r12,r10
ram:000348d6  zxh r10
ram:000348d8  br 0x000348dc
ram:000348da  LAB_ram_000348da: mov 0x0,r10
ram:000348dc  LAB_ram_000348dc: movhi 0x10d,r0,r16
ram:000348e0  ld.w 0x3fac[r16],r16
ram:000348e4  mov r16,r17
ram:000348e6  movea 0x3e8,r0,r15
ram:000348ea  divu r15,r17,r0
ram:000348ee  movhi 0x108,r0,r14
ram:000348f2  ld.hu 0x1d6[r14],r14
ram:000348f6  mov r17,r13
ram:000348f8  sub r14,r13
ram:000348fa  mov r10,r12
ram:000348fc  cmp r12,r13
ram:000348fe  setfnc r10
ram:00034902  mov r10,r11
ram:00034904  cmp r0,r11
ram:00034906  bne 0x00034910
ram:00034908  ld.bu 0x5[r29],r10
ram:0003490c  cmp r0,r10
ram:0003490e  be 0x000349f6
ram:00034910  LAB_ram_00034910: mov r29,r6
ram:00034912  jarl 0x000350f2,lp
ram:00034916  cmp r0,r10
ram:00034918  be 0x000349f6
ram:0003491a  mov 0x1084748,r6
ram:00034920  jarl 0x00035eb0,lp
ram:00034924  cmp r0,r10
ram:00034926  be 0x000349f6
ram:00034928  mov r29,r6
ram:0003492a  jarl 0x00034ebc,lp
ram:0003492e  cmp r0,r10
ram:00034930  be 0x000349b0
ram:00034932  movea 0x20,r29,r17
ram:00034936  movea 0x32,r29,r16
ram:0003493a  ld.h 0x0[r17],r15
ram:0003493e  st.h r15,0x0[r16]
ram:00034942  ld.h 0x2[r17],r14
ram:00034946  st.h r14,0x2[r16]
ram:0003494a  ld.h 0x4[r17],r13
ram:0003494e  st.h r13,0x4[r16]
ram:00034952  ld.h 0x6[r17],r12
ram:00034956  st.h r12,0x6[r16]
ram:0003495a  ld.h 0x8[r17],r11
ram:0003495e  st.h r11,0x8[r16]
ram:00034962  mov 0x1,r10
ram:00034964  st.b r10,0x4[r29]
ram:00034968  ld.bu 0x5[r29],r17
ram:0003496c  cmp r0,r17
ram:0003496e  bne 0x00034978
ram:00034970  mov r29,r6
ram:00034972  mov 0x6,r7
ram:00034974  jarl 0x000353c4,lp
ram:00034978  LAB_ram_00034978: mov 0x4,r16
ram:0003497a  st.w r16,0x44[r29]
ram:0003497e  movea 0xe0,r0,r6
ram:00034982  mov 0x493e0,r7
ram:00034988  mov 0x6,r8
ram:0003498a  jarl 0x0003a01e,lp
ram:0003498e  mov r29,r6
ram:00034990  jarl 0x0003341c,lp
ram:00034994  movhi 0x108,r0,r6
ram:00034998  ld.w 0x4758[r6],r6
ram:0003499c  mov 0x8,r7
ram:0003499e  jarl 0x0002e1c2,lp
ram:000349a2  mov 0xbfd44,r6
ram:000349a8  jarl 0x0002e21e,lp
ram:000349ac  jr 0x00034e12
ram:000349b0  LAB_ram_000349b0: mov 0x3,r15
ram:000349b2  st.w r15,0x44[r29]
ram:000349b6  mov r29,r6
ram:000349b8  jarl 0x0003341c,lp
ram:000349bc  movhi 0x10d,r0,r13
ram:000349c0  ld.w 0x3fac[r13],r13
ram:000349c4  mov r13,r14
ram:000349c6  movea 0x3e8,r0,r12
ram:000349ca  divu r12,r14,r0
ram:000349ce  mov r14,r11
ram:000349d0  zxh r11
ram:000349d2  movhi 0x108,r0,r1
ram:000349d6  st.h r11,0x1d6[r1]
ram:000349da  movhi 0x108,r0,r6
ram:000349de  ld.w 0x4758[r6],r6
ram:000349e2  mov 0x8,r7
ram:000349e4  jarl 0x0002e1c2,lp
ram:000349e8  mov 0xbff70,r6
ram:000349ee  jarl 0x0002e21e,lp
ram:000349f2  jr 0x00034e12
ram:000349f6  LAB_ram_000349f6: ld.bu 0x6[r29],r10
ram:000349fa  cmp r0,r10
ram:000349fc  bne 0x00034a40
ram:000349fe  movhi 0x108,r0,r6
ram:00034a02  ld.w 0x4758[r6],r6
ram:00034a06  mov 0x8,r7
ram:00034a08  jarl 0x0002e1c2,lp
ram:00034a0c  mov 0xc0048,r6
ram:00034a12  jarl 0x0002e21e,lp
ram:00034a16  mov 0x1,r17
ram:00034a18  st.w r17,0x44[r29]
ram:00034a1c  mov r29,r6
ram:00034a1e  mov 0x3,r7
ram:00034a20  jarl 0x000353c4,lp
ram:00034a24  movhi 0x108,r0,r6
ram:00034a28  ld.w 0x4758[r6],r6
ram:00034a2c  mov 0x8,r7
ram:00034a2e  jarl 0x0002e1c2,lp
ram:00034a32  mov 0xbfcb4,r6
ram:00034a38  jarl 0x0002e21e,lp
ram:00034a3c  jr 0x00034e12
ram:00034a40  LAB_ram_00034a40: mov 0x1084748,r6
ram:00034a46  jarl 0x00035ea4,lp
ram:00034a4a  cmp r0,r10
ram:00034a4c  be 0x00034a52
ram:00034a4e  jr 0x00034e12
ram:00034a52  LAB_ram_00034a52: movhi 0x108,r0,r6
ram:00034a56  ld.w 0x4758[r6],r6
ram:00034a5a  mov 0x8,r7
ram:00034a5c  jarl 0x0002e1c2,lp
ram:00034a60  mov 0xbfe84,r6
ram:00034a66  jarl 0x0002e21e,lp
ram:00034a6a  ld.bu 0x5[r29],r16
ram:00034a6e  cmp r0,r16
ram:00034a70  bne 0x00034a9c
ram:00034a72  mov 0x1,r15
ram:00034a74  st.w r15,0x44[r29]
ram:00034a78  mov r29,r6
ram:00034a7a  mov 0x3,r7
ram:00034a7c  jarl 0x000353c4,lp
ram:00034a80  movhi 0x108,r0,r6
ram:00034a84  ld.w 0x4758[r6],r6
ram:00034a88  mov 0x8,r7
ram:00034a8a  jarl 0x0002e1c2,lp
ram:00034a8e  mov 0xbfcb4,r6
ram:00034a94  jarl 0x0002e21e,lp
ram:00034a98  jr 0x00034e12
ram:00034a9c  LAB_ram_00034a9c: mov 0x2,r14
ram:00034a9e  st.w r14,0x44[r29]
ram:00034aa2  movhi 0x108,r0,r6
ram:00034aa6  ld.w 0x4758[r6],r6
ram:00034aaa  mov 0x8,r7
ram:00034aac  jarl 0x0002e1c2,lp
ram:00034ab0  mov 0xbfdc0,r6
ram:00034ab6  jarl 0x0002e21e,lp
ram:00034aba  jr 0x00034e12
ram:00034abe  LAB_ram_00034abe: movhi 0x108,r0,r6
ram:00034ac2  ld.w 0x4758[r6],r6
ram:00034ac6  mov 0x8,r7
ram:00034ac8  jarl 0x0002e1c2,lp
ram:00034acc  mov 0xbfd74,r6
ram:00034ad2  jarl 0x0002e21e,lp
ram:00034ad6  cmp 0x1,r28
ram:00034ad8  bne 0x00034b40
ram:00034ada  movhi 0x108,r0,r6
ram:00034ade  ld.w 0x4758[r6],r6
ram:00034ae2  mov 0x8,r7
ram:00034ae4  jarl 0x0002e1c2,lp
ram:00034ae8  mov 0xbff44,r6
ram:00034aee  jarl 0x0002e21e,lp
ram:00034af2  mov r29,r6
ram:00034af4  mov 0x0,r7
ram:00034af6  jarl 0x000353c4,lp
ram:00034afa  mov 0x3,r13
ram:00034afc  st.w r13,0x44[r29]
ram:00034b00  mov r29,r6
ram:00034b02  jarl 0x0003341c,lp
ram:00034b06  movhi 0x10d,r0,r11
ram:00034b0a  ld.w 0x3fac[r11],r11
ram:00034b0e  mov r11,r12
ram:00034b10  movea 0x3e8,r0,r10
ram:00034b14  divu r10,r12,r0
ram:00034b18  mov r12,r17
ram:00034b1a  zxh r17
ram:00034b1c  movhi 0x108,r0,r1
ram:00034b20  st.h r17,0x1d6[r1]
ram:00034b24  movhi 0x108,r0,r6
ram:00034b28  ld.w 0x4758[r6],r6
ram:00034b2c  mov 0x8,r7
ram:00034b2e  jarl 0x0002e1c2,lp
ram:00034b32  mov 0xbff70,r6
ram:00034b38  jarl 0x0002e21e,lp
ram:00034b3c  jr 0x00034e12
ram:00034b40  LAB_ram_00034b40: cmp 0x5,r28
ram:00034b42  bne 0x00034b8c
ram:00034b44  movhi 0x108,r0,r6
ram:00034b48  ld.w 0x4758[r6],r6
ram:00034b4c  mov 0x8,r7
ram:00034b4e  jarl 0x0002e1c2,lp
ram:00034b52  mov 0xbfff8,r6
ram:00034b58  jarl 0x0002e21e,lp
ram:00034b5c  mov 0x1,r16
ram:00034b5e  st.w r16,0x14[r29]
ram:00034b62  mov r29,r6
ram:00034b64  mov 0x1,r7
ram:00034b66  jarl 0x000353c4,lp
ram:00034b6a  mov 0x2,r15
ram:00034b6c  st.w r15,0x44[r29]
ram:00034b70  movhi 0x108,r0,r6
ram:00034b74  ld.w 0x4758[r6],r6
ram:00034b78  mov 0x8,r7
ram:00034b7a  jarl 0x0002e1c2,lp
ram:00034b7e  mov 0xbfdc0,r6
ram:00034b84  jarl 0x0002e21e,lp
ram:00034b88  jr 0x00034e12
ram:00034b8c  LAB_ram_00034b8c: cmp 0x6,r28
ram:00034b8e  bne 0x00034bd8
ram:00034b90  movhi 0x108,r0,r6
ram:00034b94  ld.w 0x4758[r6],r6
ram:00034b98  mov 0x8,r7
ram:00034b9a  jarl 0x0002e1c2,lp
ram:00034b9e  mov 0xc0020,r6
ram:00034ba4  jarl 0x0002e21e,lp
ram:00034ba8  mov 0x1,r14
ram:00034baa  st.w r14,0x14[r29]
ram:00034bae  mov r29,r6
ram:00034bb0  mov 0x2,r7
ram:00034bb2  jarl 0x000353c4,lp
ram:00034bb6  mov 0x2,r13
ram:00034bb8  st.w r13,0x44[r29]
ram:00034bbc  movhi 0x108,r0,r6
ram:00034bc0  ld.w 0x4758[r6],r6
ram:00034bc4  mov 0x8,r7
ram:00034bc6  jarl 0x0002e1c2,lp
ram:00034bca  mov 0xbfdc0,r6
ram:00034bd0  jarl 0x0002e21e,lp
ram:00034bd4  jr 0x00034e12
ram:00034bd8  LAB_ram_00034bd8: cmp 0x7,r28
ram:00034bda  bne 0x00034c2c
ram:00034bdc  movhi 0x108,r0,r6
ram:00034be0  ld.w 0x4758[r6],r6
ram:00034be4  mov 0x8,r7
ram:00034be6  jarl 0x0002e1c2,lp
ram:00034bea  mov 0xbffa0,r6
ram:00034bf0  jarl 0x0002e21e,lp
ram:00034bf4  mov 0x3,r12
ram:00034bf6  st.w r12,0x14[r29]
ram:00034bfa  mov r29,r6
ram:00034bfc  mov 0x1,r7
ram:00034bfe  jarl 0x000353c4,lp
ram:00034c02  mov r29,r6
ram:00034c04  mov 0x2,r7
ram:00034c06  jarl 0x000353c4,lp
ram:00034c0a  mov 0x2,r11
ram:00034c0c  st.w r11,0x44[r29]
ram:00034c10  movhi 0x108,r0,r6
ram:00034c14  ld.w 0x4758[r6],r6
ram:00034c18  mov 0x8,r7
ram:00034c1a  jarl 0x0002e1c2,lp
ram:00034c1e  mov 0xbfdc0,r6
ram:00034c24  jarl 0x0002e21e,lp
ram:00034c28  jr 0x00034e12
ram:00034c2c  LAB_ram_00034c2c: cmp 0x4,r28
ram:00034c2e  bne 0x00034cac
ram:00034c30  movhi 0x108,r0,r6
ram:00034c34  ld.w 0x4758[r6],r6
ram:00034c38  mov 0x8,r7
ram:00034c3a  jarl 0x0002e1c2,lp
ram:00034c3e  mov 0xbfe3c,r6
ram:00034c44  jarl 0x0002e21e,lp
ram:00034c48  mov r29,r6
ram:00034c4a  movea 0x18,r29,r7
ram:00034c4e  jarl 0x00033d8a,lp
ram:00034c52  cmp r0,r10
ram:00034c54  bne 0x00034c5a
ram:00034c56  jr 0x00034d68
ram:00034c5a  LAB_ram_00034c5a: movea 0x18,r29,r10
ram:00034c5e  movea 0x2a,r29,r17
ram:00034c62  ld.h 0x0[r10],r16
ram:00034c66  st.h r16,0x0[r17]
ram:00034c6a  ld.h 0x2[r10],r15
ram:00034c6e  st.h r15,0x2[r17]
ram:00034c72  ld.h 0x4[r10],r14
ram:00034c76  st.h r14,0x4[r17]
ram:00034c7a  ld.h 0x6[r10],r13
ram:00034c7e  st.h r13,0x6[r17]
ram:00034c82  mov r29,r6
ram:00034c84  mov 0x5,r7
ram:00034c86  jarl 0x000353c4,lp
ram:00034c8a  mov 0x2,r12
ram:00034c8c  st.w r12,0x44[r29]
ram:00034c90  movhi 0x108,r0,r6
ram:00034c94  ld.w 0x4758[r6],r6
ram:00034c98  mov 0x8,r7
ram:00034c9a  jarl 0x0002e1c2,lp
ram:00034c9e  mov 0xbfdc0,r6
ram:00034ca4  jarl 0x0002e21e,lp
ram:00034ca8  jr 0x00034e12
ram:00034cac  LAB_ram_00034cac: cmp 0x3,r28
ram:00034cae  bne 0x00034d16
ram:00034cb0  mov r29,r6
ram:00034cb2  jarl 0x000350f2,lp
ram:00034cb6  cmp r0,r10
ram:00034cb8  be 0x00034d68
ram:00034cba  mov r29,r6
ram:00034cbc  jarl 0x00034ebc,lp
ram:00034cc0  cmp r0,r10
ram:00034cc2  bne 0x00034ccc
ram:00034cc4  jarl 0x000a555c,lp
ram:00034cc8  cmp r0,r10
ram:00034cca  be 0x00034d68
ram:00034ccc  LAB_ram_00034ccc: movea 0x20,r29,r11
ram:00034cd0  movea 0x32,r29,r10
ram:00034cd4  ld.h 0x0[r11],r17
ram:00034cd8  st.h r17,0x0[r10]
ram:00034cdc  ld.h 0x2[r11],r16
ram:00034ce0  st.h r16,0x2[r10]
ram:00034ce4  ld.h 0x4[r11],r15
ram:00034ce8  st.h r15,0x4[r10]
ram:00034cec  ld.h 0x6[r11],r14
ram:00034cf0  st.h r14,0x6[r10]
ram:00034cf4  ld.h 0x8[r11],r13
ram:00034cf8  st.h r13,0x8[r10]
ram:00034cfc  movhi 0x108,r0,r6
ram:00034d00  ld.w 0x4758[r6],r6
ram:00034d04  mov 0x8,r7
ram:00034d06  jarl 0x0002e1c2,lp
ram:00034d0a  mov 0xc00a0,r6
ram:00034d10  jarl 0x0002e21e,lp
ram:00034d14  br 0x00034d68
ram:00034d16  LAB_ram_00034d16: cmp 0x9,r28
ram:00034d18  bne 0x00034d68
ram:00034d1a  movhi 0x108,r0,r6
ram:00034d1e  ld.w 0x4758[r6],r6
ram:00034d22  mov 0x8,r7
ram:00034d24  jarl 0x0002e1c2,lp
ram:00034d28  mov 0xc00b8,r6
ram:00034d2e  jarl 0x0002e21e,lp
ram:00034d32  mov 0x4,r12
ram:00034d34  st.w r12,0x44[r29]
ram:00034d38  movea 0xe0,r0,r6
ram:00034d3c  mov 0x493e0,r7
ram:00034d42  mov 0x6,r8
ram:00034d44  jarl 0x0003a01e,lp
ram:00034d48  mov r29,r6
ram:00034d4a  jarl 0x0003341c,lp
ram:00034d4e  movhi 0x108,r0,r6
ram:00034d52  ld.w 0x4758[r6],r6
ram:00034d56  mov 0x8,r7
ram:00034d58  jarl 0x0002e1c2,lp
ram:00034d5c  mov 0xbfd44,r6
ram:00034d62  jarl 0x0002e21e,lp
ram:00034d66  br 0x00034e12
ram:00034d68  LAB_ram_00034d68: ld.bu 0x6[r29],r11
ram:00034d6c  cmp r0,r11
ram:00034d6e  bne 0x00034db0
ram:00034d70  movhi 0x108,r0,r6
ram:00034d74  ld.w 0x4758[r6],r6
ram:00034d78  mov 0x8,r7
ram:00034d7a  jarl 0x0002e1c2,lp
ram:00034d7e  mov 0xbff04,r6
ram:00034d84  jarl 0x0002e21e,lp
ram:00034d88  mov 0x1,r10
ram:00034d8a  st.w r10,0x44[r29]
ram:00034d8e  mov r29,r6
ram:00034d90  mov 0x3,r7
ram:00034d92  jarl 0x000353c4,lp
ram:00034d96  movhi 0x108,r0,r6
ram:00034d9a  ld.w 0x4758[r6],r6
ram:00034d9e  mov 0x8,r7
ram:00034da0  jarl 0x0002e1c2,lp
ram:00034da4  mov 0xbfcb4,r6
ram:00034daa  jarl 0x0002e21e,lp
ram:00034dae  br 0x00034e12
ram:00034db0  LAB_ram_00034db0: mov 0x1084748,r6
ram:00034db6  jarl 0x00035ea4,lp
ram:00034dba  cmp r0,r10
ram:00034dbc  bne 0x00034e12
ram:00034dbe  movhi 0x108,r0,r6
ram:00034dc2  ld.w 0x4758[r6],r6
ram:00034dc6  mov 0x8,r7
ram:00034dc8  jarl 0x0002e1c2,lp
ram:00034dcc  mov 0xc00e0,r6
ram:00034dd2  jarl 0x0002e21e,lp
ram:00034dd6  mov 0x2,r17
ram:00034dd8  st.w r17,0x44[r29]
ram:00034ddc  movhi 0x108,r0,r6
ram:00034de0  ld.w 0x4758[r6],r6
ram:00034de4  mov 0x8,r7
ram:00034de6  jarl 0x0002e1c2,lp
ram:00034dea  mov 0xbfdc0,r6
ram:00034df0  jarl 0x0002e21e,lp
ram:00034df4  br 0x00034e12
ram:00034df6  LAB_ram_00034df6: movhi 0x108,r0,r6
ram:00034dfa  ld.w 0x4758[r6],r6
ram:00034dfe  mov 0x1,r7
ram:00034e00  jarl 0x0002e1c2,lp
ram:00034e04  ld.w 0x44[r29],r7
ram:00034e08  mov 0xc010c,r6
ram:00034e0e  jarl 0x0002e21e,lp
ram:00034e12  LAB_ram_00034e12: movhi 0x108,r0,r6
ram:00034e16  ld.w 0x4758[r6],r6
ram:00034e1a  mov 0x8,r7
ram:00034e1c  jarl 0x0002e1c2,lp
ram:00034e20  mov 0x1084748,r6
ram:00034e26  jarl 0x00035ea4,lp
ram:00034e2a  mov r10,r27
ram:00034e2c  mov 0x1084748,r6
ram:00034e32  jarl 0x00035eb0,lp
ram:00034e36  mov r28,r7
ram:00034e38  ld.w 0x44[r29],r8
ram:00034e3c  mov r27,r9
ram:00034e3e  st.w r10,0x0[sp]
ram:00034e42  mov 0xc0120,r6
ram:00034e48  jarl 0x0002e21e,lp
ram:00034e4c  ld.w 0x14[sp],lp
ram:00034e50  ld.w 0x8[sp],r29
ram:00034e54  ld.w 0xc[sp],r28
ram:00034e58  ld.w 0x10[sp],r27
ram:00034e5c  addi 0x18,sp,sp
ram:00034e60  jmp [lp]
*/

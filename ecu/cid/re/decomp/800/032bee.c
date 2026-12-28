// ClockDate_HandleMessage @ ram:00032bee  (1528 bytes)

/* All events of the clock task */

void ClockDate_HandleMessage(int param_1,uint param_2,ushort *param_3,char param_4)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 uStack_1e;
  byte bStack_1d;
  byte bStack_1c;
  undefined1 uStack_1b;
  ushort uStack_1a;
  undefined1 auStack_18 [4];
  
  if (param_2 < 0xd7) {
    if (param_2 < 0xa9) {
      if (param_2 == 0x19) {
        uVar5 = timers_instance();
        timers_check(uVar5);
        alarm_set(0x19,2000,6);
        return;
      }
      if (param_2 == 0x1a) {
        alarm_cancel(0x1a,6);
        uVar5 = timers_instance();
        timers_execute(uVar5);
        return;
      }
      if (param_2 == 0xa1) {
LAB_ram_000330ea:
        log_begin_module(clock_object,8);
        log_printf("Event Received: MSG_CD_EEPROM_CHANGED");
        iVar6 = clock_offset_changed(&clock_settings);
        iVar7 = clock_sync_changed(&clock_settings);
        clock_get_time(&bStack_1d,&bStack_1c,&uStack_1b);
        sVar3 = clock_offset_hour(&clock_settings);
        sVar4 = clock_offset_min(&clock_settings);
        *(ushort *)(param_1 + 0xe) =
             ((ushort)bStack_1c + ((ushort)bStack_1d - sVar3) * 0x3c) - sVar4;
        clock_load_settings(&clock_settings);
        if (iVar6 != 0) {
          ClockDate_StateMachine(param_1,1);
        }
        if (iVar7 == 0) {
          return;
        }
        ClockDate_StateMachine(param_1,2);
        return;
      }
      if (param_2 == 0xa8) {
        log_begin_module(clock_object,8);
        log_printf("Event Received: MSG_DCTRL_START");
        *(undefined1 *)(param_1 + 6) = 1;
        ClockDate_StateMachine(param_1,8);
        return;
      }
    }
    else {
      if (0xd3 < param_2) {
        if (param_2 < 0xd5) {
          clock_send_time(param_1,0);
          return;
        }
        if (param_2 == 0xd5) {
          uVar5 = timers_instance();
          timers_check(uVar5);
          return;
        }
        if (transport_mode == '\0') {
          uVar5 = timers_instance();
          timers_set_alarm(uVar5);
          uVar5 = timers_instance();
          timers_save_base(uVar5);
        }
        cs_post_message(0x8f,0,0);
        return;
      }
      if (param_2 == 0xa9) {
        log_begin_module(clock_object,8);
        log_printf("Event Received: MSG_DCTRL_STOP");
        *(undefined1 *)(param_1 + 6) = 0;
        ClockDate_StateMachine(param_1,8);
        return;
      }
      if (param_2 == 0xd2) {
        ClockDate_EngineOffTimer(param_1);
        return;
      }
      if (param_2 == 0xd3) {
        clock_engine_off_time(param_1);
        return;
      }
    }
  }
  else if (param_2 < 0xe3) {
    if (param_2 < 0xde) {
      if (param_2 == 0xd7) {
        uVar5 = timers_instance();
        timer_set(uVar5,param_3);
        return;
      }
      if (param_2 == 0xd9) {
        uVar5 = timers_instance();
        timer_set_relative(uVar5,param_3);
        return;
      }
      if (param_2 == 0xdb) {
        uVar5 = timers_instance();
        timer_delete(uVar5,param_3);
        return;
      }
    }
    else {
      if (param_2 == 0xde) {
        log_begin_module(clock_object,8);
        log_printf("MSG_CD_TIMER_NOTIFICATION_FRAME_SENT received !");
        uStack_1e = 0;
        cs_post_message(0x9c,&uStack_1e,1);
        return;
      }
      if (0xdf < param_2) {
        if (param_2 == 0xe0) {
          log_begin_module(clock_object,8);
          log_printf("Event Received: EVENT_5MIN_TIMER_EXPIRED");
          ClockDate_StateMachine(param_1,9);
          return;
        }
        if (param_2 < 0xe2) {
          ClockDate_RequestGps(param_1);
          return;
        }
        log_begin_module(clock_object,8);
        log_printf("Event Received: MSG_ALARM_CD_SYNC_LABEL");
        ClockDate_SetSynced(param_1,0,0);
        return;
      }
    }
  }
  else if (param_2 < 0xe9) {
    if (param_2 == 0xe3) {
      log_begin_module(clock_object,8);
      log_printf("Event Received: MSG_CD_RDS_DATA_RECEIVED");
      clock_parse_rds(param_1,param_3);
      ClockDate_StateMachine(param_1,3);
      return;
    }
    if (0xe5 < param_2) {
      if (param_2 == 0xe6) {
        log_begin_module(clock_object,8);
        log_printf("Event Received: MSG_CD_GPS_TIME_RECEIVED");
        if ((param_3 != (ushort *)0x0) && (param_4 != '\0')) {
          *(ushort *)(param_1 + 0x18) = *param_3;
          *(ushort *)(param_1 + 0x1a) = param_3[1];
          *(ushort *)(param_1 + 0x1c) = param_3[2];
          *(ushort *)(param_1 + 0x1e) = param_3[3];
          ClockDate_StateMachine(param_1,4);
        }
        *(undefined1 *)(param_1 + 7) = 1;
        return;
      }
      if (0xe7 < param_2) {
        *(char *)(param_1 + 0x3f) = (char)*param_3;
        *(char *)(param_1 + 0x40) = *(char *)((int)param_3 + 1);
        *(char *)(param_1 + 0x41) = (char)param_3[1];
        clock_get_date(param_1 + 0x3c,param_1 + 0x3d,param_1 + 0x3e);
        ClockDate_StateMachine(param_1,5);
        return;
      }
      cVar1 = (char)*param_3;
      if (cVar1 == '\x01') {
        return;
      }
      if (cVar1 == '\x03') {
        return;
      }
      alarm_set(0xe1,500,6);
      *(undefined1 *)(param_1 + 7) = 1;
      log_begin_module(clock_object,8);
      log_printf("Event Received: MSG_CD_GPS_TIME_RESPONSE, code=%x retrying",cVar1);
      return;
    }
  }
  else {
    if (param_2 < 0xea) {
      *(char *)(param_1 + 0x3c) = (char)*param_3;
      *(char *)(param_1 + 0x3d) = *(char *)((int)param_3 + 1);
      *(char *)(param_1 + 0x3e) = (char)param_3[1];
      clock_get_time(param_1 + 0x3f,param_1 + 0x40,param_1 + 0x41);
      ClockDate_StateMachine(param_1,6);
      return;
    }
    if (param_2 == 0xea) {
      *(char *)(param_1 + 0x3f) = *(char *)((int)param_3 + 3);
      *(char *)(param_1 + 0x40) = (char)param_3[2];
      *(char *)(param_1 + 0x41) = *(char *)((int)param_3 + 5);
      *(char *)(param_1 + 0x3c) = (char)*param_3;
      *(char *)(param_1 + 0x3d) = *(char *)((int)param_3 + 1);
      *(char *)(param_1 + 0x3e) = (char)param_3[1];
      ClockDate_StateMachine(param_1,7);
      return;
    }
    if (param_2 == 0xeb) goto LAB_ram_000330ea;
    if (param_2 == 0x118) {
      if (param_4 != '\x02') {
        return;
      }
      uVar2 = *param_3;
      eeprom_read(0x9e,&uStack_1a,2);
      if ((uStack_1a & ~uVar2) != 0) {
        return;
      }
      iVar6 = alarm_running(0x1a,6,auStack_18);
      if (iVar6 == 0) {
        return;
      }
      alarm_cancel(0x1a,6);
      uVar5 = timers_instance();
      timers_execute(uVar5);
      return;
    }
  }
  log_begin_module(clock_object,1);
  log_printf("Event Received: Illegal event");
  return;
}


/* ---- disassembly ----
ram:00032bee  addi -0x20,sp,sp
ram:00032bf2  st.w lp,0x1c[sp]
ram:00032bf6  st.w r26,0x18[sp]
ram:00032bfa  st.w r27,0x14[sp]
ram:00032bfe  st.w r28,0x10[sp]
ram:00032c02  st.w r29,0xc[sp]
ram:00032c06  mov r6,r29
ram:00032c08  mov r8,r28
ram:00032c0a  mov r9,r27
ram:00032c0c  zxb r27
ram:00032c0e  mov r7,r10
ram:00032c10  movea 0xd7,r0,r18
ram:00032c14  cmp r18,r10
ram:00032c16  bnc 0x00032c9a
ram:00032c18  movea 0xa9,r0,r18
ram:00032c1c  cmp r18,r10
ram:00032c1e  bnc 0x00032c54
ram:00032c20  movea 0x19,r0,r18
ram:00032c24  cmp r18,r10
ram:00032c26  bne 0x00032c2c
ram:00032c28  jr 0x00032d64
ram:00032c2c  LAB_ram_00032c2c: movea 0x1a,r0,r18
ram:00032c30  cmp r18,r10
ram:00032c32  bne 0x00032c38
ram:00032c34  jr 0x00032d80
ram:00032c38  LAB_ram_00032c38: movea 0xa1,r0,r18
ram:00032c3c  cmp r18,r10
ram:00032c3e  bne 0x00032c44
ram:00032c40  jr 0x000330ea
ram:00032c44  LAB_ram_00032c44: movea 0xa8,r0,r18
ram:00032c48  cmp r18,r10
ram:00032c4a  bne 0x00032c50
ram:00032c4c  jr 0x00032d98
ram:00032c50  LAB_ram_00032c50: jr 0x000331b4
ram:00032c54  LAB_ram_00032c54: movea 0xd4,r0,r18
ram:00032c58  cmp r18,r10
ram:00032c5a  bnc 0x00032c84
ram:00032c5c  movea 0xa9,r0,r18
ram:00032c60  cmp r18,r10
ram:00032c62  bne 0x00032c68
ram:00032c64  jr 0x00032dc2
ram:00032c68  LAB_ram_00032c68: movea 0xd2,r0,r18
ram:00032c6c  cmp r18,r10
ram:00032c6e  bne 0x00032c74
ram:00032c70  jr 0x00032f18
ram:00032c74  LAB_ram_00032c74: movea 0xd3,r0,r18
ram:00032c78  cmp r18,r10
ram:00032c7a  bne 0x00032c80
ram:00032c7c  jr 0x00032f22
ram:00032c80  LAB_ram_00032c80: jr 0x000331b4
ram:00032c84  LAB_ram_00032c84: movea 0xd5,r0,r18
ram:00032c88  cmp r18,r10
ram:00032c8a  bnc 0x00032c90
ram:00032c8c  jr 0x00032f2c
ram:00032c90  LAB_ram_00032c90: bne 0x00032c96
ram:00032c92  jr 0x00032e1a
ram:00032c96  LAB_ram_00032c96: jr 0x00032e28
ram:00032c9a  LAB_ram_00032c9a: movea 0xe3,r0,r18
ram:00032c9e  cmp r18,r10
ram:00032ca0  bnc 0x00032d00
ram:00032ca2  movea 0xde,r0,r18
ram:00032ca6  cmp r18,r10
ram:00032ca8  bnc 0x00032cd2
ram:00032caa  movea 0xd7,r0,r18
ram:00032cae  cmp r18,r10
ram:00032cb0  bne 0x00032cb6
ram:00032cb2  jr 0x00032dea
ram:00032cb6  LAB_ram_00032cb6: movea 0xd9,r0,r18
ram:00032cba  cmp r18,r10
ram:00032cbc  bne 0x00032cc2
ram:00032cbe  jr 0x00032dfa
ram:00032cc2  LAB_ram_00032cc2: movea 0xdb,r0,r18
ram:00032cc6  cmp r18,r10
ram:00032cc8  bne 0x00032cce
ram:00032cca  jr 0x00032e0a
ram:00032cce  LAB_ram_00032cce: jr 0x000331b4
ram:00032cd2  LAB_ram_00032cd2: movea 0xde,r0,r18
ram:00032cd6  cmp r18,r10
ram:00032cd8  bne 0x00032cde
ram:00032cda  jr 0x00032e58
ram:00032cde  LAB_ram_00032cde: movea 0xe0,r0,r18
ram:00032ce2  cmp r18,r10
ram:00032ce4  bnc 0x00032cea
ram:00032ce6  jr 0x000331b4
ram:00032cea  LAB_ram_00032cea: bne 0x00032cf0
ram:00032cec  jr 0x00032f38
ram:00032cf0  LAB_ram_00032cf0: movea 0xe2,r0,r18
ram:00032cf4  cmp r18,r10
ram:00032cf6  bnc 0x00032cfc
ram:00032cf8  jr 0x00033188
ram:00032cfc  LAB_ram_00032cfc: jr 0x00033190
ram:00032d00  LAB_ram_00032d00: movea 0xe9,r0,r18
ram:00032d04  cmp r18,r10
ram:00032d06  bnc 0x00032d36
ram:00032d08  movea 0xe3,r0,r18
ram:00032d0c  cmp r18,r10
ram:00032d0e  bne 0x00032d14
ram:00032d10  jr 0x00033002
ram:00032d14  LAB_ram_00032d14: movea 0xe6,r0,r18
ram:00032d18  cmp r18,r10
ram:00032d1a  bnc 0x00032d20
ram:00032d1c  jr 0x000331b4
ram:00032d20  LAB_ram_00032d20: bne 0x00032d26
ram:00032d22  jr 0x00032fa8
ram:00032d26  LAB_ram_00032d26: movea 0xe8,r0,r18
ram:00032d2a  cmp r18,r10
ram:00032d2c  bnc 0x00032d32
ram:00032d2e  jr 0x00032f5c
ram:00032d32  LAB_ram_00032d32: jr 0x0003302e
ram:00032d36  LAB_ram_00032d36: movea 0xea,r0,r18
ram:00032d3a  cmp r18,r10
ram:00032d3c  bnc 0x00032d42
ram:00032d3e  jr 0x00033068
ram:00032d42  LAB_ram_00032d42: bne 0x00032d48
ram:00032d44  jr 0x000330a2
ram:00032d48  LAB_ram_00032d48: movea 0xeb,r0,r18
ram:00032d4c  cmp r18,r10
ram:00032d4e  bne 0x00032d54
ram:00032d50  jr 0x000330ea
ram:00032d54  LAB_ram_00032d54: movea 0x118,r0,r18
ram:00032d58  cmp r18,r10
ram:00032d5a  bne 0x00032d60
ram:00032d5c  jr 0x00032e86
ram:00032d60  LAB_ram_00032d60: jr 0x000331b4
ram:00032d64  LAB_ram_00032d64: jarl 0x0003646c,lp
ram:00032d68  mov r10,r6
ram:00032d6a  jarl 0x0003658a,lp
ram:00032d6e  movea 0x19,r0,r6
ram:00032d72  movea 0x7d0,r0,r7
ram:00032d76  mov 0x6,r8
ram:00032d78  jarl 0x0003a01e,lp
ram:00032d7c  jr 0x000331cc
ram:00032d80  LAB_ram_00032d80: movea 0x1a,r0,r6
ram:00032d84  mov 0x6,r7
ram:00032d86  jarl 0x0003a23e,lp
ram:00032d8a  jarl 0x0003646c,lp
ram:00032d8e  mov r10,r6
ram:00032d90  jarl 0x00036abc,lp
ram:00032d94  jr 0x000331cc
ram:00032d98  LAB_ram_00032d98: movhi 0x108,r0,r6
ram:00032d9c  ld.w 0x4758[r6],r6
ram:00032da0  mov 0x8,r7
ram:00032da2  jarl 0x0002e1c2,lp
ram:00032da6  mov 0xbf8c0,r6
ram:00032dac  jarl 0x0002e21e,lp
ram:00032db0  mov 0x1,r17
ram:00032db2  st.b r17,0x6[r29]
ram:00032db6  mov r29,r6
ram:00032db8  mov 0x8,r7
ram:00032dba  jarl 0x00034152,lp
ram:00032dbe  jr 0x000331cc
ram:00032dc2  LAB_ram_00032dc2: movhi 0x108,r0,r6
ram:00032dc6  ld.w 0x4758[r6],r6
ram:00032dca  mov 0x8,r7
ram:00032dcc  jarl 0x0002e1c2,lp
ram:00032dd0  mov 0xbf980,r6
ram:00032dd6  jarl 0x0002e21e,lp
ram:00032dda  st.b r0,0x6[r29]
ram:00032dde  mov r29,r6
ram:00032de0  mov 0x8,r7
ram:00032de2  jarl 0x00034152,lp
ram:00032de6  jr 0x000331cc
ram:00032dea  LAB_ram_00032dea: jarl 0x0003646c,lp
ram:00032dee  mov r10,r6
ram:00032df0  mov r28,r7
ram:00032df2  jarl 0x000366cc,lp
ram:00032df6  jr 0x000331cc
ram:00032dfa  LAB_ram_00032dfa: jarl 0x0003646c,lp
ram:00032dfe  mov r10,r6
ram:00032e00  mov r28,r7
ram:00032e02  jarl 0x00036608,lp
ram:00032e06  jr 0x000331cc
ram:00032e0a  LAB_ram_00032e0a: jarl 0x0003646c,lp
ram:00032e0e  mov r10,r6
ram:00032e10  mov r28,r7
ram:00032e12  jarl 0x00036894,lp
ram:00032e16  jr 0x000331cc
ram:00032e1a  LAB_ram_00032e1a: jarl 0x0003646c,lp
ram:00032e1e  mov r10,r6
ram:00032e20  jarl 0x0003658a,lp
ram:00032e24  jr 0x000331cc
ram:00032e28  LAB_ram_00032e28: movhi 0x10d,r0,r16
ram:00032e2c  ld.bu 0x4cce[r16],r16
ram:00032e30  cmp r0,r16
ram:00032e32  bne 0x00032e48
ram:00032e34  jarl 0x0003646c,lp
ram:00032e38  mov r10,r6
ram:00032e3a  jarl 0x000369c6,lp
ram:00032e3e  jarl 0x0003646c,lp
ram:00032e42  mov r10,r6
ram:00032e44  jarl 0x0003697c,lp
ram:00032e48  LAB_ram_00032e48: movea 0x8f,r0,r6
ram:00032e4c  mov 0x0,r7
ram:00032e4e  mov 0x0,r8
ram:00032e50  jarl 0x00039be2,lp
ram:00032e54  jr 0x000331cc
ram:00032e58  LAB_ram_00032e58: movhi 0x108,r0,r6
ram:00032e5c  ld.w 0x4758[r6],r6
ram:00032e60  mov 0x8,r7
ram:00032e62  jarl 0x0002e1c2,lp
ram:00032e66  mov 0xbf8e0,r6
ram:00032e6c  jarl 0x0002e21e,lp
ram:00032e70  st.b r0,0x2[sp]
ram:00032e74  movea 0x2,sp,r7
ram:00032e78  movea 0x9c,r0,r6
ram:00032e7c  mov 0x1,r8
ram:00032e7e  jarl 0x00039be2,lp
ram:00032e82  jr 0x000331cc
ram:00032e86  LAB_ram_00032e86: mov r27,r15
ram:00032e88  cmp 0x2,r15
ram:00032e8a  be 0x00032e90
ram:00032e8c  jr 0x000331cc
ram:00032e90  LAB_ram_00032e90: addi 0x1,r28,r14
ram:00032e94  ld.bu 0x0[r14],r13
ram:00032e98  mov r13,r12
ram:00032e9a  mov r12,r11
ram:00032e9c  shl 0x8,r11
ram:00032e9e  ld.bu 0x0[r28],r10
ram:00032ea2  mov r10,r17
ram:00032ea4  or r11,r17
ram:00032ea6  mov r17,r16
ram:00032ea8  zxh r16
ram:00032eaa  mov r16,r29
ram:00032eac  movea 0x9e,r0,r6
ram:00032eb0  movea 0x6,sp,r7
ram:00032eb4  mov 0x2,r8
ram:00032eb6  jarl 0x00069348,lp
ram:00032eba  mov r29,r15
ram:00032ebc  not r15,r14
ram:00032ebe  movea 0x6,sp,r12
ram:00032ec2  addi 0x1,r12,r13
ram:00032ec6  ld.bu 0x0[r13],r11
ram:00032eca  mov r11,r10
ram:00032ecc  mov r10,r17
ram:00032ece  shl 0x8,r17
ram:00032ed0  ld.bu 0x6[sp],r16
ram:00032ed4  mov r16,r15
ram:00032ed6  or r17,r15
ram:00032ed8  mov r15,r13
ram:00032eda  zxh r13
ram:00032edc  mov r13,r12
ram:00032ede  mov r12,r11
ram:00032ee0  and r14,r11
ram:00032ee2  cmp r0,r11
ram:00032ee4  be 0x00032eea
ram:00032ee6  jr 0x000331cc
ram:00032eea  LAB_ram_00032eea: movea 0x1a,r0,r6
ram:00032eee  mov 0x6,r7
ram:00032ef0  movea 0x8,sp,r8
ram:00032ef4  jarl 0x0003a3ee,lp
ram:00032ef8  cmp r0,r10
ram:00032efa  bne 0x00032f00
ram:00032efc  jr 0x000331cc
ram:00032f00  LAB_ram_00032f00: movea 0x1a,r0,r6
ram:00032f04  mov 0x6,r7
ram:00032f06  jarl 0x0003a23e,lp
ram:00032f0a  jarl 0x0003646c,lp
ram:00032f0e  mov r10,r6
ram:00032f10  jarl 0x00036abc,lp
ram:00032f14  jr 0x000331cc
ram:00032f18  LAB_ram_00032f18: mov r29,r6
ram:00032f1a  jarl 0x000334ca,lp
ram:00032f1e  jr 0x000331cc
ram:00032f22  LAB_ram_00032f22: mov r29,r6
ram:00032f24  jarl 0x00033ae0,lp
ram:00032f28  jr 0x000331cc
ram:00032f2c  LAB_ram_00032f2c: mov r29,r6
ram:00032f2e  mov 0x0,r7
ram:00032f30  jarl 0x000335b2,lp
ram:00032f34  jr 0x000331cc
ram:00032f38  LAB_ram_00032f38: movhi 0x108,r0,r6
ram:00032f3c  ld.w 0x4758[r6],r6
ram:00032f40  mov 0x8,r7
ram:00032f42  jarl 0x0002e1c2,lp
ram:00032f46  mov 0xbf9a0,r6
ram:00032f4c  jarl 0x0002e21e,lp
ram:00032f50  mov r29,r6
ram:00032f52  mov 0x9,r7
ram:00032f54  jarl 0x00034152,lp
ram:00032f58  jr 0x000331cc
ram:00032f5c  LAB_ram_00032f5c: ld.bu 0x0[r28],r28
ram:00032f60  mov r28,r10
ram:00032f62  cmp 0x1,r10
ram:00032f64  bne 0x00032f6a
ram:00032f66  jr 0x000331cc
ram:00032f6a  LAB_ram_00032f6a: mov r28,r17
ram:00032f6c  cmp 0x3,r17
ram:00032f6e  bne 0x00032f74
ram:00032f70  jr 0x000331cc
ram:00032f74  LAB_ram_00032f74: movea 0xe1,r0,r6
ram:00032f78  movea 0x1f4,r0,r7
ram:00032f7c  mov 0x6,r8
ram:00032f7e  jarl 0x0003a01e,lp
ram:00032f82  mov 0x1,r16
ram:00032f84  st.b r16,0x7[r29]
ram:00032f88  movhi 0x108,r0,r6
ram:00032f8c  ld.w 0x4758[r6],r6
ram:00032f90  mov 0x8,r7
ram:00032f92  jarl 0x0002e1c2,lp
ram:00032f96  mov r28,r15
ram:00032f98  mov r15,r7
ram:00032f9a  mov 0xbf9cc,r6
ram:00032fa0  jarl 0x0002e21e,lp
ram:00032fa4  jr 0x000331cc
ram:00032fa8  LAB_ram_00032fa8: movhi 0x108,r0,r6
ram:00032fac  ld.w 0x4758[r6],r6
ram:00032fb0  mov 0x8,r7
ram:00032fb2  jarl 0x0002e1c2,lp
ram:00032fb6  mov 0xbfa08,r6
ram:00032fbc  jarl 0x0002e21e,lp
ram:00032fc0  cmp r0,r28
ram:00032fc2  be 0x00032ff8
ram:00032fc4  mov r27,r14
ram:00032fc6  cmp r0,r14
ram:00032fc8  be 0x00032ff8
ram:00032fca  mov r28,r13
ram:00032fcc  movea 0x18,r29,r12
ram:00032fd0  ld.h 0x0[r13],r11
ram:00032fd4  st.h r11,0x0[r12]
ram:00032fd8  ld.h 0x2[r13],r10
ram:00032fdc  st.h r10,0x2[r12]
ram:00032fe0  ld.h 0x4[r13],r17
ram:00032fe4  st.h r17,0x4[r12]
ram:00032fe8  ld.h 0x6[r13],r16
ram:00032fec  st.h r16,0x6[r12]
ram:00032ff0  mov r29,r6
ram:00032ff2  mov 0x4,r7
ram:00032ff4  jarl 0x00034152,lp
ram:00032ff8  LAB_ram_00032ff8: mov 0x1,r15
ram:00032ffa  st.b r15,0x7[r29]
ram:00032ffe  jr 0x000331cc
ram:00033002  LAB_ram_00033002: movhi 0x108,r0,r6
ram:00033006  ld.w 0x4758[r6],r6
ram:0003300a  mov 0x8,r7
ram:0003300c  jarl 0x0002e1c2,lp
ram:00033010  mov 0xbfa34,r6
ram:00033016  jarl 0x0002e21e,lp
ram:0003301a  mov r29,r6
ram:0003301c  mov r28,r7
ram:0003301e  jarl 0x00033fb6,lp
ram:00033022  mov r29,r6
ram:00033024  mov 0x3,r7
ram:00033026  jarl 0x00034152,lp
ram:0003302a  jr 0x000331cc
ram:0003302e  LAB_ram_0003302e: mov r28,r14
ram:00033030  movea 0x3f,r29,r13
ram:00033034  ld.b 0x0[r14],r12
ram:00033038  st.b r12,0x0[r13]
ram:0003303c  ld.b 0x1[r14],r11
ram:00033040  st.b r11,0x1[r13]
ram:00033044  ld.b 0x2[r14],r10
ram:00033048  st.b r10,0x2[r13]
ram:0003304c  movea 0x3c,r29,r6
ram:00033050  movea 0x3d,r29,r7
ram:00033054  movea 0x3e,r29,r8
ram:00033058  jarl 0x000a8e14,lp
ram:0003305c  mov r29,r6
ram:0003305e  mov 0x5,r7
ram:00033060  jarl 0x00034152,lp
ram:00033064  jr 0x000331cc
ram:00033068  LAB_ram_00033068: mov r28,r17
ram:0003306a  movea 0x3c,r29,r16
ram:0003306e  ld.b 0x0[r17],r15
ram:00033072  st.b r15,0x0[r16]
ram:00033076  ld.b 0x1[r17],r14
ram:0003307a  st.b r14,0x1[r16]
ram:0003307e  ld.b 0x2[r17],r13
ram:00033082  st.b r13,0x2[r16]
ram:00033086  movea 0x3f,r29,r6
ram:0003308a  movea 0x40,r29,r7
ram:0003308e  movea 0x41,r29,r8
ram:00033092  jarl 0x000a8a10,lp
ram:00033096  mov r29,r6
ram:00033098  mov 0x6,r7
ram:0003309a  jarl 0x00034152,lp
ram:0003309e  jr 0x000331cc
ram:000330a2  LAB_ram_000330a2: movea 0x3,r28,r12
ram:000330a6  movea 0x3f,r29,r11
ram:000330aa  ld.b 0x0[r12],r10
ram:000330ae  st.b r10,0x0[r11]
ram:000330b2  ld.b 0x1[r12],r17
ram:000330b6  st.b r17,0x1[r11]
ram:000330ba  ld.b 0x2[r12],r16
ram:000330be  st.b r16,0x2[r11]
ram:000330c2  mov r28,r15
ram:000330c4  movea 0x3c,r29,r14
ram:000330c8  ld.b 0x0[r15],r13
ram:000330cc  st.b r13,0x0[r14]
ram:000330d0  ld.b 0x1[r15],r12
ram:000330d4  st.b r12,0x1[r14]
ram:000330d8  ld.b 0x2[r15],r11
ram:000330dc  st.b r11,0x2[r14]
ram:000330e0  mov r29,r6
ram:000330e2  mov 0x7,r7
ram:000330e4  jarl 0x00034152,lp
ram:000330e8  br 0x000331cc
ram:000330ea  LAB_ram_000330ea: movhi 0x108,r0,r6
ram:000330ee  ld.w 0x4758[r6],r6
ram:000330f2  mov 0x8,r7
ram:000330f4  jarl 0x0002e1c2,lp
ram:000330f8  mov 0xbf938,r6
ram:000330fe  jarl 0x0002e21e,lp
ram:00033102  mov 0x1084748,r6
ram:00033108  jarl 0x00035d18,lp
ram:0003310c  mov r10,r27
ram:0003310e  mov 0x1084748,r6
ram:00033114  jarl 0x00035d74,lp
ram:00033118  mov r10,r26
ram:0003311a  movea 0x3,sp,r6
ram:0003311e  movea 0x4,sp,r7
ram:00033122  movea 0x5,sp,r8
ram:00033126  jarl 0x000a8a10,lp
ram:0003312a  ld.bu 0x3[sp],r28
ram:0003312e  mov 0x1084748,r6
ram:00033134  jarl 0x00035e80,lp
ram:00033138  mov r10,r11
ram:0003313a  mov r28,r10
ram:0003313c  sub r11,r10
ram:0003313e  mul 0x3c,r10,r0
ram:00033142  ld.bu 0x4[sp],r11
ram:00033146  mov r11,r28
ram:00033148  add r10,r28
ram:0003314a  mov 0x1084748,r6
ram:00033150  jarl 0x00035e74,lp
ram:00033154  mov r10,r11
ram:00033156  mov r28,r10
ram:00033158  sub r11,r10
ram:0003315a  sxh r10
ram:0003315c  st.h r10,0xe[r29]
ram:00033160  mov 0x1084748,r6
ram:00033166  jarl 0x00036050,lp
ram:0003316a  mov r27,r10
ram:0003316c  cmp r0,r10
ram:0003316e  be 0x00033178
ram:00033170  mov r29,r6
ram:00033172  mov 0x1,r7
ram:00033174  jarl 0x00034152,lp
ram:00033178  LAB_ram_00033178: mov r26,r17
ram:0003317a  cmp r0,r17
ram:0003317c  be 0x000331cc
ram:0003317e  mov r29,r6
ram:00033180  mov 0x2,r7
ram:00033182  jarl 0x00034152,lp
ram:00033186  br 0x000331cc
ram:00033188  LAB_ram_00033188: mov r29,r6
ram:0003318a  jarl 0x0003341c,lp
ram:0003318e  br 0x000331cc
ram:00033190  LAB_ram_00033190: movhi 0x108,r0,r6
ram:00033194  ld.w 0x4758[r6],r6
ram:00033198  mov 0x8,r7
ram:0003319a  jarl 0x0002e1c2,lp
ram:0003319e  mov 0xbf910,r6
ram:000331a4  jarl 0x0002e21e,lp
ram:000331a8  mov r29,r6
ram:000331aa  mov 0x0,r7
ram:000331ac  mov 0x0,r8
ram:000331ae  jarl 0x00032b5e,lp
ram:000331b2  br 0x000331cc
ram:000331b4  LAB_ram_000331b4: movhi 0x108,r0,r6
ram:000331b8  ld.w 0x4758[r6],r6
ram:000331bc  mov 0x1,r7
ram:000331be  jarl 0x0002e1c2,lp
ram:000331c2  mov 0xbf960,r6
ram:000331c8  jarl 0x0002e21e,lp
ram:000331cc  LAB_ram_000331cc: ld.w 0x1c[sp],lp
ram:000331d0  ld.w 0xc[sp],r29
ram:000331d4  ld.w 0x10[sp],r28
ram:000331d8  ld.w 0x14[sp],r27
ram:000331dc  ld.w 0x18[sp],r26
ram:000331e0  addi 0x20,sp,sp
ram:000331e4  jmp [lp]
*/

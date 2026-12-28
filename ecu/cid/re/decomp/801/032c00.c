// ClockDate_HandleMessage @ ram:00032c00  (1528 bytes)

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
LAB_ram_000330fc:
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
    if (param_2 == 0xeb) goto LAB_ram_000330fc;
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
ram:00032c00  addi -0x20,sp,sp
ram:00032c04  st.w lp,0x1c[sp]
ram:00032c08  st.w r26,0x18[sp]
ram:00032c0c  st.w r27,0x14[sp]
ram:00032c10  st.w r28,0x10[sp]
ram:00032c14  st.w r29,0xc[sp]
ram:00032c18  mov r6,r29
ram:00032c1a  mov r8,r28
ram:00032c1c  mov r9,r27
ram:00032c1e  zxb r27
ram:00032c20  mov r7,r10
ram:00032c22  movea 0xd7,r0,r18
ram:00032c26  cmp r18,r10
ram:00032c28  bnc 0x00032cac
ram:00032c2a  movea 0xa9,r0,r18
ram:00032c2e  cmp r18,r10
ram:00032c30  bnc 0x00032c66
ram:00032c32  movea 0x19,r0,r18
ram:00032c36  cmp r18,r10
ram:00032c38  bne 0x00032c3e
ram:00032c3a  jr 0x00032d76
ram:00032c3e  LAB_ram_00032c3e: movea 0x1a,r0,r18
ram:00032c42  cmp r18,r10
ram:00032c44  bne 0x00032c4a
ram:00032c46  jr 0x00032d92
ram:00032c4a  LAB_ram_00032c4a: movea 0xa1,r0,r18
ram:00032c4e  cmp r18,r10
ram:00032c50  bne 0x00032c56
ram:00032c52  jr 0x000330fc
ram:00032c56  LAB_ram_00032c56: movea 0xa8,r0,r18
ram:00032c5a  cmp r18,r10
ram:00032c5c  bne 0x00032c62
ram:00032c5e  jr 0x00032daa
ram:00032c62  LAB_ram_00032c62: jr 0x000331c6
ram:00032c66  LAB_ram_00032c66: movea 0xd4,r0,r18
ram:00032c6a  cmp r18,r10
ram:00032c6c  bnc 0x00032c96
ram:00032c6e  movea 0xa9,r0,r18
ram:00032c72  cmp r18,r10
ram:00032c74  bne 0x00032c7a
ram:00032c76  jr 0x00032dd4
ram:00032c7a  LAB_ram_00032c7a: movea 0xd2,r0,r18
ram:00032c7e  cmp r18,r10
ram:00032c80  bne 0x00032c86
ram:00032c82  jr 0x00032f2a
ram:00032c86  LAB_ram_00032c86: movea 0xd3,r0,r18
ram:00032c8a  cmp r18,r10
ram:00032c8c  bne 0x00032c92
ram:00032c8e  jr 0x00032f34
ram:00032c92  LAB_ram_00032c92: jr 0x000331c6
ram:00032c96  LAB_ram_00032c96: movea 0xd5,r0,r18
ram:00032c9a  cmp r18,r10
ram:00032c9c  bnc 0x00032ca2
ram:00032c9e  jr 0x00032f3e
ram:00032ca2  LAB_ram_00032ca2: bne 0x00032ca8
ram:00032ca4  jr 0x00032e2c
ram:00032ca8  LAB_ram_00032ca8: jr 0x00032e3a
ram:00032cac  LAB_ram_00032cac: movea 0xe3,r0,r18
ram:00032cb0  cmp r18,r10
ram:00032cb2  bnc 0x00032d12
ram:00032cb4  movea 0xde,r0,r18
ram:00032cb8  cmp r18,r10
ram:00032cba  bnc 0x00032ce4
ram:00032cbc  movea 0xd7,r0,r18
ram:00032cc0  cmp r18,r10
ram:00032cc2  bne 0x00032cc8
ram:00032cc4  jr 0x00032dfc
ram:00032cc8  LAB_ram_00032cc8: movea 0xd9,r0,r18
ram:00032ccc  cmp r18,r10
ram:00032cce  bne 0x00032cd4
ram:00032cd0  jr 0x00032e0c
ram:00032cd4  LAB_ram_00032cd4: movea 0xdb,r0,r18
ram:00032cd8  cmp r18,r10
ram:00032cda  bne 0x00032ce0
ram:00032cdc  jr 0x00032e1c
ram:00032ce0  LAB_ram_00032ce0: jr 0x000331c6
ram:00032ce4  LAB_ram_00032ce4: movea 0xde,r0,r18
ram:00032ce8  cmp r18,r10
ram:00032cea  bne 0x00032cf0
ram:00032cec  jr 0x00032e6a
ram:00032cf0  LAB_ram_00032cf0: movea 0xe0,r0,r18
ram:00032cf4  cmp r18,r10
ram:00032cf6  bnc 0x00032cfc
ram:00032cf8  jr 0x000331c6
ram:00032cfc  LAB_ram_00032cfc: bne 0x00032d02
ram:00032cfe  jr 0x00032f4a
ram:00032d02  LAB_ram_00032d02: movea 0xe2,r0,r18
ram:00032d06  cmp r18,r10
ram:00032d08  bnc 0x00032d0e
ram:00032d0a  jr 0x0003319a
ram:00032d0e  LAB_ram_00032d0e: jr 0x000331a2
ram:00032d12  LAB_ram_00032d12: movea 0xe9,r0,r18
ram:00032d16  cmp r18,r10
ram:00032d18  bnc 0x00032d48
ram:00032d1a  movea 0xe3,r0,r18
ram:00032d1e  cmp r18,r10
ram:00032d20  bne 0x00032d26
ram:00032d22  jr 0x00033014
ram:00032d26  LAB_ram_00032d26: movea 0xe6,r0,r18
ram:00032d2a  cmp r18,r10
ram:00032d2c  bnc 0x00032d32
ram:00032d2e  jr 0x000331c6
ram:00032d32  LAB_ram_00032d32: bne 0x00032d38
ram:00032d34  jr 0x00032fba
ram:00032d38  LAB_ram_00032d38: movea 0xe8,r0,r18
ram:00032d3c  cmp r18,r10
ram:00032d3e  bnc 0x00032d44
ram:00032d40  jr 0x00032f6e
ram:00032d44  LAB_ram_00032d44: jr 0x00033040
ram:00032d48  LAB_ram_00032d48: movea 0xea,r0,r18
ram:00032d4c  cmp r18,r10
ram:00032d4e  bnc 0x00032d54
ram:00032d50  jr 0x0003307a
ram:00032d54  LAB_ram_00032d54: bne 0x00032d5a
ram:00032d56  jr 0x000330b4
ram:00032d5a  LAB_ram_00032d5a: movea 0xeb,r0,r18
ram:00032d5e  cmp r18,r10
ram:00032d60  bne 0x00032d66
ram:00032d62  jr 0x000330fc
ram:00032d66  LAB_ram_00032d66: movea 0x118,r0,r18
ram:00032d6a  cmp r18,r10
ram:00032d6c  bne 0x00032d72
ram:00032d6e  jr 0x00032e98
ram:00032d72  LAB_ram_00032d72: jr 0x000331c6
ram:00032d76  LAB_ram_00032d76: jarl 0x0003647e,lp
ram:00032d7a  mov r10,r6
ram:00032d7c  jarl 0x0003659c,lp
ram:00032d80  movea 0x19,r0,r6
ram:00032d84  movea 0x7d0,r0,r7
ram:00032d88  mov 0x6,r8
ram:00032d8a  jarl 0x0003a03c,lp
ram:00032d8e  jr 0x000331de
ram:00032d92  LAB_ram_00032d92: movea 0x1a,r0,r6
ram:00032d96  mov 0x6,r7
ram:00032d98  jarl 0x0003a25c,lp
ram:00032d9c  jarl 0x0003647e,lp
ram:00032da0  mov r10,r6
ram:00032da2  jarl 0x00036ace,lp
ram:00032da6  jr 0x000331de
ram:00032daa  LAB_ram_00032daa: movhi 0x108,r0,r6
ram:00032dae  ld.w 0x4758[r6],r6
ram:00032db2  mov 0x8,r7
ram:00032db4  jarl 0x0002e1d4,lp
ram:00032db8  mov 0xc078c,r6
ram:00032dbe  jarl 0x0002e230,lp
ram:00032dc2  mov 0x1,r17
ram:00032dc4  st.b r17,0x6[r29]
ram:00032dc8  mov r29,r6
ram:00032dca  mov 0x8,r7
ram:00032dcc  jarl 0x00034164,lp
ram:00032dd0  jr 0x000331de
ram:00032dd4  LAB_ram_00032dd4: movhi 0x108,r0,r6
ram:00032dd8  ld.w 0x4758[r6],r6
ram:00032ddc  mov 0x8,r7
ram:00032dde  jarl 0x0002e1d4,lp
ram:00032de2  mov 0xc084c,r6
ram:00032de8  jarl 0x0002e230,lp
ram:00032dec  st.b r0,0x6[r29]
ram:00032df0  mov r29,r6
ram:00032df2  mov 0x8,r7
ram:00032df4  jarl 0x00034164,lp
ram:00032df8  jr 0x000331de
ram:00032dfc  LAB_ram_00032dfc: jarl 0x0003647e,lp
ram:00032e00  mov r10,r6
ram:00032e02  mov r28,r7
ram:00032e04  jarl 0x000366de,lp
ram:00032e08  jr 0x000331de
ram:00032e0c  LAB_ram_00032e0c: jarl 0x0003647e,lp
ram:00032e10  mov r10,r6
ram:00032e12  mov r28,r7
ram:00032e14  jarl 0x0003661a,lp
ram:00032e18  jr 0x000331de
ram:00032e1c  LAB_ram_00032e1c: jarl 0x0003647e,lp
ram:00032e20  mov r10,r6
ram:00032e22  mov r28,r7
ram:00032e24  jarl 0x000368a6,lp
ram:00032e28  jr 0x000331de
ram:00032e2c  LAB_ram_00032e2c: jarl 0x0003647e,lp
ram:00032e30  mov r10,r6
ram:00032e32  jarl 0x0003659c,lp
ram:00032e36  jr 0x000331de
ram:00032e3a  LAB_ram_00032e3a: movhi 0x10d,r0,r16
ram:00032e3e  ld.bu 0x55f6[r16],r16
ram:00032e42  cmp r0,r16
ram:00032e44  bne 0x00032e5a
ram:00032e46  jarl 0x0003647e,lp
ram:00032e4a  mov r10,r6
ram:00032e4c  jarl 0x000369d8,lp
ram:00032e50  jarl 0x0003647e,lp
ram:00032e54  mov r10,r6
ram:00032e56  jarl 0x0003698e,lp
ram:00032e5a  LAB_ram_00032e5a: movea 0x8f,r0,r6
ram:00032e5e  mov 0x0,r7
ram:00032e60  mov 0x0,r8
ram:00032e62  jarl 0x00039c00,lp
ram:00032e66  jr 0x000331de
ram:00032e6a  LAB_ram_00032e6a: movhi 0x108,r0,r6
ram:00032e6e  ld.w 0x4758[r6],r6
ram:00032e72  mov 0x8,r7
ram:00032e74  jarl 0x0002e1d4,lp
ram:00032e78  mov 0xc07ac,r6
ram:00032e7e  jarl 0x0002e230,lp
ram:00032e82  st.b r0,0x2[sp]
ram:00032e86  movea 0x2,sp,r7
ram:00032e8a  movea 0x9c,r0,r6
ram:00032e8e  mov 0x1,r8
ram:00032e90  jarl 0x00039c00,lp
ram:00032e94  jr 0x000331de
ram:00032e98  LAB_ram_00032e98: mov r27,r15
ram:00032e9a  cmp 0x2,r15
ram:00032e9c  be 0x00032ea2
ram:00032e9e  jr 0x000331de
ram:00032ea2  LAB_ram_00032ea2: addi 0x1,r28,r14
ram:00032ea6  ld.bu 0x0[r14],r13
ram:00032eaa  mov r13,r12
ram:00032eac  mov r12,r11
ram:00032eae  shl 0x8,r11
ram:00032eb0  ld.bu 0x0[r28],r10
ram:00032eb4  mov r10,r17
ram:00032eb6  or r11,r17
ram:00032eb8  mov r17,r16
ram:00032eba  zxh r16
ram:00032ebc  mov r16,r29
ram:00032ebe  movea 0x9e,r0,r6
ram:00032ec2  movea 0x6,sp,r7
ram:00032ec6  mov 0x2,r8
ram:00032ec8  jarl 0x000694b0,lp
ram:00032ecc  mov r29,r15
ram:00032ece  not r15,r14
ram:00032ed0  movea 0x6,sp,r12
ram:00032ed4  addi 0x1,r12,r13
ram:00032ed8  ld.bu 0x0[r13],r11
ram:00032edc  mov r11,r10
ram:00032ede  mov r10,r17
ram:00032ee0  shl 0x8,r17
ram:00032ee2  ld.bu 0x6[sp],r16
ram:00032ee6  mov r16,r15
ram:00032ee8  or r17,r15
ram:00032eea  mov r15,r13
ram:00032eec  zxh r13
ram:00032eee  mov r13,r12
ram:00032ef0  mov r12,r11
ram:00032ef2  and r14,r11
ram:00032ef4  cmp r0,r11
ram:00032ef6  be 0x00032efc
ram:00032ef8  jr 0x000331de
ram:00032efc  LAB_ram_00032efc: movea 0x1a,r0,r6
ram:00032f00  mov 0x6,r7
ram:00032f02  movea 0x8,sp,r8
ram:00032f06  jarl 0x0003a40c,lp
ram:00032f0a  cmp r0,r10
ram:00032f0c  bne 0x00032f12
ram:00032f0e  jr 0x000331de
ram:00032f12  LAB_ram_00032f12: movea 0x1a,r0,r6
ram:00032f16  mov 0x6,r7
ram:00032f18  jarl 0x0003a25c,lp
ram:00032f1c  jarl 0x0003647e,lp
ram:00032f20  mov r10,r6
ram:00032f22  jarl 0x00036ace,lp
ram:00032f26  jr 0x000331de
ram:00032f2a  LAB_ram_00032f2a: mov r29,r6
ram:00032f2c  jarl 0x000334dc,lp
ram:00032f30  jr 0x000331de
ram:00032f34  LAB_ram_00032f34: mov r29,r6
ram:00032f36  jarl 0x00033af2,lp
ram:00032f3a  jr 0x000331de
ram:00032f3e  LAB_ram_00032f3e: mov r29,r6
ram:00032f40  mov 0x0,r7
ram:00032f42  jarl 0x000335c4,lp
ram:00032f46  jr 0x000331de
ram:00032f4a  LAB_ram_00032f4a: movhi 0x108,r0,r6
ram:00032f4e  ld.w 0x4758[r6],r6
ram:00032f52  mov 0x8,r7
ram:00032f54  jarl 0x0002e1d4,lp
ram:00032f58  mov 0xc086c,r6
ram:00032f5e  jarl 0x0002e230,lp
ram:00032f62  mov r29,r6
ram:00032f64  mov 0x9,r7
ram:00032f66  jarl 0x00034164,lp
ram:00032f6a  jr 0x000331de
ram:00032f6e  LAB_ram_00032f6e: ld.bu 0x0[r28],r28
ram:00032f72  mov r28,r10
ram:00032f74  cmp 0x1,r10
ram:00032f76  bne 0x00032f7c
ram:00032f78  jr 0x000331de
ram:00032f7c  LAB_ram_00032f7c: mov r28,r17
ram:00032f7e  cmp 0x3,r17
ram:00032f80  bne 0x00032f86
ram:00032f82  jr 0x000331de
ram:00032f86  LAB_ram_00032f86: movea 0xe1,r0,r6
ram:00032f8a  movea 0x1f4,r0,r7
ram:00032f8e  mov 0x6,r8
ram:00032f90  jarl 0x0003a03c,lp
ram:00032f94  mov 0x1,r16
ram:00032f96  st.b r16,0x7[r29]
ram:00032f9a  movhi 0x108,r0,r6
ram:00032f9e  ld.w 0x4758[r6],r6
ram:00032fa2  mov 0x8,r7
ram:00032fa4  jarl 0x0002e1d4,lp
ram:00032fa8  mov r28,r15
ram:00032faa  mov r15,r7
ram:00032fac  mov 0xc0898,r6
ram:00032fb2  jarl 0x0002e230,lp
ram:00032fb6  jr 0x000331de
ram:00032fba  LAB_ram_00032fba: movhi 0x108,r0,r6
ram:00032fbe  ld.w 0x4758[r6],r6
ram:00032fc2  mov 0x8,r7
ram:00032fc4  jarl 0x0002e1d4,lp
ram:00032fc8  mov 0xc08d4,r6
ram:00032fce  jarl 0x0002e230,lp
ram:00032fd2  cmp r0,r28
ram:00032fd4  be 0x0003300a
ram:00032fd6  mov r27,r14
ram:00032fd8  cmp r0,r14
ram:00032fda  be 0x0003300a
ram:00032fdc  mov r28,r13
ram:00032fde  movea 0x18,r29,r12
ram:00032fe2  ld.h 0x0[r13],r11
ram:00032fe6  st.h r11,0x0[r12]
ram:00032fea  ld.h 0x2[r13],r10
ram:00032fee  st.h r10,0x2[r12]
ram:00032ff2  ld.h 0x4[r13],r17
ram:00032ff6  st.h r17,0x4[r12]
ram:00032ffa  ld.h 0x6[r13],r16
ram:00032ffe  st.h r16,0x6[r12]
ram:00033002  mov r29,r6
ram:00033004  mov 0x4,r7
ram:00033006  jarl 0x00034164,lp
ram:0003300a  LAB_ram_0003300a: mov 0x1,r15
ram:0003300c  st.b r15,0x7[r29]
ram:00033010  jr 0x000331de
ram:00033014  LAB_ram_00033014: movhi 0x108,r0,r6
ram:00033018  ld.w 0x4758[r6],r6
ram:0003301c  mov 0x8,r7
ram:0003301e  jarl 0x0002e1d4,lp
ram:00033022  mov 0xc0900,r6
ram:00033028  jarl 0x0002e230,lp
ram:0003302c  mov r29,r6
ram:0003302e  mov r28,r7
ram:00033030  jarl 0x00033fc8,lp
ram:00033034  mov r29,r6
ram:00033036  mov 0x3,r7
ram:00033038  jarl 0x00034164,lp
ram:0003303c  jr 0x000331de
ram:00033040  LAB_ram_00033040: mov r28,r14
ram:00033042  movea 0x3f,r29,r13
ram:00033046  ld.b 0x0[r14],r12
ram:0003304a  st.b r12,0x0[r13]
ram:0003304e  ld.b 0x1[r14],r11
ram:00033052  st.b r11,0x1[r13]
ram:00033056  ld.b 0x2[r14],r10
ram:0003305a  st.b r10,0x2[r13]
ram:0003305e  movea 0x3c,r29,r6
ram:00033062  movea 0x3d,r29,r7
ram:00033066  movea 0x3e,r29,r8
ram:0003306a  jarl 0x000a9cc6,lp
ram:0003306e  mov r29,r6
ram:00033070  mov 0x5,r7
ram:00033072  jarl 0x00034164,lp
ram:00033076  jr 0x000331de
ram:0003307a  LAB_ram_0003307a: mov r28,r17
ram:0003307c  movea 0x3c,r29,r16
ram:00033080  ld.b 0x0[r17],r15
ram:00033084  st.b r15,0x0[r16]
ram:00033088  ld.b 0x1[r17],r14
ram:0003308c  st.b r14,0x1[r16]
ram:00033090  ld.b 0x2[r17],r13
ram:00033094  st.b r13,0x2[r16]
ram:00033098  movea 0x3f,r29,r6
ram:0003309c  movea 0x40,r29,r7
ram:000330a0  movea 0x41,r29,r8
ram:000330a4  jarl 0x000a98c2,lp
ram:000330a8  mov r29,r6
ram:000330aa  mov 0x6,r7
ram:000330ac  jarl 0x00034164,lp
ram:000330b0  jr 0x000331de
ram:000330b4  LAB_ram_000330b4: movea 0x3,r28,r12
ram:000330b8  movea 0x3f,r29,r11
ram:000330bc  ld.b 0x0[r12],r10
ram:000330c0  st.b r10,0x0[r11]
ram:000330c4  ld.b 0x1[r12],r17
ram:000330c8  st.b r17,0x1[r11]
ram:000330cc  ld.b 0x2[r12],r16
ram:000330d0  st.b r16,0x2[r11]
ram:000330d4  mov r28,r15
ram:000330d6  movea 0x3c,r29,r14
ram:000330da  ld.b 0x0[r15],r13
ram:000330de  st.b r13,0x0[r14]
ram:000330e2  ld.b 0x1[r15],r12
ram:000330e6  st.b r12,0x1[r14]
ram:000330ea  ld.b 0x2[r15],r11
ram:000330ee  st.b r11,0x2[r14]
ram:000330f2  mov r29,r6
ram:000330f4  mov 0x7,r7
ram:000330f6  jarl 0x00034164,lp
ram:000330fa  br 0x000331de
ram:000330fc  LAB_ram_000330fc: movhi 0x108,r0,r6
ram:00033100  ld.w 0x4758[r6],r6
ram:00033104  mov 0x8,r7
ram:00033106  jarl 0x0002e1d4,lp
ram:0003310a  mov 0xc0804,r6
ram:00033110  jarl 0x0002e230,lp
ram:00033114  mov 0x1084748,r6
ram:0003311a  jarl 0x00035d2a,lp
ram:0003311e  mov r10,r27
ram:00033120  mov 0x1084748,r6
ram:00033126  jarl 0x00035d86,lp
ram:0003312a  mov r10,r26
ram:0003312c  movea 0x3,sp,r6
ram:00033130  movea 0x4,sp,r7
ram:00033134  movea 0x5,sp,r8
ram:00033138  jarl 0x000a98c2,lp
ram:0003313c  ld.bu 0x3[sp],r28
ram:00033140  mov 0x1084748,r6
ram:00033146  jarl 0x00035e92,lp
ram:0003314a  mov r10,r11
ram:0003314c  mov r28,r10
ram:0003314e  sub r11,r10
ram:00033150  mul 0x3c,r10,r0
ram:00033154  ld.bu 0x4[sp],r11
ram:00033158  mov r11,r28
ram:0003315a  add r10,r28
ram:0003315c  mov 0x1084748,r6
ram:00033162  jarl 0x00035e86,lp
ram:00033166  mov r10,r11
ram:00033168  mov r28,r10
ram:0003316a  sub r11,r10
ram:0003316c  sxh r10
ram:0003316e  st.h r10,0xe[r29]
ram:00033172  mov 0x1084748,r6
ram:00033178  jarl 0x00036062,lp
ram:0003317c  mov r27,r10
ram:0003317e  cmp r0,r10
ram:00033180  be 0x0003318a
ram:00033182  mov r29,r6
ram:00033184  mov 0x1,r7
ram:00033186  jarl 0x00034164,lp
ram:0003318a  LAB_ram_0003318a: mov r26,r17
ram:0003318c  cmp r0,r17
ram:0003318e  be 0x000331de
ram:00033190  mov r29,r6
ram:00033192  mov 0x2,r7
ram:00033194  jarl 0x00034164,lp
ram:00033198  br 0x000331de
ram:0003319a  LAB_ram_0003319a: mov r29,r6
ram:0003319c  jarl 0x0003342e,lp
ram:000331a0  br 0x000331de
ram:000331a2  LAB_ram_000331a2: movhi 0x108,r0,r6
ram:000331a6  ld.w 0x4758[r6],r6
ram:000331aa  mov 0x8,r7
ram:000331ac  jarl 0x0002e1d4,lp
ram:000331b0  mov 0xc07dc,r6
ram:000331b6  jarl 0x0002e230,lp
ram:000331ba  mov r29,r6
ram:000331bc  mov 0x0,r7
ram:000331be  mov 0x0,r8
ram:000331c0  jarl 0x00032b70,lp
ram:000331c4  br 0x000331de
ram:000331c6  LAB_ram_000331c6: movhi 0x108,r0,r6
ram:000331ca  ld.w 0x4758[r6],r6
ram:000331ce  mov 0x1,r7
ram:000331d0  jarl 0x0002e1d4,lp
ram:000331d4  mov 0xc082c,r6
ram:000331da  jarl 0x0002e230,lp
ram:000331de  LAB_ram_000331de: ld.w 0x1c[sp],lp
ram:000331e2  ld.w 0xc[sp],r29
ram:000331e6  ld.w 0x10[sp],r28
ram:000331ea  ld.w 0x14[sp],r27
ram:000331ee  ld.w 0x18[sp],r26
ram:000331f2  addi 0x20,sp,sp
ram:000331f6  jmp [lp]
*/

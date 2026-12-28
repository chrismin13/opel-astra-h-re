// ClockDate_InitObject @ ram:000331f8  (532 bytes)

/* Timers, start values from clock-chip RAM, first drawing */

void ClockDate_InitObject(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_b [3];
  
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 7) = 1;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  param_1[0x11] = 0;
  uVar1 = log_get_module(0x11);
  *param_1 = uVar1;
  uVar1 = os_current_task();
  alarm_register(0xd3,0,uVar1);
  uVar1 = os_current_task();
  alarm_register(0xd4,0,uVar1);
  alarm_register(0x19,0,6);
  alarm_register(0x1a,0,6);
  uVar1 = os_current_task();
  alarm_register(0xe0,0,uVar1);
  uVar1 = os_current_task();
  alarm_register(0xe1,0,uVar1);
  uVar1 = os_current_task();
  alarm_register(0xe2,0,uVar1);
  clock_set_source(param_1,0);
  clock_load_settings(&clock_settings);
  iVar2 = rtc_was_reset();
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x12) = 0;
    acStack_b[0] = '\x01';
    iVar2 = rtc_ram_read(0xbc,acStack_b,1);
    if (iVar2 == 0) {
      log_begin_module(clock_object,1);
      log_printf("Failed to read RTC_CD_CLOCKDATE_START in RTC");
    }
    if (acStack_b[0] == '\0') {
      clock_set_source(param_1,1);
    }
    iVar2 = rtc_ram_read(0xbb,acStack_b + 2,1);
    if (iVar2 == 0) {
      log_begin_module(clock_object,1);
      log_printf("Failed to read RTC_CD_RDS_FIRST_FRAME_USAGE in RTC");
    }
    else {
      *(bool *)(param_1 + 0x12) = acStack_b[2] == '\0';
    }
  }
  else {
    acStack_b[1] = 1;
    rtc_ram_write(0x5f,acStack_b + 1,1);
    acStack_b[0] = '\0';
    iVar2 = rtc_ram_write(0xbc,acStack_b,1);
    if (iVar2 == 0) {
      log_begin_module(clock_object,1);
      log_printf("Failed to write RTC_CD_CLOCKDATE_START in RTC during init phase");
    }
    ClockDate_SetDefault(param_1);
    acStack_b[2] = '\0';
    iVar2 = rtc_ram_write(0xbb,acStack_b + 2,1);
    if (iVar2 == 0) {
      log_begin_module(clock_object,1);
      log_printf("Failed to write RTC_CD_RDS_FIRST_FRAME_USAGE in RTC during init phase");
    }
    *(undefined1 *)(param_1 + 0x12) = 1;
  }
  clock_load_received_gps(param_1);
  os_schedule();
  clock_engine_off_time(param_1);
  clock_send_time(param_1,1);
  os_schedule();
  uVar1 = timers_instance();
  timers_init(uVar1);
  alarm_set(0x19,1000,6);
  ClockDate_StateMachine(param_1,0);
  return;
}


/* ---- disassembly ----
ram:000331f8  add -0xc,sp
ram:000331fa  st.w lp,0x8[sp]
ram:000331fe  st.w r29,0x4[sp]
ram:00033202  mov r6,r29
ram:00033204  st.b r0,0x11[r29]
ram:00033208  st.w r0,0x14[r29]
ram:0003320c  st.b r0,0x4[r29]
ram:00033210  st.b r0,0x5[r29]
ram:00033214  st.b r0,0x6[r29]
ram:00033218  mov 0x1,r17
ram:0003321a  st.b r17,0x7[r29]
ram:0003321e  st.b r0,0x8[r29]
ram:00033222  st.b r0,0x9[r29]
ram:00033226  st.b r0,0xb[r29]
ram:0003322a  st.b r0,0xc[r29]
ram:0003322e  st.b r0,0x49[r29]
ram:00033232  st.w r0,0x44[r29]
ram:00033236  movea 0x11,r0,r6
ram:0003323a  jarl 0x0002e140,lp
ram:0003323e  st.w r10,0x0[r29]
ram:00033242  jarl 0x00008a92,lp
ram:00033246  mov r10,r8
ram:00033248  movea 0xd3,r0,r6
ram:0003324c  mov 0x0,r7
ram:0003324e  jarl 0x00039650,lp
ram:00033252  jarl 0x00008a92,lp
ram:00033256  mov r10,r8
ram:00033258  movea 0xd4,r0,r6
ram:0003325c  mov 0x0,r7
ram:0003325e  jarl 0x00039650,lp
ram:00033262  movea 0x19,r0,r6
ram:00033266  mov 0x0,r7
ram:00033268  mov 0x6,r8
ram:0003326a  jarl 0x00039650,lp
ram:0003326e  movea 0x1a,r0,r6
ram:00033272  mov 0x0,r7
ram:00033274  mov 0x6,r8
ram:00033276  jarl 0x00039650,lp
ram:0003327a  jarl 0x00008a92,lp
ram:0003327e  mov r10,r8
ram:00033280  movea 0xe0,r0,r6
ram:00033284  mov 0x0,r7
ram:00033286  jarl 0x00039650,lp
ram:0003328a  jarl 0x00008a92,lp
ram:0003328e  mov r10,r8
ram:00033290  movea 0xe1,r0,r6
ram:00033294  mov 0x0,r7
ram:00033296  jarl 0x00039650,lp
ram:0003329a  jarl 0x00008a92,lp
ram:0003329e  mov r10,r8
ram:000332a0  movea 0xe2,r0,r6
ram:000332a4  mov 0x0,r7
ram:000332a6  jarl 0x00039650,lp
ram:000332aa  mov r29,r6
ram:000332ac  mov 0x0,r7
ram:000332ae  jarl 0x00033aec,lp
ram:000332b2  mov 0x1084748,r6
ram:000332b8  jarl 0x00036062,lp
ram:000332bc  jarl 0x000a640e,lp
ram:000332c0  cmp r0,r10
ram:000332c2  be 0x00033342
ram:000332c4  mov 0x1,r16
ram:000332c6  st.b r16,0x2[sp]
ram:000332ca  movea 0x5f,r0,r6
ram:000332ce  movea 0x2,sp,r7
ram:000332d2  mov 0x1,r8
ram:000332d4  jarl 0x000a70f6,lp
ram:000332d8  st.b r0,0x1[sp]
ram:000332dc  movea 0xbc,r0,r6
ram:000332e0  movea 0x1,sp,r7
ram:000332e4  mov 0x1,r8
ram:000332e6  jarl 0x000a70f6,lp
ram:000332ea  cmp r0,r10
ram:000332ec  bne 0x00033306
ram:000332ee  movhi 0x108,r0,r6
ram:000332f2  ld.w 0x4758[r6],r6
ram:000332f6  mov 0x1,r7
ram:000332f8  jarl 0x0002e1d4,lp
ram:000332fc  mov 0xc092c,r6
ram:00033302  jarl 0x0002e230,lp
ram:00033306  LAB_ram_00033306: mov r29,r6
ram:00033308  jarl 0x00033466,lp
ram:0003330c  st.b r0,0x3[sp]
ram:00033310  movea 0xbb,r0,r6
ram:00033314  movea 0x3,sp,r7
ram:00033318  mov 0x1,r8
ram:0003331a  jarl 0x000a70f6,lp
ram:0003331e  cmp r0,r10
ram:00033320  bne 0x0003333a
ram:00033322  movhi 0x108,r0,r6
ram:00033326  ld.w 0x4758[r6],r6
ram:0003332a  mov 0x1,r7
ram:0003332c  jarl 0x0002e1d4,lp
ram:00033330  mov 0xc09d0,r6
ram:00033336  jarl 0x0002e230,lp
ram:0003333a  LAB_ram_0003333a: mov 0x1,r15
ram:0003333c  st.b r15,0x48[r29]
ram:00033340  br 0x000333c4
ram:00033342  LAB_ram_00033342: st.b r0,0x48[r29]
ram:00033346  mov 0x1,r14
ram:00033348  st.b r14,0x1[sp]
ram:0003334c  movea 0xbc,r0,r6
ram:00033350  movea 0x1,sp,r7
ram:00033354  mov 0x1,r8
ram:00033356  jarl 0x000a721c,lp
ram:0003335a  cmp r0,r10
ram:0003335c  bne 0x00033376
ram:0003335e  movhi 0x108,r0,r6
ram:00033362  ld.w 0x4758[r6],r6
ram:00033366  mov 0x1,r7
ram:00033368  jarl 0x0002e1d4,lp
ram:0003336c  mov 0xc096c,r6
ram:00033372  jarl 0x0002e230,lp
ram:00033376  LAB_ram_00033376: ld.bu 0x1[sp],r13
ram:0003337a  cmp r0,r13
ram:0003337c  bne 0x00033386
ram:0003337e  mov r29,r6
ram:00033380  mov 0x1,r7
ram:00033382  jarl 0x00033aec,lp
ram:00033386  LAB_ram_00033386: movea 0xbb,r0,r6
ram:0003338a  movea 0x3,sp,r7
ram:0003338e  mov 0x1,r8
ram:00033390  jarl 0x000a721c,lp
ram:00033394  cmp r0,r10
ram:00033396  bne 0x000333b2
ram:00033398  movhi 0x108,r0,r6
ram:0003339c  ld.w 0x4758[r6],r6
ram:000333a0  mov 0x1,r7
ram:000333a2  jarl 0x0002e1d4,lp
ram:000333a6  mov 0xc099c,r6
ram:000333ac  jarl 0x0002e230,lp
ram:000333b0  br 0x000333c4
ram:000333b2  LAB_ram_000333b2: ld.bu 0x3[sp],r12
ram:000333b6  cmp r0,r12
ram:000333b8  bne 0x000333be
ram:000333ba  mov 0x1,r10
ram:000333bc  br 0x000333c0
ram:000333be  LAB_ram_000333be: mov 0x0,r10
ram:000333c0  LAB_ram_000333c0: st.b r10,0x48[r29]
ram:000333c4  LAB_ram_000333c4: mov r29,r6
ram:000333c6  jarl 0x00033ab2,lp
ram:000333ca  jarl 0x00008ac0,lp
ram:000333ce  mov r29,r6
ram:000333d0  jarl 0x00033af2,lp
ram:000333d4  mov r29,r6
ram:000333d6  mov 0x1,r7
ram:000333d8  jarl 0x000335c4,lp
ram:000333dc  jarl 0x00008ac0,lp
ram:000333e0  jarl 0x0003647e,lp
ram:000333e4  mov r10,r6
ram:000333e6  jarl 0x000364d8,lp
ram:000333ea  movea 0x19,r0,r6
ram:000333ee  movea 0x3e8,r0,r7
ram:000333f2  mov 0x6,r8
ram:000333f4  jarl 0x0003a03c,lp
ram:000333f8  mov r29,r6
ram:000333fa  mov 0x0,r7
ram:000333fc  jarl 0x00034164,lp
ram:00033400  ld.w 0x8[sp],lp
ram:00033404  ld.w 0x4[sp],r29
ram:00033408  add 0xc,sp
ram:0003340a  jmp [lp]
*/

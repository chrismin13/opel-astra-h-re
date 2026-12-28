// ClockDate_InitObject @ ram:000331e6  (532 bytes)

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
ram:000331e6  add -0xc,sp
ram:000331e8  st.w lp,0x8[sp]
ram:000331ec  st.w r29,0x4[sp]
ram:000331f0  mov r6,r29
ram:000331f2  st.b r0,0x11[r29]
ram:000331f6  st.w r0,0x14[r29]
ram:000331fa  st.b r0,0x4[r29]
ram:000331fe  st.b r0,0x5[r29]
ram:00033202  st.b r0,0x6[r29]
ram:00033206  mov 0x1,r17
ram:00033208  st.b r17,0x7[r29]
ram:0003320c  st.b r0,0x8[r29]
ram:00033210  st.b r0,0x9[r29]
ram:00033214  st.b r0,0xb[r29]
ram:00033218  st.b r0,0xc[r29]
ram:0003321c  st.b r0,0x49[r29]
ram:00033220  st.w r0,0x44[r29]
ram:00033224  movea 0x11,r0,r6
ram:00033228  jarl 0x0002e12e,lp
ram:0003322c  st.w r10,0x0[r29]
ram:00033230  jarl 0x00008a92,lp
ram:00033234  mov r10,r8
ram:00033236  movea 0xd3,r0,r6
ram:0003323a  mov 0x0,r7
ram:0003323c  jarl 0x00039632,lp
ram:00033240  jarl 0x00008a92,lp
ram:00033244  mov r10,r8
ram:00033246  movea 0xd4,r0,r6
ram:0003324a  mov 0x0,r7
ram:0003324c  jarl 0x00039632,lp
ram:00033250  movea 0x19,r0,r6
ram:00033254  mov 0x0,r7
ram:00033256  mov 0x6,r8
ram:00033258  jarl 0x00039632,lp
ram:0003325c  movea 0x1a,r0,r6
ram:00033260  mov 0x0,r7
ram:00033262  mov 0x6,r8
ram:00033264  jarl 0x00039632,lp
ram:00033268  jarl 0x00008a92,lp
ram:0003326c  mov r10,r8
ram:0003326e  movea 0xe0,r0,r6
ram:00033272  mov 0x0,r7
ram:00033274  jarl 0x00039632,lp
ram:00033278  jarl 0x00008a92,lp
ram:0003327c  mov r10,r8
ram:0003327e  movea 0xe1,r0,r6
ram:00033282  mov 0x0,r7
ram:00033284  jarl 0x00039632,lp
ram:00033288  jarl 0x00008a92,lp
ram:0003328c  mov r10,r8
ram:0003328e  movea 0xe2,r0,r6
ram:00033292  mov 0x0,r7
ram:00033294  jarl 0x00039632,lp
ram:00033298  mov r29,r6
ram:0003329a  mov 0x0,r7
ram:0003329c  jarl 0x00033ada,lp
ram:000332a0  mov 0x1084748,r6
ram:000332a6  jarl 0x00036050,lp
ram:000332aa  jarl 0x000a555c,lp
ram:000332ae  cmp r0,r10
ram:000332b0  be 0x00033330
ram:000332b2  mov 0x1,r16
ram:000332b4  st.b r16,0x2[sp]
ram:000332b8  movea 0x5f,r0,r6
ram:000332bc  movea 0x2,sp,r7
ram:000332c0  mov 0x1,r8
ram:000332c2  jarl 0x000a6244,lp
ram:000332c6  st.b r0,0x1[sp]
ram:000332ca  movea 0xbc,r0,r6
ram:000332ce  movea 0x1,sp,r7
ram:000332d2  mov 0x1,r8
ram:000332d4  jarl 0x000a6244,lp
ram:000332d8  cmp r0,r10
ram:000332da  bne 0x000332f4
ram:000332dc  movhi 0x108,r0,r6
ram:000332e0  ld.w 0x4758[r6],r6
ram:000332e4  mov 0x1,r7
ram:000332e6  jarl 0x0002e1c2,lp
ram:000332ea  mov 0xbfa60,r6
ram:000332f0  jarl 0x0002e21e,lp
ram:000332f4  LAB_ram_000332f4: mov r29,r6
ram:000332f6  jarl 0x00033454,lp
ram:000332fa  st.b r0,0x3[sp]
ram:000332fe  movea 0xbb,r0,r6
ram:00033302  movea 0x3,sp,r7
ram:00033306  mov 0x1,r8
ram:00033308  jarl 0x000a6244,lp
ram:0003330c  cmp r0,r10
ram:0003330e  bne 0x00033328
ram:00033310  movhi 0x108,r0,r6
ram:00033314  ld.w 0x4758[r6],r6
ram:00033318  mov 0x1,r7
ram:0003331a  jarl 0x0002e1c2,lp
ram:0003331e  mov 0xbfb04,r6
ram:00033324  jarl 0x0002e21e,lp
ram:00033328  LAB_ram_00033328: mov 0x1,r15
ram:0003332a  st.b r15,0x48[r29]
ram:0003332e  br 0x000333b2
ram:00033330  LAB_ram_00033330: st.b r0,0x48[r29]
ram:00033334  mov 0x1,r14
ram:00033336  st.b r14,0x1[sp]
ram:0003333a  movea 0xbc,r0,r6
ram:0003333e  movea 0x1,sp,r7
ram:00033342  mov 0x1,r8
ram:00033344  jarl 0x000a636a,lp
ram:00033348  cmp r0,r10
ram:0003334a  bne 0x00033364
ram:0003334c  movhi 0x108,r0,r6
ram:00033350  ld.w 0x4758[r6],r6
ram:00033354  mov 0x1,r7
ram:00033356  jarl 0x0002e1c2,lp
ram:0003335a  mov 0xbfaa0,r6
ram:00033360  jarl 0x0002e21e,lp
ram:00033364  LAB_ram_00033364: ld.bu 0x1[sp],r13
ram:00033368  cmp r0,r13
ram:0003336a  bne 0x00033374
ram:0003336c  mov r29,r6
ram:0003336e  mov 0x1,r7
ram:00033370  jarl 0x00033ada,lp
ram:00033374  LAB_ram_00033374: movea 0xbb,r0,r6
ram:00033378  movea 0x3,sp,r7
ram:0003337c  mov 0x1,r8
ram:0003337e  jarl 0x000a636a,lp
ram:00033382  cmp r0,r10
ram:00033384  bne 0x000333a0
ram:00033386  movhi 0x108,r0,r6
ram:0003338a  ld.w 0x4758[r6],r6
ram:0003338e  mov 0x1,r7
ram:00033390  jarl 0x0002e1c2,lp
ram:00033394  mov 0xbfad0,r6
ram:0003339a  jarl 0x0002e21e,lp
ram:0003339e  br 0x000333b2
ram:000333a0  LAB_ram_000333a0: ld.bu 0x3[sp],r12
ram:000333a4  cmp r0,r12
ram:000333a6  bne 0x000333ac
ram:000333a8  mov 0x1,r10
ram:000333aa  br 0x000333ae
ram:000333ac  LAB_ram_000333ac: mov 0x0,r10
ram:000333ae  LAB_ram_000333ae: st.b r10,0x48[r29]
ram:000333b2  LAB_ram_000333b2: mov r29,r6
ram:000333b4  jarl 0x00033aa0,lp
ram:000333b8  jarl 0x00008ac0,lp
ram:000333bc  mov r29,r6
ram:000333be  jarl 0x00033ae0,lp
ram:000333c2  mov r29,r6
ram:000333c4  mov 0x1,r7
ram:000333c6  jarl 0x000335b2,lp
ram:000333ca  jarl 0x00008ac0,lp
ram:000333ce  jarl 0x0003646c,lp
ram:000333d2  mov r10,r6
ram:000333d4  jarl 0x000364c6,lp
ram:000333d8  movea 0x19,r0,r6
ram:000333dc  movea 0x3e8,r0,r7
ram:000333e0  mov 0x6,r8
ram:000333e2  jarl 0x0003a01e,lp
ram:000333e6  mov r29,r6
ram:000333e8  mov 0x0,r7
ram:000333ea  jarl 0x00034152,lp
ram:000333ee  ld.w 0x8[sp],lp
ram:000333f2  ld.w 0x4[sp],r29
ram:000333f6  add 0xc,sp
ram:000333f8  jmp [lp]
*/

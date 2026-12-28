// ClockDate_DoAction @ ram:000353d6  (1698 bytes)

/* (action, source) Sets the clock from the driver, RDS or GPS time plus offset; learns the offset
   (action 5) */

void ClockDate_DoAction(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  char cStack_2c;
  char cStack_2b;
  undefined1 local_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined1 local_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (param_2 < 3) {
    if (param_2 == 0) {
      if (*(char *)(param_1 + 5) != '\0') {
        clock_get_time(&uStack_2f,&uStack_2e,&uStack_2d);
        cStack_2c = clock_offset_hour(&clock_settings);
        cStack_2b = clock_offset_min(&clock_settings);
        iVar1 = (int)(short)((short)cStack_2b + cStack_2c * 0x3c + *(short *)(param_1 + 0xe));
        clock_minutes_to_hm(iVar1,&cStack_2c,&cStack_2b);
        clock_set_time(param_1,cStack_2c,cStack_2b,uStack_2d,3);
        clock_set_date_from(param_1,iVar1,0,1);
        ClockDate_SetSynced(param_1,0,1);
        *(undefined1 *)(param_1 + 4) = 0;
        *(undefined1 *)(param_1 + 5) = 0;
        *(undefined1 *)(param_1 + 8) = 0;
        *(undefined1 *)(param_1 + 9) = 0;
      }
    }
    else if (param_2 == 1) {
      if (*(char *)(param_1 + 10) == '\0') {
        clock_set_time(param_1,*(undefined1 *)(param_1 + 0x3f),*(undefined1 *)(param_1 + 0x40),0,
                       *(undefined4 *)(param_1 + 0x14));
        *(undefined1 *)(param_1 + 8) = 0;
        *(undefined1 *)(param_1 + 9) = 0;
        ClockDate_SetSynced(param_1,0,0);
      }
      else {
        clock_get_time(&local_27,&uStack_26,&uStack_25);
        clock_get_date(&local_2a,&uStack_29,&uStack_28);
        local_24._0_3_ = CONCAT12(uStack_28,CONCAT11(uStack_29,local_2a));
        local_20._0_3_ = CONCAT12(uStack_25,CONCAT11(uStack_26,local_27));
        local_1c = CONCAT13(local_1c._3_1_,*(undefined3 *)(param_1 + 0x3c));
        iVar1 = clock_learn_offset(param_1,local_24,local_20,local_1c);
        if (iVar1 != 0) {
          clock_set_time(param_1,*(undefined1 *)(param_1 + 0x3f),*(undefined1 *)(param_1 + 0x40),
                         uStack_25,*(undefined4 *)(param_1 + 0x14));
          clock_set_date(param_1,*(undefined1 *)(param_1 + 0x3c),*(undefined1 *)(param_1 + 0x3d),
                         *(undefined1 *)(param_1 + 0x3e),*(undefined4 *)(param_1 + 0x14));
          *(undefined1 *)(param_1 + 8) = 0;
          *(undefined1 *)(param_1 + 9) = 0;
          ClockDate_SetSynced(param_1,0,0);
        }
      }
    }
    else if (*(char *)(param_1 + 10) == '\0') {
      clock_set_date(param_1,*(undefined1 *)(param_1 + 0x3c),*(undefined1 *)(param_1 + 0x3d),
                     *(undefined1 *)(param_1 + 0x3e),*(undefined4 *)(param_1 + 0x14));
      *(undefined1 *)(param_1 + 8) = 0;
      *(undefined1 *)(param_1 + 9) = 0;
      ClockDate_SetSynced(param_1,0,0);
    }
    else {
      clock_get_time(&local_27,&uStack_26,&uStack_25);
      clock_get_date(&local_2a,&uStack_29,&uStack_28);
      local_18._0_3_ = CONCAT12(uStack_28,CONCAT11(uStack_29,local_2a));
      local_14._0_3_ = CONCAT12(uStack_25,CONCAT11(uStack_26,local_27));
      local_10 = CONCAT13(local_10._3_1_,*(undefined3 *)(param_1 + 0x3c));
      iVar1 = clock_learn_offset(param_1,local_18,local_14,local_10);
      if (iVar1 != 0) {
        clock_set_time(param_1,*(undefined1 *)(param_1 + 0x3f),*(undefined1 *)(param_1 + 0x40),
                       uStack_25,*(undefined4 *)(param_1 + 0x14));
        clock_set_date(param_1,*(undefined1 *)(param_1 + 0x3c),*(undefined1 *)(param_1 + 0x3d),
                       *(undefined1 *)(param_1 + 0x3e),*(undefined4 *)(param_1 + 0x14));
        *(undefined1 *)(param_1 + 8) = 0;
        *(undefined1 *)(param_1 + 9) = 0;
        ClockDate_SetSynced(param_1,0,0);
      }
    }
  }
  else if (param_2 < 4) {
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 9) = 0;
    ClockDate_SetSynced(param_1,0,1);
  }
  else if (param_2 == 4) {
    cStack_2c = clock_offset_hour(&clock_settings);
    cStack_2b = clock_offset_min(&clock_settings);
    iVar1 = (int)(short)((short)cStack_2b +
                        cStack_2c * 0x3c +
                        (ushort)*(byte *)(param_1 + 0x2f) + (ushort)*(byte *)(param_1 + 0x2e) * 0x3c
                        );
    clock_minutes_to_hm(iVar1,&cStack_2c,&cStack_2b);
    clock_set_time(param_1,cStack_2c,cStack_2b,*(undefined1 *)(param_1 + 0x30),2);
    clock_set_date_from(param_1,iVar1,0,0);
    clock_save_received_gps(param_1);
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined1 *)(param_1 + 9) = 1;
    *(undefined1 *)(param_1 + 8) = 0;
    ClockDate_SetSynced(param_1,1,0);
  }
  else if (param_2 < 6) {
    sVar4 = (*(char *)(param_1 + 0x38) * 0x1e +
             (ushort)*(byte *)(param_1 + 0x37) + (ushort)*(byte *)(param_1 + 0x36) * 0x3c +
            (ushort)*(byte *)(param_1 + 0x2e) * -0x3c) - (ushort)*(byte *)(param_1 + 0x2f);
    cStack_2c = (char)((uint)(int)sVar4 / 0x3c);
    cVar3 = (char)(sVar4 % 0x3c);
    uVar2 = (int)cVar3 >> 0x1f;
    if ((int)(((int)cVar3 ^ uVar2) - uVar2) < 0xf) {
      cStack_2b = '\0';
    }
    else {
      uVar2 = (int)cVar3 >> 0x1f;
      if (((int)(((int)cVar3 ^ uVar2) - uVar2) < 0xf) ||
         (uVar2 = (int)cVar3 >> 0x1f, 0x2b < (int)(((int)cVar3 ^ uVar2) - uVar2))) {
        if (cVar3 < '\x01') {
          cVar3 = -1;
        }
        else {
          cVar3 = '\x01';
        }
        cStack_2c = cStack_2c + cVar3;
        cStack_2b = '\0';
      }
      else if (cVar3 < '\x01') {
        cStack_2b = -0x1e;
      }
      else {
        cStack_2b = '\x1e';
      }
    }
    clock_save_offset(&clock_settings,&cStack_2c,&cStack_2b);
    iVar1 = (int)(short)((short)cStack_2b +
                        cStack_2c * 0x3c +
                        (ushort)*(byte *)(param_1 + 0x2f) + (ushort)*(byte *)(param_1 + 0x2e) * 0x3c
                        );
    clock_minutes_to_hm(iVar1,&cStack_2c,&cStack_2b);
    clock_set_time(param_1,cStack_2c,cStack_2b,*(undefined1 *)(param_1 + 0x30),2);
    clock_set_date_from(param_1,iVar1,0,0);
    clock_save_received_gps(param_1);
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined1 *)(param_1 + 9) = 1;
    *(undefined1 *)(param_1 + 8) = 1;
    ClockDate_SetSynced(param_1,1,0);
  }
  else if (param_2 == 6) {
    clock_get_time(&uStack_2d,&cStack_2c,&cStack_2b);
    iVar1 = (int)(short)(*(char *)(param_1 + 0x38) * 0x1e +
                        (ushort)*(byte *)(param_1 + 0x37) + (ushort)*(byte *)(param_1 + 0x36) * 0x3c
                        );
    clock_minutes_to_hm(iVar1,&uStack_2d,&cStack_2c);
    clock_set_time(param_1,uStack_2d,cStack_2c,0,2);
    clock_set_date_from(param_1,iVar1,1,0);
    *(undefined1 *)(param_1 + 9) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    ClockDate_SetSynced(param_1,1,0);
  }
  else {
    log_begin_module(clock_object,1);
    log_printf("ClockDate::DoAction: Illegal action");
  }
  return;
}


/* ---- disassembly ----
ram:000353d6  addi -0x34,sp,sp
ram:000353da  st.w lp,0x30[sp]
ram:000353de  st.w r28,0x2c[sp]
ram:000353e2  st.w r29,0x28[sp]
ram:000353e6  mov r6,r29
ram:000353e8  mov r7,r10
ram:000353ea  cmp 0x3,r10
ram:000353ec  bnc 0x000353f8
ram:000353ee  cmp 0x1,r10
ram:000353f0  bc 0x00035418
ram:000353f2  be 0x000354d0
ram:000353f4  jr 0x00035628
ram:000353f8  LAB_ram_000353f8: cmp 0x4,r10
ram:000353fa  bnc 0x00035400
ram:000353fc  jr 0x00035784
ram:00035400  LAB_ram_00035400: bne 0x00035406
ram:00035402  jr 0x000357a2
ram:00035406  LAB_ram_00035406: cmp 0x6,r10
ram:00035408  bnc 0x0003540e
ram:0003540a  jr 0x00035850
ram:0003540e  LAB_ram_0003540e: bne 0x00035414
ram:00035410  jr 0x000359c4
ram:00035414  LAB_ram_00035414: jr 0x00035a4e
ram:00035418  LAB_ram_00035418: ld.bu 0x5[r29],r17
ram:0003541c  cmp r0,r17
ram:0003541e  bne 0x00035424
ram:00035420  jr 0x00035a66
ram:00035424  LAB_ram_00035424: movea 0x5,sp,r6
ram:00035428  movea 0x6,sp,r7
ram:0003542c  movea 0x7,sp,r8
ram:00035430  jarl 0x000a98c2,lp
ram:00035434  mov 0x1084748,r6
ram:0003543a  jarl 0x00035e92,lp
ram:0003543e  st.b r10,0x8[sp]
ram:00035442  mov 0x1084748,r6
ram:00035448  jarl 0x00035e86,lp
ram:0003544c  st.b r10,0x9[sp]
ram:00035450  ld.h 0xe[r29],r16
ram:00035454  ld.b 0x8[sp],r15
ram:00035458  mov r15,r13
ram:0003545a  mul 0x3c,r13,r0
ram:0003545e  mov r13,r14
ram:00035460  mov r14,r12
ram:00035462  add r16,r12
ram:00035464  ld.b 0x9[sp],r11
ram:00035468  mov r11,r10
ram:0003546a  add r12,r10
ram:0003546c  mov r10,r17
ram:0003546e  sxh r17
ram:00035470  mov r17,r28
ram:00035472  mov r28,r16
ram:00035474  mov r16,r6
ram:00035476  movea 0x8,sp,r7
ram:0003547a  movea 0x9,sp,r8
ram:0003547e  jarl 0x00035af6,lp
ram:00035482  mov r29,r6
ram:00035484  ld.bu 0x8[sp],r15
ram:00035488  mov r15,r14
ram:0003548a  mov r14,r7
ram:0003548c  ld.bu 0x9[sp],r13
ram:00035490  mov r13,r12
ram:00035492  mov r12,r8
ram:00035494  ld.bu 0x7[sp],r11
ram:00035498  mov r11,r9
ram:0003549a  mov 0x3,r10
ram:0003549c  st.w r10,0x0[sp]
ram:000354a0  jarl 0x00035358,lp
ram:000354a4  mov r29,r6
ram:000354a6  mov r28,r17
ram:000354a8  mov r17,r7
ram:000354aa  mov 0x0,r8
ram:000354ac  mov 0x1,r9
ram:000354ae  jarl 0x000351f6,lp
ram:000354b2  mov r29,r6
ram:000354b4  mov 0x0,r7
ram:000354b6  mov 0x1,r8
ram:000354b8  jarl 0x00032b70,lp
ram:000354bc  st.b r0,0x4[r29]
ram:000354c0  st.b r0,0x5[r29]
ram:000354c4  st.b r0,0x8[r29]
ram:000354c8  st.b r0,0x9[r29]
ram:000354cc  jr 0x00035a66
ram:000354d0  LAB_ram_000354d0: ld.bu 0xa[r29],r16
ram:000354d4  cmp r0,r16
ram:000354d6  bne 0x000354dc
ram:000354d8  jr 0x000355f6
ram:000354dc  LAB_ram_000354dc: movea 0xd,sp,r6
ram:000354e0  movea 0xe,sp,r7
ram:000354e4  movea 0xf,sp,r8
ram:000354e8  jarl 0x000a98c2,lp
ram:000354ec  movea 0xa,sp,r6
ram:000354f0  movea 0xb,sp,r7
ram:000354f4  movea 0xc,sp,r8
ram:000354f8  jarl 0x000a9cc6,lp
ram:000354fc  mov r29,r6
ram:000354fe  movea 0xa,sp,r15
ram:00035502  movea 0x10,sp,r14
ram:00035506  ld.b 0x0[r15],r13
ram:0003550a  st.b r13,0x0[r14]
ram:0003550e  ld.b 0x1[r15],r12
ram:00035512  st.b r12,0x1[r14]
ram:00035516  ld.b 0x2[r15],r11
ram:0003551a  st.b r11,0x2[r14]
ram:0003551e  movea 0x10,sp,r10
ram:00035522  ld.w 0x0[r10],r7
ram:00035526  movea 0xd,sp,r10
ram:0003552a  movea 0x14,sp,r17
ram:0003552e  ld.b 0x0[r10],r16
ram:00035532  st.b r16,0x0[r17]
ram:00035536  ld.b 0x1[r10],r11
ram:0003553a  st.b r11,0x1[r17]
ram:0003553e  ld.b 0x2[r10],r10
ram:00035542  st.b r10,0x2[r17]
ram:00035546  movea 0x14,sp,r10
ram:0003554a  ld.w 0x0[r10],r8
ram:0003554e  movea 0x3c,r29,r10
ram:00035552  movea 0x18,sp,r11
ram:00035556  ld.b 0x0[r10],r12
ram:0003555a  st.b r12,0x0[r11]
ram:0003555e  ld.b 0x1[r10],r12
ram:00035562  st.b r12,0x1[r11]
ram:00035566  ld.b 0x2[r10],r10
ram:0003556a  st.b r10,0x2[r11]
ram:0003556e  movea 0x18,sp,r10
ram:00035572  ld.w 0x0[r10],r9
ram:00035576  movea 0x3f,r29,r10
ram:0003557a  mov sp,r11
ram:0003557c  ld.b 0x0[r10],r12
ram:00035580  st.b r12,0x0[r11]
ram:00035584  ld.b 0x1[r10],r12
ram:00035588  st.b r12,0x1[r11]
ram:0003558c  ld.b 0x2[r10],r10
ram:00035590  st.b r10,0x2[r11]
ram:00035594  jarl 0x00035bac,lp
ram:00035598  cmp r0,r10
ram:0003559a  bne 0x000355a0
ram:0003559c  jr 0x00035a66
ram:000355a0  LAB_ram_000355a0: mov r29,r6
ram:000355a2  ld.bu 0x3f[r29],r15
ram:000355a6  mov r15,r7
ram:000355a8  ld.bu 0x40[r29],r14
ram:000355ac  mov r14,r8
ram:000355ae  ld.bu 0xf[sp],r13
ram:000355b2  mov r13,r9
ram:000355b4  ld.w 0x14[r29],r12
ram:000355b8  st.w r12,0x0[sp]
ram:000355bc  jarl 0x00035358,lp
ram:000355c0  mov r29,r6
ram:000355c2  ld.bu 0x3c[r29],r11
ram:000355c6  mov r11,r7
ram:000355c8  ld.bu 0x3d[r29],r10
ram:000355cc  mov r10,r8
ram:000355ce  ld.bu 0x3e[r29],r17
ram:000355d2  mov r17,r9
ram:000355d4  ld.w 0x14[r29],r16
ram:000355d8  st.w r16,0x0[sp]
ram:000355dc  jarl 0x000352da,lp
ram:000355e0  st.b r0,0x8[r29]
ram:000355e4  st.b r0,0x9[r29]
ram:000355e8  mov r29,r6
ram:000355ea  mov 0x0,r7
ram:000355ec  mov 0x0,r8
ram:000355ee  jarl 0x00032b70,lp
ram:000355f2  jr 0x00035a66
ram:000355f6  LAB_ram_000355f6: mov r29,r6
ram:000355f8  ld.bu 0x3f[r29],r15
ram:000355fc  mov r15,r7
ram:000355fe  ld.bu 0x40[r29],r14
ram:00035602  mov r14,r8
ram:00035604  ld.w 0x14[r29],r13
ram:00035608  st.w r13,0x0[sp]
ram:0003560c  mov 0x0,r9
ram:0003560e  jarl 0x00035358,lp
ram:00035612  st.b r0,0x8[r29]
ram:00035616  st.b r0,0x9[r29]
ram:0003561a  mov r29,r6
ram:0003561c  mov 0x0,r7
ram:0003561e  mov 0x0,r8
ram:00035620  jarl 0x00032b70,lp
ram:00035624  jr 0x00035a66
ram:00035628  LAB_ram_00035628: ld.bu 0xa[r29],r12
ram:0003562c  cmp r0,r12
ram:0003562e  bne 0x00035634
ram:00035630  jr 0x0003574e
ram:00035634  LAB_ram_00035634: movea 0xd,sp,r6
ram:00035638  movea 0xe,sp,r7
ram:0003563c  movea 0xf,sp,r8
ram:00035640  jarl 0x000a98c2,lp
ram:00035644  movea 0xa,sp,r6
ram:00035648  movea 0xb,sp,r7
ram:0003564c  movea 0xc,sp,r8
ram:00035650  jarl 0x000a9cc6,lp
ram:00035654  mov r29,r6
ram:00035656  movea 0xa,sp,r11
ram:0003565a  movea 0x1c,sp,r10
ram:0003565e  ld.b 0x0[r11],r17
ram:00035662  st.b r17,0x0[r10]
ram:00035666  ld.b 0x1[r11],r16
ram:0003566a  st.b r16,0x1[r10]
ram:0003566e  ld.b 0x2[r11],r15
ram:00035672  st.b r15,0x2[r10]
ram:00035676  movea 0x1c,sp,r10
ram:0003567a  ld.w 0x0[r10],r7
ram:0003567e  movea 0xd,sp,r14
ram:00035682  movea 0x20,sp,r13
ram:00035686  ld.b 0x0[r14],r12
ram:0003568a  st.b r12,0x0[r13]
ram:0003568e  ld.b 0x1[r14],r10
ram:00035692  st.b r10,0x1[r13]
ram:00035696  ld.b 0x2[r14],r10
ram:0003569a  st.b r10,0x2[r13]
ram:0003569e  movea 0x20,sp,r10
ram:000356a2  ld.w 0x0[r10],r8
ram:000356a6  movea 0x3c,r29,r10
ram:000356aa  movea 0x24,sp,r11
ram:000356ae  ld.b 0x0[r10],r12
ram:000356b2  st.b r12,0x0[r11]
ram:000356b6  ld.b 0x1[r10],r12
ram:000356ba  st.b r12,0x1[r11]
ram:000356be  ld.b 0x2[r10],r10
ram:000356c2  st.b r10,0x2[r11]
ram:000356c6  movea 0x24,sp,r10
ram:000356ca  ld.w 0x0[r10],r9
ram:000356ce  movea 0x3f,r29,r10
ram:000356d2  mov sp,r11
ram:000356d4  ld.b 0x0[r10],r12
ram:000356d8  st.b r12,0x0[r11]
ram:000356dc  ld.b 0x1[r10],r12
ram:000356e0  st.b r12,0x1[r11]
ram:000356e4  ld.b 0x2[r10],r10
ram:000356e8  st.b r10,0x2[r11]
ram:000356ec  jarl 0x00035bac,lp
ram:000356f0  cmp r0,r10
ram:000356f2  bne 0x000356f8
ram:000356f4  jr 0x00035a66
ram:000356f8  LAB_ram_000356f8: mov r29,r6
ram:000356fa  ld.bu 0x3f[r29],r11
ram:000356fe  mov r11,r7
ram:00035700  ld.bu 0x40[r29],r10
ram:00035704  mov r10,r8
ram:00035706  ld.bu 0xf[sp],r17
ram:0003570a  mov r17,r9
ram:0003570c  ld.w 0x14[r29],r16
ram:00035710  st.w r16,0x0[sp]
ram:00035714  jarl 0x00035358,lp
ram:00035718  mov r29,r6
ram:0003571a  ld.bu 0x3c[r29],r15
ram:0003571e  mov r15,r7
ram:00035720  ld.bu 0x3d[r29],r14
ram:00035724  mov r14,r8
ram:00035726  ld.bu 0x3e[r29],r13
ram:0003572a  mov r13,r9
ram:0003572c  ld.w 0x14[r29],r12
ram:00035730  st.w r12,0x0[sp]
ram:00035734  jarl 0x000352da,lp
ram:00035738  st.b r0,0x8[r29]
ram:0003573c  st.b r0,0x9[r29]
ram:00035740  mov r29,r6
ram:00035742  mov 0x0,r7
ram:00035744  mov 0x0,r8
ram:00035746  jarl 0x00032b70,lp
ram:0003574a  jr 0x00035a66
ram:0003574e  LAB_ram_0003574e: mov r29,r6
ram:00035750  ld.bu 0x3c[r29],r11
ram:00035754  mov r11,r7
ram:00035756  ld.bu 0x3d[r29],r10
ram:0003575a  mov r10,r8
ram:0003575c  ld.bu 0x3e[r29],r17
ram:00035760  mov r17,r9
ram:00035762  ld.w 0x14[r29],r16
ram:00035766  st.w r16,0x0[sp]
ram:0003576a  jarl 0x000352da,lp
ram:0003576e  st.b r0,0x8[r29]
ram:00035772  st.b r0,0x9[r29]
ram:00035776  mov r29,r6
ram:00035778  mov 0x0,r7
ram:0003577a  mov 0x0,r8
ram:0003577c  jarl 0x00032b70,lp
ram:00035780  jr 0x00035a66
ram:00035784  LAB_ram_00035784: st.b r0,0x4[r29]
ram:00035788  st.b r0,0x5[r29]
ram:0003578c  st.b r0,0x8[r29]
ram:00035790  st.b r0,0x9[r29]
ram:00035794  mov r29,r6
ram:00035796  mov 0x0,r7
ram:00035798  mov 0x1,r8
ram:0003579a  jarl 0x00032b70,lp
ram:0003579e  jr 0x00035a66
ram:000357a2  LAB_ram_000357a2: mov 0x1084748,r6
ram:000357a8  jarl 0x00035e92,lp
ram:000357ac  st.b r10,0x8[sp]
ram:000357b0  mov 0x1084748,r6
ram:000357b6  jarl 0x00035e86,lp
ram:000357ba  st.b r10,0x9[sp]
ram:000357be  ld.bu 0x2e[r29],r14
ram:000357c2  mulhi 0x3c,r14,r15
ram:000357c6  ld.bu 0x2f[r29],r13
ram:000357ca  mov r13,r12
ram:000357cc  add r15,r12
ram:000357ce  ld.b 0x8[sp],r11
ram:000357d2  mov r11,r17
ram:000357d4  mul 0x3c,r17,r0
ram:000357d8  mov r17,r10
ram:000357da  mov r10,r16
ram:000357dc  add r12,r16
ram:000357de  ld.b 0x9[sp],r15
ram:000357e2  mov r15,r14
ram:000357e4  add r16,r14
ram:000357e6  mov r14,r13
ram:000357e8  sxh r13
ram:000357ea  mov r13,r28
ram:000357ec  mov r28,r12
ram:000357ee  mov r12,r6
ram:000357f0  movea 0x8,sp,r7
ram:000357f4  movea 0x9,sp,r8
ram:000357f8  jarl 0x00035af6,lp
ram:000357fc  mov r29,r6
ram:000357fe  ld.bu 0x8[sp],r11
ram:00035802  mov r11,r10
ram:00035804  mov r10,r7
ram:00035806  ld.bu 0x9[sp],r17
ram:0003580a  mov r17,r16
ram:0003580c  mov r16,r8
ram:0003580e  ld.bu 0x30[r29],r15
ram:00035812  mov r15,r9
ram:00035814  mov 0x2,r14
ram:00035816  st.w r14,0x0[sp]
ram:0003581a  jarl 0x00035358,lp
ram:0003581e  mov r29,r6
ram:00035820  mov r28,r13
ram:00035822  mov r13,r7
ram:00035824  mov 0x0,r8
ram:00035826  mov 0x0,r9
ram:00035828  jarl 0x000351f6,lp
ram:0003582c  mov r29,r6
ram:0003582e  jarl 0x00035a78,lp
ram:00035832  mov 0x1,r12
ram:00035834  st.b r12,0x5[r29]
ram:00035838  mov 0x1,r11
ram:0003583a  st.b r11,0x9[r29]
ram:0003583e  st.b r0,0x8[r29]
ram:00035842  mov r29,r6
ram:00035844  mov 0x1,r7
ram:00035846  mov 0x0,r8
ram:00035848  jarl 0x00032b70,lp
ram:0003584c  jr 0x00035a66
ram:00035850  LAB_ram_00035850: ld.bu 0x36[r29],r17
ram:00035854  mulhi 0x3c,r17,r10
ram:00035858  ld.bu 0x37[r29],r16
ram:0003585c  mov r16,r15
ram:0003585e  add r10,r15
ram:00035860  ld.b 0x38[r29],r14
ram:00035864  mov r14,r12
ram:00035866  mul 0x1e,r12,r0
ram:0003586a  mov r12,r13
ram:0003586c  mov r13,r11
ram:0003586e  add r15,r11
ram:00035870  ld.bu 0x2e[r29],r17
ram:00035874  mulhi 0x3c,r17,r10
ram:00035878  mov r11,r16
ram:0003587a  sub r10,r16
ram:0003587c  ld.bu 0x2f[r29],r15
ram:00035880  mov r16,r14
ram:00035882  sub r15,r14
ram:00035884  mov r14,r13
ram:00035886  sxh r13
ram:00035888  mov r13,r12
ram:0003588a  movea 0x3c,r0,r10
ram:0003588e  mov r12,r11
ram:00035890  divh r10,r11
ram:00035892  mov r11,r17
ram:00035894  sxb r17
ram:00035896  st.b r17,0x8[sp]
ram:0003589a  mov r13,r16
ram:0003589c  movea 0x3c,r0,r14
ram:000358a0  mov r16,r13
ram:000358a2  divh r14,r13,r15
ram:000358a6  mov r15,r12
ram:000358a8  sxb r12
ram:000358aa  st.b r12,0x9[sp]
ram:000358ae  ld.b 0x9[sp],r11
ram:000358b2  mov r11,r10
ram:000358b4  sar 0x1f,r10
ram:000358b6  xor r10,r11
ram:000358b8  sub r10,r11
ram:000358ba  cmp 0xf,r11
ram:000358bc  bge 0x000358c4
ram:000358be  st.b r0,0x9[sp]
ram:000358c2  br 0x00035920
ram:000358c4  LAB_ram_000358c4: ld.b 0x9[sp],r10
ram:000358c8  mov r10,r16
ram:000358ca  sar 0x1f,r16
ram:000358cc  mov r10,r17
ram:000358ce  xor r16,r17
ram:000358d0  sub r16,r17
ram:000358d2  cmp 0xf,r17
ram:000358d4  blt 0x00035902
ram:000358d6  ld.b 0x9[sp],r10
ram:000358da  mov r10,r14
ram:000358dc  sar 0x1f,r14
ram:000358de  mov r10,r15
ram:000358e0  xor r14,r15
ram:000358e2  sub r14,r15
ram:000358e4  addi -0x2c,r15,r0
ram:000358e8  bge 0x00035902
ram:000358ea  ld.b 0x9[sp],r13
ram:000358ee  cmp r0,r13
ram:000358f0  ble 0x000358f8
ram:000358f2  movea 0x1e,r0,r10
ram:000358f6  br 0x000358fc
ram:000358f8  LAB_ram_000358f8: movea -0x1e,r0,r10
ram:000358fc  LAB_ram_000358fc: st.b r10,0x9[sp]
ram:00035900  br 0x00035920
ram:00035902  LAB_ram_00035902: ld.b 0x9[sp],r12
ram:00035906  cmp r0,r12
ram:00035908  ble 0x0003590e
ram:0003590a  mov 0x1,r10
ram:0003590c  br 0x00035910
ram:0003590e  LAB_ram_0003590e: mov -0x1,r10
ram:00035910  LAB_ram_00035910: mov r10,r11
ram:00035912  ld.b 0x8[sp],r10
ram:00035916  add r11,r10
ram:00035918  st.b r10,0x8[sp]
ram:0003591c  st.b r0,0x9[sp]
ram:00035920  LAB_ram_00035920: mov 0x1084748,r6
ram:00035926  movea 0x8,sp,r7
ram:0003592a  movea 0x9,sp,r8
ram:0003592e  jarl 0x00035ece,lp
ram:00035932  ld.bu 0x2e[r29],r16
ram:00035936  mulhi 0x3c,r16,r17
ram:0003593a  ld.bu 0x2f[r29],r15
ram:0003593e  mov r15,r14
ram:00035940  add r17,r14
ram:00035942  ld.b 0x8[sp],r13
ram:00035946  mov r13,r11
ram:00035948  mul 0x3c,r11,r0
ram:0003594c  mov r11,r12
ram:0003594e  mov r12,r10
ram:00035950  add r14,r10
ram:00035952  ld.b 0x9[sp],r17
ram:00035956  mov r17,r16
ram:00035958  add r10,r16
ram:0003595a  mov r16,r15
ram:0003595c  sxh r15
ram:0003595e  mov r15,r28
ram:00035960  mov r28,r14
ram:00035962  mov r14,r6
ram:00035964  movea 0x8,sp,r7
ram:00035968  movea 0x9,sp,r8
ram:0003596c  jarl 0x00035af6,lp
ram:00035970  mov r29,r6
ram:00035972  ld.bu 0x8[sp],r13
ram:00035976  mov r13,r12
ram:00035978  mov r12,r7
ram:0003597a  ld.bu 0x9[sp],r11
ram:0003597e  mov r11,r10
ram:00035980  mov r10,r8
ram:00035982  ld.bu 0x30[r29],r17
ram:00035986  mov r17,r9
ram:00035988  mov 0x2,r16
ram:0003598a  st.w r16,0x0[sp]
ram:0003598e  jarl 0x00035358,lp
ram:00035992  mov r29,r6
ram:00035994  mov r28,r15
ram:00035996  mov r15,r7
ram:00035998  mov 0x0,r8
ram:0003599a  mov 0x0,r9
ram:0003599c  jarl 0x000351f6,lp
ram:000359a0  mov r29,r6
ram:000359a2  jarl 0x00035a78,lp
ram:000359a6  mov 0x1,r14
ram:000359a8  st.b r14,0x5[r29]
ram:000359ac  mov 0x1,r13
ram:000359ae  st.b r13,0x9[r29]
ram:000359b2  mov 0x1,r12
ram:000359b4  st.b r12,0x8[r29]
ram:000359b8  mov r29,r6
ram:000359ba  mov 0x1,r7
ram:000359bc  mov 0x0,r8
ram:000359be  jarl 0x00032b70,lp
ram:000359c2  br 0x00035a66
ram:000359c4  LAB_ram_000359c4: movea 0x7,sp,r6
ram:000359c8  movea 0x8,sp,r7
ram:000359cc  movea 0x9,sp,r8
ram:000359d0  jarl 0x000a98c2,lp
ram:000359d4  ld.bu 0x36[r29],r10
ram:000359d8  mulhi 0x3c,r10,r11
ram:000359dc  ld.bu 0x37[r29],r17
ram:000359e0  mov r17,r16
ram:000359e2  add r11,r16
ram:000359e4  ld.b 0x38[r29],r15
ram:000359e8  mov r15,r13
ram:000359ea  mul 0x1e,r13,r0
ram:000359ee  mov r13,r14
ram:000359f0  mov r14,r12
ram:000359f2  add r16,r12
ram:000359f4  mov r12,r11
ram:000359f6  sxh r11
ram:000359f8  mov r11,r28
ram:000359fa  mov r28,r10
ram:000359fc  mov r10,r6
ram:000359fe  movea 0x7,sp,r7
ram:00035a02  movea 0x8,sp,r8
ram:00035a06  jarl 0x00035af6,lp
ram:00035a0a  mov r29,r6
ram:00035a0c  ld.bu 0x7[sp],r17
ram:00035a10  mov r17,r7
ram:00035a12  ld.bu 0x8[sp],r16
ram:00035a16  mov r16,r8
ram:00035a18  mov 0x2,r15
ram:00035a1a  st.w r15,0x0[sp]
ram:00035a1e  mov 0x0,r9
ram:00035a20  jarl 0x00035358,lp
ram:00035a24  mov r29,r6
ram:00035a26  mov r28,r14
ram:00035a28  mov r14,r7
ram:00035a2a  mov 0x1,r8
ram:00035a2c  mov 0x0,r9
ram:00035a2e  jarl 0x000351f6,lp
ram:00035a32  st.b r0,0x9[r29]
ram:00035a36  mov 0x1,r13
ram:00035a38  st.b r13,0x8[r29]
ram:00035a3c  mov 0x1,r12
ram:00035a3e  st.b r12,0x4[r29]
ram:00035a42  mov r29,r6
ram:00035a44  mov 0x1,r7
ram:00035a46  mov 0x0,r8
ram:00035a48  jarl 0x00032b70,lp
ram:00035a4c  br 0x00035a66
ram:00035a4e  LAB_ram_00035a4e: movhi 0x108,r0,r6
ram:00035a52  ld.w 0x4758[r6],r6
ram:00035a56  mov 0x1,r7
ram:00035a58  jarl 0x0002e1d4,lp
ram:00035a5c  mov 0xc116c,r6
ram:00035a62  jarl 0x0002e230,lp
ram:00035a66  LAB_ram_00035a66: ld.w 0x30[sp],lp
ram:00035a6a  ld.w 0x28[sp],r29
ram:00035a6e  ld.w 0x2c[sp],r28
ram:00035a72  addi 0x34,sp,sp
ram:00035a76  jmp [lp]
*/

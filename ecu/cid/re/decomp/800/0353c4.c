// ClockDate_DoAction @ ram:000353c4  (1698 bytes)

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
ram:000353c4  addi -0x34,sp,sp
ram:000353c8  st.w lp,0x30[sp]
ram:000353cc  st.w r28,0x2c[sp]
ram:000353d0  st.w r29,0x28[sp]
ram:000353d4  mov r6,r29
ram:000353d6  mov r7,r10
ram:000353d8  cmp 0x3,r10
ram:000353da  bnc 0x000353e6
ram:000353dc  cmp 0x1,r10
ram:000353de  bc 0x00035406
ram:000353e0  be 0x000354be
ram:000353e2  jr 0x00035616
ram:000353e6  LAB_ram_000353e6: cmp 0x4,r10
ram:000353e8  bnc 0x000353ee
ram:000353ea  jr 0x00035772
ram:000353ee  LAB_ram_000353ee: bne 0x000353f4
ram:000353f0  jr 0x00035790
ram:000353f4  LAB_ram_000353f4: cmp 0x6,r10
ram:000353f6  bnc 0x000353fc
ram:000353f8  jr 0x0003583e
ram:000353fc  LAB_ram_000353fc: bne 0x00035402
ram:000353fe  jr 0x000359b2
ram:00035402  LAB_ram_00035402: jr 0x00035a3c
ram:00035406  LAB_ram_00035406: ld.bu 0x5[r29],r17
ram:0003540a  cmp r0,r17
ram:0003540c  bne 0x00035412
ram:0003540e  jr 0x00035a54
ram:00035412  LAB_ram_00035412: movea 0x5,sp,r6
ram:00035416  movea 0x6,sp,r7
ram:0003541a  movea 0x7,sp,r8
ram:0003541e  jarl 0x000a8a10,lp
ram:00035422  mov 0x1084748,r6
ram:00035428  jarl 0x00035e80,lp
ram:0003542c  st.b r10,0x8[sp]
ram:00035430  mov 0x1084748,r6
ram:00035436  jarl 0x00035e74,lp
ram:0003543a  st.b r10,0x9[sp]
ram:0003543e  ld.h 0xe[r29],r16
ram:00035442  ld.b 0x8[sp],r15
ram:00035446  mov r15,r13
ram:00035448  mul 0x3c,r13,r0
ram:0003544c  mov r13,r14
ram:0003544e  mov r14,r12
ram:00035450  add r16,r12
ram:00035452  ld.b 0x9[sp],r11
ram:00035456  mov r11,r10
ram:00035458  add r12,r10
ram:0003545a  mov r10,r17
ram:0003545c  sxh r17
ram:0003545e  mov r17,r28
ram:00035460  mov r28,r16
ram:00035462  mov r16,r6
ram:00035464  movea 0x8,sp,r7
ram:00035468  movea 0x9,sp,r8
ram:0003546c  jarl 0x00035ae4,lp
ram:00035470  mov r29,r6
ram:00035472  ld.bu 0x8[sp],r15
ram:00035476  mov r15,r14
ram:00035478  mov r14,r7
ram:0003547a  ld.bu 0x9[sp],r13
ram:0003547e  mov r13,r12
ram:00035480  mov r12,r8
ram:00035482  ld.bu 0x7[sp],r11
ram:00035486  mov r11,r9
ram:00035488  mov 0x3,r10
ram:0003548a  st.w r10,0x0[sp]
ram:0003548e  jarl 0x00035346,lp
ram:00035492  mov r29,r6
ram:00035494  mov r28,r17
ram:00035496  mov r17,r7
ram:00035498  mov 0x0,r8
ram:0003549a  mov 0x1,r9
ram:0003549c  jarl 0x000351e4,lp
ram:000354a0  mov r29,r6
ram:000354a2  mov 0x0,r7
ram:000354a4  mov 0x1,r8
ram:000354a6  jarl 0x00032b5e,lp
ram:000354aa  st.b r0,0x4[r29]
ram:000354ae  st.b r0,0x5[r29]
ram:000354b2  st.b r0,0x8[r29]
ram:000354b6  st.b r0,0x9[r29]
ram:000354ba  jr 0x00035a54
ram:000354be  LAB_ram_000354be: ld.bu 0xa[r29],r16
ram:000354c2  cmp r0,r16
ram:000354c4  bne 0x000354ca
ram:000354c6  jr 0x000355e4
ram:000354ca  LAB_ram_000354ca: movea 0xd,sp,r6
ram:000354ce  movea 0xe,sp,r7
ram:000354d2  movea 0xf,sp,r8
ram:000354d6  jarl 0x000a8a10,lp
ram:000354da  movea 0xa,sp,r6
ram:000354de  movea 0xb,sp,r7
ram:000354e2  movea 0xc,sp,r8
ram:000354e6  jarl 0x000a8e14,lp
ram:000354ea  mov r29,r6
ram:000354ec  movea 0xa,sp,r15
ram:000354f0  movea 0x10,sp,r14
ram:000354f4  ld.b 0x0[r15],r13
ram:000354f8  st.b r13,0x0[r14]
ram:000354fc  ld.b 0x1[r15],r12
ram:00035500  st.b r12,0x1[r14]
ram:00035504  ld.b 0x2[r15],r11
ram:00035508  st.b r11,0x2[r14]
ram:0003550c  movea 0x10,sp,r10
ram:00035510  ld.w 0x0[r10],r7
ram:00035514  movea 0xd,sp,r10
ram:00035518  movea 0x14,sp,r17
ram:0003551c  ld.b 0x0[r10],r16
ram:00035520  st.b r16,0x0[r17]
ram:00035524  ld.b 0x1[r10],r11
ram:00035528  st.b r11,0x1[r17]
ram:0003552c  ld.b 0x2[r10],r10
ram:00035530  st.b r10,0x2[r17]
ram:00035534  movea 0x14,sp,r10
ram:00035538  ld.w 0x0[r10],r8
ram:0003553c  movea 0x3c,r29,r10
ram:00035540  movea 0x18,sp,r11
ram:00035544  ld.b 0x0[r10],r12
ram:00035548  st.b r12,0x0[r11]
ram:0003554c  ld.b 0x1[r10],r12
ram:00035550  st.b r12,0x1[r11]
ram:00035554  ld.b 0x2[r10],r10
ram:00035558  st.b r10,0x2[r11]
ram:0003555c  movea 0x18,sp,r10
ram:00035560  ld.w 0x0[r10],r9
ram:00035564  movea 0x3f,r29,r10
ram:00035568  mov sp,r11
ram:0003556a  ld.b 0x0[r10],r12
ram:0003556e  st.b r12,0x0[r11]
ram:00035572  ld.b 0x1[r10],r12
ram:00035576  st.b r12,0x1[r11]
ram:0003557a  ld.b 0x2[r10],r10
ram:0003557e  st.b r10,0x2[r11]
ram:00035582  jarl 0x00035b9a,lp
ram:00035586  cmp r0,r10
ram:00035588  bne 0x0003558e
ram:0003558a  jr 0x00035a54
ram:0003558e  LAB_ram_0003558e: mov r29,r6
ram:00035590  ld.bu 0x3f[r29],r15
ram:00035594  mov r15,r7
ram:00035596  ld.bu 0x40[r29],r14
ram:0003559a  mov r14,r8
ram:0003559c  ld.bu 0xf[sp],r13
ram:000355a0  mov r13,r9
ram:000355a2  ld.w 0x14[r29],r12
ram:000355a6  st.w r12,0x0[sp]
ram:000355aa  jarl 0x00035346,lp
ram:000355ae  mov r29,r6
ram:000355b0  ld.bu 0x3c[r29],r11
ram:000355b4  mov r11,r7
ram:000355b6  ld.bu 0x3d[r29],r10
ram:000355ba  mov r10,r8
ram:000355bc  ld.bu 0x3e[r29],r17
ram:000355c0  mov r17,r9
ram:000355c2  ld.w 0x14[r29],r16
ram:000355c6  st.w r16,0x0[sp]
ram:000355ca  jarl 0x000352c8,lp
ram:000355ce  st.b r0,0x8[r29]
ram:000355d2  st.b r0,0x9[r29]
ram:000355d6  mov r29,r6
ram:000355d8  mov 0x0,r7
ram:000355da  mov 0x0,r8
ram:000355dc  jarl 0x00032b5e,lp
ram:000355e0  jr 0x00035a54
ram:000355e4  LAB_ram_000355e4: mov r29,r6
ram:000355e6  ld.bu 0x3f[r29],r15
ram:000355ea  mov r15,r7
ram:000355ec  ld.bu 0x40[r29],r14
ram:000355f0  mov r14,r8
ram:000355f2  ld.w 0x14[r29],r13
ram:000355f6  st.w r13,0x0[sp]
ram:000355fa  mov 0x0,r9
ram:000355fc  jarl 0x00035346,lp
ram:00035600  st.b r0,0x8[r29]
ram:00035604  st.b r0,0x9[r29]
ram:00035608  mov r29,r6
ram:0003560a  mov 0x0,r7
ram:0003560c  mov 0x0,r8
ram:0003560e  jarl 0x00032b5e,lp
ram:00035612  jr 0x00035a54
ram:00035616  LAB_ram_00035616: ld.bu 0xa[r29],r12
ram:0003561a  cmp r0,r12
ram:0003561c  bne 0x00035622
ram:0003561e  jr 0x0003573c
ram:00035622  LAB_ram_00035622: movea 0xd,sp,r6
ram:00035626  movea 0xe,sp,r7
ram:0003562a  movea 0xf,sp,r8
ram:0003562e  jarl 0x000a8a10,lp
ram:00035632  movea 0xa,sp,r6
ram:00035636  movea 0xb,sp,r7
ram:0003563a  movea 0xc,sp,r8
ram:0003563e  jarl 0x000a8e14,lp
ram:00035642  mov r29,r6
ram:00035644  movea 0xa,sp,r11
ram:00035648  movea 0x1c,sp,r10
ram:0003564c  ld.b 0x0[r11],r17
ram:00035650  st.b r17,0x0[r10]
ram:00035654  ld.b 0x1[r11],r16
ram:00035658  st.b r16,0x1[r10]
ram:0003565c  ld.b 0x2[r11],r15
ram:00035660  st.b r15,0x2[r10]
ram:00035664  movea 0x1c,sp,r10
ram:00035668  ld.w 0x0[r10],r7
ram:0003566c  movea 0xd,sp,r14
ram:00035670  movea 0x20,sp,r13
ram:00035674  ld.b 0x0[r14],r12
ram:00035678  st.b r12,0x0[r13]
ram:0003567c  ld.b 0x1[r14],r10
ram:00035680  st.b r10,0x1[r13]
ram:00035684  ld.b 0x2[r14],r10
ram:00035688  st.b r10,0x2[r13]
ram:0003568c  movea 0x20,sp,r10
ram:00035690  ld.w 0x0[r10],r8
ram:00035694  movea 0x3c,r29,r10
ram:00035698  movea 0x24,sp,r11
ram:0003569c  ld.b 0x0[r10],r12
ram:000356a0  st.b r12,0x0[r11]
ram:000356a4  ld.b 0x1[r10],r12
ram:000356a8  st.b r12,0x1[r11]
ram:000356ac  ld.b 0x2[r10],r10
ram:000356b0  st.b r10,0x2[r11]
ram:000356b4  movea 0x24,sp,r10
ram:000356b8  ld.w 0x0[r10],r9
ram:000356bc  movea 0x3f,r29,r10
ram:000356c0  mov sp,r11
ram:000356c2  ld.b 0x0[r10],r12
ram:000356c6  st.b r12,0x0[r11]
ram:000356ca  ld.b 0x1[r10],r12
ram:000356ce  st.b r12,0x1[r11]
ram:000356d2  ld.b 0x2[r10],r10
ram:000356d6  st.b r10,0x2[r11]
ram:000356da  jarl 0x00035b9a,lp
ram:000356de  cmp r0,r10
ram:000356e0  bne 0x000356e6
ram:000356e2  jr 0x00035a54
ram:000356e6  LAB_ram_000356e6: mov r29,r6
ram:000356e8  ld.bu 0x3f[r29],r11
ram:000356ec  mov r11,r7
ram:000356ee  ld.bu 0x40[r29],r10
ram:000356f2  mov r10,r8
ram:000356f4  ld.bu 0xf[sp],r17
ram:000356f8  mov r17,r9
ram:000356fa  ld.w 0x14[r29],r16
ram:000356fe  st.w r16,0x0[sp]
ram:00035702  jarl 0x00035346,lp
ram:00035706  mov r29,r6
ram:00035708  ld.bu 0x3c[r29],r15
ram:0003570c  mov r15,r7
ram:0003570e  ld.bu 0x3d[r29],r14
ram:00035712  mov r14,r8
ram:00035714  ld.bu 0x3e[r29],r13
ram:00035718  mov r13,r9
ram:0003571a  ld.w 0x14[r29],r12
ram:0003571e  st.w r12,0x0[sp]
ram:00035722  jarl 0x000352c8,lp
ram:00035726  st.b r0,0x8[r29]
ram:0003572a  st.b r0,0x9[r29]
ram:0003572e  mov r29,r6
ram:00035730  mov 0x0,r7
ram:00035732  mov 0x0,r8
ram:00035734  jarl 0x00032b5e,lp
ram:00035738  jr 0x00035a54
ram:0003573c  LAB_ram_0003573c: mov r29,r6
ram:0003573e  ld.bu 0x3c[r29],r11
ram:00035742  mov r11,r7
ram:00035744  ld.bu 0x3d[r29],r10
ram:00035748  mov r10,r8
ram:0003574a  ld.bu 0x3e[r29],r17
ram:0003574e  mov r17,r9
ram:00035750  ld.w 0x14[r29],r16
ram:00035754  st.w r16,0x0[sp]
ram:00035758  jarl 0x000352c8,lp
ram:0003575c  st.b r0,0x8[r29]
ram:00035760  st.b r0,0x9[r29]
ram:00035764  mov r29,r6
ram:00035766  mov 0x0,r7
ram:00035768  mov 0x0,r8
ram:0003576a  jarl 0x00032b5e,lp
ram:0003576e  jr 0x00035a54
ram:00035772  LAB_ram_00035772: st.b r0,0x4[r29]
ram:00035776  st.b r0,0x5[r29]
ram:0003577a  st.b r0,0x8[r29]
ram:0003577e  st.b r0,0x9[r29]
ram:00035782  mov r29,r6
ram:00035784  mov 0x0,r7
ram:00035786  mov 0x1,r8
ram:00035788  jarl 0x00032b5e,lp
ram:0003578c  jr 0x00035a54
ram:00035790  LAB_ram_00035790: mov 0x1084748,r6
ram:00035796  jarl 0x00035e80,lp
ram:0003579a  st.b r10,0x8[sp]
ram:0003579e  mov 0x1084748,r6
ram:000357a4  jarl 0x00035e74,lp
ram:000357a8  st.b r10,0x9[sp]
ram:000357ac  ld.bu 0x2e[r29],r14
ram:000357b0  mulhi 0x3c,r14,r15
ram:000357b4  ld.bu 0x2f[r29],r13
ram:000357b8  mov r13,r12
ram:000357ba  add r15,r12
ram:000357bc  ld.b 0x8[sp],r11
ram:000357c0  mov r11,r17
ram:000357c2  mul 0x3c,r17,r0
ram:000357c6  mov r17,r10
ram:000357c8  mov r10,r16
ram:000357ca  add r12,r16
ram:000357cc  ld.b 0x9[sp],r15
ram:000357d0  mov r15,r14
ram:000357d2  add r16,r14
ram:000357d4  mov r14,r13
ram:000357d6  sxh r13
ram:000357d8  mov r13,r28
ram:000357da  mov r28,r12
ram:000357dc  mov r12,r6
ram:000357de  movea 0x8,sp,r7
ram:000357e2  movea 0x9,sp,r8
ram:000357e6  jarl 0x00035ae4,lp
ram:000357ea  mov r29,r6
ram:000357ec  ld.bu 0x8[sp],r11
ram:000357f0  mov r11,r10
ram:000357f2  mov r10,r7
ram:000357f4  ld.bu 0x9[sp],r17
ram:000357f8  mov r17,r16
ram:000357fa  mov r16,r8
ram:000357fc  ld.bu 0x30[r29],r15
ram:00035800  mov r15,r9
ram:00035802  mov 0x2,r14
ram:00035804  st.w r14,0x0[sp]
ram:00035808  jarl 0x00035346,lp
ram:0003580c  mov r29,r6
ram:0003580e  mov r28,r13
ram:00035810  mov r13,r7
ram:00035812  mov 0x0,r8
ram:00035814  mov 0x0,r9
ram:00035816  jarl 0x000351e4,lp
ram:0003581a  mov r29,r6
ram:0003581c  jarl 0x00035a66,lp
ram:00035820  mov 0x1,r12
ram:00035822  st.b r12,0x5[r29]
ram:00035826  mov 0x1,r11
ram:00035828  st.b r11,0x9[r29]
ram:0003582c  st.b r0,0x8[r29]
ram:00035830  mov r29,r6
ram:00035832  mov 0x1,r7
ram:00035834  mov 0x0,r8
ram:00035836  jarl 0x00032b5e,lp
ram:0003583a  jr 0x00035a54
ram:0003583e  LAB_ram_0003583e: ld.bu 0x36[r29],r17
ram:00035842  mulhi 0x3c,r17,r10
ram:00035846  ld.bu 0x37[r29],r16
ram:0003584a  mov r16,r15
ram:0003584c  add r10,r15
ram:0003584e  ld.b 0x38[r29],r14
ram:00035852  mov r14,r12
ram:00035854  mul 0x1e,r12,r0
ram:00035858  mov r12,r13
ram:0003585a  mov r13,r11
ram:0003585c  add r15,r11
ram:0003585e  ld.bu 0x2e[r29],r17
ram:00035862  mulhi 0x3c,r17,r10
ram:00035866  mov r11,r16
ram:00035868  sub r10,r16
ram:0003586a  ld.bu 0x2f[r29],r15
ram:0003586e  mov r16,r14
ram:00035870  sub r15,r14
ram:00035872  mov r14,r13
ram:00035874  sxh r13
ram:00035876  mov r13,r12
ram:00035878  movea 0x3c,r0,r10
ram:0003587c  mov r12,r11
ram:0003587e  divh r10,r11
ram:00035880  mov r11,r17
ram:00035882  sxb r17
ram:00035884  st.b r17,0x8[sp]
ram:00035888  mov r13,r16
ram:0003588a  movea 0x3c,r0,r14
ram:0003588e  mov r16,r13
ram:00035890  divh r14,r13,r15
ram:00035894  mov r15,r12
ram:00035896  sxb r12
ram:00035898  st.b r12,0x9[sp]
ram:0003589c  ld.b 0x9[sp],r11
ram:000358a0  mov r11,r10
ram:000358a2  sar 0x1f,r10
ram:000358a4  xor r10,r11
ram:000358a6  sub r10,r11
ram:000358a8  cmp 0xf,r11
ram:000358aa  bge 0x000358b2
ram:000358ac  st.b r0,0x9[sp]
ram:000358b0  br 0x0003590e
ram:000358b2  LAB_ram_000358b2: ld.b 0x9[sp],r10
ram:000358b6  mov r10,r16
ram:000358b8  sar 0x1f,r16
ram:000358ba  mov r10,r17
ram:000358bc  xor r16,r17
ram:000358be  sub r16,r17
ram:000358c0  cmp 0xf,r17
ram:000358c2  blt 0x000358f0
ram:000358c4  ld.b 0x9[sp],r10
ram:000358c8  mov r10,r14
ram:000358ca  sar 0x1f,r14
ram:000358cc  mov r10,r15
ram:000358ce  xor r14,r15
ram:000358d0  sub r14,r15
ram:000358d2  addi -0x2c,r15,r0
ram:000358d6  bge 0x000358f0
ram:000358d8  ld.b 0x9[sp],r13
ram:000358dc  cmp r0,r13
ram:000358de  ble 0x000358e6
ram:000358e0  movea 0x1e,r0,r10
ram:000358e4  br 0x000358ea
ram:000358e6  LAB_ram_000358e6: movea -0x1e,r0,r10
ram:000358ea  LAB_ram_000358ea: st.b r10,0x9[sp]
ram:000358ee  br 0x0003590e
ram:000358f0  LAB_ram_000358f0: ld.b 0x9[sp],r12
ram:000358f4  cmp r0,r12
ram:000358f6  ble 0x000358fc
ram:000358f8  mov 0x1,r10
ram:000358fa  br 0x000358fe
ram:000358fc  LAB_ram_000358fc: mov -0x1,r10
ram:000358fe  LAB_ram_000358fe: mov r10,r11
ram:00035900  ld.b 0x8[sp],r10
ram:00035904  add r11,r10
ram:00035906  st.b r10,0x8[sp]
ram:0003590a  st.b r0,0x9[sp]
ram:0003590e  LAB_ram_0003590e: mov 0x1084748,r6
ram:00035914  movea 0x8,sp,r7
ram:00035918  movea 0x9,sp,r8
ram:0003591c  jarl 0x00035ebc,lp
ram:00035920  ld.bu 0x2e[r29],r16
ram:00035924  mulhi 0x3c,r16,r17
ram:00035928  ld.bu 0x2f[r29],r15
ram:0003592c  mov r15,r14
ram:0003592e  add r17,r14
ram:00035930  ld.b 0x8[sp],r13
ram:00035934  mov r13,r11
ram:00035936  mul 0x3c,r11,r0
ram:0003593a  mov r11,r12
ram:0003593c  mov r12,r10
ram:0003593e  add r14,r10
ram:00035940  ld.b 0x9[sp],r17
ram:00035944  mov r17,r16
ram:00035946  add r10,r16
ram:00035948  mov r16,r15
ram:0003594a  sxh r15
ram:0003594c  mov r15,r28
ram:0003594e  mov r28,r14
ram:00035950  mov r14,r6
ram:00035952  movea 0x8,sp,r7
ram:00035956  movea 0x9,sp,r8
ram:0003595a  jarl 0x00035ae4,lp
ram:0003595e  mov r29,r6
ram:00035960  ld.bu 0x8[sp],r13
ram:00035964  mov r13,r12
ram:00035966  mov r12,r7
ram:00035968  ld.bu 0x9[sp],r11
ram:0003596c  mov r11,r10
ram:0003596e  mov r10,r8
ram:00035970  ld.bu 0x30[r29],r17
ram:00035974  mov r17,r9
ram:00035976  mov 0x2,r16
ram:00035978  st.w r16,0x0[sp]
ram:0003597c  jarl 0x00035346,lp
ram:00035980  mov r29,r6
ram:00035982  mov r28,r15
ram:00035984  mov r15,r7
ram:00035986  mov 0x0,r8
ram:00035988  mov 0x0,r9
ram:0003598a  jarl 0x000351e4,lp
ram:0003598e  mov r29,r6
ram:00035990  jarl 0x00035a66,lp
ram:00035994  mov 0x1,r14
ram:00035996  st.b r14,0x5[r29]
ram:0003599a  mov 0x1,r13
ram:0003599c  st.b r13,0x9[r29]
ram:000359a0  mov 0x1,r12
ram:000359a2  st.b r12,0x8[r29]
ram:000359a6  mov r29,r6
ram:000359a8  mov 0x1,r7
ram:000359aa  mov 0x0,r8
ram:000359ac  jarl 0x00032b5e,lp
ram:000359b0  br 0x00035a54
ram:000359b2  LAB_ram_000359b2: movea 0x7,sp,r6
ram:000359b6  movea 0x8,sp,r7
ram:000359ba  movea 0x9,sp,r8
ram:000359be  jarl 0x000a8a10,lp
ram:000359c2  ld.bu 0x36[r29],r10
ram:000359c6  mulhi 0x3c,r10,r11
ram:000359ca  ld.bu 0x37[r29],r17
ram:000359ce  mov r17,r16
ram:000359d0  add r11,r16
ram:000359d2  ld.b 0x38[r29],r15
ram:000359d6  mov r15,r13
ram:000359d8  mul 0x1e,r13,r0
ram:000359dc  mov r13,r14
ram:000359de  mov r14,r12
ram:000359e0  add r16,r12
ram:000359e2  mov r12,r11
ram:000359e4  sxh r11
ram:000359e6  mov r11,r28
ram:000359e8  mov r28,r10
ram:000359ea  mov r10,r6
ram:000359ec  movea 0x7,sp,r7
ram:000359f0  movea 0x8,sp,r8
ram:000359f4  jarl 0x00035ae4,lp
ram:000359f8  mov r29,r6
ram:000359fa  ld.bu 0x7[sp],r17
ram:000359fe  mov r17,r7
ram:00035a00  ld.bu 0x8[sp],r16
ram:00035a04  mov r16,r8
ram:00035a06  mov 0x2,r15
ram:00035a08  st.w r15,0x0[sp]
ram:00035a0c  mov 0x0,r9
ram:00035a0e  jarl 0x00035346,lp
ram:00035a12  mov r29,r6
ram:00035a14  mov r28,r14
ram:00035a16  mov r14,r7
ram:00035a18  mov 0x1,r8
ram:00035a1a  mov 0x0,r9
ram:00035a1c  jarl 0x000351e4,lp
ram:00035a20  st.b r0,0x9[r29]
ram:00035a24  mov 0x1,r13
ram:00035a26  st.b r13,0x8[r29]
ram:00035a2a  mov 0x1,r12
ram:00035a2c  st.b r12,0x4[r29]
ram:00035a30  mov r29,r6
ram:00035a32  mov 0x1,r7
ram:00035a34  mov 0x0,r8
ram:00035a36  jarl 0x00032b5e,lp
ram:00035a3a  br 0x00035a54
ram:00035a3c  LAB_ram_00035a3c: movhi 0x108,r0,r6
ram:00035a40  ld.w 0x4758[r6],r6
ram:00035a44  mov 0x1,r7
ram:00035a46  jarl 0x0002e1c2,lp
ram:00035a4a  mov 0xc02a0,r6
ram:00035a50  jarl 0x0002e21e,lp
ram:00035a54  LAB_ram_00035a54: ld.w 0x30[sp],lp
ram:00035a58  ld.w 0x28[sp],r29
ram:00035a5c  ld.w 0x2c[sp],r28
ram:00035a60  addi 0x34,sp,sp
ram:00035a64  jmp [lp]
*/

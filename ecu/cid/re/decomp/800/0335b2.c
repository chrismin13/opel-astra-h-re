// clock_send_time @ ram:000335b2  (1262 bytes)

/* Alarm 0xD4, every second: fills LS 440 and MS 180 with date and time, keeps the seconds from
   jumping, sends 180 */

void clock_send_time(int param_1,char param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_17;
  byte bStack_16;
  byte bStack_15;
  undefined1 uStack_14;
  byte bStack_13;
  char acStack_12 [2];
  
  clock_get_time(&cStack_17,&bStack_16,&bStack_15);
  clock_get_date(&uStack_14,&bStack_13,acStack_12);
  if (param_2 != '\0') {
    DAT_ram_010801d5 = 200;
    DAT_ram_010801d4 = 0;
  }
  if (DAT_ram_010801d5 == 200) {
    uVar3 = 500;
  }
  else if (DAT_ram_010801d5 == bStack_15) {
    if (bStack_15 == 0x3b) {
      bStack_15 = 0;
      if (bStack_16 == 0x3b) {
        bStack_16 = 0;
        if (cStack_17 == '\x17') {
          cStack_17 = '\0';
        }
        else {
          cStack_17 = cStack_17 + '\x01';
        }
      }
      else {
        bStack_16 = bStack_16 + 1;
      }
    }
    else {
      bStack_15 = bStack_15 + 1;
    }
    uVar3 = 0x41a;
  }
  else if (DAT_ram_010801d5 < bStack_15) {
    bStack_15 = DAT_ram_010801d5 + 1;
    uVar3 = 0x3b6;
  }
  else if ((int)(uint)bStack_15 < (int)(DAT_ram_010801d5 - 1)) {
    if ((bStack_15 == 0) && (DAT_ram_010801d5 < 0x3b)) {
      bStack_15 = 0x3b;
      if (bStack_16 == 0) {
        bStack_16 = 0x3b;
        if (cStack_17 == '\0') {
          cStack_17 = '\x17';
        }
        else {
          cStack_17 = cStack_17 + -1;
        }
      }
      else {
        bStack_16 = bStack_16 - 1;
      }
    }
    else if (bStack_15 == 1) {
      bStack_15 = 0;
    }
    uVar3 = 0x3b6;
  }
  else {
    log_begin_module(clock_object,2);
    log_printf("Clock_date: Time seems to have been delayed. sec= 0x%x, previous sec= 0x%x",
               bStack_15,DAT_ram_010801d5);
    bStack_15 = DAT_ram_010801d5;
    uVar3 = 0x3b6;
  }
  DAT_ram_010d413b = uStack_14;
  DAT_ram_010d413a = DAT_ram_010d413a & 0xf | bStack_13 << 4;
  DAT_ram_010d4139 = DAT_ram_010d4139 & 7 | acStack_12[0] << 3;
  DAT_ram_010d411a = uStack_14;
  DAT_ram_010d411b = DAT_ram_010d411b & 0xf0 | bStack_13 & 0xf;
  DAT_ram_010d411c = DAT_ram_010d411c & 7 | acStack_12[0] << 3;
  DAT_ram_010d4134 = DAT_ram_010d4134 & 7 | cStack_17 << 3;
  DAT_ram_010d4135 = DAT_ram_010d4135 & 3 | bStack_16 << 2;
  DAT_ram_010d4136 = DAT_ram_010d4136 & 3 | bStack_15 << 2;
  DAT_ram_010801d5 = bStack_15;
  raw_180_b4_5_set(cStack_17);
  DAT_ram_010d411d = DAT_ram_010d411d & 0xc0 | bStack_16 & 0x3f;
  DAT_ram_010d411e = DAT_ram_010d411e & 0xc0 | bStack_15 & 0x3f;
  DAT_ram_010d4119 = DAT_ram_010d4119 | 1;
  bVar1 = false;
  iVar2 = clock_cfg_gps(&clock_settings);
  if (((iVar2 != 0) && (iVar2 = clock_cfg_rds(&clock_settings), iVar2 != 0)) &&
     (iVar2 = clock_cfg_auto(&clock_settings), iVar2 != 0)) {
    bVar1 = true;
  }
  DAT_ram_010d4135 = DAT_ram_010d4135 & 0xfc | *(byte *)(param_1 + 0x14) & 3;
  DAT_ram_010d4119 = DAT_ram_010d4119 & 0xf1 | !bVar1 << 1 | (*(byte *)(param_1 + 0x14) & 3) << 2;
  if (*(int *)(param_1 + 0x14) != 0) {
    if (DAT_ram_010801d4 == 0) {
      log_begin_module(clock_object,8);
      log_printf("Clock_date: Update of time or Date is performed: source of change: 0x%x",
                 *(undefined4 *)(param_1 + 0x14));
      DAT_ram_010801d4 = 1;
      il_send(0x15);
    }
    else if (DAT_ram_010801d4 < 0x3c) {
      DAT_ram_010801d4 = DAT_ram_010801d4 + 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = 0;
      DAT_ram_010801d4 = 0;
    }
    if ((*(char *)(param_1 + 0x49) == '\0') && ((DAT_ram_010d4c0e & 4) != 0)) {
      *(undefined1 *)(param_1 + 0x49) = 1;
      acStack_12[1] = 1;
      iVar2 = rtc_ram_write(0xbc,acStack_12 + 1,1);
      if (iVar2 == 0) {
        log_begin_module(clock_object,1);
        log_printf("Failed to write RTC_CD_CLOCKDATE_START in RTC during init phase");
      }
    }
  }
  il_send(0x12);
  alarm_set(0xd4,uVar3,6);
  return;
}


/* ---- disassembly ----
ram:000335b2  addi -0x18,sp,sp
ram:000335b6  st.w lp,0x14[sp]
ram:000335ba  st.w r27,0x10[sp]
ram:000335be  st.w r28,0xc[sp]
ram:000335c2  st.w r29,0x8[sp]
ram:000335c6  mov r6,r29
ram:000335c8  mov r7,r28
ram:000335ca  zxb r28
ram:000335cc  movea 0x1,sp,r6
ram:000335d0  movea 0x2,sp,r7
ram:000335d4  movea 0x3,sp,r8
ram:000335d8  jarl 0x000a8a10,lp
ram:000335dc  movea 0x4,sp,r6
ram:000335e0  movea 0x5,sp,r7
ram:000335e4  movea 0x6,sp,r8
ram:000335e8  jarl 0x000a8e14,lp
ram:000335ec  mov r28,r17
ram:000335ee  cmp r0,r17
ram:000335f0  be 0x00033608
ram:000335f2  movea 0xc8,r0,r19
ram:000335f6  movhi 0x108,r0,r1
ram:000335fa  st.b r19,0x1d5[r1]
ram:000335fe  mov 0x0,r19
ram:00033600  movhi 0x108,r0,r1
ram:00033604  st.b r19,0x1d4[r1]
ram:00033608  LAB_ram_00033608: movhi 0x108,r0,r16
ram:0003360c  ld.bu 0x1d5[r16],r16
ram:00033610  addi -0xc8,r16,r0
ram:00033614  bne 0x0003362a
ram:00033616  ld.bu 0x3[sp],r19
ram:0003361a  movhi 0x108,r0,r1
ram:0003361e  st.b r19,0x1d5[r1]
ram:00033622  movea 0x1f4,r0,r28
ram:00033626  jr 0x000337b2
ram:0003362a  LAB_ram_0003362a: movhi 0x108,r0,r15
ram:0003362e  ld.bu 0x1d5[r15],r15
ram:00033632  ld.bu 0x3[sp],r14
ram:00033636  cmp r14,r15
ram:00033638  bne 0x0003369c
ram:0003363a  ld.bu 0x3[sp],r13
ram:0003363e  addi -0x3b,r13,r0
ram:00033642  bne 0x0003367e
ram:00033644  st.b r0,0x3[sp]
ram:00033648  ld.bu 0x2[sp],r12
ram:0003364c  addi -0x3b,r12,r0
ram:00033650  bne 0x00033672
ram:00033652  st.b r0,0x2[sp]
ram:00033656  ld.bu 0x1[sp],r11
ram:0003365a  addi -0x17,r11,r0
ram:0003365e  bne 0x00033666
ram:00033660  st.b r0,0x1[sp]
ram:00033664  br 0x00033688
ram:00033666  LAB_ram_00033666: ld.bu 0x1[sp],r10
ram:0003366a  add 0x1,r10
ram:0003366c  st.b r10,0x1[sp]
ram:00033670  br 0x00033688
ram:00033672  LAB_ram_00033672: ld.bu 0x2[sp],r17
ram:00033676  add 0x1,r17
ram:00033678  st.b r17,0x2[sp]
ram:0003367c  br 0x00033688
ram:0003367e  LAB_ram_0003367e: ld.bu 0x3[sp],r16
ram:00033682  add 0x1,r16
ram:00033684  st.b r16,0x3[sp]
ram:00033688  LAB_ram_00033688: ld.bu 0x3[sp],r19
ram:0003368c  movhi 0x108,r0,r1
ram:00033690  st.b r19,0x1d5[r1]
ram:00033694  movea 0x41a,r0,r28
ram:00033698  jr 0x000337b2
ram:0003369c  LAB_ram_0003369c: ld.bu 0x3[sp],r15
ram:000336a0  movhi 0x108,r0,r14
ram:000336a4  ld.bu 0x1d5[r14],r14
ram:000336a8  cmp r14,r15
ram:000336aa  bnh 0x000336ea
ram:000336ac  movhi 0x108,r0,r19
ram:000336b0  ld.bu 0x1d5[r19],r19
ram:000336b4  add 0x1,r19
ram:000336b6  movhi 0x108,r0,r1
ram:000336ba  st.b r19,0x1d5[r1]
ram:000336be  movhi 0x108,r0,r19
ram:000336c2  ld.bu 0x1d5[r19],r19
ram:000336c6  zxb r19
ram:000336c8  movhi 0x108,r0,r1
ram:000336cc  st.b r19,0x1d5[r1]
ram:000336d0  movhi 0x108,r0,r10
ram:000336d4  ld.bu 0x1d5[r10],r10
ram:000336d8  movhi 0x108,r0,r19
ram:000336dc  ld.bu 0x1d5[r19],r19
ram:000336e0  st.b r19,0x3[sp]
ram:000336e4  movea 0x3b6,r0,r28
ram:000336e8  br 0x000337b2
ram:000336ea  LAB_ram_000336ea: ld.bu 0x3[sp],r13
ram:000336ee  movhi 0x108,r0,r12
ram:000336f2  ld.bu 0x1d5[r12],r12
ram:000336f6  addi -0x1,r12,r11
ram:000336fa  cmp r11,r13
ram:000336fc  bge 0x0003377a
ram:000336fe  ld.bu 0x3[sp],r10
ram:00033702  cmp r0,r10
ram:00033704  bne 0x00033756
ram:00033706  movhi 0x108,r0,r17
ram:0003370a  ld.bu 0x1d5[r17],r17
ram:0003370e  addi -0x3b,r17,r0
ram:00033712  bc 0x00033756
ram:00033714  movea 0x3b,r0,r16
ram:00033718  st.b r16,0x3[sp]
ram:0003371c  ld.bu 0x2[sp],r15
ram:00033720  cmp r0,r15
ram:00033722  bne 0x0003374a
ram:00033724  movea 0x3b,r0,r14
ram:00033728  st.b r14,0x2[sp]
ram:0003372c  ld.bu 0x1[sp],r13
ram:00033730  cmp r0,r13
ram:00033732  bne 0x0003373e
ram:00033734  movea 0x17,r0,r12
ram:00033738  st.b r12,0x1[sp]
ram:0003373c  br 0x00033768
ram:0003373e  LAB_ram_0003373e: ld.bu 0x1[sp],r11
ram:00033742  add -0x1,r11
ram:00033744  st.b r11,0x1[sp]
ram:00033748  br 0x00033768
ram:0003374a  LAB_ram_0003374a: ld.bu 0x2[sp],r10
ram:0003374e  add -0x1,r10
ram:00033750  st.b r10,0x2[sp]
ram:00033754  br 0x00033768
ram:00033756  LAB_ram_00033756: ld.bu 0x3[sp],r17
ram:0003375a  cmp 0x1,r17
ram:0003375c  bne 0x00033768
ram:0003375e  ld.bu 0x3[sp],r16
ram:00033762  add -0x1,r16
ram:00033764  st.b r16,0x3[sp]
ram:00033768  LAB_ram_00033768: ld.bu 0x3[sp],r19
ram:0003376c  movhi 0x108,r0,r1
ram:00033770  st.b r19,0x1d5[r1]
ram:00033774  movea 0x3b6,r0,r28
ram:00033778  br 0x000337b2
ram:0003377a  LAB_ram_0003377a: movhi 0x108,r0,r6
ram:0003377e  ld.w 0x4758[r6],r6
ram:00033782  mov 0x2,r7
ram:00033784  jarl 0x0002e1c2,lp
ram:00033788  ld.bu 0x3[sp],r15
ram:0003378c  mov r15,r7
ram:0003378e  movhi 0x108,r0,r14
ram:00033792  ld.bu 0x1d5[r14],r14
ram:00033796  mov r14,r8
ram:00033798  mov 0xbfbcc,r6
ram:0003379e  jarl 0x0002e21e,lp
ram:000337a2  movhi 0x108,r0,r19
ram:000337a6  ld.bu 0x1d5[r19],r19
ram:000337aa  st.b r19,0x3[sp]
ram:000337ae  movea 0x3b6,r0,r28
ram:000337b2  LAB_ram_000337b2: ld.bu 0x4[sp],r13
ram:000337b6  movhi 0x10d,r0,r1
ram:000337ba  st.b r13,0x413b[r1]
ram:000337be  ld.bu 0x5[sp],r12
ram:000337c2  movhi 0x10d,r0,r11
ram:000337c6  ld.b 0x413a[r11],r11
ram:000337ca  mov 0xf,r18
ram:000337cc  and r18,r11
ram:000337ce  andi 0xf,r12,r10
ram:000337d2  shl 0x4,r10
ram:000337d4  or r10,r11
ram:000337d6  movhi 0x10d,r0,r1
ram:000337da  st.b r11,0x413a[r1]
ram:000337de  ld.bu 0x6[sp],r17
ram:000337e2  movhi 0x10d,r0,r16
ram:000337e6  ld.b 0x4139[r16],r16
ram:000337ea  mov 0x7,r18
ram:000337ec  and r18,r16
ram:000337ee  andi 0x1f,r17,r15
ram:000337f2  shl 0x3,r15
ram:000337f4  or r15,r16
ram:000337f6  movhi 0x10d,r0,r1
ram:000337fa  st.b r16,0x4139[r1]
ram:000337fe  ld.bu 0x4[sp],r14
ram:00033802  movhi 0x10d,r0,r1
ram:00033806  st.b r14,0x411a[r1]
ram:0003380a  ld.bu 0x5[sp],r13
ram:0003380e  movhi 0x10d,r0,r12
ram:00033812  ld.b 0x411b[r12],r12
ram:00033816  movea 0xf0,r0,r18
ram:0003381a  and r18,r12
ram:0003381c  andi 0xf,r13,r11
ram:00033820  or r11,r12
ram:00033822  movhi 0x10d,r0,r1
ram:00033826  st.b r12,0x411b[r1]
ram:0003382a  ld.bu 0x6[sp],r10
ram:0003382e  movhi 0x10d,r0,r17
ram:00033832  ld.b 0x411c[r17],r17
ram:00033836  mov 0x7,r18
ram:00033838  and r18,r17
ram:0003383a  andi 0x1f,r10,r16
ram:0003383e  shl 0x3,r16
ram:00033840  or r16,r17
ram:00033842  movhi 0x10d,r0,r1
ram:00033846  st.b r17,0x411c[r1]
ram:0003384a  ld.bu 0x1[sp],r15
ram:0003384e  movhi 0x10d,r0,r14
ram:00033852  ld.b 0x4134[r14],r14
ram:00033856  mov 0x7,r18
ram:00033858  and r18,r14
ram:0003385a  andi 0x1f,r15,r13
ram:0003385e  shl 0x3,r13
ram:00033860  or r13,r14
ram:00033862  movhi 0x10d,r0,r1
ram:00033866  st.b r14,0x4134[r1]
ram:0003386a  ld.bu 0x2[sp],r12
ram:0003386e  movhi 0x10d,r0,r11
ram:00033872  ld.b 0x4135[r11],r11
ram:00033876  mov 0x3,r18
ram:00033878  and r18,r11
ram:0003387a  andi 0x3f,r12,r10
ram:0003387e  shl 0x2,r10
ram:00033880  or r10,r11
ram:00033882  movhi 0x10d,r0,r1
ram:00033886  st.b r11,0x4135[r1]
ram:0003388a  ld.bu 0x3[sp],r17
ram:0003388e  movhi 0x10d,r0,r16
ram:00033892  ld.b 0x4136[r16],r16
ram:00033896  mov 0x3,r18
ram:00033898  and r18,r16
ram:0003389a  andi 0x3f,r17,r15
ram:0003389e  shl 0x2,r15
ram:000338a0  or r15,r16
ram:000338a2  movhi 0x10d,r0,r1
ram:000338a6  st.b r16,0x4136[r1]
ram:000338aa  ld.bu 0x1[sp],r14
ram:000338ae  mov r14,r6
ram:000338b0  jarl 0x00019954,lp
ram:000338b4  ld.bu 0x2[sp],r13
ram:000338b8  movhi 0x10d,r0,r12
ram:000338bc  ld.b 0x411d[r12],r12
ram:000338c0  movea 0xc0,r0,r18
ram:000338c4  and r18,r12
ram:000338c6  andi 0x3f,r13,r11
ram:000338ca  or r11,r12
ram:000338cc  movhi 0x10d,r0,r1
ram:000338d0  st.b r12,0x411d[r1]
ram:000338d4  ld.bu 0x3[sp],r10
ram:000338d8  movhi 0x10d,r0,r17
ram:000338dc  ld.b 0x411e[r17],r17
ram:000338e0  movea 0xc0,r0,r18
ram:000338e4  and r18,r17
ram:000338e6  andi 0x3f,r10,r16
ram:000338ea  or r16,r17
ram:000338ec  movhi 0x10d,r0,r1
ram:000338f0  st.b r17,0x411e[r1]
ram:000338f4  movhi 0x10d,r0,r1
ram:000338f8  set1 0x0,0x4119[r1]
ram:000338fc  mov 0x0,r27
ram:000338fe  mov 0x1084748,r6
ram:00033904  jarl 0x00035e38,lp
ram:00033908  cmp r0,r10
ram:0003390a  be 0x0003392a
ram:0003390c  mov 0x1084748,r6
ram:00033912  jarl 0x00035e2c,lp
ram:00033916  cmp r0,r10
ram:00033918  be 0x0003392a
ram:0003391a  mov 0x1084748,r6
ram:00033920  jarl 0x00035e20,lp
ram:00033924  cmp r0,r10
ram:00033926  be 0x0003392a
ram:00033928  mov 0x1,r27
ram:0003392a  LAB_ram_0003392a: cmp r0,r27
ram:0003392c  setfe r15
ram:00033930  movhi 0x10d,r0,r14
ram:00033934  ld.b 0x4119[r14],r14
ram:00033938  movea 0xfd,r0,r18
ram:0003393c  and r18,r14
ram:0003393e  andi 0x1,r15,r13
ram:00033942  shl 0x1,r13
ram:00033944  or r13,r14
ram:00033946  movhi 0x10d,r0,r1
ram:0003394a  st.b r14,0x4119[r1]
ram:0003394e  ld.bu 0x14[r29],r12
ram:00033952  mov r12,r11
ram:00033954  movhi 0x10d,r0,r10
ram:00033958  ld.b 0x4135[r10],r10
ram:0003395c  movea 0xfc,r0,r18
ram:00033960  and r18,r10
ram:00033962  andi 0x3,r11,r17
ram:00033966  or r17,r10
ram:00033968  movhi 0x10d,r0,r1
ram:0003396c  st.b r10,0x4135[r1]
ram:00033970  ld.bu 0x14[r29],r16
ram:00033974  mov r16,r15
ram:00033976  movhi 0x10d,r0,r14
ram:0003397a  ld.b 0x4119[r14],r14
ram:0003397e  movea 0xf3,r0,r18
ram:00033982  and r18,r14
ram:00033984  andi 0x3,r15,r13
ram:00033988  shl 0x2,r13
ram:0003398a  or r13,r14
ram:0003398c  movhi 0x10d,r0,r1
ram:00033990  st.b r14,0x4119[r1]
ram:00033994  ld.w 0x14[r29],r12
ram:00033998  cmp r0,r12
ram:0003399a  be 0x00033a76
ram:0003399c  movhi 0x108,r0,r11
ram:000339a0  ld.bu 0x1d4[r11],r11
ram:000339a4  cmp r0,r11
ram:000339a6  bne 0x000339d8
ram:000339a8  movhi 0x108,r0,r6
ram:000339ac  ld.w 0x4758[r6],r6
ram:000339b0  mov 0x8,r7
ram:000339b2  jarl 0x0002e1c2,lp
ram:000339b6  ld.w 0x14[r29],r7
ram:000339ba  mov 0xbfc18,r6
ram:000339c0  jarl 0x0002e21e,lp
ram:000339c4  mov 0x1,r19
ram:000339c6  movhi 0x108,r0,r1
ram:000339ca  st.b r19,0x1d4[r1]
ram:000339ce  movea 0x15,r0,r6
ram:000339d2  jarl 0x0001214c,lp
ram:000339d6  br 0x00033a22
ram:000339d8  LAB_ram_000339d8: movhi 0x108,r0,r10
ram:000339dc  ld.bu 0x1d4[r10],r10
ram:000339e0  addi -0x3c,r10,r0
ram:000339e4  bnc 0x000339f6
ram:000339e6  st.w r0,0x14[r29]
ram:000339ea  mov 0x0,r19
ram:000339ec  movhi 0x108,r0,r1
ram:000339f0  st.b r19,0x1d4[r1]
ram:000339f4  br 0x00033a22
ram:000339f6  LAB_ram_000339f6: movhi 0x108,r0,r19
ram:000339fa  ld.bu 0x1d4[r19],r19
ram:000339fe  add 0x1,r19
ram:00033a00  movhi 0x108,r0,r1
ram:00033a04  st.b r19,0x1d4[r1]
ram:00033a08  movhi 0x108,r0,r19
ram:00033a0c  ld.bu 0x1d4[r19],r19
ram:00033a10  zxb r19
ram:00033a12  movhi 0x108,r0,r1
ram:00033a16  st.b r19,0x1d4[r1]
ram:00033a1a  movhi 0x108,r0,r10
ram:00033a1e  ld.bu 0x1d4[r10],r10
ram:00033a22  LAB_ram_00033a22: ld.bu 0x49[r29],r17
ram:00033a26  cmp r0,r17
ram:00033a28  bne 0x00033a76
ram:00033a2a  mov 0x10d4bfb,r15
ram:00033a30  addi 0x13,r15,r16
ram:00033a34  ld.bu 0x0[r16],r13
ram:00033a38  andi 0x4,r13,r14
ram:00033a3c  cmp r0,r14
ram:00033a3e  be 0x00033a76
ram:00033a40  mov 0x1,r12
ram:00033a42  st.b r12,0x49[r29]
ram:00033a46  mov 0x1,r11
ram:00033a48  st.b r11,0x7[sp]
ram:00033a4c  movea 0xbc,r0,r6
ram:00033a50  movea 0x7,sp,r7
ram:00033a54  mov 0x1,r8
ram:00033a56  jarl 0x000a6244,lp
ram:00033a5a  cmp r0,r10
ram:00033a5c  bne 0x00033a76
ram:00033a5e  movhi 0x108,r0,r6
ram:00033a62  ld.w 0x4758[r6],r6
ram:00033a66  mov 0x1,r7
ram:00033a68  jarl 0x0002e1c2,lp
ram:00033a6c  mov 0xbfb8c,r6
ram:00033a72  jarl 0x0002e21e,lp
ram:00033a76  LAB_ram_00033a76: movea 0x12,r0,r6
ram:00033a7a  jarl 0x0001214c,lp
ram:00033a7e  mov r28,r7
ram:00033a80  movea 0xd4,r0,r6
ram:00033a84  mov 0x6,r8
ram:00033a86  jarl 0x0003a01e,lp
ram:00033a8a  ld.w 0x14[sp],lp
ram:00033a8e  ld.w 0x8[sp],r29
ram:00033a92  ld.w 0xc[sp],r28
ram:00033a96  ld.w 0x10[sp],r27
ram:00033a9a  addi 0x18,sp,sp
ram:00033a9e  jmp [lp]
*/

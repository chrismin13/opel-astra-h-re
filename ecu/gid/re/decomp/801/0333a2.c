// FUN_ram_000333a2 @ ram:000333a2  (1528 bytes)

void FUN_ram_000333a2(int param_1,uint param_2,ushort *param_3,char param_4)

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
        uVar5 = FUN_ram_00036c20();
        FUN_ram_00036d3e(uVar5);
        FUN_ram_0003a7de(0x19,2000,6);
        return;
      }
      if (param_2 == 0x1a) {
        FUN_ram_0003a9fe(0x1a,6);
        uVar5 = FUN_ram_00036c20();
        FUN_ram_00037270(uVar5);
        return;
      }
      if (param_2 == 0xa1) {
LAB_ram_0003389e:
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("Event Received: MSG_CD_EEPROM_CHANGED");
        iVar6 = FUN_ram_000364cc(&DAT_ram_01003f70);
        iVar7 = FUN_ram_00036528(&DAT_ram_01003f70);
        FUN_ram_000ab8e0(&bStack_1d,&bStack_1c,&uStack_1b);
        sVar3 = FUN_ram_00036634(&DAT_ram_01003f70);
        sVar4 = FUN_ram_00036628(&DAT_ram_01003f70);
        *(ushort *)(param_1 + 0xe) =
             ((ushort)bStack_1c + ((ushort)bStack_1d - sVar3) * 0x3c) - sVar4;
        FUN_ram_00036804(&DAT_ram_01003f70);
        if (iVar6 != 0) {
          FUN_ram_00034906(param_1,1);
        }
        if (iVar7 == 0) {
          return;
        }
        FUN_ram_00034906(param_1,2);
        return;
      }
      if (param_2 == 0xa8) {
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("Event Received: MSG_DCTRL_START");
        *(undefined1 *)(param_1 + 6) = 1;
        FUN_ram_00034906(param_1,8);
        return;
      }
    }
    else {
      if (0xd3 < param_2) {
        if (param_2 < 0xd5) {
          FUN_ram_00033d66(param_1,0);
          return;
        }
        if (param_2 == 0xd5) {
          uVar5 = FUN_ram_00036c20();
          FUN_ram_00036d3e(uVar5);
          return;
        }
        if (DAT_ram_010463e6 == '\0') {
          uVar5 = FUN_ram_00036c20();
          FUN_ram_0003717a(uVar5);
          uVar5 = FUN_ram_00036c20();
          FUN_ram_00037130(uVar5);
        }
        FUN_ram_0003a3a2(0x8f,0,0);
        return;
      }
      if (param_2 == 0xa9) {
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("Event Received: MSG_DCTRL_STOP");
        *(undefined1 *)(param_1 + 6) = 0;
        FUN_ram_00034906(param_1,8);
        return;
      }
      if (param_2 == 0xd2) {
        FUN_ram_00033c7e(param_1);
        return;
      }
      if (param_2 == 0xd3) {
        FUN_ram_00034294(param_1);
        return;
      }
    }
  }
  else if (param_2 < 0xe3) {
    if (param_2 < 0xde) {
      if (param_2 == 0xd7) {
        uVar5 = FUN_ram_00036c20();
        FUN_ram_00036e80(uVar5,param_3);
        return;
      }
      if (param_2 == 0xd9) {
        uVar5 = FUN_ram_00036c20();
        FUN_ram_00036dbc(uVar5,param_3);
        return;
      }
      if (param_2 == 0xdb) {
        uVar5 = FUN_ram_00036c20();
        FUN_ram_00037048(uVar5,param_3);
        return;
      }
    }
    else {
      if (param_2 == 0xde) {
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("MSG_CD_TIMER_NOTIFICATION_FRAME_SENT received !");
        uStack_1e = 0;
        FUN_ram_0003a3a2(0x9c,&uStack_1e,1);
        return;
      }
      if (0xdf < param_2) {
        if (param_2 == 0xe0) {
          FUN_ram_0002ea64(DAT_ram_01003f80,8);
          log_printf("Event Received: EVENT_5MIN_TIMER_EXPIRED");
          FUN_ram_00034906(param_1,9);
          return;
        }
        if (param_2 < 0xe2) {
          FUN_ram_00033bd0(param_1);
          return;
        }
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("Event Received: MSG_ALARM_CD_SYNC_LABEL");
        FUN_ram_00033312(param_1,0,0);
        return;
      }
    }
  }
  else if (param_2 < 0xe9) {
    if (param_2 == 0xe3) {
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("Event Received: MSG_CD_RDS_DATA_RECEIVED");
      FUN_ram_0003476a(param_1,param_3);
      FUN_ram_00034906(param_1,3);
      return;
    }
    if (0xe5 < param_2) {
      if (param_2 == 0xe6) {
        FUN_ram_0002ea64(DAT_ram_01003f80,8);
        log_printf("Event Received: MSG_CD_GPS_TIME_RECEIVED");
        if ((param_3 != (ushort *)0x0) && (param_4 != '\0')) {
          *(ushort *)(param_1 + 0x18) = *param_3;
          *(ushort *)(param_1 + 0x1a) = param_3[1];
          *(ushort *)(param_1 + 0x1c) = param_3[2];
          *(ushort *)(param_1 + 0x1e) = param_3[3];
          FUN_ram_00034906(param_1,4);
        }
        *(undefined1 *)(param_1 + 7) = 1;
        return;
      }
      if (0xe7 < param_2) {
        *(char *)(param_1 + 0x3f) = (char)*param_3;
        *(char *)(param_1 + 0x40) = *(char *)((int)param_3 + 1);
        *(char *)(param_1 + 0x41) = (char)param_3[1];
        FUN_ram_000abce4(param_1 + 0x3c,param_1 + 0x3d,param_1 + 0x3e);
        FUN_ram_00034906(param_1,5);
        return;
      }
      cVar1 = (char)*param_3;
      if (cVar1 == '\x01') {
        return;
      }
      if (cVar1 == '\x03') {
        return;
      }
      FUN_ram_0003a7de(0xe1,500,6);
      *(undefined1 *)(param_1 + 7) = 1;
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("Event Received: MSG_CD_GPS_TIME_RESPONSE, code=%x retrying",cVar1);
      return;
    }
  }
  else {
    if (param_2 < 0xea) {
      *(char *)(param_1 + 0x3c) = (char)*param_3;
      *(char *)(param_1 + 0x3d) = *(char *)((int)param_3 + 1);
      *(char *)(param_1 + 0x3e) = (char)param_3[1];
      FUN_ram_000ab8e0(param_1 + 0x3f,param_1 + 0x40,param_1 + 0x41);
      FUN_ram_00034906(param_1,6);
      return;
    }
    if (param_2 == 0xea) {
      *(char *)(param_1 + 0x3f) = *(char *)((int)param_3 + 3);
      *(char *)(param_1 + 0x40) = (char)param_3[2];
      *(char *)(param_1 + 0x41) = *(char *)((int)param_3 + 5);
      *(char *)(param_1 + 0x3c) = (char)*param_3;
      *(char *)(param_1 + 0x3d) = *(char *)((int)param_3 + 1);
      *(char *)(param_1 + 0x3e) = (char)param_3[1];
      FUN_ram_00034906(param_1,7);
      return;
    }
    if (param_2 == 0xeb) goto LAB_ram_0003389e;
    if (param_2 == 0x118) {
      if (param_4 != '\x02') {
        return;
      }
      uVar2 = *param_3;
      eeprom_read(0x9e,&uStack_1a,2);
      if ((uStack_1a & ~uVar2) != 0) {
        return;
      }
      iVar6 = FUN_ram_0003abae(0x1a,6,auStack_18);
      if (iVar6 == 0) {
        return;
      }
      FUN_ram_0003a9fe(0x1a,6);
      uVar5 = FUN_ram_00036c20();
      FUN_ram_00037270(uVar5);
      return;
    }
  }
  FUN_ram_0002ea64(DAT_ram_01003f80,1);
  log_printf("Event Received: Illegal event");
  return;
}


/* ---- disassembly ----
ram:000333a2  addi -0x20,sp,sp
ram:000333a6  st.w lp,0x1c[sp]
ram:000333aa  st.w r26,0x18[sp]
ram:000333ae  st.w r27,0x14[sp]
ram:000333b2  st.w r28,0x10[sp]
ram:000333b6  st.w r29,0xc[sp]
ram:000333ba  mov r6,r29
ram:000333bc  mov r8,r28
ram:000333be  mov r9,r27
ram:000333c0  zxb r27
ram:000333c2  mov r7,r10
ram:000333c4  movea 0xd7,r0,r18
ram:000333c8  cmp r18,r10
ram:000333ca  bnc 0x0003344e
ram:000333cc  movea 0xa9,r0,r18
ram:000333d0  cmp r18,r10
ram:000333d2  bnc 0x00033408
ram:000333d4  movea 0x19,r0,r18
ram:000333d8  cmp r18,r10
ram:000333da  bne 0x000333e0
ram:000333dc  jr 0x00033518
ram:000333e0  LAB_ram_000333e0: movea 0x1a,r0,r18
ram:000333e4  cmp r18,r10
ram:000333e6  bne 0x000333ec
ram:000333e8  jr 0x00033534
ram:000333ec  LAB_ram_000333ec: movea 0xa1,r0,r18
ram:000333f0  cmp r18,r10
ram:000333f2  bne 0x000333f8
ram:000333f4  jr 0x0003389e
ram:000333f8  LAB_ram_000333f8: movea 0xa8,r0,r18
ram:000333fc  cmp r18,r10
ram:000333fe  bne 0x00033404
ram:00033400  jr 0x0003354c
ram:00033404  LAB_ram_00033404: jr 0x00033968
ram:00033408  LAB_ram_00033408: movea 0xd4,r0,r18
ram:0003340c  cmp r18,r10
ram:0003340e  bnc 0x00033438
ram:00033410  movea 0xa9,r0,r18
ram:00033414  cmp r18,r10
ram:00033416  bne 0x0003341c
ram:00033418  jr 0x00033576
ram:0003341c  LAB_ram_0003341c: movea 0xd2,r0,r18
ram:00033420  cmp r18,r10
ram:00033422  bne 0x00033428
ram:00033424  jr 0x000336cc
ram:00033428  LAB_ram_00033428: movea 0xd3,r0,r18
ram:0003342c  cmp r18,r10
ram:0003342e  bne 0x00033434
ram:00033430  jr 0x000336d6
ram:00033434  LAB_ram_00033434: jr 0x00033968
ram:00033438  LAB_ram_00033438: movea 0xd5,r0,r18
ram:0003343c  cmp r18,r10
ram:0003343e  bnc 0x00033444
ram:00033440  jr 0x000336e0
ram:00033444  LAB_ram_00033444: bne 0x0003344a
ram:00033446  jr 0x000335ce
ram:0003344a  LAB_ram_0003344a: jr 0x000335dc
ram:0003344e  LAB_ram_0003344e: movea 0xe3,r0,r18
ram:00033452  cmp r18,r10
ram:00033454  bnc 0x000334b4
ram:00033456  movea 0xde,r0,r18
ram:0003345a  cmp r18,r10
ram:0003345c  bnc 0x00033486
ram:0003345e  movea 0xd7,r0,r18
ram:00033462  cmp r18,r10
ram:00033464  bne 0x0003346a
ram:00033466  jr 0x0003359e
ram:0003346a  LAB_ram_0003346a: movea 0xd9,r0,r18
ram:0003346e  cmp r18,r10
ram:00033470  bne 0x00033476
ram:00033472  jr 0x000335ae
ram:00033476  LAB_ram_00033476: movea 0xdb,r0,r18
ram:0003347a  cmp r18,r10
ram:0003347c  bne 0x00033482
ram:0003347e  jr 0x000335be
ram:00033482  LAB_ram_00033482: jr 0x00033968
ram:00033486  LAB_ram_00033486: movea 0xde,r0,r18
ram:0003348a  cmp r18,r10
ram:0003348c  bne 0x00033492
ram:0003348e  jr 0x0003360c
ram:00033492  LAB_ram_00033492: movea 0xe0,r0,r18
ram:00033496  cmp r18,r10
ram:00033498  bnc 0x0003349e
ram:0003349a  jr 0x00033968
ram:0003349e  LAB_ram_0003349e: bne 0x000334a4
ram:000334a0  jr 0x000336ec
ram:000334a4  LAB_ram_000334a4: movea 0xe2,r0,r18
ram:000334a8  cmp r18,r10
ram:000334aa  bnc 0x000334b0
ram:000334ac  jr 0x0003393c
ram:000334b0  LAB_ram_000334b0: jr 0x00033944
ram:000334b4  LAB_ram_000334b4: movea 0xe9,r0,r18
ram:000334b8  cmp r18,r10
ram:000334ba  bnc 0x000334ea
ram:000334bc  movea 0xe3,r0,r18
ram:000334c0  cmp r18,r10
ram:000334c2  bne 0x000334c8
ram:000334c4  jr 0x000337b6
ram:000334c8  LAB_ram_000334c8: movea 0xe6,r0,r18
ram:000334cc  cmp r18,r10
ram:000334ce  bnc 0x000334d4
ram:000334d0  jr 0x00033968
ram:000334d4  LAB_ram_000334d4: bne 0x000334da
ram:000334d6  jr 0x0003375c
ram:000334da  LAB_ram_000334da: movea 0xe8,r0,r18
ram:000334de  cmp r18,r10
ram:000334e0  bnc 0x000334e6
ram:000334e2  jr 0x00033710
ram:000334e6  LAB_ram_000334e6: jr 0x000337e2
ram:000334ea  LAB_ram_000334ea: movea 0xea,r0,r18
ram:000334ee  cmp r18,r10
ram:000334f0  bnc 0x000334f6
ram:000334f2  jr 0x0003381c
ram:000334f6  LAB_ram_000334f6: bne 0x000334fc
ram:000334f8  jr 0x00033856
ram:000334fc  LAB_ram_000334fc: movea 0xeb,r0,r18
ram:00033500  cmp r18,r10
ram:00033502  bne 0x00033508
ram:00033504  jr 0x0003389e
ram:00033508  LAB_ram_00033508: movea 0x118,r0,r18
ram:0003350c  cmp r18,r10
ram:0003350e  bne 0x00033514
ram:00033510  jr 0x0003363a
ram:00033514  LAB_ram_00033514: jr 0x00033968
ram:00033518  LAB_ram_00033518: jarl 0x00036c20,lp
ram:0003351c  mov r10,r6
ram:0003351e  jarl 0x00036d3e,lp
ram:00033522  movea 0x19,r0,r6
ram:00033526  movea 0x7d0,r0,r7
ram:0003352a  mov 0x6,r8
ram:0003352c  jarl 0x0003a7de,lp
ram:00033530  jr 0x00033980
ram:00033534  LAB_ram_00033534: movea 0x1a,r0,r6
ram:00033538  mov 0x6,r7
ram:0003353a  jarl 0x0003a9fe,lp
ram:0003353e  jarl 0x00036c20,lp
ram:00033542  mov r10,r6
ram:00033544  jarl 0x00037270,lp
ram:00033548  jr 0x00033980
ram:0003354c  LAB_ram_0003354c: movhi 0x100,r0,r6
ram:00033550  ld.w 0x3f80[r6],r6
ram:00033554  mov 0x8,r7
ram:00033556  jarl 0x0002ea64,lp
ram:0003355a  mov 0xc61d0,r6
ram:00033560  jarl 0x0002eac0,lp
ram:00033564  mov 0x1,r17
ram:00033566  st.b r17,0x6[r29]
ram:0003356a  mov r29,r6
ram:0003356c  mov 0x8,r7
ram:0003356e  jarl 0x00034906,lp
ram:00033572  jr 0x00033980
ram:00033576  LAB_ram_00033576: movhi 0x100,r0,r6
ram:0003357a  ld.w 0x3f80[r6],r6
ram:0003357e  mov 0x8,r7
ram:00033580  jarl 0x0002ea64,lp
ram:00033584  mov 0xc6290,r6
ram:0003358a  jarl 0x0002eac0,lp
ram:0003358e  st.b r0,0x6[r29]
ram:00033592  mov r29,r6
ram:00033594  mov 0x8,r7
ram:00033596  jarl 0x00034906,lp
ram:0003359a  jr 0x00033980
ram:0003359e  LAB_ram_0003359e: jarl 0x00036c20,lp
ram:000335a2  mov r10,r6
ram:000335a4  mov r28,r7
ram:000335a6  jarl 0x00036e80,lp
ram:000335aa  jr 0x00033980
ram:000335ae  LAB_ram_000335ae: jarl 0x00036c20,lp
ram:000335b2  mov r10,r6
ram:000335b4  mov r28,r7
ram:000335b6  jarl 0x00036dbc,lp
ram:000335ba  jr 0x00033980
ram:000335be  LAB_ram_000335be: jarl 0x00036c20,lp
ram:000335c2  mov r10,r6
ram:000335c4  mov r28,r7
ram:000335c6  jarl 0x00037048,lp
ram:000335ca  jr 0x00033980
ram:000335ce  LAB_ram_000335ce: jarl 0x00036c20,lp
ram:000335d2  mov r10,r6
ram:000335d4  jarl 0x00036d3e,lp
ram:000335d8  jr 0x00033980
ram:000335dc  LAB_ram_000335dc: movhi 0x104,r0,r16
ram:000335e0  ld.bu 0x63e6[r16],r16
ram:000335e4  cmp r0,r16
ram:000335e6  bne 0x000335fc
ram:000335e8  jarl 0x00036c20,lp
ram:000335ec  mov r10,r6
ram:000335ee  jarl 0x0003717a,lp
ram:000335f2  jarl 0x00036c20,lp
ram:000335f6  mov r10,r6
ram:000335f8  jarl 0x00037130,lp
ram:000335fc  LAB_ram_000335fc: movea 0x8f,r0,r6
ram:00033600  mov 0x0,r7
ram:00033602  mov 0x0,r8
ram:00033604  jarl 0x0003a3a2,lp
ram:00033608  jr 0x00033980
ram:0003360c  LAB_ram_0003360c: movhi 0x100,r0,r6
ram:00033610  ld.w 0x3f80[r6],r6
ram:00033614  mov 0x8,r7
ram:00033616  jarl 0x0002ea64,lp
ram:0003361a  mov 0xc61f0,r6
ram:00033620  jarl 0x0002eac0,lp
ram:00033624  st.b r0,0x2[sp]
ram:00033628  movea 0x2,sp,r7
ram:0003362c  movea 0x9c,r0,r6
ram:00033630  mov 0x1,r8
ram:00033632  jarl 0x0003a3a2,lp
ram:00033636  jr 0x00033980
ram:0003363a  LAB_ram_0003363a: mov r27,r15
ram:0003363c  cmp 0x2,r15
ram:0003363e  be 0x00033644
ram:00033640  jr 0x00033980
ram:00033644  LAB_ram_00033644: addi 0x1,r28,r14
ram:00033648  ld.bu 0x0[r14],r13
ram:0003364c  mov r13,r12
ram:0003364e  mov r12,r11
ram:00033650  shl 0x8,r11
ram:00033652  ld.bu 0x0[r28],r10
ram:00033656  mov r10,r17
ram:00033658  or r11,r17
ram:0003365a  mov r17,r16
ram:0003365c  zxh r16
ram:0003365e  mov r16,r29
ram:00033660  movea 0x9e,r0,r6
ram:00033664  movea 0x6,sp,r7
ram:00033668  mov 0x2,r8
ram:0003366a  jarl 0x0006aab0,lp
ram:0003366e  mov r29,r15
ram:00033670  not r15,r14
ram:00033672  movea 0x6,sp,r12
ram:00033676  addi 0x1,r12,r13
ram:0003367a  ld.bu 0x0[r13],r11
ram:0003367e  mov r11,r10
ram:00033680  mov r10,r17
ram:00033682  shl 0x8,r17
ram:00033684  ld.bu 0x6[sp],r16
ram:00033688  mov r16,r15
ram:0003368a  or r17,r15
ram:0003368c  mov r15,r13
ram:0003368e  zxh r13
ram:00033690  mov r13,r12
ram:00033692  mov r12,r11
ram:00033694  and r14,r11
ram:00033696  cmp r0,r11
ram:00033698  be 0x0003369e
ram:0003369a  jr 0x00033980
ram:0003369e  LAB_ram_0003369e: movea 0x1a,r0,r6
ram:000336a2  mov 0x6,r7
ram:000336a4  movea 0x8,sp,r8
ram:000336a8  jarl 0x0003abae,lp
ram:000336ac  cmp r0,r10
ram:000336ae  bne 0x000336b4
ram:000336b0  jr 0x00033980
ram:000336b4  LAB_ram_000336b4: movea 0x1a,r0,r6
ram:000336b8  mov 0x6,r7
ram:000336ba  jarl 0x0003a9fe,lp
ram:000336be  jarl 0x00036c20,lp
ram:000336c2  mov r10,r6
ram:000336c4  jarl 0x00037270,lp
ram:000336c8  jr 0x00033980
ram:000336cc  LAB_ram_000336cc: mov r29,r6
ram:000336ce  jarl 0x00033c7e,lp
ram:000336d2  jr 0x00033980
ram:000336d6  LAB_ram_000336d6: mov r29,r6
ram:000336d8  jarl 0x00034294,lp
ram:000336dc  jr 0x00033980
ram:000336e0  LAB_ram_000336e0: mov r29,r6
ram:000336e2  mov 0x0,r7
ram:000336e4  jarl 0x00033d66,lp
ram:000336e8  jr 0x00033980
ram:000336ec  LAB_ram_000336ec: movhi 0x100,r0,r6
ram:000336f0  ld.w 0x3f80[r6],r6
ram:000336f4  mov 0x8,r7
ram:000336f6  jarl 0x0002ea64,lp
ram:000336fa  mov 0xc62b0,r6
ram:00033700  jarl 0x0002eac0,lp
ram:00033704  mov r29,r6
ram:00033706  mov 0x9,r7
ram:00033708  jarl 0x00034906,lp
ram:0003370c  jr 0x00033980
ram:00033710  LAB_ram_00033710: ld.bu 0x0[r28],r28
ram:00033714  mov r28,r10
ram:00033716  cmp 0x1,r10
ram:00033718  bne 0x0003371e
ram:0003371a  jr 0x00033980
ram:0003371e  LAB_ram_0003371e: mov r28,r17
ram:00033720  cmp 0x3,r17
ram:00033722  bne 0x00033728
ram:00033724  jr 0x00033980
ram:00033728  LAB_ram_00033728: movea 0xe1,r0,r6
ram:0003372c  movea 0x1f4,r0,r7
ram:00033730  mov 0x6,r8
ram:00033732  jarl 0x0003a7de,lp
ram:00033736  mov 0x1,r16
ram:00033738  st.b r16,0x7[r29]
ram:0003373c  movhi 0x100,r0,r6
ram:00033740  ld.w 0x3f80[r6],r6
ram:00033744  mov 0x8,r7
ram:00033746  jarl 0x0002ea64,lp
ram:0003374a  mov r28,r15
ram:0003374c  mov r15,r7
ram:0003374e  mov 0xc62dc,r6
ram:00033754  jarl 0x0002eac0,lp
ram:00033758  jr 0x00033980
ram:0003375c  LAB_ram_0003375c: movhi 0x100,r0,r6
ram:00033760  ld.w 0x3f80[r6],r6
ram:00033764  mov 0x8,r7
ram:00033766  jarl 0x0002ea64,lp
ram:0003376a  mov 0xc6318,r6
ram:00033770  jarl 0x0002eac0,lp
ram:00033774  cmp r0,r28
ram:00033776  be 0x000337ac
ram:00033778  mov r27,r14
ram:0003377a  cmp r0,r14
ram:0003377c  be 0x000337ac
ram:0003377e  mov r28,r13
ram:00033780  movea 0x18,r29,r12
ram:00033784  ld.h 0x0[r13],r11
ram:00033788  st.h r11,0x0[r12]
ram:0003378c  ld.h 0x2[r13],r10
ram:00033790  st.h r10,0x2[r12]
ram:00033794  ld.h 0x4[r13],r17
ram:00033798  st.h r17,0x4[r12]
ram:0003379c  ld.h 0x6[r13],r16
ram:000337a0  st.h r16,0x6[r12]
ram:000337a4  mov r29,r6
ram:000337a6  mov 0x4,r7
ram:000337a8  jarl 0x00034906,lp
ram:000337ac  LAB_ram_000337ac: mov 0x1,r15
ram:000337ae  st.b r15,0x7[r29]
ram:000337b2  jr 0x00033980
ram:000337b6  LAB_ram_000337b6: movhi 0x100,r0,r6
ram:000337ba  ld.w 0x3f80[r6],r6
ram:000337be  mov 0x8,r7
ram:000337c0  jarl 0x0002ea64,lp
ram:000337c4  mov 0xc6344,r6
ram:000337ca  jarl 0x0002eac0,lp
ram:000337ce  mov r29,r6
ram:000337d0  mov r28,r7
ram:000337d2  jarl 0x0003476a,lp
ram:000337d6  mov r29,r6
ram:000337d8  mov 0x3,r7
ram:000337da  jarl 0x00034906,lp
ram:000337de  jr 0x00033980
ram:000337e2  LAB_ram_000337e2: mov r28,r14
ram:000337e4  movea 0x3f,r29,r13
ram:000337e8  ld.b 0x0[r14],r12
ram:000337ec  st.b r12,0x0[r13]
ram:000337f0  ld.b 0x1[r14],r11
ram:000337f4  st.b r11,0x1[r13]
ram:000337f8  ld.b 0x2[r14],r10
ram:000337fc  st.b r10,0x2[r13]
ram:00033800  movea 0x3c,r29,r6
ram:00033804  movea 0x3d,r29,r7
ram:00033808  movea 0x3e,r29,r8
ram:0003380c  jarl 0x000abce4,lp
ram:00033810  mov r29,r6
ram:00033812  mov 0x5,r7
ram:00033814  jarl 0x00034906,lp
ram:00033818  jr 0x00033980
ram:0003381c  LAB_ram_0003381c: mov r28,r17
ram:0003381e  movea 0x3c,r29,r16
ram:00033822  ld.b 0x0[r17],r15
ram:00033826  st.b r15,0x0[r16]
ram:0003382a  ld.b 0x1[r17],r14
ram:0003382e  st.b r14,0x1[r16]
ram:00033832  ld.b 0x2[r17],r13
ram:00033836  st.b r13,0x2[r16]
ram:0003383a  movea 0x3f,r29,r6
ram:0003383e  movea 0x40,r29,r7
ram:00033842  movea 0x41,r29,r8
ram:00033846  jarl 0x000ab8e0,lp
ram:0003384a  mov r29,r6
ram:0003384c  mov 0x6,r7
ram:0003384e  jarl 0x00034906,lp
ram:00033852  jr 0x00033980
ram:00033856  LAB_ram_00033856: movea 0x3,r28,r12
ram:0003385a  movea 0x3f,r29,r11
ram:0003385e  ld.b 0x0[r12],r10
ram:00033862  st.b r10,0x0[r11]
ram:00033866  ld.b 0x1[r12],r17
ram:0003386a  st.b r17,0x1[r11]
ram:0003386e  ld.b 0x2[r12],r16
ram:00033872  st.b r16,0x2[r11]
ram:00033876  mov r28,r15
ram:00033878  movea 0x3c,r29,r14
ram:0003387c  ld.b 0x0[r15],r13
ram:00033880  st.b r13,0x0[r14]
ram:00033884  ld.b 0x1[r15],r12
ram:00033888  st.b r12,0x1[r14]
ram:0003388c  ld.b 0x2[r15],r11
ram:00033890  st.b r11,0x2[r14]
ram:00033894  mov r29,r6
ram:00033896  mov 0x7,r7
ram:00033898  jarl 0x00034906,lp
ram:0003389c  br 0x00033980
ram:0003389e  LAB_ram_0003389e: movhi 0x100,r0,r6
ram:000338a2  ld.w 0x3f80[r6],r6
ram:000338a6  mov 0x8,r7
ram:000338a8  jarl 0x0002ea64,lp
ram:000338ac  mov 0xc6248,r6
ram:000338b2  jarl 0x0002eac0,lp
ram:000338b6  mov 0x1003f70,r6
ram:000338bc  jarl 0x000364cc,lp
ram:000338c0  mov r10,r27
ram:000338c2  mov 0x1003f70,r6
ram:000338c8  jarl 0x00036528,lp
ram:000338cc  mov r10,r26
ram:000338ce  movea 0x3,sp,r6
ram:000338d2  movea 0x4,sp,r7
ram:000338d6  movea 0x5,sp,r8
ram:000338da  jarl 0x000ab8e0,lp
ram:000338de  ld.bu 0x3[sp],r28
ram:000338e2  mov 0x1003f70,r6
ram:000338e8  jarl 0x00036634,lp
ram:000338ec  mov r10,r11
ram:000338ee  mov r28,r10
ram:000338f0  sub r11,r10
ram:000338f2  mul 0x3c,r10,r0
ram:000338f6  ld.bu 0x4[sp],r11
ram:000338fa  mov r11,r28
ram:000338fc  add r10,r28
ram:000338fe  mov 0x1003f70,r6
ram:00033904  jarl 0x00036628,lp
ram:00033908  mov r10,r11
ram:0003390a  mov r28,r10
ram:0003390c  sub r11,r10
ram:0003390e  sxh r10
ram:00033910  st.h r10,0xe[r29]
ram:00033914  mov 0x1003f70,r6
ram:0003391a  jarl 0x00036804,lp
ram:0003391e  mov r27,r10
ram:00033920  cmp r0,r10
ram:00033922  be 0x0003392c
ram:00033924  mov r29,r6
ram:00033926  mov 0x1,r7
ram:00033928  jarl 0x00034906,lp
ram:0003392c  LAB_ram_0003392c: mov r26,r17
ram:0003392e  cmp r0,r17
ram:00033930  be 0x00033980
ram:00033932  mov r29,r6
ram:00033934  mov 0x2,r7
ram:00033936  jarl 0x00034906,lp
ram:0003393a  br 0x00033980
ram:0003393c  LAB_ram_0003393c: mov r29,r6
ram:0003393e  jarl 0x00033bd0,lp
ram:00033942  br 0x00033980
ram:00033944  LAB_ram_00033944: movhi 0x100,r0,r6
ram:00033948  ld.w 0x3f80[r6],r6
ram:0003394c  mov 0x8,r7
ram:0003394e  jarl 0x0002ea64,lp
ram:00033952  mov 0xc6220,r6
ram:00033958  jarl 0x0002eac0,lp
ram:0003395c  mov r29,r6
ram:0003395e  mov 0x0,r7
ram:00033960  mov 0x0,r8
ram:00033962  jarl 0x00033312,lp
ram:00033966  br 0x00033980
ram:00033968  LAB_ram_00033968: movhi 0x100,r0,r6
ram:0003396c  ld.w 0x3f80[r6],r6
ram:00033970  mov 0x1,r7
ram:00033972  jarl 0x0002ea64,lp
ram:00033976  mov 0xc6270,r6
ram:0003397c  jarl 0x0002eac0,lp
ram:00033980  LAB_ram_00033980: ld.w 0x1c[sp],lp
ram:00033984  ld.w 0xc[sp],r29
ram:00033988  ld.w 0x10[sp],r28
ram:0003398c  ld.w 0x14[sp],r27
ram:00033990  ld.w 0x18[sp],r26
ram:00033994  addi 0x20,sp,sp
ram:00033998  jmp [lp]
*/

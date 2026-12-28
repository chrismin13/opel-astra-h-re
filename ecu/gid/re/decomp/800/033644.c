// FUN_ram_00033644 @ ram:00033644  (1528 bytes)

void FUN_ram_00033644(int param_1,uint param_2,ushort *param_3,char param_4)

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
        uVar5 = FUN_ram_00036ec2();
        FUN_ram_00036fe0(uVar5);
        FUN_ram_0003aa74(0x19,2000,6);
        return;
      }
      if (param_2 == 0x1a) {
        FUN_ram_0003ac94(0x1a,6);
        uVar5 = FUN_ram_00036ec2();
        FUN_ram_00037512(uVar5);
        return;
      }
      if (param_2 == 0xa1) {
LAB_ram_00033b40:
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("Event Received: MSG_CD_EEPROM_CHANGED");
        iVar6 = FUN_ram_0003676e(&DAT_ram_01003f6c);
        iVar7 = FUN_ram_000367ca(&DAT_ram_01003f6c);
        FUN_ram_000aaa22(&bStack_1d,&bStack_1c,&uStack_1b);
        sVar3 = FUN_ram_000368d6(&DAT_ram_01003f6c);
        sVar4 = FUN_ram_000368ca(&DAT_ram_01003f6c);
        *(ushort *)(param_1 + 0xe) =
             ((ushort)bStack_1c + ((ushort)bStack_1d - sVar3) * 0x3c) - sVar4;
        FUN_ram_00036aa6(&DAT_ram_01003f6c);
        if (iVar6 != 0) {
          FUN_ram_00034ba8(param_1,1);
        }
        if (iVar7 == 0) {
          return;
        }
        FUN_ram_00034ba8(param_1,2);
        return;
      }
      if (param_2 == 0xa8) {
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("Event Received: MSG_DCTRL_START");
        *(undefined1 *)(param_1 + 6) = 1;
        FUN_ram_00034ba8(param_1,8);
        return;
      }
    }
    else {
      if (0xd3 < param_2) {
        if (param_2 < 0xd5) {
          FUN_ram_00034008(param_1,0);
          return;
        }
        if (param_2 == 0xd5) {
          uVar5 = FUN_ram_00036ec2();
          FUN_ram_00036fe0(uVar5);
          return;
        }
        if (DAT_ram_01045abe == '\0') {
          uVar5 = FUN_ram_00036ec2();
          FUN_ram_0003741c(uVar5);
          uVar5 = FUN_ram_00036ec2();
          FUN_ram_000373d2(uVar5);
        }
        FUN_ram_0003a638(0x8f,0,0);
        return;
      }
      if (param_2 == 0xa9) {
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("Event Received: MSG_DCTRL_STOP");
        *(undefined1 *)(param_1 + 6) = 0;
        FUN_ram_00034ba8(param_1,8);
        return;
      }
      if (param_2 == 0xd2) {
        FUN_ram_00033f20(param_1);
        return;
      }
      if (param_2 == 0xd3) {
        FUN_ram_00034536(param_1);
        return;
      }
    }
  }
  else if (param_2 < 0xe3) {
    if (param_2 < 0xde) {
      if (param_2 == 0xd7) {
        uVar5 = FUN_ram_00036ec2();
        FUN_ram_00037122(uVar5,param_3);
        return;
      }
      if (param_2 == 0xd9) {
        uVar5 = FUN_ram_00036ec2();
        FUN_ram_0003705e(uVar5,param_3);
        return;
      }
      if (param_2 == 0xdb) {
        uVar5 = FUN_ram_00036ec2();
        FUN_ram_000372ea(uVar5,param_3);
        return;
      }
    }
    else {
      if (param_2 == 0xde) {
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("MSG_CD_TIMER_NOTIFICATION_FRAME_SENT received !");
        uStack_1e = 0;
        FUN_ram_0003a638(0x9c,&uStack_1e,1);
        return;
      }
      if (0xdf < param_2) {
        if (param_2 == 0xe0) {
          FUN_ram_0002ed06(DAT_ram_01003f7c,8);
          log_printf("Event Received: EVENT_5MIN_TIMER_EXPIRED");
          FUN_ram_00034ba8(param_1,9);
          return;
        }
        if (param_2 < 0xe2) {
          FUN_ram_00033e72(param_1);
          return;
        }
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("Event Received: MSG_ALARM_CD_SYNC_LABEL");
        FUN_ram_000335b4(param_1,0,0);
        return;
      }
    }
  }
  else if (param_2 < 0xe9) {
    if (param_2 == 0xe3) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("Event Received: MSG_CD_RDS_DATA_RECEIVED");
      FUN_ram_00034a0c(param_1,param_3);
      FUN_ram_00034ba8(param_1,3);
      return;
    }
    if (0xe5 < param_2) {
      if (param_2 == 0xe6) {
        FUN_ram_0002ed06(DAT_ram_01003f7c,8);
        log_printf("Event Received: MSG_CD_GPS_TIME_RECEIVED");
        if ((param_3 != (ushort *)0x0) && (param_4 != '\0')) {
          *(ushort *)(param_1 + 0x18) = *param_3;
          *(ushort *)(param_1 + 0x1a) = param_3[1];
          *(ushort *)(param_1 + 0x1c) = param_3[2];
          *(ushort *)(param_1 + 0x1e) = param_3[3];
          FUN_ram_00034ba8(param_1,4);
        }
        *(undefined1 *)(param_1 + 7) = 1;
        return;
      }
      if (0xe7 < param_2) {
        *(char *)(param_1 + 0x3f) = (char)*param_3;
        *(char *)(param_1 + 0x40) = *(char *)((int)param_3 + 1);
        *(char *)(param_1 + 0x41) = (char)param_3[1];
        FUN_ram_000aae26(param_1 + 0x3c,param_1 + 0x3d,param_1 + 0x3e);
        FUN_ram_00034ba8(param_1,5);
        return;
      }
      cVar1 = (char)*param_3;
      if (cVar1 == '\x01') {
        return;
      }
      if (cVar1 == '\x03') {
        return;
      }
      FUN_ram_0003aa74(0xe1,500,6);
      *(undefined1 *)(param_1 + 7) = 1;
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("Event Received: MSG_CD_GPS_TIME_RESPONSE, code=%x retrying",cVar1);
      return;
    }
  }
  else {
    if (param_2 < 0xea) {
      *(char *)(param_1 + 0x3c) = (char)*param_3;
      *(char *)(param_1 + 0x3d) = *(char *)((int)param_3 + 1);
      *(char *)(param_1 + 0x3e) = (char)param_3[1];
      FUN_ram_000aaa22(param_1 + 0x3f,param_1 + 0x40,param_1 + 0x41);
      FUN_ram_00034ba8(param_1,6);
      return;
    }
    if (param_2 == 0xea) {
      *(char *)(param_1 + 0x3f) = *(char *)((int)param_3 + 3);
      *(char *)(param_1 + 0x40) = (char)param_3[2];
      *(char *)(param_1 + 0x41) = *(char *)((int)param_3 + 5);
      *(char *)(param_1 + 0x3c) = (char)*param_3;
      *(char *)(param_1 + 0x3d) = *(char *)((int)param_3 + 1);
      *(char *)(param_1 + 0x3e) = (char)param_3[1];
      FUN_ram_00034ba8(param_1,7);
      return;
    }
    if (param_2 == 0xeb) goto LAB_ram_00033b40;
    if (param_2 == 0x118) {
      if (param_4 != '\x02') {
        return;
      }
      uVar2 = *param_3;
      eeprom_read(0x9e,&uStack_1a,2);
      if ((uStack_1a & ~uVar2) != 0) {
        return;
      }
      iVar6 = FUN_ram_0003ae44(0x1a,6,auStack_18);
      if (iVar6 == 0) {
        return;
      }
      FUN_ram_0003ac94(0x1a,6);
      uVar5 = FUN_ram_00036ec2();
      FUN_ram_00037512(uVar5);
      return;
    }
  }
  FUN_ram_0002ed06(DAT_ram_01003f7c,1);
  log_printf("Event Received: Illegal event");
  return;
}


/* ---- disassembly ----
ram:00033644  addi -0x20,sp,sp
ram:00033648  st.w lp,0x1c[sp]
ram:0003364c  st.w r26,0x18[sp]
ram:00033650  st.w r27,0x14[sp]
ram:00033654  st.w r28,0x10[sp]
ram:00033658  st.w r29,0xc[sp]
ram:0003365c  mov r6,r29
ram:0003365e  mov r8,r28
ram:00033660  mov r9,r27
ram:00033662  zxb r27
ram:00033664  mov r7,r10
ram:00033666  movea 0xd7,r0,r18
ram:0003366a  cmp r18,r10
ram:0003366c  bnc 0x000336f0
ram:0003366e  movea 0xa9,r0,r18
ram:00033672  cmp r18,r10
ram:00033674  bnc 0x000336aa
ram:00033676  movea 0x19,r0,r18
ram:0003367a  cmp r18,r10
ram:0003367c  bne 0x00033682
ram:0003367e  jr 0x000337ba
ram:00033682  LAB_ram_00033682: movea 0x1a,r0,r18
ram:00033686  cmp r18,r10
ram:00033688  bne 0x0003368e
ram:0003368a  jr 0x000337d6
ram:0003368e  LAB_ram_0003368e: movea 0xa1,r0,r18
ram:00033692  cmp r18,r10
ram:00033694  bne 0x0003369a
ram:00033696  jr 0x00033b40
ram:0003369a  LAB_ram_0003369a: movea 0xa8,r0,r18
ram:0003369e  cmp r18,r10
ram:000336a0  bne 0x000336a6
ram:000336a2  jr 0x000337ee
ram:000336a6  LAB_ram_000336a6: jr 0x00033c0a
ram:000336aa  LAB_ram_000336aa: movea 0xd4,r0,r18
ram:000336ae  cmp r18,r10
ram:000336b0  bnc 0x000336da
ram:000336b2  movea 0xa9,r0,r18
ram:000336b6  cmp r18,r10
ram:000336b8  bne 0x000336be
ram:000336ba  jr 0x00033818
ram:000336be  LAB_ram_000336be: movea 0xd2,r0,r18
ram:000336c2  cmp r18,r10
ram:000336c4  bne 0x000336ca
ram:000336c6  jr 0x0003396e
ram:000336ca  LAB_ram_000336ca: movea 0xd3,r0,r18
ram:000336ce  cmp r18,r10
ram:000336d0  bne 0x000336d6
ram:000336d2  jr 0x00033978
ram:000336d6  LAB_ram_000336d6: jr 0x00033c0a
ram:000336da  LAB_ram_000336da: movea 0xd5,r0,r18
ram:000336de  cmp r18,r10
ram:000336e0  bnc 0x000336e6
ram:000336e2  jr 0x00033982
ram:000336e6  LAB_ram_000336e6: bne 0x000336ec
ram:000336e8  jr 0x00033870
ram:000336ec  LAB_ram_000336ec: jr 0x0003387e
ram:000336f0  LAB_ram_000336f0: movea 0xe3,r0,r18
ram:000336f4  cmp r18,r10
ram:000336f6  bnc 0x00033756
ram:000336f8  movea 0xde,r0,r18
ram:000336fc  cmp r18,r10
ram:000336fe  bnc 0x00033728
ram:00033700  movea 0xd7,r0,r18
ram:00033704  cmp r18,r10
ram:00033706  bne 0x0003370c
ram:00033708  jr 0x00033840
ram:0003370c  LAB_ram_0003370c: movea 0xd9,r0,r18
ram:00033710  cmp r18,r10
ram:00033712  bne 0x00033718
ram:00033714  jr 0x00033850
ram:00033718  LAB_ram_00033718: movea 0xdb,r0,r18
ram:0003371c  cmp r18,r10
ram:0003371e  bne 0x00033724
ram:00033720  jr 0x00033860
ram:00033724  LAB_ram_00033724: jr 0x00033c0a
ram:00033728  LAB_ram_00033728: movea 0xde,r0,r18
ram:0003372c  cmp r18,r10
ram:0003372e  bne 0x00033734
ram:00033730  jr 0x000338ae
ram:00033734  LAB_ram_00033734: movea 0xe0,r0,r18
ram:00033738  cmp r18,r10
ram:0003373a  bnc 0x00033740
ram:0003373c  jr 0x00033c0a
ram:00033740  LAB_ram_00033740: bne 0x00033746
ram:00033742  jr 0x0003398e
ram:00033746  LAB_ram_00033746: movea 0xe2,r0,r18
ram:0003374a  cmp r18,r10
ram:0003374c  bnc 0x00033752
ram:0003374e  jr 0x00033bde
ram:00033752  LAB_ram_00033752: jr 0x00033be6
ram:00033756  LAB_ram_00033756: movea 0xe9,r0,r18
ram:0003375a  cmp r18,r10
ram:0003375c  bnc 0x0003378c
ram:0003375e  movea 0xe3,r0,r18
ram:00033762  cmp r18,r10
ram:00033764  bne 0x0003376a
ram:00033766  jr 0x00033a58
ram:0003376a  LAB_ram_0003376a: movea 0xe6,r0,r18
ram:0003376e  cmp r18,r10
ram:00033770  bnc 0x00033776
ram:00033772  jr 0x00033c0a
ram:00033776  LAB_ram_00033776: bne 0x0003377c
ram:00033778  jr 0x000339fe
ram:0003377c  LAB_ram_0003377c: movea 0xe8,r0,r18
ram:00033780  cmp r18,r10
ram:00033782  bnc 0x00033788
ram:00033784  jr 0x000339b2
ram:00033788  LAB_ram_00033788: jr 0x00033a84
ram:0003378c  LAB_ram_0003378c: movea 0xea,r0,r18
ram:00033790  cmp r18,r10
ram:00033792  bnc 0x00033798
ram:00033794  jr 0x00033abe
ram:00033798  LAB_ram_00033798: bne 0x0003379e
ram:0003379a  jr 0x00033af8
ram:0003379e  LAB_ram_0003379e: movea 0xeb,r0,r18
ram:000337a2  cmp r18,r10
ram:000337a4  bne 0x000337aa
ram:000337a6  jr 0x00033b40
ram:000337aa  LAB_ram_000337aa: movea 0x118,r0,r18
ram:000337ae  cmp r18,r10
ram:000337b0  bne 0x000337b6
ram:000337b2  jr 0x000338dc
ram:000337b6  LAB_ram_000337b6: jr 0x00033c0a
ram:000337ba  LAB_ram_000337ba: jarl 0x00036ec2,lp
ram:000337be  mov r10,r6
ram:000337c0  jarl 0x00036fe0,lp
ram:000337c4  movea 0x19,r0,r6
ram:000337c8  movea 0x7d0,r0,r7
ram:000337cc  mov 0x6,r8
ram:000337ce  jarl 0x0003aa74,lp
ram:000337d2  jr 0x00033c22
ram:000337d6  LAB_ram_000337d6: movea 0x1a,r0,r6
ram:000337da  mov 0x6,r7
ram:000337dc  jarl 0x0003ac94,lp
ram:000337e0  jarl 0x00036ec2,lp
ram:000337e4  mov r10,r6
ram:000337e6  jarl 0x00037512,lp
ram:000337ea  jr 0x00033c22
ram:000337ee  LAB_ram_000337ee: movhi 0x100,r0,r6
ram:000337f2  ld.w 0x3f7c[r6],r6
ram:000337f6  mov 0x8,r7
ram:000337f8  jarl 0x0002ed06,lp
ram:000337fc  mov 0xc5378,r6
ram:00033802  jarl 0x0002ed62,lp
ram:00033806  mov 0x1,r17
ram:00033808  st.b r17,0x6[r29]
ram:0003380c  mov r29,r6
ram:0003380e  mov 0x8,r7
ram:00033810  jarl 0x00034ba8,lp
ram:00033814  jr 0x00033c22
ram:00033818  LAB_ram_00033818: movhi 0x100,r0,r6
ram:0003381c  ld.w 0x3f7c[r6],r6
ram:00033820  mov 0x8,r7
ram:00033822  jarl 0x0002ed06,lp
ram:00033826  mov 0xc5438,r6
ram:0003382c  jarl 0x0002ed62,lp
ram:00033830  st.b r0,0x6[r29]
ram:00033834  mov r29,r6
ram:00033836  mov 0x8,r7
ram:00033838  jarl 0x00034ba8,lp
ram:0003383c  jr 0x00033c22
ram:00033840  LAB_ram_00033840: jarl 0x00036ec2,lp
ram:00033844  mov r10,r6
ram:00033846  mov r28,r7
ram:00033848  jarl 0x00037122,lp
ram:0003384c  jr 0x00033c22
ram:00033850  LAB_ram_00033850: jarl 0x00036ec2,lp
ram:00033854  mov r10,r6
ram:00033856  mov r28,r7
ram:00033858  jarl 0x0003705e,lp
ram:0003385c  jr 0x00033c22
ram:00033860  LAB_ram_00033860: jarl 0x00036ec2,lp
ram:00033864  mov r10,r6
ram:00033866  mov r28,r7
ram:00033868  jarl 0x000372ea,lp
ram:0003386c  jr 0x00033c22
ram:00033870  LAB_ram_00033870: jarl 0x00036ec2,lp
ram:00033874  mov r10,r6
ram:00033876  jarl 0x00036fe0,lp
ram:0003387a  jr 0x00033c22
ram:0003387e  LAB_ram_0003387e: movhi 0x104,r0,r16
ram:00033882  ld.bu 0x5abe[r16],r16
ram:00033886  cmp r0,r16
ram:00033888  bne 0x0003389e
ram:0003388a  jarl 0x00036ec2,lp
ram:0003388e  mov r10,r6
ram:00033890  jarl 0x0003741c,lp
ram:00033894  jarl 0x00036ec2,lp
ram:00033898  mov r10,r6
ram:0003389a  jarl 0x000373d2,lp
ram:0003389e  LAB_ram_0003389e: movea 0x8f,r0,r6
ram:000338a2  mov 0x0,r7
ram:000338a4  mov 0x0,r8
ram:000338a6  jarl 0x0003a638,lp
ram:000338aa  jr 0x00033c22
ram:000338ae  LAB_ram_000338ae: movhi 0x100,r0,r6
ram:000338b2  ld.w 0x3f7c[r6],r6
ram:000338b6  mov 0x8,r7
ram:000338b8  jarl 0x0002ed06,lp
ram:000338bc  mov 0xc5398,r6
ram:000338c2  jarl 0x0002ed62,lp
ram:000338c6  st.b r0,0x2[sp]
ram:000338ca  movea 0x2,sp,r7
ram:000338ce  movea 0x9c,r0,r6
ram:000338d2  mov 0x1,r8
ram:000338d4  jarl 0x0003a638,lp
ram:000338d8  jr 0x00033c22
ram:000338dc  LAB_ram_000338dc: mov r27,r15
ram:000338de  cmp 0x2,r15
ram:000338e0  be 0x000338e6
ram:000338e2  jr 0x00033c22
ram:000338e6  LAB_ram_000338e6: addi 0x1,r28,r14
ram:000338ea  ld.bu 0x0[r14],r13
ram:000338ee  mov r13,r12
ram:000338f0  mov r12,r11
ram:000338f2  shl 0x8,r11
ram:000338f4  ld.bu 0x0[r28],r10
ram:000338f8  mov r10,r17
ram:000338fa  or r11,r17
ram:000338fc  mov r17,r16
ram:000338fe  zxh r16
ram:00033900  mov r16,r29
ram:00033902  movea 0x9e,r0,r6
ram:00033906  movea 0x6,sp,r7
ram:0003390a  mov 0x2,r8
ram:0003390c  jarl 0x0006aa30,lp
ram:00033910  mov r29,r15
ram:00033912  not r15,r14
ram:00033914  movea 0x6,sp,r12
ram:00033918  addi 0x1,r12,r13
ram:0003391c  ld.bu 0x0[r13],r11
ram:00033920  mov r11,r10
ram:00033922  mov r10,r17
ram:00033924  shl 0x8,r17
ram:00033926  ld.bu 0x6[sp],r16
ram:0003392a  mov r16,r15
ram:0003392c  or r17,r15
ram:0003392e  mov r15,r13
ram:00033930  zxh r13
ram:00033932  mov r13,r12
ram:00033934  mov r12,r11
ram:00033936  and r14,r11
ram:00033938  cmp r0,r11
ram:0003393a  be 0x00033940
ram:0003393c  jr 0x00033c22
ram:00033940  LAB_ram_00033940: movea 0x1a,r0,r6
ram:00033944  mov 0x6,r7
ram:00033946  movea 0x8,sp,r8
ram:0003394a  jarl 0x0003ae44,lp
ram:0003394e  cmp r0,r10
ram:00033950  bne 0x00033956
ram:00033952  jr 0x00033c22
ram:00033956  LAB_ram_00033956: movea 0x1a,r0,r6
ram:0003395a  mov 0x6,r7
ram:0003395c  jarl 0x0003ac94,lp
ram:00033960  jarl 0x00036ec2,lp
ram:00033964  mov r10,r6
ram:00033966  jarl 0x00037512,lp
ram:0003396a  jr 0x00033c22
ram:0003396e  LAB_ram_0003396e: mov r29,r6
ram:00033970  jarl 0x00033f20,lp
ram:00033974  jr 0x00033c22
ram:00033978  LAB_ram_00033978: mov r29,r6
ram:0003397a  jarl 0x00034536,lp
ram:0003397e  jr 0x00033c22
ram:00033982  LAB_ram_00033982: mov r29,r6
ram:00033984  mov 0x0,r7
ram:00033986  jarl 0x00034008,lp
ram:0003398a  jr 0x00033c22
ram:0003398e  LAB_ram_0003398e: movhi 0x100,r0,r6
ram:00033992  ld.w 0x3f7c[r6],r6
ram:00033996  mov 0x8,r7
ram:00033998  jarl 0x0002ed06,lp
ram:0003399c  mov 0xc5458,r6
ram:000339a2  jarl 0x0002ed62,lp
ram:000339a6  mov r29,r6
ram:000339a8  mov 0x9,r7
ram:000339aa  jarl 0x00034ba8,lp
ram:000339ae  jr 0x00033c22
ram:000339b2  LAB_ram_000339b2: ld.bu 0x0[r28],r28
ram:000339b6  mov r28,r10
ram:000339b8  cmp 0x1,r10
ram:000339ba  bne 0x000339c0
ram:000339bc  jr 0x00033c22
ram:000339c0  LAB_ram_000339c0: mov r28,r17
ram:000339c2  cmp 0x3,r17
ram:000339c4  bne 0x000339ca
ram:000339c6  jr 0x00033c22
ram:000339ca  LAB_ram_000339ca: movea 0xe1,r0,r6
ram:000339ce  movea 0x1f4,r0,r7
ram:000339d2  mov 0x6,r8
ram:000339d4  jarl 0x0003aa74,lp
ram:000339d8  mov 0x1,r16
ram:000339da  st.b r16,0x7[r29]
ram:000339de  movhi 0x100,r0,r6
ram:000339e2  ld.w 0x3f7c[r6],r6
ram:000339e6  mov 0x8,r7
ram:000339e8  jarl 0x0002ed06,lp
ram:000339ec  mov r28,r15
ram:000339ee  mov r15,r7
ram:000339f0  mov 0xc5484,r6
ram:000339f6  jarl 0x0002ed62,lp
ram:000339fa  jr 0x00033c22
ram:000339fe  LAB_ram_000339fe: movhi 0x100,r0,r6
ram:00033a02  ld.w 0x3f7c[r6],r6
ram:00033a06  mov 0x8,r7
ram:00033a08  jarl 0x0002ed06,lp
ram:00033a0c  mov 0xc54c0,r6
ram:00033a12  jarl 0x0002ed62,lp
ram:00033a16  cmp r0,r28
ram:00033a18  be 0x00033a4e
ram:00033a1a  mov r27,r14
ram:00033a1c  cmp r0,r14
ram:00033a1e  be 0x00033a4e
ram:00033a20  mov r28,r13
ram:00033a22  movea 0x18,r29,r12
ram:00033a26  ld.h 0x0[r13],r11
ram:00033a2a  st.h r11,0x0[r12]
ram:00033a2e  ld.h 0x2[r13],r10
ram:00033a32  st.h r10,0x2[r12]
ram:00033a36  ld.h 0x4[r13],r17
ram:00033a3a  st.h r17,0x4[r12]
ram:00033a3e  ld.h 0x6[r13],r16
ram:00033a42  st.h r16,0x6[r12]
ram:00033a46  mov r29,r6
ram:00033a48  mov 0x4,r7
ram:00033a4a  jarl 0x00034ba8,lp
ram:00033a4e  LAB_ram_00033a4e: mov 0x1,r15
ram:00033a50  st.b r15,0x7[r29]
ram:00033a54  jr 0x00033c22
ram:00033a58  LAB_ram_00033a58: movhi 0x100,r0,r6
ram:00033a5c  ld.w 0x3f7c[r6],r6
ram:00033a60  mov 0x8,r7
ram:00033a62  jarl 0x0002ed06,lp
ram:00033a66  mov 0xc54ec,r6
ram:00033a6c  jarl 0x0002ed62,lp
ram:00033a70  mov r29,r6
ram:00033a72  mov r28,r7
ram:00033a74  jarl 0x00034a0c,lp
ram:00033a78  mov r29,r6
ram:00033a7a  mov 0x3,r7
ram:00033a7c  jarl 0x00034ba8,lp
ram:00033a80  jr 0x00033c22
ram:00033a84  LAB_ram_00033a84: mov r28,r14
ram:00033a86  movea 0x3f,r29,r13
ram:00033a8a  ld.b 0x0[r14],r12
ram:00033a8e  st.b r12,0x0[r13]
ram:00033a92  ld.b 0x1[r14],r11
ram:00033a96  st.b r11,0x1[r13]
ram:00033a9a  ld.b 0x2[r14],r10
ram:00033a9e  st.b r10,0x2[r13]
ram:00033aa2  movea 0x3c,r29,r6
ram:00033aa6  movea 0x3d,r29,r7
ram:00033aaa  movea 0x3e,r29,r8
ram:00033aae  jarl 0x000aae26,lp
ram:00033ab2  mov r29,r6
ram:00033ab4  mov 0x5,r7
ram:00033ab6  jarl 0x00034ba8,lp
ram:00033aba  jr 0x00033c22
ram:00033abe  LAB_ram_00033abe: mov r28,r17
ram:00033ac0  movea 0x3c,r29,r16
ram:00033ac4  ld.b 0x0[r17],r15
ram:00033ac8  st.b r15,0x0[r16]
ram:00033acc  ld.b 0x1[r17],r14
ram:00033ad0  st.b r14,0x1[r16]
ram:00033ad4  ld.b 0x2[r17],r13
ram:00033ad8  st.b r13,0x2[r16]
ram:00033adc  movea 0x3f,r29,r6
ram:00033ae0  movea 0x40,r29,r7
ram:00033ae4  movea 0x41,r29,r8
ram:00033ae8  jarl 0x000aaa22,lp
ram:00033aec  mov r29,r6
ram:00033aee  mov 0x6,r7
ram:00033af0  jarl 0x00034ba8,lp
ram:00033af4  jr 0x00033c22
ram:00033af8  LAB_ram_00033af8: movea 0x3,r28,r12
ram:00033afc  movea 0x3f,r29,r11
ram:00033b00  ld.b 0x0[r12],r10
ram:00033b04  st.b r10,0x0[r11]
ram:00033b08  ld.b 0x1[r12],r17
ram:00033b0c  st.b r17,0x1[r11]
ram:00033b10  ld.b 0x2[r12],r16
ram:00033b14  st.b r16,0x2[r11]
ram:00033b18  mov r28,r15
ram:00033b1a  movea 0x3c,r29,r14
ram:00033b1e  ld.b 0x0[r15],r13
ram:00033b22  st.b r13,0x0[r14]
ram:00033b26  ld.b 0x1[r15],r12
ram:00033b2a  st.b r12,0x1[r14]
ram:00033b2e  ld.b 0x2[r15],r11
ram:00033b32  st.b r11,0x2[r14]
ram:00033b36  mov r29,r6
ram:00033b38  mov 0x7,r7
ram:00033b3a  jarl 0x00034ba8,lp
ram:00033b3e  br 0x00033c22
ram:00033b40  LAB_ram_00033b40: movhi 0x100,r0,r6
ram:00033b44  ld.w 0x3f7c[r6],r6
ram:00033b48  mov 0x8,r7
ram:00033b4a  jarl 0x0002ed06,lp
ram:00033b4e  mov 0xc53f0,r6
ram:00033b54  jarl 0x0002ed62,lp
ram:00033b58  mov 0x1003f6c,r6
ram:00033b5e  jarl 0x0003676e,lp
ram:00033b62  mov r10,r27
ram:00033b64  mov 0x1003f6c,r6
ram:00033b6a  jarl 0x000367ca,lp
ram:00033b6e  mov r10,r26
ram:00033b70  movea 0x3,sp,r6
ram:00033b74  movea 0x4,sp,r7
ram:00033b78  movea 0x5,sp,r8
ram:00033b7c  jarl 0x000aaa22,lp
ram:00033b80  ld.bu 0x3[sp],r28
ram:00033b84  mov 0x1003f6c,r6
ram:00033b8a  jarl 0x000368d6,lp
ram:00033b8e  mov r10,r11
ram:00033b90  mov r28,r10
ram:00033b92  sub r11,r10
ram:00033b94  mul 0x3c,r10,r0
ram:00033b98  ld.bu 0x4[sp],r11
ram:00033b9c  mov r11,r28
ram:00033b9e  add r10,r28
ram:00033ba0  mov 0x1003f6c,r6
ram:00033ba6  jarl 0x000368ca,lp
ram:00033baa  mov r10,r11
ram:00033bac  mov r28,r10
ram:00033bae  sub r11,r10
ram:00033bb0  sxh r10
ram:00033bb2  st.h r10,0xe[r29]
ram:00033bb6  mov 0x1003f6c,r6
ram:00033bbc  jarl 0x00036aa6,lp
ram:00033bc0  mov r27,r10
ram:00033bc2  cmp r0,r10
ram:00033bc4  be 0x00033bce
ram:00033bc6  mov r29,r6
ram:00033bc8  mov 0x1,r7
ram:00033bca  jarl 0x00034ba8,lp
ram:00033bce  LAB_ram_00033bce: mov r26,r17
ram:00033bd0  cmp r0,r17
ram:00033bd2  be 0x00033c22
ram:00033bd4  mov r29,r6
ram:00033bd6  mov 0x2,r7
ram:00033bd8  jarl 0x00034ba8,lp
ram:00033bdc  br 0x00033c22
ram:00033bde  LAB_ram_00033bde: mov r29,r6
ram:00033be0  jarl 0x00033e72,lp
ram:00033be4  br 0x00033c22
ram:00033be6  LAB_ram_00033be6: movhi 0x100,r0,r6
ram:00033bea  ld.w 0x3f7c[r6],r6
ram:00033bee  mov 0x8,r7
ram:00033bf0  jarl 0x0002ed06,lp
ram:00033bf4  mov 0xc53c8,r6
ram:00033bfa  jarl 0x0002ed62,lp
ram:00033bfe  mov r29,r6
ram:00033c00  mov 0x0,r7
ram:00033c02  mov 0x0,r8
ram:00033c04  jarl 0x000335b4,lp
ram:00033c08  br 0x00033c22
ram:00033c0a  LAB_ram_00033c0a: movhi 0x100,r0,r6
ram:00033c0e  ld.w 0x3f7c[r6],r6
ram:00033c12  mov 0x1,r7
ram:00033c14  jarl 0x0002ed06,lp
ram:00033c18  mov 0xc5418,r6
ram:00033c1e  jarl 0x0002ed62,lp
ram:00033c22  LAB_ram_00033c22: ld.w 0x1c[sp],lp
ram:00033c26  ld.w 0xc[sp],r29
ram:00033c2a  ld.w 0x10[sp],r28
ram:00033c2e  ld.w 0x14[sp],r27
ram:00033c32  ld.w 0x18[sp],r26
ram:00033c36  addi 0x20,sp,sp
ram:00033c3a  jmp [lp]
*/

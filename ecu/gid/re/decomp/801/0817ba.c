// FUN_ram_000817ba @ ram:000817ba  (1128 bytes)

void FUN_ram_000817ba(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  
  uVar1 = DAT_ram_01045708;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_ram_000711e2(param_1,0,"BC function not initialised");
    }
    FUN_ram_00071190(param_1,0);
    *(undefined1 *)(param_1 + 0xc) = 0x45;
    *(undefined1 *)(param_1 + 0xd) = 0;
    return;
  }
  if (DAT_ram_01045708 < *(uint *)(param_1 + 0x34)) {
    return;
  }
  iVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                    (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
  uVar3 = *(uint *)(param_1 + 0x30);
  if (uVar3 < 4) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 < 3) {
          if (iVar2 == 0) {
            FUN_ram_00071190(param_1,3);
            (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                      (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
            *(uint *)(param_1 + 0x24) = uVar1 + 0x1d4c;
          }
          else {
            (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                      (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
          }
        }
        else if (iVar2 == 0) {
          (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
          if (*(uint *)(param_1 + 0x24) <= uVar1) {
            FUN_ram_00071190(param_1,4);
          }
        }
        else {
          FUN_ram_00071190(param_1,2);
          (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
        }
      }
      goto LAB_ram_000819c8;
    }
  }
  else {
    if (uVar3 < 5) {
      if (iVar2 == 0) {
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
      else {
        FUN_ram_00071190(param_1,5);
        *(uint *)(param_1 + 0x28) = uVar1 + 0xdac;
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
      goto LAB_ram_000819c8;
    }
    if (uVar3 == 5) {
      if (iVar2 == 0) {
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
        FUN_ram_00071190(param_1,4);
      }
      else {
        if (*(uint *)(param_1 + 0x28) <= uVar1) {
          FUN_ram_00071190(param_1,2);
        }
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
      goto LAB_ram_000819c8;
    }
    if (uVar3 - 7 < 2) goto LAB_ram_000819c8;
    if (uVar3 - 7 == 2) {
      FUN_ram_000825a6(param_1);
      goto LAB_ram_000819c8;
    }
  }
  FUN_ram_000711e2(param_1,0,"Unknown execution state");
LAB_ram_000819c8:
  FUN_ram_00070ac6(param_1);
  FUN_ram_00082ea4(param_1);
  *(uint *)(param_1 + 0x34) =
       *(int *)(param_1 + 0x34) + ((uint)*(ushort *)(param_1 + 2) * 1000 + 999) / 1000;
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  FUN_ram_000832b2(param_1);
  FUN_ram_0002ea78(0xf,8);
  if (*(int *)(param_1 + 0x30) == 1) {
    pcVar5 = "DISABLED";
  }
  else if (*(int *)(param_1 + 0x30) == 2) {
    pcVar5 = "ENABLED";
  }
  else if (*(int *)(param_1 + 0x30) == 3) {
    pcVar5 = "VALUE_FREEZED";
  }
  else if (*(int *)(param_1 + 0x30) == 4) {
    pcVar5 = "VALUE_ERROR_NOT_CALCULATING";
  }
  else if (*(int *)(param_1 + 0x30) == 5) {
    pcVar5 = "VALUE_ERROR_AND_CALCULATING";
  }
  else if (*(int *)(param_1 + 0x30) == 6) {
    pcVar5 = "RESET";
  }
  else if (*(int *)(param_1 + 0x30) == 7) {
    pcVar5 = "DEFECT_EEPROM";
  }
  else if (*(int *)(param_1 + 0x30) == 8) {
    pcVar5 = "NOT_PROGRAMMED_EEPROM";
  }
  else if (*(int *)(param_1 + 0x30) == 9) {
    pcVar5 = "RANGE_INIT";
  }
  else {
    pcVar5 = "UNKOWN STATE";
  }
  log_printf("Range state = %s",pcVar5);
  FUN_ram_0002ea78(0xf,8);
  uVar4 = FUN_ram_000bfaae(*(undefined4 *)(param_1 + 0x480));
  log_printf("CRange: m_timeAveragedTankContent = %d",uVar4);
  FUN_ram_0002ea78(0xf,8);
  uVar4 = FUN_ram_000bfaae(*(undefined4 *)(param_1 + 0x47c));
  log_printf("CRange: m_distTimeAveragedTankContent = %d",uVar4);
  FUN_ram_0002ea78(0xf,8);
  uVar6 = FUN_ram_000bf788(*(undefined4 *)(param_1 + 0x518));
  uVar6 = FUN_ram_000bfd82(0,0x408f4000,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
  uVar4 = FUN_ram_000bf9f8((int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
  log_printf("CRange: m_timeAveragedRangeConsumption = %d",uVar4);
  FUN_ram_0002ea78(0xf,8);
  uVar6 = FUN_ram_000bf788(*(undefined4 *)(param_1 + 0x514));
  uVar6 = FUN_ram_000bfd82(0,0x408f4000,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
  uVar4 = FUN_ram_000bf9f8((int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
  log_printf("CRange: m_distTimeAveragedRangeConsumption = %d",uVar4);
  FUN_ram_0002ea78(0xf,8);
  log_printf("CRange: m_rangeValue = %d",*(undefined4 *)(param_1 + 0x70));
  FUN_ram_0002ea78(0xf,8);
  log_printf("CRange: Time in Execute = %d ticks",DAT_ram_01045708 - uVar1);
  return;
}


/* ---- disassembly ----
ram:000817ba  add -0xc,sp
ram:000817bc  st.w lp,0x8[sp]
ram:000817c0  st.w r28,0x4[sp]
ram:000817c4  st.w r29,0x0[sp]
ram:000817c8  mov r6,r29
ram:000817ca  movhi 0x104,r0,r28
ram:000817ce  ld.w 0x5708[r28],r28
ram:000817d2  ld.bu 0x2c[r29],r16
ram:000817d6  cmp r0,r16
ram:000817d8  bne 0x000817de
ram:000817da  jr 0x00081be0
ram:000817de  LAB_ram_000817de: ld.w 0x34[r29],r15
ram:000817e2  cmp r15,r28
ram:000817e4  bnc 0x000817ea
ram:000817e6  jr 0x00081c12
ram:000817ea  LAB_ram_000817ea: ld.w 0x64[r29],r10
ram:000817ee  addi 0x70,r10,r10
ram:000817f2  ld.h 0x0[r10],r13
ram:000817f6  mov r13,r14
ram:000817f8  add r29,r14
ram:000817fa  mov r14,r6
ram:000817fc  ld.w 0x4[r10],r12
ram:00081800  mov 0x81808,lp
ram:00081806  jmp [r12]
ram:00081808  mov r10,r11
ram:0008180a  ld.w 0x30[r29],r10
ram:0008180e  cmp 0x4,r10
ram:00081810  bnc 0x00081826
ram:00081812  cmp 0x1,r10
ram:00081814  bnc 0x0008181a
ram:00081816  jr 0x000819ba
ram:0008181a  LAB_ram_0008181a: bne 0x00081820
ram:0008181c  jr 0x000819c8
ram:00081820  LAB_ram_00081820: cmp 0x3,r10
ram:00081822  bnc 0x0008189c
ram:00081824  br 0x00081844
ram:00081826  LAB_ram_00081826: cmp 0x5,r10
ram:00081828  bc 0x000818fe
ram:0008182a  bne 0x00081830
ram:0008182c  jr 0x00081954
ram:00081830  LAB_ram_00081830: add -0x7,r10
ram:00081832  cmp 0x2,r10
ram:00081834  bnc 0x0008183a
ram:00081836  jr 0x000819c8
ram:0008183a  LAB_ram_0008183a: bne 0x00081840
ram:0008183c  jr 0x000819b2
ram:00081840  LAB_ram_00081840: jr 0x000819ba
ram:00081844  LAB_ram_00081844: cmp r0,r11
ram:00081846  bne 0x0008187a
ram:00081848  mov r29,r6
ram:0008184a  mov 0x3,r7
ram:0008184c  jarl 0x00071190,lp
ram:00081850  ld.w 0x64[r29],r11
ram:00081854  addi 0x78,r11,r11
ram:00081858  ld.h 0x0[r11],r16
ram:0008185c  mov r16,r10
ram:0008185e  add r29,r10
ram:00081860  mov r10,r6
ram:00081862  ld.w 0x4[r11],r15
ram:00081866  mov 0x8186e,lp
ram:0008186c  jmp [r15]
ram:0008186e  addi 0x1d4c,r28,r14
ram:00081872  st.w r14,0x24[r29]
ram:00081876  jr 0x000819c8
ram:0008187a  LAB_ram_0008187a: ld.w 0x64[r29],r10
ram:0008187e  addi 0x78,r10,r10
ram:00081882  ld.h 0x0[r10],r12
ram:00081886  mov r12,r13
ram:00081888  add r29,r13
ram:0008188a  mov r13,r6
ram:0008188c  ld.w 0x4[r10],r11
ram:00081890  mov 0x81898,lp
ram:00081896  jmp [r11]
ram:00081898  jr 0x000819c8
ram:0008189c  LAB_ram_0008189c: mov r11,r10
ram:0008189e  cmp r0,r10
ram:000818a0  bne 0x000818d6
ram:000818a2  ld.w 0x64[r29],r10
ram:000818a6  addi 0x78,r10,r10
ram:000818aa  ld.h 0x0[r10],r15
ram:000818ae  mov r15,r16
ram:000818b0  add r29,r16
ram:000818b2  mov r16,r6
ram:000818b4  ld.w 0x4[r10],r14
ram:000818b8  mov 0x818c0,lp
ram:000818be  jmp [r14]
ram:000818c0  ld.w 0x24[r29],r13
ram:000818c4  cmp r28,r13
ram:000818c6  bnh 0x000818cc
ram:000818c8  jr 0x000819c8
ram:000818cc  LAB_ram_000818cc: mov r29,r6
ram:000818ce  mov 0x4,r7
ram:000818d0  jarl 0x00071190,lp
ram:000818d4  br 0x000819c8
ram:000818d6  LAB_ram_000818d6: mov r29,r6
ram:000818d8  mov 0x2,r7
ram:000818da  jarl 0x00071190,lp
ram:000818de  ld.w 0x64[r29],r10
ram:000818e2  addi 0x78,r10,r10
ram:000818e6  ld.h 0x0[r10],r11
ram:000818ea  mov r11,r12
ram:000818ec  add r29,r12
ram:000818ee  mov r12,r6
ram:000818f0  ld.w 0x4[r10],r10
ram:000818f4  mov 0x818fc,lp
ram:000818fa  jmp [r10]
ram:000818fc  br 0x000819c8
ram:000818fe  LAB_ram_000818fe: mov r11,r16
ram:00081900  cmp r0,r16
ram:00081902  be 0x00081934
ram:00081904  mov r29,r6
ram:00081906  mov 0x5,r7
ram:00081908  jarl 0x00071190,lp
ram:0008190c  addi 0xdac,r28,r15
ram:00081910  st.w r15,0x28[r29]
ram:00081914  ld.w 0x64[r29],r10
ram:00081918  addi 0x78,r10,r10
ram:0008191c  ld.h 0x0[r10],r13
ram:00081920  mov r13,r14
ram:00081922  add r29,r14
ram:00081924  mov r14,r6
ram:00081926  ld.w 0x4[r10],r12
ram:0008192a  mov 0x81932,lp
ram:00081930  jmp [r12]
ram:00081932  br 0x000819c8
ram:00081934  LAB_ram_00081934: ld.w 0x64[r29],r12
ram:00081938  addi 0x78,r12,r12
ram:0008193c  ld.h 0x0[r12],r10
ram:00081940  mov r10,r11
ram:00081942  add r29,r11
ram:00081944  mov r11,r6
ram:00081946  ld.w 0x4[r12],r16
ram:0008194a  mov 0x81952,lp
ram:00081950  jmp [r16]
ram:00081952  br 0x000819c8
ram:00081954  LAB_ram_00081954: mov r11,r15
ram:00081956  cmp r0,r15
ram:00081958  be 0x0008198a
ram:0008195a  ld.w 0x28[r29],r14
ram:0008195e  cmp r28,r14
ram:00081960  bh 0x0008196a
ram:00081962  mov r29,r6
ram:00081964  mov 0x2,r7
ram:00081966  jarl 0x00071190,lp
ram:0008196a  LAB_ram_0008196a: ld.w 0x64[r29],r10
ram:0008196e  addi 0x78,r10,r10
ram:00081972  ld.h 0x0[r10],r12
ram:00081976  mov r12,r13
ram:00081978  add r29,r13
ram:0008197a  mov r13,r6
ram:0008197c  ld.w 0x4[r10],r11
ram:00081980  mov 0x81988,lp
ram:00081986  jmp [r11]
ram:00081988  br 0x000819c8
ram:0008198a  LAB_ram_0008198a: ld.w 0x64[r29],r11
ram:0008198e  addi 0x78,r11,r11
ram:00081992  ld.h 0x0[r11],r16
ram:00081996  mov r16,r10
ram:00081998  add r29,r10
ram:0008199a  mov r10,r6
ram:0008199c  ld.w 0x4[r11],r15
ram:000819a0  mov 0x819a8,lp
ram:000819a6  jmp [r15]
ram:000819a8  mov r29,r6
ram:000819aa  mov 0x4,r7
ram:000819ac  jarl 0x00071190,lp
ram:000819b0  br 0x000819c8
ram:000819b2  LAB_ram_000819b2: mov r29,r6
ram:000819b4  jarl 0x000825a6,lp
ram:000819b8  br 0x000819c8
ram:000819ba  LAB_ram_000819ba: mov r29,r6
ram:000819bc  mov 0x0,r7
ram:000819be  mov 0xd7444,r8
ram:000819c4  jarl 0x000711e2,lp
ram:000819c8  LAB_ram_000819c8: mov r29,r6
ram:000819ca  jarl 0x00070ac6,lp
ram:000819ce  mov r29,r6
ram:000819d0  jarl 0x00082ea4,lp
ram:000819d4  movea 0x3e8,r0,r12
ram:000819d8  mov r12,r13
ram:000819da  ld.hu 0x2[r29],r11
ram:000819de  mul r11,r13,r0
ram:000819e2  mov r13,r14
ram:000819e4  addi 0x3e7,r14,r10
ram:000819e8  movea 0x3e8,r0,r15
ram:000819ec  mov r10,r14
ram:000819ee  divh r15,r14
ram:000819f0  mov r14,r16
ram:000819f2  ld.w 0x34[r29],r13
ram:000819f6  add r16,r13
ram:000819f8  st.w r13,0x34[r29]
ram:000819fc  ld.w 0x64[r29],r10
ram:00081a00  addi 0x58,r10,r10
ram:00081a04  ld.h 0x0[r10],r11
ram:00081a08  mov r11,r12
ram:00081a0a  add r29,r12
ram:00081a0c  mov r12,r6
ram:00081a0e  ld.w 0x4[r10],r10
ram:00081a12  mov 0x81a1a,lp
ram:00081a18  jmp [r10]
ram:00081a1a  ld.w 0x64[r29],r10
ram:00081a1e  addi 0xa0,r10,r10
ram:00081a22  ld.h 0x0[r10],r15
ram:00081a26  mov r15,r16
ram:00081a28  add r29,r16
ram:00081a2a  mov r16,r6
ram:00081a2c  ld.w 0x4[r10],r14
ram:00081a30  mov 0x81a38,lp
ram:00081a36  jmp [r14]
ram:00081a38  mov r29,r6
ram:00081a3a  jarl 0x000832b2,lp
ram:00081a3e  mov 0xf,r6
ram:00081a40  mov 0x8,r7
ram:00081a42  jarl 0x0002ea78,lp
ram:00081a46  ld.w 0x30[r29],r13
ram:00081a4a  cmp 0x1,r13
ram:00081a4c  bne 0x00081a56
ram:00081a4e  mov 0xd7574,r12
ram:00081a54  br 0x00081ade
ram:00081a56  LAB_ram_00081a56: ld.w 0x30[r29],r12
ram:00081a5a  cmp 0x2,r12
ram:00081a5c  bne 0x00081a66
ram:00081a5e  mov 0xd7434,r10
ram:00081a64  br 0x00081adc
ram:00081a66  LAB_ram_00081a66: ld.w 0x30[r29],r11
ram:00081a6a  cmp 0x3,r11
ram:00081a6c  bne 0x00081a76
ram:00081a6e  mov 0xd750c,r10
ram:00081a74  br 0x00081adc
ram:00081a76  LAB_ram_00081a76: ld.w 0x30[r29],r10
ram:00081a7a  cmp 0x4,r10
ram:00081a7c  bne 0x00081a86
ram:00081a7e  mov 0xd748c,r10
ram:00081a84  br 0x00081adc
ram:00081a86  LAB_ram_00081a86: ld.w 0x30[r29],r16
ram:00081a8a  cmp 0x5,r16
ram:00081a8c  bne 0x00081a96
ram:00081a8e  mov 0xd74a8,r10
ram:00081a94  br 0x00081adc
ram:00081a96  LAB_ram_00081a96: ld.w 0x30[r29],r15
ram:00081a9a  cmp 0x6,r15
ram:00081a9c  bne 0x00081aa6
ram:00081a9e  mov 0xd743c,r10
ram:00081aa4  br 0x00081adc
ram:00081aa6  LAB_ram_00081aa6: ld.w 0x30[r29],r14
ram:00081aaa  cmp 0x7,r14
ram:00081aac  bne 0x00081ab6
ram:00081aae  mov 0xd751c,r10
ram:00081ab4  br 0x00081adc
ram:00081ab6  LAB_ram_00081ab6: ld.w 0x30[r29],r13
ram:00081aba  cmp 0x8,r13
ram:00081abc  bne 0x00081ac6
ram:00081abe  mov 0xd752c,r10
ram:00081ac4  br 0x00081adc
ram:00081ac6  LAB_ram_00081ac6: ld.w 0x30[r29],r12
ram:00081aca  cmp 0x9,r12
ram:00081acc  bne 0x00081ad6
ram:00081ace  mov 0xd7580,r10
ram:00081ad4  br 0x00081adc
ram:00081ad6  LAB_ram_00081ad6: mov 0xd758c,r10
ram:00081adc  LAB_ram_00081adc: mov r10,r12
ram:00081ade  LAB_ram_00081ade: mov r12,r7
ram:00081ae0  mov 0xd7560,r6
ram:00081ae6  jarl 0x0002eac0,lp
ram:00081aea  mov 0xf,r6
ram:00081aec  mov 0x8,r7
ram:00081aee  jarl 0x0002ea78,lp
ram:00081af2  ld.w 0x480[r29],r12
ram:00081af6  mov r12,r6
ram:00081af8  jarl 0x000bfaae,lp
ram:00081afc  mov r10,r12
ram:00081afe  mov r12,r7
ram:00081b00  mov 0xd759c,r6
ram:00081b06  jarl 0x0002eac0,lp
ram:00081b0a  mov 0xf,r6
ram:00081b0c  mov 0x8,r7
ram:00081b0e  jarl 0x0002ea78,lp
ram:00081b12  ld.w 0x47c[r29],r12
ram:00081b16  mov r12,r6
ram:00081b18  jarl 0x000bfaae,lp
ram:00081b1c  mov r10,r12
ram:00081b1e  mov r12,r7
ram:00081b20  mov 0xd75c4,r6
ram:00081b26  jarl 0x0002eac0,lp
ram:00081b2a  mov 0xf,r6
ram:00081b2c  mov 0x8,r7
ram:00081b2e  jarl 0x0002ea78,lp
ram:00081b32  ld.w 0x518[r29],r6
ram:00081b36  jarl 0x000bf788,lp
ram:00081b3a  mov r10,r14
ram:00081b3c  mov r11,r15
ram:00081b3e  mov 0x408f4000,r13
ram:00081b44  mov 0x0,r12
ram:00081b46  mov r14,r8
ram:00081b48  mov r15,r9
ram:00081b4a  mov r12,r6
ram:00081b4c  mov r13,r7
ram:00081b4e  jarl 0x000bfd82,lp
ram:00081b52  mov r10,r12
ram:00081b54  mov r11,r13
ram:00081b56  mov r12,r6
ram:00081b58  mov r13,r7
ram:00081b5a  jarl 0x000bf9f8,lp
ram:00081b5e  mov r10,r12
ram:00081b60  mov r12,r7
ram:00081b62  mov 0xd74c4,r6
ram:00081b68  jarl 0x0002eac0,lp
ram:00081b6c  mov 0xf,r6
ram:00081b6e  mov 0x8,r7
ram:00081b70  jarl 0x0002ea78,lp
ram:00081b74  ld.w 0x514[r29],r6
ram:00081b78  jarl 0x000bf788,lp
ram:00081b7c  mov r10,r14
ram:00081b7e  mov r11,r15
ram:00081b80  mov 0x408f4000,r13
ram:00081b86  mov 0x0,r12
ram:00081b88  mov r14,r8
ram:00081b8a  mov r15,r9
ram:00081b8c  mov r12,r6
ram:00081b8e  mov r13,r7
ram:00081b90  jarl 0x000bfd82,lp
ram:00081b94  mov r10,r6
ram:00081b96  mov r11,r7
ram:00081b98  jarl 0x000bf9f8,lp
ram:00081b9c  mov r10,r7
ram:00081b9e  mov 0xd745c,r6
ram:00081ba4  jarl 0x0002eac0,lp
ram:00081ba8  mov 0xf,r6
ram:00081baa  mov 0x8,r7
ram:00081bac  jarl 0x0002ea78,lp
ram:00081bb0  ld.w 0x70[r29],r7
ram:00081bb4  mov 0xd7544,r6
ram:00081bba  jarl 0x0002eac0,lp
ram:00081bbe  mov 0xf,r6
ram:00081bc0  mov 0x8,r7
ram:00081bc2  jarl 0x0002ea78,lp
ram:00081bc6  movhi 0x104,r0,r10
ram:00081bca  ld.w 0x5708[r10],r10
ram:00081bce  mov r10,r11
ram:00081bd0  sub r28,r11
ram:00081bd2  mov r11,r7
ram:00081bd4  mov 0xd75f0,r6
ram:00081bda  jarl 0x0002eac0,lp
ram:00081bde  br 0x00081c12
ram:00081be0  LAB_ram_00081be0: ld.w 0x30[r29],r16
ram:00081be4  cmp r0,r16
ram:00081be6  be 0x00081bf6
ram:00081be8  mov r29,r6
ram:00081bea  mov 0x0,r7
ram:00081bec  mov 0xd74f0,r8
ram:00081bf2  jarl 0x000711e2,lp
ram:00081bf6  LAB_ram_00081bf6: mov r29,r6
ram:00081bf8  mov 0x0,r7
ram:00081bfa  jarl 0x00071190,lp
ram:00081bfe  movea 0x45,r0,r15
ram:00081c02  st.b r15,0xc[r29]
ram:00081c06  movea 0xc,r29,r13
ram:00081c0a  addi 0x1,r13,r14
ram:00081c0e  st.b r0,0x0[r14]
ram:00081c12  LAB_ram_00081c12: ld.w 0x8[sp],lp
ram:00081c16  ld.w 0x0[sp],r29
ram:00081c1a  ld.w 0x4[sp],r28
ram:00081c1e  add 0xc,sp
ram:00081c20  jmp [lp]
*/

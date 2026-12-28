// CRange_Execute @ ram:0007fa24  (1128 bytes)

/* State machine with the extra state 9 RANGE_INIT */

void CRange_Execute(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  
  uVar1 = DAT_ram_010d3fac;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    if (*(int *)(param_1 + 0x30) != 0) {
      CBcFunction_Log(param_1,0,"BC function not initialised");
    }
    CBcFunction_SetState(param_1,0);
    *(undefined1 *)(param_1 + 0xc) = 0x45;
    *(undefined1 *)(param_1 + 0xd) = 0;
    return;
  }
  if (DAT_ram_010d3fac < *(uint *)(param_1 + 0x34)) {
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
            CBcFunction_SetState(param_1,3);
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
            CBcFunction_SetState(param_1,4);
          }
        }
        else {
          CBcFunction_SetState(param_1,2);
          (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
        }
      }
      goto LAB_ram_0007fc32;
    }
  }
  else {
    if (uVar3 < 5) {
      if (iVar2 == 0) {
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
      else {
        CBcFunction_SetState(param_1,5);
        *(uint *)(param_1 + 0x28) = uVar1 + 0xdac;
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
      goto LAB_ram_0007fc32;
    }
    if (uVar3 == 5) {
      if (iVar2 == 0) {
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
        CBcFunction_SetState(param_1,4);
      }
      else {
        if (*(uint *)(param_1 + 0x28) <= uVar1) {
          CBcFunction_SetState(param_1,2);
        }
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
      goto LAB_ram_0007fc32;
    }
    if (uVar3 - 7 < 2) goto LAB_ram_0007fc32;
    if (uVar3 - 7 == 2) {
      CRange_AutoRefillRecognition(param_1);
      goto LAB_ram_0007fc32;
    }
  }
  CBcFunction_Log(param_1,0,"Unknown execution state");
LAB_ram_0007fc32:
  CBcFunction_UpdateErrorDisplayable(param_1);
  CRange_RangeWarningDeactivateCheck(param_1);
  *(uint *)(param_1 + 0x34) =
       *(int *)(param_1 + 0x34) + ((uint)*(ushort *)(param_1 + 2) * 1000 + 999) / 1000;
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  CRange_PublishToCan(param_1);
  log_begin(0xf,8);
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
  log_begin(0xf,8);
  uVar4 = float_to_uint(*(undefined4 *)(param_1 + 0x480));
  log_printf("CRange: m_timeAveragedTankContent = %d",uVar4);
  log_begin(0xf,8);
  uVar4 = float_to_uint(*(undefined4 *)(param_1 + 0x47c));
  log_printf("CRange: m_distTimeAveragedTankContent = %d",uVar4);
  log_begin(0xf,8);
  uVar6 = float_to_double(*(undefined4 *)(param_1 + 0x518));
  uVar6 = double_mul(0,0x408f4000,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
  uVar4 = double_to_uint((int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
  log_printf("CRange: m_timeAveragedRangeConsumption = %d",uVar4);
  log_begin(0xf,8);
  uVar6 = float_to_double(*(undefined4 *)(param_1 + 0x514));
  uVar6 = double_mul(0,0x408f4000,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
  uVar4 = double_to_uint((int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
  log_printf("CRange: m_distTimeAveragedRangeConsumption = %d",uVar4);
  log_begin(0xf,8);
  log_printf("CRange: m_rangeValue = %d",*(undefined4 *)(param_1 + 0x70));
  log_begin(0xf,8);
  log_printf("CRange: Time in Execute = %d ticks",DAT_ram_010d3fac - uVar1);
  return;
}


/* ---- disassembly ----
ram:0007fa24  add -0xc,sp
ram:0007fa26  st.w lp,0x8[sp]
ram:0007fa2a  st.w r28,0x4[sp]
ram:0007fa2e  st.w r29,0x0[sp]
ram:0007fa32  mov r6,r29
ram:0007fa34  movhi 0x10d,r0,r28
ram:0007fa38  ld.w 0x3fac[r28],r28
ram:0007fa3c  ld.bu 0x2c[r29],r16
ram:0007fa40  cmp r0,r16
ram:0007fa42  bne 0x0007fa48
ram:0007fa44  jr 0x0007fe4a
ram:0007fa48  LAB_ram_0007fa48: ld.w 0x34[r29],r15
ram:0007fa4c  cmp r15,r28
ram:0007fa4e  bnc 0x0007fa54
ram:0007fa50  jr 0x0007fe7c
ram:0007fa54  LAB_ram_0007fa54: ld.w 0x64[r29],r10
ram:0007fa58  addi 0x70,r10,r10
ram:0007fa5c  ld.h 0x0[r10],r13
ram:0007fa60  mov r13,r14
ram:0007fa62  add r29,r14
ram:0007fa64  mov r14,r6
ram:0007fa66  ld.w 0x4[r10],r12
ram:0007fa6a  mov 0x7fa72,lp
ram:0007fa70  jmp [r12]
ram:0007fa72  mov r10,r11
ram:0007fa74  ld.w 0x30[r29],r10
ram:0007fa78  cmp 0x4,r10
ram:0007fa7a  bnc 0x0007fa90
ram:0007fa7c  cmp 0x1,r10
ram:0007fa7e  bnc 0x0007fa84
ram:0007fa80  jr 0x0007fc24
ram:0007fa84  LAB_ram_0007fa84: bne 0x0007fa8a
ram:0007fa86  jr 0x0007fc32
ram:0007fa8a  LAB_ram_0007fa8a: cmp 0x3,r10
ram:0007fa8c  bnc 0x0007fb06
ram:0007fa8e  br 0x0007faae
ram:0007fa90  LAB_ram_0007fa90: cmp 0x5,r10
ram:0007fa92  bc 0x0007fb68
ram:0007fa94  bne 0x0007fa9a
ram:0007fa96  jr 0x0007fbbe
ram:0007fa9a  LAB_ram_0007fa9a: add -0x7,r10
ram:0007fa9c  cmp 0x2,r10
ram:0007fa9e  bnc 0x0007faa4
ram:0007faa0  jr 0x0007fc32
ram:0007faa4  LAB_ram_0007faa4: bne 0x0007faaa
ram:0007faa6  jr 0x0007fc1c
ram:0007faaa  LAB_ram_0007faaa: jr 0x0007fc24
ram:0007faae  LAB_ram_0007faae: cmp r0,r11
ram:0007fab0  bne 0x0007fae4
ram:0007fab2  mov r29,r6
ram:0007fab4  mov 0x3,r7
ram:0007fab6  jarl 0x0006f81e,lp
ram:0007faba  ld.w 0x64[r29],r11
ram:0007fabe  addi 0x78,r11,r11
ram:0007fac2  ld.h 0x0[r11],r16
ram:0007fac6  mov r16,r10
ram:0007fac8  add r29,r10
ram:0007faca  mov r10,r6
ram:0007facc  ld.w 0x4[r11],r15
ram:0007fad0  mov 0x7fad8,lp
ram:0007fad6  jmp [r15]
ram:0007fad8  addi 0x1d4c,r28,r14
ram:0007fadc  st.w r14,0x24[r29]
ram:0007fae0  jr 0x0007fc32
ram:0007fae4  LAB_ram_0007fae4: ld.w 0x64[r29],r10
ram:0007fae8  addi 0x78,r10,r10
ram:0007faec  ld.h 0x0[r10],r12
ram:0007faf0  mov r12,r13
ram:0007faf2  add r29,r13
ram:0007faf4  mov r13,r6
ram:0007faf6  ld.w 0x4[r10],r11
ram:0007fafa  mov 0x7fb02,lp
ram:0007fb00  jmp [r11]
ram:0007fb02  jr 0x0007fc32
ram:0007fb06  LAB_ram_0007fb06: mov r11,r10
ram:0007fb08  cmp r0,r10
ram:0007fb0a  bne 0x0007fb40
ram:0007fb0c  ld.w 0x64[r29],r10
ram:0007fb10  addi 0x78,r10,r10
ram:0007fb14  ld.h 0x0[r10],r15
ram:0007fb18  mov r15,r16
ram:0007fb1a  add r29,r16
ram:0007fb1c  mov r16,r6
ram:0007fb1e  ld.w 0x4[r10],r14
ram:0007fb22  mov 0x7fb2a,lp
ram:0007fb28  jmp [r14]
ram:0007fb2a  ld.w 0x24[r29],r13
ram:0007fb2e  cmp r28,r13
ram:0007fb30  bnh 0x0007fb36
ram:0007fb32  jr 0x0007fc32
ram:0007fb36  LAB_ram_0007fb36: mov r29,r6
ram:0007fb38  mov 0x4,r7
ram:0007fb3a  jarl 0x0006f81e,lp
ram:0007fb3e  br 0x0007fc32
ram:0007fb40  LAB_ram_0007fb40: mov r29,r6
ram:0007fb42  mov 0x2,r7
ram:0007fb44  jarl 0x0006f81e,lp
ram:0007fb48  ld.w 0x64[r29],r10
ram:0007fb4c  addi 0x78,r10,r10
ram:0007fb50  ld.h 0x0[r10],r11
ram:0007fb54  mov r11,r12
ram:0007fb56  add r29,r12
ram:0007fb58  mov r12,r6
ram:0007fb5a  ld.w 0x4[r10],r10
ram:0007fb5e  mov 0x7fb66,lp
ram:0007fb64  jmp [r10]
ram:0007fb66  br 0x0007fc32
ram:0007fb68  LAB_ram_0007fb68: mov r11,r16
ram:0007fb6a  cmp r0,r16
ram:0007fb6c  be 0x0007fb9e
ram:0007fb6e  mov r29,r6
ram:0007fb70  mov 0x5,r7
ram:0007fb72  jarl 0x0006f81e,lp
ram:0007fb76  addi 0xdac,r28,r15
ram:0007fb7a  st.w r15,0x28[r29]
ram:0007fb7e  ld.w 0x64[r29],r10
ram:0007fb82  addi 0x78,r10,r10
ram:0007fb86  ld.h 0x0[r10],r13
ram:0007fb8a  mov r13,r14
ram:0007fb8c  add r29,r14
ram:0007fb8e  mov r14,r6
ram:0007fb90  ld.w 0x4[r10],r12
ram:0007fb94  mov 0x7fb9c,lp
ram:0007fb9a  jmp [r12]
ram:0007fb9c  br 0x0007fc32
ram:0007fb9e  LAB_ram_0007fb9e: ld.w 0x64[r29],r12
ram:0007fba2  addi 0x78,r12,r12
ram:0007fba6  ld.h 0x0[r12],r10
ram:0007fbaa  mov r10,r11
ram:0007fbac  add r29,r11
ram:0007fbae  mov r11,r6
ram:0007fbb0  ld.w 0x4[r12],r16
ram:0007fbb4  mov 0x7fbbc,lp
ram:0007fbba  jmp [r16]
ram:0007fbbc  br 0x0007fc32
ram:0007fbbe  LAB_ram_0007fbbe: mov r11,r15
ram:0007fbc0  cmp r0,r15
ram:0007fbc2  be 0x0007fbf4
ram:0007fbc4  ld.w 0x28[r29],r14
ram:0007fbc8  cmp r28,r14
ram:0007fbca  bh 0x0007fbd4
ram:0007fbcc  mov r29,r6
ram:0007fbce  mov 0x2,r7
ram:0007fbd0  jarl 0x0006f81e,lp
ram:0007fbd4  LAB_ram_0007fbd4: ld.w 0x64[r29],r10
ram:0007fbd8  addi 0x78,r10,r10
ram:0007fbdc  ld.h 0x0[r10],r12
ram:0007fbe0  mov r12,r13
ram:0007fbe2  add r29,r13
ram:0007fbe4  mov r13,r6
ram:0007fbe6  ld.w 0x4[r10],r11
ram:0007fbea  mov 0x7fbf2,lp
ram:0007fbf0  jmp [r11]
ram:0007fbf2  br 0x0007fc32
ram:0007fbf4  LAB_ram_0007fbf4: ld.w 0x64[r29],r11
ram:0007fbf8  addi 0x78,r11,r11
ram:0007fbfc  ld.h 0x0[r11],r16
ram:0007fc00  mov r16,r10
ram:0007fc02  add r29,r10
ram:0007fc04  mov r10,r6
ram:0007fc06  ld.w 0x4[r11],r15
ram:0007fc0a  mov 0x7fc12,lp
ram:0007fc10  jmp [r15]
ram:0007fc12  mov r29,r6
ram:0007fc14  mov 0x4,r7
ram:0007fc16  jarl 0x0006f81e,lp
ram:0007fc1a  br 0x0007fc32
ram:0007fc1c  LAB_ram_0007fc1c: mov r29,r6
ram:0007fc1e  jarl 0x00080810,lp
ram:0007fc22  br 0x0007fc32
ram:0007fc24  LAB_ram_0007fc24: mov r29,r6
ram:0007fc26  mov 0x0,r7
ram:0007fc28  mov 0xd1c9c,r8
ram:0007fc2e  jarl 0x0006f870,lp
ram:0007fc32  LAB_ram_0007fc32: mov r29,r6
ram:0007fc34  jarl 0x0006f154,lp
ram:0007fc38  mov r29,r6
ram:0007fc3a  jarl 0x0008110e,lp
ram:0007fc3e  movea 0x3e8,r0,r12
ram:0007fc42  mov r12,r13
ram:0007fc44  ld.hu 0x2[r29],r11
ram:0007fc48  mul r11,r13,r0
ram:0007fc4c  mov r13,r14
ram:0007fc4e  addi 0x3e7,r14,r10
ram:0007fc52  movea 0x3e8,r0,r15
ram:0007fc56  mov r10,r14
ram:0007fc58  divh r15,r14
ram:0007fc5a  mov r14,r16
ram:0007fc5c  ld.w 0x34[r29],r13
ram:0007fc60  add r16,r13
ram:0007fc62  st.w r13,0x34[r29]
ram:0007fc66  ld.w 0x64[r29],r10
ram:0007fc6a  addi 0x58,r10,r10
ram:0007fc6e  ld.h 0x0[r10],r11
ram:0007fc72  mov r11,r12
ram:0007fc74  add r29,r12
ram:0007fc76  mov r12,r6
ram:0007fc78  ld.w 0x4[r10],r10
ram:0007fc7c  mov 0x7fc84,lp
ram:0007fc82  jmp [r10]
ram:0007fc84  ld.w 0x64[r29],r10
ram:0007fc88  addi 0xa0,r10,r10
ram:0007fc8c  ld.h 0x0[r10],r15
ram:0007fc90  mov r15,r16
ram:0007fc92  add r29,r16
ram:0007fc94  mov r16,r6
ram:0007fc96  ld.w 0x4[r10],r14
ram:0007fc9a  mov 0x7fca2,lp
ram:0007fca0  jmp [r14]
ram:0007fca2  mov r29,r6
ram:0007fca4  jarl 0x0008151c,lp
ram:0007fca8  mov 0xf,r6
ram:0007fcaa  mov 0x8,r7
ram:0007fcac  jarl 0x0002e1d6,lp
ram:0007fcb0  ld.w 0x30[r29],r13
ram:0007fcb4  cmp 0x1,r13
ram:0007fcb6  bne 0x0007fcc0
ram:0007fcb8  mov 0xd1dcc,r12
ram:0007fcbe  br 0x0007fd48
ram:0007fcc0  LAB_ram_0007fcc0: ld.w 0x30[r29],r12
ram:0007fcc4  cmp 0x2,r12
ram:0007fcc6  bne 0x0007fcd0
ram:0007fcc8  mov 0xd1c8c,r10
ram:0007fcce  br 0x0007fd46
ram:0007fcd0  LAB_ram_0007fcd0: ld.w 0x30[r29],r11
ram:0007fcd4  cmp 0x3,r11
ram:0007fcd6  bne 0x0007fce0
ram:0007fcd8  mov 0xd1d64,r10
ram:0007fcde  br 0x0007fd46
ram:0007fce0  LAB_ram_0007fce0: ld.w 0x30[r29],r10
ram:0007fce4  cmp 0x4,r10
ram:0007fce6  bne 0x0007fcf0
ram:0007fce8  mov 0xd1ce4,r10
ram:0007fcee  br 0x0007fd46
ram:0007fcf0  LAB_ram_0007fcf0: ld.w 0x30[r29],r16
ram:0007fcf4  cmp 0x5,r16
ram:0007fcf6  bne 0x0007fd00
ram:0007fcf8  mov 0xd1d00,r10
ram:0007fcfe  br 0x0007fd46
ram:0007fd00  LAB_ram_0007fd00: ld.w 0x30[r29],r15
ram:0007fd04  cmp 0x6,r15
ram:0007fd06  bne 0x0007fd10
ram:0007fd08  mov 0xd1c94,r10
ram:0007fd0e  br 0x0007fd46
ram:0007fd10  LAB_ram_0007fd10: ld.w 0x30[r29],r14
ram:0007fd14  cmp 0x7,r14
ram:0007fd16  bne 0x0007fd20
ram:0007fd18  mov 0xd1d74,r10
ram:0007fd1e  br 0x0007fd46
ram:0007fd20  LAB_ram_0007fd20: ld.w 0x30[r29],r13
ram:0007fd24  cmp 0x8,r13
ram:0007fd26  bne 0x0007fd30
ram:0007fd28  mov 0xd1d84,r10
ram:0007fd2e  br 0x0007fd46
ram:0007fd30  LAB_ram_0007fd30: ld.w 0x30[r29],r12
ram:0007fd34  cmp 0x9,r12
ram:0007fd36  bne 0x0007fd40
ram:0007fd38  mov 0xd1dd8,r10
ram:0007fd3e  br 0x0007fd46
ram:0007fd40  LAB_ram_0007fd40: mov 0xd1de4,r10
ram:0007fd46  LAB_ram_0007fd46: mov r10,r12
ram:0007fd48  LAB_ram_0007fd48: mov r12,r7
ram:0007fd4a  mov 0xd1db8,r6
ram:0007fd50  jarl 0x0002e21e,lp
ram:0007fd54  mov 0xf,r6
ram:0007fd56  mov 0x8,r7
ram:0007fd58  jarl 0x0002e1d6,lp
ram:0007fd5c  ld.w 0x480[r29],r12
ram:0007fd60  mov r12,r6
ram:0007fd62  jarl 0x000b943e,lp
ram:0007fd66  mov r10,r12
ram:0007fd68  mov r12,r7
ram:0007fd6a  mov 0xd1df4,r6
ram:0007fd70  jarl 0x0002e21e,lp
ram:0007fd74  mov 0xf,r6
ram:0007fd76  mov 0x8,r7
ram:0007fd78  jarl 0x0002e1d6,lp
ram:0007fd7c  ld.w 0x47c[r29],r12
ram:0007fd80  mov r12,r6
ram:0007fd82  jarl 0x000b943e,lp
ram:0007fd86  mov r10,r12
ram:0007fd88  mov r12,r7
ram:0007fd8a  mov 0xd1e1c,r6
ram:0007fd90  jarl 0x0002e21e,lp
ram:0007fd94  mov 0xf,r6
ram:0007fd96  mov 0x8,r7
ram:0007fd98  jarl 0x0002e1d6,lp
ram:0007fd9c  ld.w 0x518[r29],r6
ram:0007fda0  jarl 0x000b9118,lp
ram:0007fda4  mov r10,r14
ram:0007fda6  mov r11,r15
ram:0007fda8  mov 0x408f4000,r13
ram:0007fdae  mov 0x0,r12
ram:0007fdb0  mov r14,r8
ram:0007fdb2  mov r15,r9
ram:0007fdb4  mov r12,r6
ram:0007fdb6  mov r13,r7
ram:0007fdb8  jarl 0x000b9712,lp
ram:0007fdbc  mov r10,r12
ram:0007fdbe  mov r11,r13
ram:0007fdc0  mov r12,r6
ram:0007fdc2  mov r13,r7
ram:0007fdc4  jarl 0x000b9388,lp
ram:0007fdc8  mov r10,r12
ram:0007fdca  mov r12,r7
ram:0007fdcc  mov 0xd1d1c,r6
ram:0007fdd2  jarl 0x0002e21e,lp
ram:0007fdd6  mov 0xf,r6
ram:0007fdd8  mov 0x8,r7
ram:0007fdda  jarl 0x0002e1d6,lp
ram:0007fdde  ld.w 0x514[r29],r6
ram:0007fde2  jarl 0x000b9118,lp
ram:0007fde6  mov r10,r14
ram:0007fde8  mov r11,r15
ram:0007fdea  mov 0x408f4000,r13
ram:0007fdf0  mov 0x0,r12
ram:0007fdf2  mov r14,r8
ram:0007fdf4  mov r15,r9
ram:0007fdf6  mov r12,r6
ram:0007fdf8  mov r13,r7
ram:0007fdfa  jarl 0x000b9712,lp
ram:0007fdfe  mov r10,r6
ram:0007fe00  mov r11,r7
ram:0007fe02  jarl 0x000b9388,lp
ram:0007fe06  mov r10,r7
ram:0007fe08  mov 0xd1cb4,r6
ram:0007fe0e  jarl 0x0002e21e,lp
ram:0007fe12  mov 0xf,r6
ram:0007fe14  mov 0x8,r7
ram:0007fe16  jarl 0x0002e1d6,lp
ram:0007fe1a  ld.w 0x70[r29],r7
ram:0007fe1e  mov 0xd1d9c,r6
ram:0007fe24  jarl 0x0002e21e,lp
ram:0007fe28  mov 0xf,r6
ram:0007fe2a  mov 0x8,r7
ram:0007fe2c  jarl 0x0002e1d6,lp
ram:0007fe30  movhi 0x10d,r0,r10
ram:0007fe34  ld.w 0x3fac[r10],r10
ram:0007fe38  mov r10,r11
ram:0007fe3a  sub r28,r11
ram:0007fe3c  mov r11,r7
ram:0007fe3e  mov 0xd1e48,r6
ram:0007fe44  jarl 0x0002e21e,lp
ram:0007fe48  br 0x0007fe7c
ram:0007fe4a  LAB_ram_0007fe4a: ld.w 0x30[r29],r16
ram:0007fe4e  cmp r0,r16
ram:0007fe50  be 0x0007fe60
ram:0007fe52  mov r29,r6
ram:0007fe54  mov 0x0,r7
ram:0007fe56  mov 0xd1d48,r8
ram:0007fe5c  jarl 0x0006f870,lp
ram:0007fe60  LAB_ram_0007fe60: mov r29,r6
ram:0007fe62  mov 0x0,r7
ram:0007fe64  jarl 0x0006f81e,lp
ram:0007fe68  movea 0x45,r0,r15
ram:0007fe6c  st.b r15,0xc[r29]
ram:0007fe70  movea 0xc,r29,r13
ram:0007fe74  addi 0x1,r13,r14
ram:0007fe78  st.b r0,0x0[r14]
ram:0007fe7c  LAB_ram_0007fe7c: ld.w 0x8[sp],lp
ram:0007fe80  ld.w 0x0[sp],r29
ram:0007fe84  ld.w 0x4[sp],r28
ram:0007fe88  add 0xc,sp
ram:0007fe8a  jmp [lp]
*/

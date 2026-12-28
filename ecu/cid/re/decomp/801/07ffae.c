// CRange_Execute @ ram:0007ffae  (1128 bytes)

/* State machine with the extra state 9 RANGE_INIT */

void CRange_Execute(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  
  uVar1 = DAT_ram_010d48d4;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    if (*(int *)(param_1 + 0x30) != 0) {
      CBcFunction_Log(param_1,0,"BC function not initialised");
    }
    CBcFunction_SetState(param_1,0);
    *(undefined1 *)(param_1 + 0xc) = 0x45;
    *(undefined1 *)(param_1 + 0xd) = 0;
    return;
  }
  if (DAT_ram_010d48d4 < *(uint *)(param_1 + 0x34)) {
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
      goto LAB_ram_000801bc;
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
      goto LAB_ram_000801bc;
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
      goto LAB_ram_000801bc;
    }
    if (uVar3 - 7 < 2) goto LAB_ram_000801bc;
    if (uVar3 - 7 == 2) {
      CRange_AutoRefillRecognition(param_1);
      goto LAB_ram_000801bc;
    }
  }
  CBcFunction_Log(param_1,0,"Unknown execution state");
LAB_ram_000801bc:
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
  log_printf("CRange: Time in Execute = %d ticks",DAT_ram_010d48d4 - uVar1);
  return;
}


/* ---- disassembly ----
ram:0007ffae  add -0xc,sp
ram:0007ffb0  st.w lp,0x8[sp]
ram:0007ffb4  st.w r28,0x4[sp]
ram:0007ffb8  st.w r29,0x0[sp]
ram:0007ffbc  mov r6,r29
ram:0007ffbe  movhi 0x10d,r0,r28
ram:0007ffc2  ld.w 0x48d4[r28],r28
ram:0007ffc6  ld.bu 0x2c[r29],r16
ram:0007ffca  cmp r0,r16
ram:0007ffcc  bne 0x0007ffd2
ram:0007ffce  jr 0x000803d4
ram:0007ffd2  LAB_ram_0007ffd2: ld.w 0x34[r29],r15
ram:0007ffd6  cmp r15,r28
ram:0007ffd8  bnc 0x0007ffde
ram:0007ffda  jr 0x00080406
ram:0007ffde  LAB_ram_0007ffde: ld.w 0x64[r29],r10
ram:0007ffe2  addi 0x70,r10,r10
ram:0007ffe6  ld.h 0x0[r10],r13
ram:0007ffea  mov r13,r14
ram:0007ffec  add r29,r14
ram:0007ffee  mov r14,r6
ram:0007fff0  ld.w 0x4[r10],r12
ram:0007fff4  mov 0x7fffc,lp
ram:0007fffa  jmp [r12]
ram:0007fffc  mov r10,r11
ram:0007fffe  ld.w 0x30[r29],r10
ram:00080002  cmp 0x4,r10
ram:00080004  bnc 0x0008001a
ram:00080006  cmp 0x1,r10
ram:00080008  bnc 0x0008000e
ram:0008000a  jr 0x000801ae
ram:0008000e  LAB_ram_0008000e: bne 0x00080014
ram:00080010  jr 0x000801bc
ram:00080014  LAB_ram_00080014: cmp 0x3,r10
ram:00080016  bnc 0x00080090
ram:00080018  br 0x00080038
ram:0008001a  LAB_ram_0008001a: cmp 0x5,r10
ram:0008001c  bc 0x000800f2
ram:0008001e  bne 0x00080024
ram:00080020  jr 0x00080148
ram:00080024  LAB_ram_00080024: add -0x7,r10
ram:00080026  cmp 0x2,r10
ram:00080028  bnc 0x0008002e
ram:0008002a  jr 0x000801bc
ram:0008002e  LAB_ram_0008002e: bne 0x00080034
ram:00080030  jr 0x000801a6
ram:00080034  LAB_ram_00080034: jr 0x000801ae
ram:00080038  LAB_ram_00080038: cmp r0,r11
ram:0008003a  bne 0x0008006e
ram:0008003c  mov r29,r6
ram:0008003e  mov 0x3,r7
ram:00080040  jarl 0x0006f9c2,lp
ram:00080044  ld.w 0x64[r29],r11
ram:00080048  addi 0x78,r11,r11
ram:0008004c  ld.h 0x0[r11],r16
ram:00080050  mov r16,r10
ram:00080052  add r29,r10
ram:00080054  mov r10,r6
ram:00080056  ld.w 0x4[r11],r15
ram:0008005a  mov 0x80062,lp
ram:00080060  jmp [r15]
ram:00080062  addi 0x1d4c,r28,r14
ram:00080066  st.w r14,0x24[r29]
ram:0008006a  jr 0x000801bc
ram:0008006e  LAB_ram_0008006e: ld.w 0x64[r29],r10
ram:00080072  addi 0x78,r10,r10
ram:00080076  ld.h 0x0[r10],r12
ram:0008007a  mov r12,r13
ram:0008007c  add r29,r13
ram:0008007e  mov r13,r6
ram:00080080  ld.w 0x4[r10],r11
ram:00080084  mov 0x8008c,lp
ram:0008008a  jmp [r11]
ram:0008008c  jr 0x000801bc
ram:00080090  LAB_ram_00080090: mov r11,r10
ram:00080092  cmp r0,r10
ram:00080094  bne 0x000800ca
ram:00080096  ld.w 0x64[r29],r10
ram:0008009a  addi 0x78,r10,r10
ram:0008009e  ld.h 0x0[r10],r15
ram:000800a2  mov r15,r16
ram:000800a4  add r29,r16
ram:000800a6  mov r16,r6
ram:000800a8  ld.w 0x4[r10],r14
ram:000800ac  mov 0x800b4,lp
ram:000800b2  jmp [r14]
ram:000800b4  ld.w 0x24[r29],r13
ram:000800b8  cmp r28,r13
ram:000800ba  bnh 0x000800c0
ram:000800bc  jr 0x000801bc
ram:000800c0  LAB_ram_000800c0: mov r29,r6
ram:000800c2  mov 0x4,r7
ram:000800c4  jarl 0x0006f9c2,lp
ram:000800c8  br 0x000801bc
ram:000800ca  LAB_ram_000800ca: mov r29,r6
ram:000800cc  mov 0x2,r7
ram:000800ce  jarl 0x0006f9c2,lp
ram:000800d2  ld.w 0x64[r29],r10
ram:000800d6  addi 0x78,r10,r10
ram:000800da  ld.h 0x0[r10],r11
ram:000800de  mov r11,r12
ram:000800e0  add r29,r12
ram:000800e2  mov r12,r6
ram:000800e4  ld.w 0x4[r10],r10
ram:000800e8  mov 0x800f0,lp
ram:000800ee  jmp [r10]
ram:000800f0  br 0x000801bc
ram:000800f2  LAB_ram_000800f2: mov r11,r16
ram:000800f4  cmp r0,r16
ram:000800f6  be 0x00080128
ram:000800f8  mov r29,r6
ram:000800fa  mov 0x5,r7
ram:000800fc  jarl 0x0006f9c2,lp
ram:00080100  addi 0xdac,r28,r15
ram:00080104  st.w r15,0x28[r29]
ram:00080108  ld.w 0x64[r29],r10
ram:0008010c  addi 0x78,r10,r10
ram:00080110  ld.h 0x0[r10],r13
ram:00080114  mov r13,r14
ram:00080116  add r29,r14
ram:00080118  mov r14,r6
ram:0008011a  ld.w 0x4[r10],r12
ram:0008011e  mov 0x80126,lp
ram:00080124  jmp [r12]
ram:00080126  br 0x000801bc
ram:00080128  LAB_ram_00080128: ld.w 0x64[r29],r12
ram:0008012c  addi 0x78,r12,r12
ram:00080130  ld.h 0x0[r12],r10
ram:00080134  mov r10,r11
ram:00080136  add r29,r11
ram:00080138  mov r11,r6
ram:0008013a  ld.w 0x4[r12],r16
ram:0008013e  mov 0x80146,lp
ram:00080144  jmp [r16]
ram:00080146  br 0x000801bc
ram:00080148  LAB_ram_00080148: mov r11,r15
ram:0008014a  cmp r0,r15
ram:0008014c  be 0x0008017e
ram:0008014e  ld.w 0x28[r29],r14
ram:00080152  cmp r28,r14
ram:00080154  bh 0x0008015e
ram:00080156  mov r29,r6
ram:00080158  mov 0x2,r7
ram:0008015a  jarl 0x0006f9c2,lp
ram:0008015e  LAB_ram_0008015e: ld.w 0x64[r29],r10
ram:00080162  addi 0x78,r10,r10
ram:00080166  ld.h 0x0[r10],r12
ram:0008016a  mov r12,r13
ram:0008016c  add r29,r13
ram:0008016e  mov r13,r6
ram:00080170  ld.w 0x4[r10],r11
ram:00080174  mov 0x8017c,lp
ram:0008017a  jmp [r11]
ram:0008017c  br 0x000801bc
ram:0008017e  LAB_ram_0008017e: ld.w 0x64[r29],r11
ram:00080182  addi 0x78,r11,r11
ram:00080186  ld.h 0x0[r11],r16
ram:0008018a  mov r16,r10
ram:0008018c  add r29,r10
ram:0008018e  mov r10,r6
ram:00080190  ld.w 0x4[r11],r15
ram:00080194  mov 0x8019c,lp
ram:0008019a  jmp [r15]
ram:0008019c  mov r29,r6
ram:0008019e  mov 0x4,r7
ram:000801a0  jarl 0x0006f9c2,lp
ram:000801a4  br 0x000801bc
ram:000801a6  LAB_ram_000801a6: mov r29,r6
ram:000801a8  jarl 0x00080d9a,lp
ram:000801ac  br 0x000801bc
ram:000801ae  LAB_ram_000801ae: mov r29,r6
ram:000801b0  mov 0x0,r7
ram:000801b2  mov 0xd2cf0,r8
ram:000801b8  jarl 0x0006fa14,lp
ram:000801bc  LAB_ram_000801bc: mov r29,r6
ram:000801be  jarl 0x0006f2f8,lp
ram:000801c2  mov r29,r6
ram:000801c4  jarl 0x00081698,lp
ram:000801c8  movea 0x3e8,r0,r12
ram:000801cc  mov r12,r13
ram:000801ce  ld.hu 0x2[r29],r11
ram:000801d2  mul r11,r13,r0
ram:000801d6  mov r13,r14
ram:000801d8  addi 0x3e7,r14,r10
ram:000801dc  movea 0x3e8,r0,r15
ram:000801e0  mov r10,r14
ram:000801e2  divh r15,r14
ram:000801e4  mov r14,r16
ram:000801e6  ld.w 0x34[r29],r13
ram:000801ea  add r16,r13
ram:000801ec  st.w r13,0x34[r29]
ram:000801f0  ld.w 0x64[r29],r10
ram:000801f4  addi 0x58,r10,r10
ram:000801f8  ld.h 0x0[r10],r11
ram:000801fc  mov r11,r12
ram:000801fe  add r29,r12
ram:00080200  mov r12,r6
ram:00080202  ld.w 0x4[r10],r10
ram:00080206  mov 0x8020e,lp
ram:0008020c  jmp [r10]
ram:0008020e  ld.w 0x64[r29],r10
ram:00080212  addi 0xa0,r10,r10
ram:00080216  ld.h 0x0[r10],r15
ram:0008021a  mov r15,r16
ram:0008021c  add r29,r16
ram:0008021e  mov r16,r6
ram:00080220  ld.w 0x4[r10],r14
ram:00080224  mov 0x8022c,lp
ram:0008022a  jmp [r14]
ram:0008022c  mov r29,r6
ram:0008022e  jarl 0x00081aa6,lp
ram:00080232  mov 0xf,r6
ram:00080234  mov 0x8,r7
ram:00080236  jarl 0x0002e1e8,lp
ram:0008023a  ld.w 0x30[r29],r13
ram:0008023e  cmp 0x1,r13
ram:00080240  bne 0x0008024a
ram:00080242  mov 0xd2e20,r12
ram:00080248  br 0x000802d2
ram:0008024a  LAB_ram_0008024a: ld.w 0x30[r29],r12
ram:0008024e  cmp 0x2,r12
ram:00080250  bne 0x0008025a
ram:00080252  mov 0xd2ce0,r10
ram:00080258  br 0x000802d0
ram:0008025a  LAB_ram_0008025a: ld.w 0x30[r29],r11
ram:0008025e  cmp 0x3,r11
ram:00080260  bne 0x0008026a
ram:00080262  mov 0xd2db8,r10
ram:00080268  br 0x000802d0
ram:0008026a  LAB_ram_0008026a: ld.w 0x30[r29],r10
ram:0008026e  cmp 0x4,r10
ram:00080270  bne 0x0008027a
ram:00080272  mov 0xd2d38,r10
ram:00080278  br 0x000802d0
ram:0008027a  LAB_ram_0008027a: ld.w 0x30[r29],r16
ram:0008027e  cmp 0x5,r16
ram:00080280  bne 0x0008028a
ram:00080282  mov 0xd2d54,r10
ram:00080288  br 0x000802d0
ram:0008028a  LAB_ram_0008028a: ld.w 0x30[r29],r15
ram:0008028e  cmp 0x6,r15
ram:00080290  bne 0x0008029a
ram:00080292  mov 0xd2ce8,r10
ram:00080298  br 0x000802d0
ram:0008029a  LAB_ram_0008029a: ld.w 0x30[r29],r14
ram:0008029e  cmp 0x7,r14
ram:000802a0  bne 0x000802aa
ram:000802a2  mov 0xd2dc8,r10
ram:000802a8  br 0x000802d0
ram:000802aa  LAB_ram_000802aa: ld.w 0x30[r29],r13
ram:000802ae  cmp 0x8,r13
ram:000802b0  bne 0x000802ba
ram:000802b2  mov 0xd2dd8,r10
ram:000802b8  br 0x000802d0
ram:000802ba  LAB_ram_000802ba: ld.w 0x30[r29],r12
ram:000802be  cmp 0x9,r12
ram:000802c0  bne 0x000802ca
ram:000802c2  mov 0xd2e2c,r10
ram:000802c8  br 0x000802d0
ram:000802ca  LAB_ram_000802ca: mov 0xd2e38,r10
ram:000802d0  LAB_ram_000802d0: mov r10,r12
ram:000802d2  LAB_ram_000802d2: mov r12,r7
ram:000802d4  mov 0xd2e0c,r6
ram:000802da  jarl 0x0002e230,lp
ram:000802de  mov 0xf,r6
ram:000802e0  mov 0x8,r7
ram:000802e2  jarl 0x0002e1e8,lp
ram:000802e6  ld.w 0x480[r29],r12
ram:000802ea  mov r12,r6
ram:000802ec  jarl 0x000ba2ee,lp
ram:000802f0  mov r10,r12
ram:000802f2  mov r12,r7
ram:000802f4  mov 0xd2e48,r6
ram:000802fa  jarl 0x0002e230,lp
ram:000802fe  mov 0xf,r6
ram:00080300  mov 0x8,r7
ram:00080302  jarl 0x0002e1e8,lp
ram:00080306  ld.w 0x47c[r29],r12
ram:0008030a  mov r12,r6
ram:0008030c  jarl 0x000ba2ee,lp
ram:00080310  mov r10,r12
ram:00080312  mov r12,r7
ram:00080314  mov 0xd2e70,r6
ram:0008031a  jarl 0x0002e230,lp
ram:0008031e  mov 0xf,r6
ram:00080320  mov 0x8,r7
ram:00080322  jarl 0x0002e1e8,lp
ram:00080326  ld.w 0x518[r29],r6
ram:0008032a  jarl 0x000b9fc8,lp
ram:0008032e  mov r10,r14
ram:00080330  mov r11,r15
ram:00080332  mov 0x408f4000,r13
ram:00080338  mov 0x0,r12
ram:0008033a  mov r14,r8
ram:0008033c  mov r15,r9
ram:0008033e  mov r12,r6
ram:00080340  mov r13,r7
ram:00080342  jarl 0x000ba5c2,lp
ram:00080346  mov r10,r12
ram:00080348  mov r11,r13
ram:0008034a  mov r12,r6
ram:0008034c  mov r13,r7
ram:0008034e  jarl 0x000ba238,lp
ram:00080352  mov r10,r12
ram:00080354  mov r12,r7
ram:00080356  mov 0xd2d70,r6
ram:0008035c  jarl 0x0002e230,lp
ram:00080360  mov 0xf,r6
ram:00080362  mov 0x8,r7
ram:00080364  jarl 0x0002e1e8,lp
ram:00080368  ld.w 0x514[r29],r6
ram:0008036c  jarl 0x000b9fc8,lp
ram:00080370  mov r10,r14
ram:00080372  mov r11,r15
ram:00080374  mov 0x408f4000,r13
ram:0008037a  mov 0x0,r12
ram:0008037c  mov r14,r8
ram:0008037e  mov r15,r9
ram:00080380  mov r12,r6
ram:00080382  mov r13,r7
ram:00080384  jarl 0x000ba5c2,lp
ram:00080388  mov r10,r6
ram:0008038a  mov r11,r7
ram:0008038c  jarl 0x000ba238,lp
ram:00080390  mov r10,r7
ram:00080392  mov 0xd2d08,r6
ram:00080398  jarl 0x0002e230,lp
ram:0008039c  mov 0xf,r6
ram:0008039e  mov 0x8,r7
ram:000803a0  jarl 0x0002e1e8,lp
ram:000803a4  ld.w 0x70[r29],r7
ram:000803a8  mov 0xd2df0,r6
ram:000803ae  jarl 0x0002e230,lp
ram:000803b2  mov 0xf,r6
ram:000803b4  mov 0x8,r7
ram:000803b6  jarl 0x0002e1e8,lp
ram:000803ba  movhi 0x10d,r0,r10
ram:000803be  ld.w 0x48d4[r10],r10
ram:000803c2  mov r10,r11
ram:000803c4  sub r28,r11
ram:000803c6  mov r11,r7
ram:000803c8  mov 0xd2e9c,r6
ram:000803ce  jarl 0x0002e230,lp
ram:000803d2  br 0x00080406
ram:000803d4  LAB_ram_000803d4: ld.w 0x30[r29],r16
ram:000803d8  cmp r0,r16
ram:000803da  be 0x000803ea
ram:000803dc  mov r29,r6
ram:000803de  mov 0x0,r7
ram:000803e0  mov 0xd2d9c,r8
ram:000803e6  jarl 0x0006fa14,lp
ram:000803ea  LAB_ram_000803ea: mov r29,r6
ram:000803ec  mov 0x0,r7
ram:000803ee  jarl 0x0006f9c2,lp
ram:000803f2  movea 0x45,r0,r15
ram:000803f6  st.b r15,0xc[r29]
ram:000803fa  movea 0xc,r29,r13
ram:000803fe  addi 0x1,r13,r14
ram:00080402  st.b r0,0x0[r14]
ram:00080406  LAB_ram_00080406: ld.w 0x8[sp],lp
ram:0008040a  ld.w 0x0[sp],r29
ram:0008040e  ld.w 0x4[sp],r28
ram:00080412  add 0xc,sp
ram:00080414  jmp [lp]
*/

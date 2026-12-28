// FUN_ram_00081318 @ ram:00081318  (1128 bytes)

void FUN_ram_00081318(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  
  uVar1 = DAT_ram_01044de0;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_ram_00071126(param_1,0,"BC function not initialised");
    }
    FUN_ram_000710d4(param_1,0);
    *(undefined1 *)(param_1 + 0xc) = 0x45;
    *(undefined1 *)(param_1 + 0xd) = 0;
    return;
  }
  if (DAT_ram_01044de0 < *(uint *)(param_1 + 0x34)) {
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
            FUN_ram_000710d4(param_1,3);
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
            FUN_ram_000710d4(param_1,4);
          }
        }
        else {
          FUN_ram_000710d4(param_1,2);
          (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
        }
      }
      goto LAB_ram_00081526;
    }
  }
  else {
    if (uVar3 < 5) {
      if (iVar2 == 0) {
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
      else {
        FUN_ram_000710d4(param_1,5);
        *(uint *)(param_1 + 0x28) = uVar1 + 0xdac;
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
      goto LAB_ram_00081526;
    }
    if (uVar3 == 5) {
      if (iVar2 == 0) {
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
        FUN_ram_000710d4(param_1,4);
      }
      else {
        if (*(uint *)(param_1 + 0x28) <= uVar1) {
          FUN_ram_000710d4(param_1,2);
        }
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
      goto LAB_ram_00081526;
    }
    if (uVar3 - 7 < 2) goto LAB_ram_00081526;
    if (uVar3 - 7 == 2) {
      FUN_ram_00082104(param_1);
      goto LAB_ram_00081526;
    }
  }
  FUN_ram_00071126(param_1,0,"Unknown execution state");
LAB_ram_00081526:
  FUN_ram_00070a0a(param_1);
  FUN_ram_00082a02(param_1);
  *(uint *)(param_1 + 0x34) =
       *(int *)(param_1 + 0x34) + ((uint)*(ushort *)(param_1 + 2) * 1000 + 999) / 1000;
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  FUN_ram_00082e10(param_1);
  FUN_ram_0002ed1a(0xf,8);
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
  FUN_ram_0002ed1a(0xf,8);
  uVar4 = FUN_ram_000bebee(*(undefined4 *)(param_1 + 0x480));
  log_printf("CRange: m_timeAveragedTankContent = %d",uVar4);
  FUN_ram_0002ed1a(0xf,8);
  uVar4 = FUN_ram_000bebee(*(undefined4 *)(param_1 + 0x47c));
  log_printf("CRange: m_distTimeAveragedTankContent = %d",uVar4);
  FUN_ram_0002ed1a(0xf,8);
  uVar6 = FUN_ram_000be8c8(*(undefined4 *)(param_1 + 0x518));
  uVar6 = FUN_ram_000beec2(0,0x408f4000,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
  uVar4 = FUN_ram_000beb38((int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
  log_printf("CRange: m_timeAveragedRangeConsumption = %d",uVar4);
  FUN_ram_0002ed1a(0xf,8);
  uVar6 = FUN_ram_000be8c8(*(undefined4 *)(param_1 + 0x514));
  uVar6 = FUN_ram_000beec2(0,0x408f4000,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
  uVar4 = FUN_ram_000beb38((int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
  log_printf("CRange: m_distTimeAveragedRangeConsumption = %d",uVar4);
  FUN_ram_0002ed1a(0xf,8);
  log_printf("CRange: m_rangeValue = %d",*(undefined4 *)(param_1 + 0x70));
  FUN_ram_0002ed1a(0xf,8);
  log_printf("CRange: Time in Execute = %d ticks",DAT_ram_01044de0 - uVar1);
  return;
}


/* ---- disassembly ----
ram:00081318  add -0xc,sp
ram:0008131a  st.w lp,0x8[sp]
ram:0008131e  st.w r28,0x4[sp]
ram:00081322  st.w r29,0x0[sp]
ram:00081326  mov r6,r29
ram:00081328  movhi 0x104,r0,r28
ram:0008132c  ld.w 0x4de0[r28],r28
ram:00081330  ld.bu 0x2c[r29],r16
ram:00081334  cmp r0,r16
ram:00081336  bne 0x0008133c
ram:00081338  jr 0x0008173e
ram:0008133c  LAB_ram_0008133c: ld.w 0x34[r29],r15
ram:00081340  cmp r15,r28
ram:00081342  bnc 0x00081348
ram:00081344  jr 0x00081770
ram:00081348  LAB_ram_00081348: ld.w 0x64[r29],r10
ram:0008134c  addi 0x70,r10,r10
ram:00081350  ld.h 0x0[r10],r13
ram:00081354  mov r13,r14
ram:00081356  add r29,r14
ram:00081358  mov r14,r6
ram:0008135a  ld.w 0x4[r10],r12
ram:0008135e  mov 0x81366,lp
ram:00081364  jmp [r12]
ram:00081366  mov r10,r11
ram:00081368  ld.w 0x30[r29],r10
ram:0008136c  cmp 0x4,r10
ram:0008136e  bnc 0x00081384
ram:00081370  cmp 0x1,r10
ram:00081372  bnc 0x00081378
ram:00081374  jr 0x00081518
ram:00081378  LAB_ram_00081378: bne 0x0008137e
ram:0008137a  jr 0x00081526
ram:0008137e  LAB_ram_0008137e: cmp 0x3,r10
ram:00081380  bnc 0x000813fa
ram:00081382  br 0x000813a2
ram:00081384  LAB_ram_00081384: cmp 0x5,r10
ram:00081386  bc 0x0008145c
ram:00081388  bne 0x0008138e
ram:0008138a  jr 0x000814b2
ram:0008138e  LAB_ram_0008138e: add -0x7,r10
ram:00081390  cmp 0x2,r10
ram:00081392  bnc 0x00081398
ram:00081394  jr 0x00081526
ram:00081398  LAB_ram_00081398: bne 0x0008139e
ram:0008139a  jr 0x00081510
ram:0008139e  LAB_ram_0008139e: jr 0x00081518
ram:000813a2  LAB_ram_000813a2: cmp r0,r11
ram:000813a4  bne 0x000813d8
ram:000813a6  mov r29,r6
ram:000813a8  mov 0x3,r7
ram:000813aa  jarl 0x000710d4,lp
ram:000813ae  ld.w 0x64[r29],r11
ram:000813b2  addi 0x78,r11,r11
ram:000813b6  ld.h 0x0[r11],r16
ram:000813ba  mov r16,r10
ram:000813bc  add r29,r10
ram:000813be  mov r10,r6
ram:000813c0  ld.w 0x4[r11],r15
ram:000813c4  mov 0x813cc,lp
ram:000813ca  jmp [r15]
ram:000813cc  addi 0x1d4c,r28,r14
ram:000813d0  st.w r14,0x24[r29]
ram:000813d4  jr 0x00081526
ram:000813d8  LAB_ram_000813d8: ld.w 0x64[r29],r10
ram:000813dc  addi 0x78,r10,r10
ram:000813e0  ld.h 0x0[r10],r12
ram:000813e4  mov r12,r13
ram:000813e6  add r29,r13
ram:000813e8  mov r13,r6
ram:000813ea  ld.w 0x4[r10],r11
ram:000813ee  mov 0x813f6,lp
ram:000813f4  jmp [r11]
ram:000813f6  jr 0x00081526
ram:000813fa  LAB_ram_000813fa: mov r11,r10
ram:000813fc  cmp r0,r10
ram:000813fe  bne 0x00081434
ram:00081400  ld.w 0x64[r29],r10
ram:00081404  addi 0x78,r10,r10
ram:00081408  ld.h 0x0[r10],r15
ram:0008140c  mov r15,r16
ram:0008140e  add r29,r16
ram:00081410  mov r16,r6
ram:00081412  ld.w 0x4[r10],r14
ram:00081416  mov 0x8141e,lp
ram:0008141c  jmp [r14]
ram:0008141e  ld.w 0x24[r29],r13
ram:00081422  cmp r28,r13
ram:00081424  bnh 0x0008142a
ram:00081426  jr 0x00081526
ram:0008142a  LAB_ram_0008142a: mov r29,r6
ram:0008142c  mov 0x4,r7
ram:0008142e  jarl 0x000710d4,lp
ram:00081432  br 0x00081526
ram:00081434  LAB_ram_00081434: mov r29,r6
ram:00081436  mov 0x2,r7
ram:00081438  jarl 0x000710d4,lp
ram:0008143c  ld.w 0x64[r29],r10
ram:00081440  addi 0x78,r10,r10
ram:00081444  ld.h 0x0[r10],r11
ram:00081448  mov r11,r12
ram:0008144a  add r29,r12
ram:0008144c  mov r12,r6
ram:0008144e  ld.w 0x4[r10],r10
ram:00081452  mov 0x8145a,lp
ram:00081458  jmp [r10]
ram:0008145a  br 0x00081526
ram:0008145c  LAB_ram_0008145c: mov r11,r16
ram:0008145e  cmp r0,r16
ram:00081460  be 0x00081492
ram:00081462  mov r29,r6
ram:00081464  mov 0x5,r7
ram:00081466  jarl 0x000710d4,lp
ram:0008146a  addi 0xdac,r28,r15
ram:0008146e  st.w r15,0x28[r29]
ram:00081472  ld.w 0x64[r29],r10
ram:00081476  addi 0x78,r10,r10
ram:0008147a  ld.h 0x0[r10],r13
ram:0008147e  mov r13,r14
ram:00081480  add r29,r14
ram:00081482  mov r14,r6
ram:00081484  ld.w 0x4[r10],r12
ram:00081488  mov 0x81490,lp
ram:0008148e  jmp [r12]
ram:00081490  br 0x00081526
ram:00081492  LAB_ram_00081492: ld.w 0x64[r29],r12
ram:00081496  addi 0x78,r12,r12
ram:0008149a  ld.h 0x0[r12],r10
ram:0008149e  mov r10,r11
ram:000814a0  add r29,r11
ram:000814a2  mov r11,r6
ram:000814a4  ld.w 0x4[r12],r16
ram:000814a8  mov 0x814b0,lp
ram:000814ae  jmp [r16]
ram:000814b0  br 0x00081526
ram:000814b2  LAB_ram_000814b2: mov r11,r15
ram:000814b4  cmp r0,r15
ram:000814b6  be 0x000814e8
ram:000814b8  ld.w 0x28[r29],r14
ram:000814bc  cmp r28,r14
ram:000814be  bh 0x000814c8
ram:000814c0  mov r29,r6
ram:000814c2  mov 0x2,r7
ram:000814c4  jarl 0x000710d4,lp
ram:000814c8  LAB_ram_000814c8: ld.w 0x64[r29],r10
ram:000814cc  addi 0x78,r10,r10
ram:000814d0  ld.h 0x0[r10],r12
ram:000814d4  mov r12,r13
ram:000814d6  add r29,r13
ram:000814d8  mov r13,r6
ram:000814da  ld.w 0x4[r10],r11
ram:000814de  mov 0x814e6,lp
ram:000814e4  jmp [r11]
ram:000814e6  br 0x00081526
ram:000814e8  LAB_ram_000814e8: ld.w 0x64[r29],r11
ram:000814ec  addi 0x78,r11,r11
ram:000814f0  ld.h 0x0[r11],r16
ram:000814f4  mov r16,r10
ram:000814f6  add r29,r10
ram:000814f8  mov r10,r6
ram:000814fa  ld.w 0x4[r11],r15
ram:000814fe  mov 0x81506,lp
ram:00081504  jmp [r15]
ram:00081506  mov r29,r6
ram:00081508  mov 0x4,r7
ram:0008150a  jarl 0x000710d4,lp
ram:0008150e  br 0x00081526
ram:00081510  LAB_ram_00081510: mov r29,r6
ram:00081512  jarl 0x00082104,lp
ram:00081516  br 0x00081526
ram:00081518  LAB_ram_00081518: mov r29,r6
ram:0008151a  mov 0x0,r7
ram:0008151c  mov 0xd6308,r8
ram:00081522  jarl 0x00071126,lp
ram:00081526  LAB_ram_00081526: mov r29,r6
ram:00081528  jarl 0x00070a0a,lp
ram:0008152c  mov r29,r6
ram:0008152e  jarl 0x00082a02,lp
ram:00081532  movea 0x3e8,r0,r12
ram:00081536  mov r12,r13
ram:00081538  ld.hu 0x2[r29],r11
ram:0008153c  mul r11,r13,r0
ram:00081540  mov r13,r14
ram:00081542  addi 0x3e7,r14,r10
ram:00081546  movea 0x3e8,r0,r15
ram:0008154a  mov r10,r14
ram:0008154c  divh r15,r14
ram:0008154e  mov r14,r16
ram:00081550  ld.w 0x34[r29],r13
ram:00081554  add r16,r13
ram:00081556  st.w r13,0x34[r29]
ram:0008155a  ld.w 0x64[r29],r10
ram:0008155e  addi 0x58,r10,r10
ram:00081562  ld.h 0x0[r10],r11
ram:00081566  mov r11,r12
ram:00081568  add r29,r12
ram:0008156a  mov r12,r6
ram:0008156c  ld.w 0x4[r10],r10
ram:00081570  mov 0x81578,lp
ram:00081576  jmp [r10]
ram:00081578  ld.w 0x64[r29],r10
ram:0008157c  addi 0xa0,r10,r10
ram:00081580  ld.h 0x0[r10],r15
ram:00081584  mov r15,r16
ram:00081586  add r29,r16
ram:00081588  mov r16,r6
ram:0008158a  ld.w 0x4[r10],r14
ram:0008158e  mov 0x81596,lp
ram:00081594  jmp [r14]
ram:00081596  mov r29,r6
ram:00081598  jarl 0x00082e10,lp
ram:0008159c  mov 0xf,r6
ram:0008159e  mov 0x8,r7
ram:000815a0  jarl 0x0002ed1a,lp
ram:000815a4  ld.w 0x30[r29],r13
ram:000815a8  cmp 0x1,r13
ram:000815aa  bne 0x000815b4
ram:000815ac  mov 0xd6438,r12
ram:000815b2  br 0x0008163c
ram:000815b4  LAB_ram_000815b4: ld.w 0x30[r29],r12
ram:000815b8  cmp 0x2,r12
ram:000815ba  bne 0x000815c4
ram:000815bc  mov 0xd62f8,r10
ram:000815c2  br 0x0008163a
ram:000815c4  LAB_ram_000815c4: ld.w 0x30[r29],r11
ram:000815c8  cmp 0x3,r11
ram:000815ca  bne 0x000815d4
ram:000815cc  mov 0xd63d0,r10
ram:000815d2  br 0x0008163a
ram:000815d4  LAB_ram_000815d4: ld.w 0x30[r29],r10
ram:000815d8  cmp 0x4,r10
ram:000815da  bne 0x000815e4
ram:000815dc  mov 0xd6350,r10
ram:000815e2  br 0x0008163a
ram:000815e4  LAB_ram_000815e4: ld.w 0x30[r29],r16
ram:000815e8  cmp 0x5,r16
ram:000815ea  bne 0x000815f4
ram:000815ec  mov 0xd636c,r10
ram:000815f2  br 0x0008163a
ram:000815f4  LAB_ram_000815f4: ld.w 0x30[r29],r15
ram:000815f8  cmp 0x6,r15
ram:000815fa  bne 0x00081604
ram:000815fc  mov 0xd6300,r10
ram:00081602  br 0x0008163a
ram:00081604  LAB_ram_00081604: ld.w 0x30[r29],r14
ram:00081608  cmp 0x7,r14
ram:0008160a  bne 0x00081614
ram:0008160c  mov 0xd63e0,r10
ram:00081612  br 0x0008163a
ram:00081614  LAB_ram_00081614: ld.w 0x30[r29],r13
ram:00081618  cmp 0x8,r13
ram:0008161a  bne 0x00081624
ram:0008161c  mov 0xd63f0,r10
ram:00081622  br 0x0008163a
ram:00081624  LAB_ram_00081624: ld.w 0x30[r29],r12
ram:00081628  cmp 0x9,r12
ram:0008162a  bne 0x00081634
ram:0008162c  mov 0xd6444,r10
ram:00081632  br 0x0008163a
ram:00081634  LAB_ram_00081634: mov 0xd6450,r10
ram:0008163a  LAB_ram_0008163a: mov r10,r12
ram:0008163c  LAB_ram_0008163c: mov r12,r7
ram:0008163e  mov 0xd6424,r6
ram:00081644  jarl 0x0002ed62,lp
ram:00081648  mov 0xf,r6
ram:0008164a  mov 0x8,r7
ram:0008164c  jarl 0x0002ed1a,lp
ram:00081650  ld.w 0x480[r29],r12
ram:00081654  mov r12,r6
ram:00081656  jarl 0x000bebee,lp
ram:0008165a  mov r10,r12
ram:0008165c  mov r12,r7
ram:0008165e  mov 0xd6460,r6
ram:00081664  jarl 0x0002ed62,lp
ram:00081668  mov 0xf,r6
ram:0008166a  mov 0x8,r7
ram:0008166c  jarl 0x0002ed1a,lp
ram:00081670  ld.w 0x47c[r29],r12
ram:00081674  mov r12,r6
ram:00081676  jarl 0x000bebee,lp
ram:0008167a  mov r10,r12
ram:0008167c  mov r12,r7
ram:0008167e  mov 0xd6488,r6
ram:00081684  jarl 0x0002ed62,lp
ram:00081688  mov 0xf,r6
ram:0008168a  mov 0x8,r7
ram:0008168c  jarl 0x0002ed1a,lp
ram:00081690  ld.w 0x518[r29],r6
ram:00081694  jarl 0x000be8c8,lp
ram:00081698  mov r10,r14
ram:0008169a  mov r11,r15
ram:0008169c  mov 0x408f4000,r13
ram:000816a2  mov 0x0,r12
ram:000816a4  mov r14,r8
ram:000816a6  mov r15,r9
ram:000816a8  mov r12,r6
ram:000816aa  mov r13,r7
ram:000816ac  jarl 0x000beec2,lp
ram:000816b0  mov r10,r12
ram:000816b2  mov r11,r13
ram:000816b4  mov r12,r6
ram:000816b6  mov r13,r7
ram:000816b8  jarl 0x000beb38,lp
ram:000816bc  mov r10,r12
ram:000816be  mov r12,r7
ram:000816c0  mov 0xd6388,r6
ram:000816c6  jarl 0x0002ed62,lp
ram:000816ca  mov 0xf,r6
ram:000816cc  mov 0x8,r7
ram:000816ce  jarl 0x0002ed1a,lp
ram:000816d2  ld.w 0x514[r29],r6
ram:000816d6  jarl 0x000be8c8,lp
ram:000816da  mov r10,r14
ram:000816dc  mov r11,r15
ram:000816de  mov 0x408f4000,r13
ram:000816e4  mov 0x0,r12
ram:000816e6  mov r14,r8
ram:000816e8  mov r15,r9
ram:000816ea  mov r12,r6
ram:000816ec  mov r13,r7
ram:000816ee  jarl 0x000beec2,lp
ram:000816f2  mov r10,r6
ram:000816f4  mov r11,r7
ram:000816f6  jarl 0x000beb38,lp
ram:000816fa  mov r10,r7
ram:000816fc  mov 0xd6320,r6
ram:00081702  jarl 0x0002ed62,lp
ram:00081706  mov 0xf,r6
ram:00081708  mov 0x8,r7
ram:0008170a  jarl 0x0002ed1a,lp
ram:0008170e  ld.w 0x70[r29],r7
ram:00081712  mov 0xd6408,r6
ram:00081718  jarl 0x0002ed62,lp
ram:0008171c  mov 0xf,r6
ram:0008171e  mov 0x8,r7
ram:00081720  jarl 0x0002ed1a,lp
ram:00081724  movhi 0x104,r0,r10
ram:00081728  ld.w 0x4de0[r10],r10
ram:0008172c  mov r10,r11
ram:0008172e  sub r28,r11
ram:00081730  mov r11,r7
ram:00081732  mov 0xd64b4,r6
ram:00081738  jarl 0x0002ed62,lp
ram:0008173c  br 0x00081770
ram:0008173e  LAB_ram_0008173e: ld.w 0x30[r29],r16
ram:00081742  cmp r0,r16
ram:00081744  be 0x00081754
ram:00081746  mov r29,r6
ram:00081748  mov 0x0,r7
ram:0008174a  mov 0xd63b4,r8
ram:00081750  jarl 0x00071126,lp
ram:00081754  LAB_ram_00081754: mov r29,r6
ram:00081756  mov 0x0,r7
ram:00081758  jarl 0x000710d4,lp
ram:0008175c  movea 0x45,r0,r15
ram:00081760  st.b r15,0xc[r29]
ram:00081764  movea 0xc,r29,r13
ram:00081768  addi 0x1,r13,r14
ram:0008176c  st.b r0,0x0[r14]
ram:00081770  LAB_ram_00081770: ld.w 0x8[sp],lp
ram:00081774  ld.w 0x0[sp],r29
ram:00081778  ld.w 0x4[sp],r28
ram:0008177c  add 0xc,sp
ram:0008177e  jmp [lp]
*/

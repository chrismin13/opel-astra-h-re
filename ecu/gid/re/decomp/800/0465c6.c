// FUN_ram_000465c6 @ ram:000465c6  (666 bytes)

int FUN_ram_000465c6(int *param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  byte bStack_11;
  
  bVar1 = true;
  if ((char)param_1[10] == '\0') {
    iVar3 = FUN_ram_0004655c();
    FUN_ram_0002ed06(*(undefined4 *)(iVar3 + 4),1);
    log_printf("CTempSensor object not initialised");
    return 3;
  }
  param_1[0xb] = param_1[0xb] + 1;
  iVar3 = FUN_ram_000233c4(param_1[6]);
  *param_1 = iVar3;
  uVar2 = FUN_ram_0002339c(param_1[6]);
  *(undefined2 *)(param_1 + 1) = uVar2;
  FUN_ram_000468a0(param_1,&bStack_11);
  if (((bStack_11 & 1) != 0) || ((bStack_11 & 2) != 0)) {
    bVar1 = false;
    param_1[4] = DAT_ram_01044de0;
  }
  if (param_1[5] == 0) {
    if (bVar1) {
      param_1[5] = 1;
    }
    else {
      iVar3 = FUN_ram_0004655c();
      FUN_ram_0002ed06(*(undefined4 *)(iVar3 + 4),1);
      log_printf("CTempSensor: AD value %d (channel %d) invalid at startup, entering INVALID state immediately"
                 ,(short)param_1[1],param_1[6]);
      param_1[5] = 3;
    }
  }
  uVar4 = param_1[5];
  if (uVar4 != 0) {
    if (uVar4 == 1) {
      if (bVar1) {
        param_1[2] = *param_1;
      }
      else {
        param_1[3] = DAT_ram_01044de0;
        iVar3 = FUN_ram_0004655c();
        FUN_ram_0002ed06(*(undefined4 *)(iVar3 + 4),2);
        log_printf("CTempSensor: AD value %d invalid, freezing old AD value %d (AD channel %d) for max 8 seconds"
                   ,(short)param_1[1],param_1[2],param_1[6]);
        param_1[5] = 2;
      }
      goto LAB_ram_00046828;
    }
    if (uVar4 < 3) {
      if ((uint)(DAT_ram_01044de0 - param_1[4]) / 1000 < 5) {
        if (7 < (uint)(DAT_ram_01044de0 - param_1[3]) / 1000) {
          iVar3 = FUN_ram_0004655c();
          FUN_ram_0002ed06(*(undefined4 *)(iVar3 + 4),1);
          log_printf("CTempSensor: Timeout for frozen AD value %d - entering INVALID state (AD channel %d)"
                     ,param_1[2],param_1[6]);
          param_1[5] = 3;
        }
      }
      else {
        FUN_ram_00023570(param_1[6],0);
        *param_1 = (uint)*(ushort *)(param_1 + 1) * 1000;
        param_1[2] = *param_1;
        iVar3 = FUN_ram_0004655c();
        FUN_ram_0002ed06(*(undefined4 *)(iVar3 + 4),2);
        log_printf("CTempSensor: AD value %d valid for 4 seconds (AD channel %d) - releasing frozen value"
                   ,(short)param_1[1],param_1[6]);
        param_1[5] = 1;
      }
      goto LAB_ram_00046828;
    }
    if (uVar4 == 3) {
      if (4 < (uint)(DAT_ram_01044de0 - param_1[4]) / 1000) {
        FUN_ram_00023570(param_1[6],0);
        *param_1 = (uint)*(ushort *)(param_1 + 1) * 1000;
        param_1[2] = *param_1;
        iVar3 = FUN_ram_0004655c();
        FUN_ram_0002ed06(*(undefined4 *)(iVar3 + 4),2);
        log_printf("CTempSensor: AD value %d valid for 4 seconds (AD channel %d) - leaving INVALID state"
                   ,(short)param_1[1],param_1[6]);
        param_1[5] = 1;
      }
      goto LAB_ram_00046828;
    }
  }
  iVar3 = FUN_ram_0004655c();
  FUN_ram_0002ed06(*(undefined4 *)(iVar3 + 4),1);
  log_printf("CTempSensor: Unknown sensor state %d (AD channel %d)",(char)param_1[5],param_1[6]);
LAB_ram_00046828:
  return param_1[5];
}


/* ---- disassembly ----
ram:000465c6  addi -0x14,sp,sp
ram:000465ca  st.w lp,0x10[sp]
ram:000465ce  st.w r27,0xc[sp]
ram:000465d2  st.w r28,0x8[sp]
ram:000465d6  st.w r29,0x4[sp]
ram:000465da  mov r6,r29
ram:000465dc  mov 0x3,r27
ram:000465de  mov 0x1,r28
ram:000465e0  ld.bu 0x28[r29],r17
ram:000465e4  cmp r0,r17
ram:000465e6  bne 0x000465ec
ram:000465e8  jr 0x0004682e
ram:000465ec  LAB_ram_000465ec: ld.w 0x2c[r29],r16
ram:000465f0  add 0x1,r16
ram:000465f2  st.w r16,0x2c[r29]
ram:000465f6  ld.w 0x18[r29],r6
ram:000465fa  jarl 0x000233c4,lp
ram:000465fe  st.w r10,0x0[r29]
ram:00046602  ld.w 0x18[r29],r6
ram:00046606  jarl 0x0002339c,lp
ram:0004660a  st.h r10,0x4[r29]
ram:0004660e  mov r29,r6
ram:00046610  movea 0x3,sp,r7
ram:00046614  jarl 0x000468a0,lp
ram:00046618  movea 0x1,sp,r19
ram:0004661c  tst1 0x0,0x2[r19]
ram:00046620  bne 0x0004662c
ram:00046622  movea 0x1,sp,r19
ram:00046626  tst1 0x1,0x2[r19]
ram:0004662a  be 0x0004663a
ram:0004662c  LAB_ram_0004662c: mov 0x0,r28
ram:0004662e  movhi 0x104,r0,r15
ram:00046632  ld.w 0x4de0[r15],r15
ram:00046636  st.w r15,0x10[r29]
ram:0004663a  LAB_ram_0004663a: ld.w 0x14[r29],r14
ram:0004663e  cmp r0,r14
ram:00046640  bne 0x00046678
ram:00046642  mov r28,r13
ram:00046644  cmp r0,r13
ram:00046646  be 0x00046650
ram:00046648  mov 0x1,r12
ram:0004664a  st.w r12,0x14[r29]
ram:0004664e  br 0x00046678
ram:00046650  LAB_ram_00046650: jarl 0x0004655c,lp
ram:00046654  ld.w 0x4[r10],r6
ram:00046658  mov 0x1,r7
ram:0004665a  jarl 0x0002ed06,lp
ram:0004665e  ld.hu 0x4[r29],r11
ram:00046662  mov r11,r7
ram:00046664  ld.w 0x18[r29],r8
ram:00046668  mov 0xcc07c,r6
ram:0004666e  jarl 0x0002ed62,lp
ram:00046672  mov 0x3,r10
ram:00046674  st.w r10,0x14[r29]
ram:00046678  LAB_ram_00046678: ld.w 0x14[r29],r11
ram:0004667c  cmp 0x1,r11
ram:0004667e  bnc 0x00046684
ram:00046680  jr 0x00046804
ram:00046684  LAB_ram_00046684: be 0x00046694
ram:00046686  cmp 0x3,r11
ram:00046688  bc 0x000466e2
ram:0004668a  bne 0x00046690
ram:0004668c  jr 0x00046796
ram:00046690  LAB_ram_00046690: jr 0x00046804
ram:00046694  LAB_ram_00046694: mov r28,r17
ram:00046696  cmp r0,r17
ram:00046698  be 0x000466a6
ram:0004669a  ld.w 0x0[r29],r16
ram:0004669e  st.w r16,0x8[r29]
ram:000466a2  jr 0x00046828
ram:000466a6  LAB_ram_000466a6: movhi 0x104,r0,r15
ram:000466aa  ld.w 0x4de0[r15],r15
ram:000466ae  st.w r15,0xc[r29]
ram:000466b2  jarl 0x0004655c,lp
ram:000466b6  ld.w 0x4[r10],r6
ram:000466ba  mov 0x2,r7
ram:000466bc  jarl 0x0002ed06,lp
ram:000466c0  ld.hu 0x4[r29],r14
ram:000466c4  mov r14,r7
ram:000466c6  ld.w 0x8[r29],r8
ram:000466ca  ld.w 0x18[r29],r9
ram:000466ce  mov 0xcc0dc,r6
ram:000466d4  jarl 0x0002ed62,lp
ram:000466d8  mov 0x2,r13
ram:000466da  st.w r13,0x14[r29]
ram:000466de  jr 0x00046828
ram:000466e2  LAB_ram_000466e2: movhi 0x104,r0,r11
ram:000466e6  ld.w 0x4de0[r11],r11
ram:000466ea  ld.w 0x10[r29],r10
ram:000466ee  mov r11,r12
ram:000466f0  sub r10,r12
ram:000466f2  mov r12,r17
ram:000466f4  movea 0x3e8,r0,r16
ram:000466f8  divu r16,r17,r0
ram:000466fc  cmp 0x4,r17
ram:000466fe  bnh 0x00046750
ram:00046700  ld.w 0x18[r29],r6
ram:00046704  mov 0x0,r7
ram:00046706  jarl 0x00023570,lp
ram:0004670a  movea 0x3e8,r0,r13
ram:0004670e  mov r13,r14
ram:00046710  ld.hu 0x4[r29],r12
ram:00046714  mulu r12,r14,r0
ram:00046718  mov r14,r15
ram:0004671a  st.w r15,0x0[r29]
ram:0004671e  ld.w 0x0[r29],r11
ram:00046722  st.w r11,0x8[r29]
ram:00046726  jarl 0x0004655c,lp
ram:0004672a  ld.w 0x4[r10],r6
ram:0004672e  mov 0x2,r7
ram:00046730  jarl 0x0002ed06,lp
ram:00046734  ld.hu 0x4[r29],r10
ram:00046738  mov r10,r7
ram:0004673a  ld.w 0x18[r29],r8
ram:0004673e  mov 0xcc13c,r6
ram:00046744  jarl 0x0002ed62,lp
ram:00046748  mov 0x1,r17
ram:0004674a  st.w r17,0x14[r29]
ram:0004674e  br 0x00046828
ram:00046750  LAB_ram_00046750: movhi 0x104,r0,r15
ram:00046754  ld.w 0x4de0[r15],r15
ram:00046758  ld.w 0xc[r29],r14
ram:0004675c  mov r15,r16
ram:0004675e  sub r14,r16
ram:00046760  mov r16,r13
ram:00046762  movea 0x3e8,r0,r12
ram:00046766  divu r12,r13,r0
ram:0004676a  cmp 0x8,r13
ram:0004676c  bc 0x00046828
ram:0004676e  jarl 0x0004655c,lp
ram:00046772  ld.w 0x4[r10],r6
ram:00046776  mov 0x1,r7
ram:00046778  jarl 0x0002ed06,lp
ram:0004677c  ld.w 0x8[r29],r7
ram:00046780  ld.w 0x18[r29],r8
ram:00046784  mov 0xcc194,r6
ram:0004678a  jarl 0x0002ed62,lp
ram:0004678e  mov 0x3,r11
ram:00046790  st.w r11,0x14[r29]
ram:00046794  br 0x00046828
ram:00046796  LAB_ram_00046796: movhi 0x104,r0,r17
ram:0004679a  ld.w 0x4de0[r17],r17
ram:0004679e  ld.w 0x10[r29],r16
ram:000467a2  mov r17,r10
ram:000467a4  sub r16,r10
ram:000467a6  mov r10,r15
ram:000467a8  movea 0x3e8,r0,r14
ram:000467ac  divu r14,r15,r0
ram:000467b0  cmp 0x4,r15
ram:000467b2  bnh 0x00046828
ram:000467b4  ld.w 0x18[r29],r6
ram:000467b8  mov 0x0,r7
ram:000467ba  jarl 0x00023570,lp
ram:000467be  movea 0x3e8,r0,r11
ram:000467c2  mov r11,r12
ram:000467c4  ld.hu 0x4[r29],r10
ram:000467c8  mulu r10,r12,r0
ram:000467cc  mov r12,r13
ram:000467ce  st.w r13,0x0[r29]
ram:000467d2  ld.w 0x0[r29],r17
ram:000467d6  st.w r17,0x8[r29]
ram:000467da  jarl 0x0004655c,lp
ram:000467de  ld.w 0x4[r10],r6
ram:000467e2  mov 0x2,r7
ram:000467e4  jarl 0x0002ed06,lp
ram:000467e8  ld.hu 0x4[r29],r16
ram:000467ec  mov r16,r7
ram:000467ee  ld.w 0x18[r29],r8
ram:000467f2  mov 0xcc1ec,r6
ram:000467f8  jarl 0x0002ed62,lp
ram:000467fc  mov 0x1,r15
ram:000467fe  st.w r15,0x14[r29]
ram:00046802  br 0x00046828
ram:00046804  LAB_ram_00046804: jarl 0x0004655c,lp
ram:00046808  ld.w 0x4[r10],r6
ram:0004680c  mov 0x1,r7
ram:0004680e  jarl 0x0002ed06,lp
ram:00046812  ld.bu 0x14[r29],r14
ram:00046816  mov r14,r13
ram:00046818  mov r13,r7
ram:0004681a  ld.w 0x18[r29],r8
ram:0004681e  mov 0xcc020,r6
ram:00046824  jarl 0x0002ed62,lp
ram:00046828  LAB_ram_00046828: ld.w 0x14[r29],r27
ram:0004682c  br 0x00046846
ram:0004682e  LAB_ram_0004682e: jarl 0x0004655c,lp
ram:00046832  ld.w 0x4[r10],r6
ram:00046836  mov 0x1,r7
ram:00046838  jarl 0x0002ed06,lp
ram:0004683c  mov 0xcc058,r6
ram:00046842  jarl 0x0002ed62,lp
ram:00046846  LAB_ram_00046846: mov r27,r11
ram:00046848  mov r11,r10
ram:0004684a  ld.w 0x10[sp],lp
ram:0004684e  ld.w 0x4[sp],r29
ram:00046852  ld.w 0x8[sp],r28
ram:00046856  ld.w 0xc[sp],r27
ram:0004685a  addi 0x14,sp,sp
ram:0004685e  jmp [lp]
*/

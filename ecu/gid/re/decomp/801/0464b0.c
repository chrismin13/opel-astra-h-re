// FUN_ram_000464b0 @ ram:000464b0  (690 bytes)

int FUN_ram_000464b0(int *param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  byte bStack_11;
  
  bVar1 = true;
  if ((char)param_1[10] == '\0') {
    iVar3 = FUN_ram_00046446();
    FUN_ram_0002ea64(*(undefined4 *)(iVar3 + 4),1);
    log_printf("CTempSensor object not initialised");
    return 3;
  }
  param_1[0xb] = param_1[0xb] + 1;
  iVar3 = FUN_ram_000233d6(param_1[6]);
  *param_1 = iVar3;
  uVar2 = FUN_ram_000233ae(param_1[6]);
  *(undefined2 *)(param_1 + 1) = uVar2;
  FUN_ram_000467a2(param_1,&bStack_11);
  if (((bStack_11 & 1) != 0) || ((bStack_11 & 2) != 0)) {
    bVar1 = false;
    param_1[4] = DAT_ram_01045708;
  }
  if (param_1[5] == 0) {
    FUN_ram_0002ec9e("First measurement, Raw: %d, Filtered: %d, channel: %d",(short)param_1[1],
                     *param_1,param_1[6]);
    if (bVar1) {
      param_1[5] = 1;
    }
    else {
      iVar3 = FUN_ram_00046446();
      FUN_ram_0002ea64(*(undefined4 *)(iVar3 + 4),1);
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
        param_1[3] = DAT_ram_01045708;
        iVar3 = FUN_ram_00046446();
        FUN_ram_0002ea64(*(undefined4 *)(iVar3 + 4),2);
        log_printf("CTempSensor: AD value %d invalid, freezing old AD value %d (AD channel %d) for max 8 seconds"
                   ,(short)param_1[1],param_1[2],param_1[6]);
        param_1[5] = 2;
      }
      goto LAB_ram_0004672a;
    }
    if (uVar4 < 3) {
      if ((uint)(DAT_ram_01045708 - param_1[4]) / 1000 < 5) {
        if (7 < (uint)(DAT_ram_01045708 - param_1[3]) / 1000) {
          iVar3 = FUN_ram_00046446();
          FUN_ram_0002ea64(*(undefined4 *)(iVar3 + 4),1);
          log_printf("CTempSensor: Timeout for frozen AD value %d - entering INVALID state (AD channel %d)"
                     ,param_1[2],param_1[6]);
          param_1[5] = 3;
        }
      }
      else {
        FUN_ram_00023582(param_1[6],0);
        *param_1 = (uint)*(ushort *)(param_1 + 1) * 1000;
        param_1[2] = *param_1;
        iVar3 = FUN_ram_00046446();
        FUN_ram_0002ea64(*(undefined4 *)(iVar3 + 4),2);
        log_printf("CTempSensor: AD value %d valid for 4 seconds (AD channel %d) - releasing frozen value"
                   ,(short)param_1[1],param_1[6]);
        param_1[5] = 1;
      }
      goto LAB_ram_0004672a;
    }
    if (uVar4 == 3) {
      if (4 < (uint)(DAT_ram_01045708 - param_1[4]) / 1000) {
        FUN_ram_00023582(param_1[6],0);
        *param_1 = (uint)*(ushort *)(param_1 + 1) * 1000;
        param_1[2] = *param_1;
        iVar3 = FUN_ram_00046446();
        FUN_ram_0002ea64(*(undefined4 *)(iVar3 + 4),2);
        log_printf("CTempSensor: AD value %d valid for 4 seconds (AD channel %d) - leaving INVALID state"
                   ,(short)param_1[1],param_1[6]);
        param_1[5] = 1;
      }
      goto LAB_ram_0004672a;
    }
  }
  iVar3 = FUN_ram_00046446();
  FUN_ram_0002ea64(*(undefined4 *)(iVar3 + 4),1);
  log_printf("CTempSensor: Unknown sensor state %d (AD channel %d)",(char)param_1[5],param_1[6]);
LAB_ram_0004672a:
  return param_1[5];
}


/* ---- disassembly ----
ram:000464b0  addi -0x14,sp,sp
ram:000464b4  st.w lp,0x10[sp]
ram:000464b8  st.w r27,0xc[sp]
ram:000464bc  st.w r28,0x8[sp]
ram:000464c0  st.w r29,0x4[sp]
ram:000464c4  mov r6,r29
ram:000464c6  mov 0x3,r27
ram:000464c8  mov 0x1,r28
ram:000464ca  ld.bu 0x28[r29],r17
ram:000464ce  cmp r0,r17
ram:000464d0  bne 0x000464d6
ram:000464d2  jr 0x00046730
ram:000464d6  LAB_ram_000464d6: ld.w 0x2c[r29],r16
ram:000464da  add 0x1,r16
ram:000464dc  st.w r16,0x2c[r29]
ram:000464e0  ld.w 0x18[r29],r6
ram:000464e4  jarl 0x000233d6,lp
ram:000464e8  st.w r10,0x0[r29]
ram:000464ec  ld.w 0x18[r29],r6
ram:000464f0  jarl 0x000233ae,lp
ram:000464f4  st.h r10,0x4[r29]
ram:000464f8  mov r29,r6
ram:000464fa  movea 0x3,sp,r7
ram:000464fe  jarl 0x000467a2,lp
ram:00046502  movea 0x1,sp,r19
ram:00046506  tst1 0x0,0x2[r19]
ram:0004650a  bne 0x00046516
ram:0004650c  movea 0x1,sp,r19
ram:00046510  tst1 0x1,0x2[r19]
ram:00046514  be 0x00046524
ram:00046516  LAB_ram_00046516: mov 0x0,r28
ram:00046518  movhi 0x104,r0,r15
ram:0004651c  ld.w 0x5708[r15],r15
ram:00046520  st.w r15,0x10[r29]
ram:00046524  LAB_ram_00046524: ld.w 0x14[r29],r14
ram:00046528  cmp r0,r14
ram:0004652a  bne 0x0004657a
ram:0004652c  ld.hu 0x4[r29],r13
ram:00046530  mov r13,r7
ram:00046532  ld.w 0x0[r29],r8
ram:00046536  ld.w 0x18[r29],r9
ram:0004653a  mov 0xcced8,r6
ram:00046540  jarl 0x0002ec9e,lp
ram:00046544  mov r28,r12
ram:00046546  cmp r0,r12
ram:00046548  be 0x00046552
ram:0004654a  mov 0x1,r11
ram:0004654c  st.w r11,0x14[r29]
ram:00046550  br 0x0004657a
ram:00046552  LAB_ram_00046552: jarl 0x00046446,lp
ram:00046556  ld.w 0x4[r10],r6
ram:0004655a  mov 0x1,r7
ram:0004655c  jarl 0x0002ea64,lp
ram:00046560  ld.hu 0x4[r29],r10
ram:00046564  mov r10,r7
ram:00046566  ld.w 0x18[r29],r8
ram:0004656a  mov 0xccf6c,r6
ram:00046570  jarl 0x0002eac0,lp
ram:00046574  mov 0x3,r17
ram:00046576  st.w r17,0x14[r29]
ram:0004657a  LAB_ram_0004657a: ld.w 0x14[r29],r11
ram:0004657e  cmp 0x1,r11
ram:00046580  bnc 0x00046586
ram:00046582  jr 0x00046706
ram:00046586  LAB_ram_00046586: be 0x00046596
ram:00046588  cmp 0x3,r11
ram:0004658a  bc 0x000465e4
ram:0004658c  bne 0x00046592
ram:0004658e  jr 0x00046698
ram:00046592  LAB_ram_00046592: jr 0x00046706
ram:00046596  LAB_ram_00046596: mov r28,r16
ram:00046598  cmp r0,r16
ram:0004659a  be 0x000465a8
ram:0004659c  ld.w 0x0[r29],r15
ram:000465a0  st.w r15,0x8[r29]
ram:000465a4  jr 0x0004672a
ram:000465a8  LAB_ram_000465a8: movhi 0x104,r0,r14
ram:000465ac  ld.w 0x5708[r14],r14
ram:000465b0  st.w r14,0xc[r29]
ram:000465b4  jarl 0x00046446,lp
ram:000465b8  ld.w 0x4[r10],r6
ram:000465bc  mov 0x2,r7
ram:000465be  jarl 0x0002ea64,lp
ram:000465c2  ld.hu 0x4[r29],r13
ram:000465c6  mov r13,r7
ram:000465c8  ld.w 0x8[r29],r8
ram:000465cc  ld.w 0x18[r29],r9
ram:000465d0  mov 0xccfcc,r6
ram:000465d6  jarl 0x0002eac0,lp
ram:000465da  mov 0x2,r12
ram:000465dc  st.w r12,0x14[r29]
ram:000465e0  jr 0x0004672a
ram:000465e4  LAB_ram_000465e4: movhi 0x104,r0,r10
ram:000465e8  ld.w 0x5708[r10],r10
ram:000465ec  ld.w 0x10[r29],r17
ram:000465f0  mov r10,r11
ram:000465f2  sub r17,r11
ram:000465f4  mov r11,r16
ram:000465f6  movea 0x3e8,r0,r15
ram:000465fa  divu r15,r16,r0
ram:000465fe  cmp 0x4,r16
ram:00046600  bnh 0x00046652
ram:00046602  ld.w 0x18[r29],r6
ram:00046606  mov 0x0,r7
ram:00046608  jarl 0x00023582,lp
ram:0004660c  movea 0x3e8,r0,r12
ram:00046610  mov r12,r13
ram:00046612  ld.hu 0x4[r29],r11
ram:00046616  mulu r11,r13,r0
ram:0004661a  mov r13,r14
ram:0004661c  st.w r14,0x0[r29]
ram:00046620  ld.w 0x0[r29],r10
ram:00046624  st.w r10,0x8[r29]
ram:00046628  jarl 0x00046446,lp
ram:0004662c  ld.w 0x4[r10],r6
ram:00046630  mov 0x2,r7
ram:00046632  jarl 0x0002ea64,lp
ram:00046636  ld.hu 0x4[r29],r17
ram:0004663a  mov r17,r7
ram:0004663c  ld.w 0x18[r29],r8
ram:00046640  mov 0xcd02c,r6
ram:00046646  jarl 0x0002eac0,lp
ram:0004664a  mov 0x1,r16
ram:0004664c  st.w r16,0x14[r29]
ram:00046650  br 0x0004672a
ram:00046652  LAB_ram_00046652: movhi 0x104,r0,r14
ram:00046656  ld.w 0x5708[r14],r14
ram:0004665a  ld.w 0xc[r29],r13
ram:0004665e  mov r14,r15
ram:00046660  sub r13,r15
ram:00046662  mov r15,r12
ram:00046664  movea 0x3e8,r0,r11
ram:00046668  divu r11,r12,r0
ram:0004666c  cmp 0x8,r12
ram:0004666e  bc 0x0004672a
ram:00046670  jarl 0x00046446,lp
ram:00046674  ld.w 0x4[r10],r6
ram:00046678  mov 0x1,r7
ram:0004667a  jarl 0x0002ea64,lp
ram:0004667e  ld.w 0x8[r29],r7
ram:00046682  ld.w 0x18[r29],r8
ram:00046686  mov 0xcd084,r6
ram:0004668c  jarl 0x0002eac0,lp
ram:00046690  mov 0x3,r10
ram:00046692  st.w r10,0x14[r29]
ram:00046696  br 0x0004672a
ram:00046698  LAB_ram_00046698: movhi 0x104,r0,r16
ram:0004669c  ld.w 0x5708[r16],r16
ram:000466a0  ld.w 0x10[r29],r15
ram:000466a4  mov r16,r17
ram:000466a6  sub r15,r17
ram:000466a8  mov r17,r14
ram:000466aa  movea 0x3e8,r0,r13
ram:000466ae  divu r13,r14,r0
ram:000466b2  cmp 0x4,r14
ram:000466b4  bnh 0x0004672a
ram:000466b6  ld.w 0x18[r29],r6
ram:000466ba  mov 0x0,r7
ram:000466bc  jarl 0x00023582,lp
ram:000466c0  movea 0x3e8,r0,r10
ram:000466c4  mov r10,r11
ram:000466c6  ld.hu 0x4[r29],r17
ram:000466ca  mulu r17,r11,r0
ram:000466ce  mov r11,r12
ram:000466d0  st.w r12,0x0[r29]
ram:000466d4  ld.w 0x0[r29],r16
ram:000466d8  st.w r16,0x8[r29]
ram:000466dc  jarl 0x00046446,lp
ram:000466e0  ld.w 0x4[r10],r6
ram:000466e4  mov 0x2,r7
ram:000466e6  jarl 0x0002ea64,lp
ram:000466ea  ld.hu 0x4[r29],r15
ram:000466ee  mov r15,r7
ram:000466f0  ld.w 0x18[r29],r8
ram:000466f4  mov 0xcd0dc,r6
ram:000466fa  jarl 0x0002eac0,lp
ram:000466fe  mov 0x1,r14
ram:00046700  st.w r14,0x14[r29]
ram:00046704  br 0x0004672a
ram:00046706  LAB_ram_00046706: jarl 0x00046446,lp
ram:0004670a  ld.w 0x4[r10],r6
ram:0004670e  mov 0x1,r7
ram:00046710  jarl 0x0002ea64,lp
ram:00046714  ld.bu 0x14[r29],r13
ram:00046718  mov r13,r12
ram:0004671a  mov r12,r7
ram:0004671c  ld.w 0x18[r29],r8
ram:00046720  mov 0xccf10,r6
ram:00046726  jarl 0x0002eac0,lp
ram:0004672a  LAB_ram_0004672a: ld.w 0x14[r29],r27
ram:0004672e  br 0x00046748
ram:00046730  LAB_ram_00046730: jarl 0x00046446,lp
ram:00046734  ld.w 0x4[r10],r6
ram:00046738  mov 0x1,r7
ram:0004673a  jarl 0x0002ea64,lp
ram:0004673e  mov 0xccf48,r6
ram:00046744  jarl 0x0002eac0,lp
ram:00046748  LAB_ram_00046748: mov r27,r11
ram:0004674a  mov r11,r10
ram:0004674c  ld.w 0x10[sp],lp
ram:00046750  ld.w 0x4[sp],r29
ram:00046754  ld.w 0x8[sp],r28
ram:00046758  ld.w 0xc[sp],r27
ram:0004675c  addi 0x14,sp,sp
ram:00046760  jmp [lp]
*/

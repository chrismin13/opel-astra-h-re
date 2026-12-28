// FUN_ram_0004853c @ ram:0004853c  (1056 bytes)

void FUN_ram_0004853c(short *param_1)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  
  uVar1 = (DAT_ram_01045708 - *(int *)(param_1 + 0xe)) / 1000;
  iVar4 = FUN_ram_000484fc();
  sVar3 = *(short *)(iVar4 + 300);
  iVar4 = FUN_ram_000484fc();
  sVar2 = *(short *)(iVar4 + 0x12e);
  if ((*(int *)(param_1 + 0xc) != 5) &&
     (((iVar4 = FUN_ram_00048cba(param_1), param_1[7] <= iVar4 && (*(int *)(param_1 + 0xc) != 0)) ||
      (uVar8 = (int)sVar3 - (int)sVar2, uVar5 = (int)uVar8 >> 0x1f,
      (int)(uint)(ushort)param_1[8] < (int)((uVar8 ^ uVar5) - uVar5))))) {
    FUN_ram_00048c8a(param_1);
    if (*(int *)(param_1 + 0xc) != 5) {
      iVar4 = FUN_ram_000484fc();
      FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),1);
      log_printf("HeaterControl: TLCD_Corrected too high => Entering DTC_ERROR_PHASE");
    }
    param_1[0xc] = 5;
    param_1[0xd] = 0;
  }
  uVar5 = *(uint *)(param_1 + 0xc);
  if (uVar5 < 3) {
    if (uVar5 == 0) {
      if ((param_1[4] != param_1[3]) && (iVar4 = FUN_ram_00048cba(param_1), iVar4 < param_1[3])) {
        iVar4 = FUN_ram_000484fc();
        FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),8);
        log_printf("HeaterControl: Entering FIRST_HEATING_PHASE");
        param_1[0xc] = 1;
        param_1[0xd] = 0;
        *(uint *)(param_1 + 0xe) = DAT_ram_01045708;
        *(uint *)(param_1 + 0x10) =
             ((uint)*(byte *)(param_1 + 10) - (uint)*(byte *)((int)param_1 + 0x13)) * 1000 +
             *(int *)(param_1 + 0xe);
        param_1[0x12] = 0;
        *(undefined1 *)(param_1 + 0x14) = 0;
        FUN_ram_00048c56(param_1);
      }
    }
    else if (uVar5 == 1) {
      if ((ushort)param_1[5] < uVar1) {
        FUN_ram_00048c8a(param_1);
        iVar4 = FUN_ram_000484fc();
        FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),1);
        log_printf(
                  "HeaterControl: Maximum time for first heating phase exceeded. Entering DTC_ERROR_PHASE"
                  );
        param_1[0xc] = 5;
        param_1[0xd] = 0;
      }
      else {
        iVar4 = FUN_ram_00048cba(param_1);
        if (iVar4 < *param_1) {
          FUN_ram_00048c56(param_1);
          if ((char)param_1[0x14] == '\0') {
            if (((char)param_1[9] != '\0') && (*(uint *)(param_1 + 0x10) <= DAT_ram_01045708)) {
              uVar6 = FUN_ram_000484fc();
              sVar3 = FUN_ram_00043c2e(uVar6);
              param_1[0x13] = sVar3;
              *(uint *)(param_1 + 0x10) =
                   (uint)*(byte *)(param_1 + 10) * 1000 + *(int *)(param_1 + 0xe);
              *(undefined1 *)(param_1 + 0x14) = 1;
            }
          }
          else {
            if (*(uint *)(param_1 + 0x10) <= DAT_ram_01045708) {
              uVar6 = FUN_ram_000484fc();
              iVar4 = FUN_ram_00043c2e(uVar6);
              if (iVar4 - param_1[0x13] < (int)(uint)*(byte *)(param_1 + 9)) {
                param_1[0x12] = param_1[0x12] + 1;
                iVar7 = FUN_ram_000484fc();
                FUN_ram_0002ea64(*(undefined4 *)(iVar7 + 4),1);
                log_printf("HeaterControl: Temperature gradient too low: %d < %d. Failures: %d/3",
                           iVar4 - param_1[0x13],(char)param_1[9],(int)param_1[0x12]);
              }
              else {
                param_1[0x12] = 0;
                iVar7 = FUN_ram_000484fc();
                FUN_ram_0002ea64(*(undefined4 *)(iVar7 + 4),8);
                log_printf("HeaterControl: Temperature gradient OK: %d >= %d",iVar4 - param_1[0x13],
                           (char)param_1[9]);
              }
              param_1[0x13] = (short)iVar4;
              *(uint *)(param_1 + 0x10) =
                   (uint)*(byte *)((int)param_1 + 0x13) * 1000 + DAT_ram_01045708;
            }
            if (2 < param_1[0x12]) {
              FUN_ram_00048c8a(param_1);
              iVar4 = FUN_ram_000484fc();
              FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),1);
              log_printf(
                        "HeaterControl: Entering DTC_ERROR_PHASE due to 3 consecutive temperature gradient failures in first heating phase"
                        );
              param_1[0xc] = 5;
              param_1[0xd] = 0;
            }
          }
        }
        else {
          FUN_ram_00048c8a(param_1);
          iVar4 = FUN_ram_000484fc();
          FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),8);
          log_printf("HeaterControl: Entering DEAD_PHASE");
          param_1[0xc] = 2;
          param_1[0xd] = 0;
          *(uint *)(param_1 + 0xe) = DAT_ram_01045708;
        }
      }
    }
    else if ((ushort)param_1[2] <= uVar1) {
      iVar4 = FUN_ram_000484fc();
      FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),8);
      log_printf("HeaterControl: Entering COOLING_PHASE");
      param_1[0xc] = 3;
      param_1[0xd] = 0;
    }
  }
  else if (uVar5 < 4) {
    iVar4 = FUN_ram_00048cba(param_1);
    if (iVar4 < param_1[1]) {
      iVar4 = FUN_ram_000484fc();
      FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),8);
      log_printf("HeaterControl: Entering HEATING_PHASE");
      FUN_ram_00048c56(param_1);
      param_1[0xc] = 4;
      param_1[0xd] = 0;
      *(uint *)(param_1 + 0xe) = DAT_ram_01045708;
    }
  }
  else if (uVar5 == 4) {
    if ((ushort)param_1[6] < uVar1) {
      FUN_ram_00048c8a(param_1);
      iVar4 = FUN_ram_000484fc();
      FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),1);
      log_printf("HeaterControl: Exceeded maximum heating phase time - entering DTC_ERROR_PHASE");
      param_1[0xc] = 5;
      param_1[0xd] = 0;
    }
    else {
      iVar4 = FUN_ram_00048cba(param_1);
      if (iVar4 < *param_1) {
        FUN_ram_00048c56(param_1);
      }
      else {
        FUN_ram_00048c8a(param_1);
        iVar4 = FUN_ram_000484fc();
        FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),8);
        log_printf("HeaterControl: Entering DEAD_PHASE");
        param_1[0xc] = 2;
        param_1[0xd] = 0;
        *(uint *)(param_1 + 0xe) = DAT_ram_01045708;
      }
    }
  }
  else if (uVar5 == 5) {
    FUN_ram_00048c8a(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004853c  addi -0x14,sp,sp
ram:00048540  st.w lp,0x10[sp]
ram:00048544  st.w r26,0xc[sp]
ram:00048548  st.w r27,0x8[sp]
ram:0004854c  st.w r28,0x4[sp]
ram:00048550  st.w r29,0x0[sp]
ram:00048554  mov r6,r29
ram:00048556  movhi 0x104,r0,r16
ram:0004855a  ld.w 0x5708[r16],r16
ram:0004855e  ld.w 0x1c[r29],r15
ram:00048562  mov r16,r17
ram:00048564  sub r15,r17
ram:00048566  mov r17,r28
ram:00048568  movea 0x3e8,r0,r14
ram:0004856c  divu r14,r28,r0
ram:00048570  jarl 0x000484fc,lp
ram:00048574  ld.h 0x12c[r10],r13
ram:00048578  mov r13,r12
ram:0004857a  sxh r12
ram:0004857c  mov r12,r10
ram:0004857e  mov r10,r27
ram:00048580  jarl 0x000484fc,lp
ram:00048584  movea 0x12c,r10,r10
ram:00048588  addi 0x2,r10,r11
ram:0004858c  ld.h 0x0[r11],r17
ram:00048590  mov r17,r16
ram:00048592  sxh r16
ram:00048594  mov r16,r10
ram:00048596  mov r10,r26
ram:00048598  ld.w 0x18[r29],r15
ram:0004859c  cmp 0x5,r15
ram:0004859e  be 0x000485fa
ram:000485a0  mov r29,r6
ram:000485a2  jarl 0x00048cba,lp
ram:000485a6  ld.h 0xe[r29],r11
ram:000485aa  cmp r11,r10
ram:000485ac  blt 0x000485b6
ram:000485ae  ld.w 0x18[r29],r14
ram:000485b2  cmp r0,r14
ram:000485b4  bne 0x000485ce
ram:000485b6  LAB_ram_000485b6: mov r27,r13
ram:000485b8  mov r26,r12
ram:000485ba  mov r13,r11
ram:000485bc  sub r12,r11
ram:000485be  mov r11,r10
ram:000485c0  sar 0x1f,r10
ram:000485c2  xor r10,r11
ram:000485c4  sub r10,r11
ram:000485c6  ld.hu 0x10[r29],r17
ram:000485ca  cmp r17,r11
ram:000485cc  ble 0x000485fa
ram:000485ce  LAB_ram_000485ce: mov r29,r6
ram:000485d0  jarl 0x00048c8a,lp
ram:000485d4  ld.w 0x18[r29],r16
ram:000485d8  cmp 0x5,r16
ram:000485da  be 0x000485f4
ram:000485dc  jarl 0x000484fc,lp
ram:000485e0  ld.w 0x4[r10],r6
ram:000485e4  mov 0x1,r7
ram:000485e6  jarl 0x0002ea64,lp
ram:000485ea  mov 0xcdb38,r6
ram:000485f0  jarl 0x0002eac0,lp
ram:000485f4  LAB_ram_000485f4: mov 0x5,r15
ram:000485f6  st.w r15,0x18[r29]
ram:000485fa  LAB_ram_000485fa: ld.w 0x18[r29],r10
ram:000485fe  cmp 0x3,r10
ram:00048600  bnc 0x0004860c
ram:00048602  cmp 0x1,r10
ram:00048604  bc 0x00048626
ram:00048606  be 0x000486ac
ram:00048608  jr 0x0004885e
ram:0004860c  LAB_ram_0004860c: cmp 0x4,r10
ram:0004860e  bnc 0x00048614
ram:00048610  jr 0x00048886
ram:00048614  LAB_ram_00048614: bne 0x0004861a
ram:00048616  jr 0x000488c6
ram:0004861a  LAB_ram_0004861a: cmp 0x5,r10
ram:0004861c  bne 0x00048622
ram:0004861e  jr 0x0004893c
ram:00048622  LAB_ram_00048622: jr 0x00048942
ram:00048626  LAB_ram_00048626: ld.h 0x8[r29],r14
ram:0004862a  ld.h 0x6[r29],r13
ram:0004862e  mov r14,r12
ram:00048630  sub r13,r12
ram:00048632  cmp r0,r12
ram:00048634  bne 0x0004863a
ram:00048636  jr 0x00048942
ram:0004863a  LAB_ram_0004863a: mov r29,r6
ram:0004863c  jarl 0x00048cba,lp
ram:00048640  ld.h 0x6[r29],r11
ram:00048644  cmp r11,r10
ram:00048646  blt 0x0004864c
ram:00048648  jr 0x00048942
ram:0004864c  LAB_ram_0004864c: jarl 0x000484fc,lp
ram:00048650  ld.w 0x4[r10],r6
ram:00048654  mov 0x8,r7
ram:00048656  jarl 0x0002ea64,lp
ram:0004865a  mov 0xcda64,r6
ram:00048660  jarl 0x0002eac0,lp
ram:00048664  mov 0x1,r11
ram:00048666  st.w r11,0x18[r29]
ram:0004866a  movhi 0x104,r0,r10
ram:0004866e  ld.w 0x5708[r10],r10
ram:00048672  st.w r10,0x1c[r29]
ram:00048676  ld.bu 0x14[r29],r17
ram:0004867a  ld.bu 0x13[r29],r16
ram:0004867e  mov r17,r15
ram:00048680  sub r16,r15
ram:00048682  movea 0x3e8,r0,r12
ram:00048686  mov r12,r13
ram:00048688  mulu r15,r13,r0
ram:0004868c  mov r13,r14
ram:0004868e  ld.w 0x1c[r29],r10
ram:00048692  mov r14,r11
ram:00048694  add r10,r11
ram:00048696  st.w r11,0x20[r29]
ram:0004869a  st.h r0,0x24[r29]
ram:0004869e  st.b r0,0x28[r29]
ram:000486a2  mov r29,r6
ram:000486a4  jarl 0x00048c56,lp
ram:000486a8  jr 0x00048942
ram:000486ac  LAB_ram_000486ac: ld.hu 0xa[r29],r17
ram:000486b0  cmp r17,r28
ram:000486b2  bnh 0x000486dc
ram:000486b4  mov r29,r6
ram:000486b6  jarl 0x00048c8a,lp
ram:000486ba  jarl 0x000484fc,lp
ram:000486be  ld.w 0x4[r10],r6
ram:000486c2  mov 0x1,r7
ram:000486c4  jarl 0x0002ea64,lp
ram:000486c8  mov 0xcdb7c,r6
ram:000486ce  jarl 0x0002eac0,lp
ram:000486d2  mov 0x5,r16
ram:000486d4  st.w r16,0x18[r29]
ram:000486d8  jr 0x00048942
ram:000486dc  LAB_ram_000486dc: mov r29,r6
ram:000486de  jarl 0x00048cba,lp
ram:000486e2  ld.h 0x0[r29],r11
ram:000486e6  cmp r11,r10
ram:000486e8  blt 0x0004871e
ram:000486ea  mov r29,r6
ram:000486ec  jarl 0x00048c8a,lp
ram:000486f0  jarl 0x000484fc,lp
ram:000486f4  ld.w 0x4[r10],r6
ram:000486f8  mov 0x8,r7
ram:000486fa  jarl 0x0002ea64,lp
ram:000486fe  mov 0xcdae0,r6
ram:00048704  jarl 0x0002eac0,lp
ram:00048708  mov 0x2,r15
ram:0004870a  st.w r15,0x18[r29]
ram:0004870e  movhi 0x104,r0,r14
ram:00048712  ld.w 0x5708[r14],r14
ram:00048716  st.w r14,0x1c[r29]
ram:0004871a  jr 0x00048942
ram:0004871e  LAB_ram_0004871e: mov r29,r6
ram:00048720  jarl 0x00048c56,lp
ram:00048724  ld.bu 0x28[r29],r13
ram:00048728  cmp r0,r13
ram:0004872a  be 0x00048814
ram:0004872c  ld.w 0x20[r29],r12
ram:00048730  movhi 0x104,r0,r11
ram:00048734  ld.w 0x5708[r11],r11
ram:00048738  cmp r12,r11
ram:0004873a  bc 0x000487e0
ram:0004873c  jarl 0x000484fc,lp
ram:00048740  mov r10,r6
ram:00048742  jarl 0x00043c2e,lp
ram:00048746  mov r10,r28
ram:00048748  ld.bu 0x12[r29],r10
ram:0004874c  mov r28,r17
ram:0004874e  ld.h 0x26[r29],r16
ram:00048752  mov r17,r15
ram:00048754  sub r16,r15
ram:00048756  cmp r15,r10
ram:00048758  ble 0x00048796
ram:0004875a  ld.h 0x24[r29],r14
ram:0004875e  add 0x1,r14
ram:00048760  st.h r14,0x24[r29]
ram:00048764  jarl 0x000484fc,lp
ram:00048768  ld.w 0x4[r10],r6
ram:0004876c  mov 0x1,r7
ram:0004876e  jarl 0x0002ea64,lp
ram:00048772  mov r28,r13
ram:00048774  ld.h 0x26[r29],r12
ram:00048778  mov r13,r11
ram:0004877a  sub r12,r11
ram:0004877c  mov r11,r7
ram:0004877e  ld.bu 0x12[r29],r10
ram:00048782  mov r10,r8
ram:00048784  ld.h 0x24[r29],r17
ram:00048788  mov r17,r9
ram:0004878a  mov 0xcdbd4,r6
ram:00048790  jarl 0x0002eac0,lp
ram:00048794  br 0x000487c4
ram:00048796  LAB_ram_00048796: st.h r0,0x24[r29]
ram:0004879a  jarl 0x000484fc,lp
ram:0004879e  ld.w 0x4[r10],r6
ram:000487a2  mov 0x8,r7
ram:000487a4  jarl 0x0002ea64,lp
ram:000487a8  mov r28,r16
ram:000487aa  ld.h 0x26[r29],r15
ram:000487ae  mov r16,r14
ram:000487b0  sub r15,r14
ram:000487b2  mov r14,r7
ram:000487b4  ld.bu 0x12[r29],r13
ram:000487b8  mov r13,r8
ram:000487ba  mov 0xcdb04,r6
ram:000487c0  jarl 0x0002eac0,lp
ram:000487c4  LAB_ram_000487c4: st.h r28,0x26[r29]
ram:000487c8  ld.bu 0x13[r29],r11
ram:000487cc  mulhi 0x3e8,r11,r12
ram:000487d0  movhi 0x104,r0,r17
ram:000487d4  ld.w 0x5708[r17],r17
ram:000487d8  mov r12,r10
ram:000487da  add r17,r10
ram:000487dc  st.w r10,0x20[r29]
ram:000487e0  LAB_ram_000487e0: ld.h 0x24[r29],r16
ram:000487e4  cmp 0x3,r16
ram:000487e6  bge 0x000487ec
ram:000487e8  jr 0x00048942
ram:000487ec  LAB_ram_000487ec: mov r29,r6
ram:000487ee  jarl 0x00048c8a,lp
ram:000487f2  jarl 0x000484fc,lp
ram:000487f6  ld.w 0x4[r10],r6
ram:000487fa  mov 0x1,r7
ram:000487fc  jarl 0x0002ea64,lp
ram:00048800  mov 0xcdc1c,r6
ram:00048806  jarl 0x0002eac0,lp
ram:0004880a  mov 0x5,r15
ram:0004880c  st.w r15,0x18[r29]
ram:00048810  jr 0x00048942
ram:00048814  LAB_ram_00048814: ld.bu 0x12[r29],r14
ram:00048818  cmp r0,r14
ram:0004881a  bne 0x00048820
ram:0004881c  jr 0x00048942
ram:00048820  LAB_ram_00048820: ld.w 0x20[r29],r13
ram:00048824  movhi 0x104,r0,r12
ram:00048828  ld.w 0x5708[r12],r12
ram:0004882c  cmp r13,r12
ram:0004882e  bnc 0x00048834
ram:00048830  jr 0x00048942
ram:00048834  LAB_ram_00048834: jarl 0x000484fc,lp
ram:00048838  mov r10,r6
ram:0004883a  jarl 0x00043c2e,lp
ram:0004883e  st.h r10,0x26[r29]
ram:00048842  ld.bu 0x14[r29],r10
ram:00048846  mulhi 0x3e8,r10,r11
ram:0004884a  ld.w 0x1c[r29],r16
ram:0004884e  mov r11,r17
ram:00048850  add r16,r17
ram:00048852  st.w r17,0x20[r29]
ram:00048856  mov 0x1,r15
ram:00048858  st.b r15,0x28[r29]
ram:0004885c  br 0x00048942
ram:0004885e  LAB_ram_0004885e: ld.hu 0x4[r29],r14
ram:00048862  cmp r14,r28
ram:00048864  bc 0x00048942
ram:00048866  jarl 0x000484fc,lp
ram:0004886a  ld.w 0x4[r10],r6
ram:0004886e  mov 0x8,r7
ram:00048870  jarl 0x0002ea64,lp
ram:00048874  mov 0xcda90,r6
ram:0004887a  jarl 0x0002eac0,lp
ram:0004887e  mov 0x3,r13
ram:00048880  st.w r13,0x18[r29]
ram:00048884  br 0x00048942
ram:00048886  LAB_ram_00048886: mov r29,r6
ram:00048888  jarl 0x00048cba,lp
ram:0004888c  ld.h 0x2[r29],r11
ram:00048890  cmp r11,r10
ram:00048892  bge 0x00048942
ram:00048894  jarl 0x000484fc,lp
ram:00048898  ld.w 0x4[r10],r6
ram:0004889c  mov 0x8,r7
ram:0004889e  jarl 0x0002ea64,lp
ram:000488a2  mov 0xcdab8,r6
ram:000488a8  jarl 0x0002eac0,lp
ram:000488ac  mov r29,r6
ram:000488ae  jarl 0x00048c56,lp
ram:000488b2  mov 0x4,r12
ram:000488b4  st.w r12,0x18[r29]
ram:000488b8  movhi 0x104,r0,r11
ram:000488bc  ld.w 0x5708[r11],r11
ram:000488c0  st.w r11,0x1c[r29]
ram:000488c4  br 0x00048942
ram:000488c6  LAB_ram_000488c6: ld.hu 0xc[r29],r10
ram:000488ca  cmp r10,r28
ram:000488cc  bnh 0x000488f4
ram:000488ce  mov r29,r6
ram:000488d0  jarl 0x00048c8a,lp
ram:000488d4  jarl 0x000484fc,lp
ram:000488d8  ld.w 0x4[r10],r6
ram:000488dc  mov 0x1,r7
ram:000488de  jarl 0x0002ea64,lp
ram:000488e2  mov 0xcdc90,r6
ram:000488e8  jarl 0x0002eac0,lp
ram:000488ec  mov 0x5,r17
ram:000488ee  st.w r17,0x18[r29]
ram:000488f2  br 0x00048942
ram:000488f4  LAB_ram_000488f4: mov r29,r6
ram:000488f6  jarl 0x00048cba,lp
ram:000488fa  ld.h 0x0[r29],r11
ram:000488fe  cmp r11,r10
ram:00048900  blt 0x00048934
ram:00048902  mov r29,r6
ram:00048904  jarl 0x00048c8a,lp
ram:00048908  jarl 0x000484fc,lp
ram:0004890c  ld.w 0x4[r10],r6
ram:00048910  mov 0x8,r7
ram:00048912  jarl 0x0002ea64,lp
ram:00048916  mov 0xcdae0,r6
ram:0004891c  jarl 0x0002eac0,lp
ram:00048920  mov 0x2,r16
ram:00048922  st.w r16,0x18[r29]
ram:00048926  movhi 0x104,r0,r15
ram:0004892a  ld.w 0x5708[r15],r15
ram:0004892e  st.w r15,0x1c[r29]
ram:00048932  br 0x00048942
ram:00048934  LAB_ram_00048934: mov r29,r6
ram:00048936  jarl 0x00048c56,lp
ram:0004893a  br 0x00048942
ram:0004893c  LAB_ram_0004893c: mov r29,r6
ram:0004893e  jarl 0x00048c8a,lp
ram:00048942  LAB_ram_00048942: ld.w 0x10[sp],lp
ram:00048946  ld.w 0x0[sp],r29
ram:0004894a  ld.w 0x4[sp],r28
ram:0004894e  ld.w 0x8[sp],r27
ram:00048952  ld.w 0xc[sp],r26
ram:00048956  addi 0x14,sp,sp
ram:0004895a  jmp [lp]
*/

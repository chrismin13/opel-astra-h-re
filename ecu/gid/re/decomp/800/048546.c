// FUN_ram_00048546 @ ram:00048546  (1056 bytes)

void FUN_ram_00048546(short *param_1)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  
  uVar1 = (DAT_ram_01044de0 - *(int *)(param_1 + 0xe)) / 1000;
  iVar4 = FUN_ram_00048506();
  sVar3 = *(short *)(iVar4 + 0x128);
  iVar4 = FUN_ram_00048506();
  sVar2 = *(short *)(iVar4 + 0x12a);
  if ((*(int *)(param_1 + 0xc) != 5) &&
     (((iVar4 = FUN_ram_00048cc4(param_1), param_1[7] <= iVar4 && (*(int *)(param_1 + 0xc) != 0)) ||
      (uVar8 = (int)sVar3 - (int)sVar2, uVar5 = (int)uVar8 >> 0x1f,
      (int)(uint)(ushort)param_1[8] < (int)((uVar8 ^ uVar5) - uVar5))))) {
    FUN_ram_00048c94(param_1);
    if (*(int *)(param_1 + 0xc) != 5) {
      iVar4 = FUN_ram_00048506();
      FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),1);
      log_printf("HeaterControl: TLCD_Corrected too high => Entering DTC_ERROR_PHASE");
    }
    param_1[0xc] = 5;
    param_1[0xd] = 0;
  }
  uVar5 = *(uint *)(param_1 + 0xc);
  if (uVar5 < 3) {
    if (uVar5 == 0) {
      if ((param_1[4] != param_1[3]) && (iVar4 = FUN_ram_00048cc4(param_1), iVar4 < param_1[3])) {
        iVar4 = FUN_ram_00048506();
        FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),8);
        log_printf("HeaterControl: Entering FIRST_HEATING_PHASE");
        param_1[0xc] = 1;
        param_1[0xd] = 0;
        *(uint *)(param_1 + 0xe) = DAT_ram_01044de0;
        *(uint *)(param_1 + 0x10) =
             ((uint)*(byte *)(param_1 + 10) - (uint)*(byte *)((int)param_1 + 0x13)) * 1000 +
             *(int *)(param_1 + 0xe);
        param_1[0x12] = 0;
        *(undefined1 *)(param_1 + 0x14) = 0;
        FUN_ram_00048c60(param_1);
      }
    }
    else if (uVar5 == 1) {
      if ((ushort)param_1[5] < uVar1) {
        FUN_ram_00048c94(param_1);
        iVar4 = FUN_ram_00048506();
        FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),1);
        log_printf(
                  "HeaterControl: Maximum time for first heating phase exceeded. Entering DTC_ERROR_PHASE"
                  );
        param_1[0xc] = 5;
        param_1[0xd] = 0;
      }
      else {
        iVar4 = FUN_ram_00048cc4(param_1);
        if (iVar4 < *param_1) {
          FUN_ram_00048c60(param_1);
          if ((char)param_1[0x14] == '\0') {
            if (((char)param_1[9] != '\0') && (*(uint *)(param_1 + 0x10) <= DAT_ram_01044de0)) {
              uVar6 = FUN_ram_00048506();
              sVar3 = FUN_ram_00043d7e(uVar6);
              param_1[0x13] = sVar3;
              *(uint *)(param_1 + 0x10) =
                   (uint)*(byte *)(param_1 + 10) * 1000 + *(int *)(param_1 + 0xe);
              *(undefined1 *)(param_1 + 0x14) = 1;
            }
          }
          else {
            if (*(uint *)(param_1 + 0x10) <= DAT_ram_01044de0) {
              uVar6 = FUN_ram_00048506();
              iVar4 = FUN_ram_00043d7e(uVar6);
              if (iVar4 - param_1[0x13] < (int)(uint)*(byte *)(param_1 + 9)) {
                param_1[0x12] = param_1[0x12] + 1;
                iVar7 = FUN_ram_00048506();
                FUN_ram_0002ed06(*(undefined4 *)(iVar7 + 4),1);
                log_printf("HeaterControl: Temperature gradient too low: %d < %d. Failures: %d/3",
                           iVar4 - param_1[0x13],(char)param_1[9],(int)param_1[0x12]);
              }
              else {
                param_1[0x12] = 0;
                iVar7 = FUN_ram_00048506();
                FUN_ram_0002ed06(*(undefined4 *)(iVar7 + 4),8);
                log_printf("HeaterControl: Temperature gradient OK: %d >= %d",iVar4 - param_1[0x13],
                           (char)param_1[9]);
              }
              param_1[0x13] = (short)iVar4;
              *(uint *)(param_1 + 0x10) =
                   (uint)*(byte *)((int)param_1 + 0x13) * 1000 + DAT_ram_01044de0;
            }
            if (2 < param_1[0x12]) {
              FUN_ram_00048c94(param_1);
              iVar4 = FUN_ram_00048506();
              FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),1);
              log_printf(
                        "HeaterControl: Entering DTC_ERROR_PHASE due to 3 consecutive temperature gradient failures in first heating phase"
                        );
              param_1[0xc] = 5;
              param_1[0xd] = 0;
            }
          }
        }
        else {
          FUN_ram_00048c94(param_1);
          iVar4 = FUN_ram_00048506();
          FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),8);
          log_printf("HeaterControl: Entering DEAD_PHASE");
          param_1[0xc] = 2;
          param_1[0xd] = 0;
          *(uint *)(param_1 + 0xe) = DAT_ram_01044de0;
        }
      }
    }
    else if ((ushort)param_1[2] <= uVar1) {
      iVar4 = FUN_ram_00048506();
      FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),8);
      log_printf("HeaterControl: Entering COOLING_PHASE");
      param_1[0xc] = 3;
      param_1[0xd] = 0;
    }
  }
  else if (uVar5 < 4) {
    iVar4 = FUN_ram_00048cc4(param_1);
    if (iVar4 < param_1[1]) {
      iVar4 = FUN_ram_00048506();
      FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),8);
      log_printf("HeaterControl: Entering HEATING_PHASE");
      FUN_ram_00048c60(param_1);
      param_1[0xc] = 4;
      param_1[0xd] = 0;
      *(uint *)(param_1 + 0xe) = DAT_ram_01044de0;
    }
  }
  else if (uVar5 == 4) {
    if ((ushort)param_1[6] < uVar1) {
      FUN_ram_00048c94(param_1);
      iVar4 = FUN_ram_00048506();
      FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),1);
      log_printf("HeaterControl: Exceeded maximum heating phase time - entering DTC_ERROR_PHASE");
      param_1[0xc] = 5;
      param_1[0xd] = 0;
    }
    else {
      iVar4 = FUN_ram_00048cc4(param_1);
      if (iVar4 < *param_1) {
        FUN_ram_00048c60(param_1);
      }
      else {
        FUN_ram_00048c94(param_1);
        iVar4 = FUN_ram_00048506();
        FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),8);
        log_printf("HeaterControl: Entering DEAD_PHASE");
        param_1[0xc] = 2;
        param_1[0xd] = 0;
        *(uint *)(param_1 + 0xe) = DAT_ram_01044de0;
      }
    }
  }
  else if (uVar5 == 5) {
    FUN_ram_00048c94(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00048546  addi -0x14,sp,sp
ram:0004854a  st.w lp,0x10[sp]
ram:0004854e  st.w r26,0xc[sp]
ram:00048552  st.w r27,0x8[sp]
ram:00048556  st.w r28,0x4[sp]
ram:0004855a  st.w r29,0x0[sp]
ram:0004855e  mov r6,r29
ram:00048560  movhi 0x104,r0,r16
ram:00048564  ld.w 0x4de0[r16],r16
ram:00048568  ld.w 0x1c[r29],r15
ram:0004856c  mov r16,r17
ram:0004856e  sub r15,r17
ram:00048570  mov r17,r28
ram:00048572  movea 0x3e8,r0,r14
ram:00048576  divu r14,r28,r0
ram:0004857a  jarl 0x00048506,lp
ram:0004857e  ld.h 0x128[r10],r13
ram:00048582  mov r13,r12
ram:00048584  sxh r12
ram:00048586  mov r12,r10
ram:00048588  mov r10,r27
ram:0004858a  jarl 0x00048506,lp
ram:0004858e  movea 0x128,r10,r10
ram:00048592  addi 0x2,r10,r11
ram:00048596  ld.h 0x0[r11],r17
ram:0004859a  mov r17,r16
ram:0004859c  sxh r16
ram:0004859e  mov r16,r10
ram:000485a0  mov r10,r26
ram:000485a2  ld.w 0x18[r29],r15
ram:000485a6  cmp 0x5,r15
ram:000485a8  be 0x00048604
ram:000485aa  mov r29,r6
ram:000485ac  jarl 0x00048cc4,lp
ram:000485b0  ld.h 0xe[r29],r11
ram:000485b4  cmp r11,r10
ram:000485b6  blt 0x000485c0
ram:000485b8  ld.w 0x18[r29],r14
ram:000485bc  cmp r0,r14
ram:000485be  bne 0x000485d8
ram:000485c0  LAB_ram_000485c0: mov r27,r13
ram:000485c2  mov r26,r12
ram:000485c4  mov r13,r11
ram:000485c6  sub r12,r11
ram:000485c8  mov r11,r10
ram:000485ca  sar 0x1f,r10
ram:000485cc  xor r10,r11
ram:000485ce  sub r10,r11
ram:000485d0  ld.hu 0x10[r29],r17
ram:000485d4  cmp r17,r11
ram:000485d6  ble 0x00048604
ram:000485d8  LAB_ram_000485d8: mov r29,r6
ram:000485da  jarl 0x00048c94,lp
ram:000485de  ld.w 0x18[r29],r16
ram:000485e2  cmp 0x5,r16
ram:000485e4  be 0x000485fe
ram:000485e6  jarl 0x00048506,lp
ram:000485ea  ld.w 0x4[r10],r6
ram:000485ee  mov 0x1,r7
ram:000485f0  jarl 0x0002ed06,lp
ram:000485f4  mov 0xccb80,r6
ram:000485fa  jarl 0x0002ed62,lp
ram:000485fe  LAB_ram_000485fe: mov 0x5,r15
ram:00048600  st.w r15,0x18[r29]
ram:00048604  LAB_ram_00048604: ld.w 0x18[r29],r10
ram:00048608  cmp 0x3,r10
ram:0004860a  bnc 0x00048616
ram:0004860c  cmp 0x1,r10
ram:0004860e  bc 0x00048630
ram:00048610  be 0x000486b6
ram:00048612  jr 0x00048868
ram:00048616  LAB_ram_00048616: cmp 0x4,r10
ram:00048618  bnc 0x0004861e
ram:0004861a  jr 0x00048890
ram:0004861e  LAB_ram_0004861e: bne 0x00048624
ram:00048620  jr 0x000488d0
ram:00048624  LAB_ram_00048624: cmp 0x5,r10
ram:00048626  bne 0x0004862c
ram:00048628  jr 0x00048946
ram:0004862c  LAB_ram_0004862c: jr 0x0004894c
ram:00048630  LAB_ram_00048630: ld.h 0x8[r29],r14
ram:00048634  ld.h 0x6[r29],r13
ram:00048638  mov r14,r12
ram:0004863a  sub r13,r12
ram:0004863c  cmp r0,r12
ram:0004863e  bne 0x00048644
ram:00048640  jr 0x0004894c
ram:00048644  LAB_ram_00048644: mov r29,r6
ram:00048646  jarl 0x00048cc4,lp
ram:0004864a  ld.h 0x6[r29],r11
ram:0004864e  cmp r11,r10
ram:00048650  blt 0x00048656
ram:00048652  jr 0x0004894c
ram:00048656  LAB_ram_00048656: jarl 0x00048506,lp
ram:0004865a  ld.w 0x4[r10],r6
ram:0004865e  mov 0x8,r7
ram:00048660  jarl 0x0002ed06,lp
ram:00048664  mov 0xccaac,r6
ram:0004866a  jarl 0x0002ed62,lp
ram:0004866e  mov 0x1,r11
ram:00048670  st.w r11,0x18[r29]
ram:00048674  movhi 0x104,r0,r10
ram:00048678  ld.w 0x4de0[r10],r10
ram:0004867c  st.w r10,0x1c[r29]
ram:00048680  ld.bu 0x14[r29],r17
ram:00048684  ld.bu 0x13[r29],r16
ram:00048688  mov r17,r15
ram:0004868a  sub r16,r15
ram:0004868c  movea 0x3e8,r0,r12
ram:00048690  mov r12,r13
ram:00048692  mulu r15,r13,r0
ram:00048696  mov r13,r14
ram:00048698  ld.w 0x1c[r29],r10
ram:0004869c  mov r14,r11
ram:0004869e  add r10,r11
ram:000486a0  st.w r11,0x20[r29]
ram:000486a4  st.h r0,0x24[r29]
ram:000486a8  st.b r0,0x28[r29]
ram:000486ac  mov r29,r6
ram:000486ae  jarl 0x00048c60,lp
ram:000486b2  jr 0x0004894c
ram:000486b6  LAB_ram_000486b6: ld.hu 0xa[r29],r17
ram:000486ba  cmp r17,r28
ram:000486bc  bnh 0x000486e6
ram:000486be  mov r29,r6
ram:000486c0  jarl 0x00048c94,lp
ram:000486c4  jarl 0x00048506,lp
ram:000486c8  ld.w 0x4[r10],r6
ram:000486cc  mov 0x1,r7
ram:000486ce  jarl 0x0002ed06,lp
ram:000486d2  mov 0xccbc4,r6
ram:000486d8  jarl 0x0002ed62,lp
ram:000486dc  mov 0x5,r16
ram:000486de  st.w r16,0x18[r29]
ram:000486e2  jr 0x0004894c
ram:000486e6  LAB_ram_000486e6: mov r29,r6
ram:000486e8  jarl 0x00048cc4,lp
ram:000486ec  ld.h 0x0[r29],r11
ram:000486f0  cmp r11,r10
ram:000486f2  blt 0x00048728
ram:000486f4  mov r29,r6
ram:000486f6  jarl 0x00048c94,lp
ram:000486fa  jarl 0x00048506,lp
ram:000486fe  ld.w 0x4[r10],r6
ram:00048702  mov 0x8,r7
ram:00048704  jarl 0x0002ed06,lp
ram:00048708  mov 0xccb28,r6
ram:0004870e  jarl 0x0002ed62,lp
ram:00048712  mov 0x2,r15
ram:00048714  st.w r15,0x18[r29]
ram:00048718  movhi 0x104,r0,r14
ram:0004871c  ld.w 0x4de0[r14],r14
ram:00048720  st.w r14,0x1c[r29]
ram:00048724  jr 0x0004894c
ram:00048728  LAB_ram_00048728: mov r29,r6
ram:0004872a  jarl 0x00048c60,lp
ram:0004872e  ld.bu 0x28[r29],r13
ram:00048732  cmp r0,r13
ram:00048734  be 0x0004881e
ram:00048736  ld.w 0x20[r29],r12
ram:0004873a  movhi 0x104,r0,r11
ram:0004873e  ld.w 0x4de0[r11],r11
ram:00048742  cmp r12,r11
ram:00048744  bc 0x000487ea
ram:00048746  jarl 0x00048506,lp
ram:0004874a  mov r10,r6
ram:0004874c  jarl 0x00043d7e,lp
ram:00048750  mov r10,r28
ram:00048752  ld.bu 0x12[r29],r10
ram:00048756  mov r28,r17
ram:00048758  ld.h 0x26[r29],r16
ram:0004875c  mov r17,r15
ram:0004875e  sub r16,r15
ram:00048760  cmp r15,r10
ram:00048762  ble 0x000487a0
ram:00048764  ld.h 0x24[r29],r14
ram:00048768  add 0x1,r14
ram:0004876a  st.h r14,0x24[r29]
ram:0004876e  jarl 0x00048506,lp
ram:00048772  ld.w 0x4[r10],r6
ram:00048776  mov 0x1,r7
ram:00048778  jarl 0x0002ed06,lp
ram:0004877c  mov r28,r13
ram:0004877e  ld.h 0x26[r29],r12
ram:00048782  mov r13,r11
ram:00048784  sub r12,r11
ram:00048786  mov r11,r7
ram:00048788  ld.bu 0x12[r29],r10
ram:0004878c  mov r10,r8
ram:0004878e  ld.h 0x24[r29],r17
ram:00048792  mov r17,r9
ram:00048794  mov 0xccc1c,r6
ram:0004879a  jarl 0x0002ed62,lp
ram:0004879e  br 0x000487ce
ram:000487a0  LAB_ram_000487a0: st.h r0,0x24[r29]
ram:000487a4  jarl 0x00048506,lp
ram:000487a8  ld.w 0x4[r10],r6
ram:000487ac  mov 0x8,r7
ram:000487ae  jarl 0x0002ed06,lp
ram:000487b2  mov r28,r16
ram:000487b4  ld.h 0x26[r29],r15
ram:000487b8  mov r16,r14
ram:000487ba  sub r15,r14
ram:000487bc  mov r14,r7
ram:000487be  ld.bu 0x12[r29],r13
ram:000487c2  mov r13,r8
ram:000487c4  mov 0xccb4c,r6
ram:000487ca  jarl 0x0002ed62,lp
ram:000487ce  LAB_ram_000487ce: st.h r28,0x26[r29]
ram:000487d2  ld.bu 0x13[r29],r11
ram:000487d6  mulhi 0x3e8,r11,r12
ram:000487da  movhi 0x104,r0,r17
ram:000487de  ld.w 0x4de0[r17],r17
ram:000487e2  mov r12,r10
ram:000487e4  add r17,r10
ram:000487e6  st.w r10,0x20[r29]
ram:000487ea  LAB_ram_000487ea: ld.h 0x24[r29],r16
ram:000487ee  cmp 0x3,r16
ram:000487f0  bge 0x000487f6
ram:000487f2  jr 0x0004894c
ram:000487f6  LAB_ram_000487f6: mov r29,r6
ram:000487f8  jarl 0x00048c94,lp
ram:000487fc  jarl 0x00048506,lp
ram:00048800  ld.w 0x4[r10],r6
ram:00048804  mov 0x1,r7
ram:00048806  jarl 0x0002ed06,lp
ram:0004880a  mov 0xccc64,r6
ram:00048810  jarl 0x0002ed62,lp
ram:00048814  mov 0x5,r15
ram:00048816  st.w r15,0x18[r29]
ram:0004881a  jr 0x0004894c
ram:0004881e  LAB_ram_0004881e: ld.bu 0x12[r29],r14
ram:00048822  cmp r0,r14
ram:00048824  bne 0x0004882a
ram:00048826  jr 0x0004894c
ram:0004882a  LAB_ram_0004882a: ld.w 0x20[r29],r13
ram:0004882e  movhi 0x104,r0,r12
ram:00048832  ld.w 0x4de0[r12],r12
ram:00048836  cmp r13,r12
ram:00048838  bnc 0x0004883e
ram:0004883a  jr 0x0004894c
ram:0004883e  LAB_ram_0004883e: jarl 0x00048506,lp
ram:00048842  mov r10,r6
ram:00048844  jarl 0x00043d7e,lp
ram:00048848  st.h r10,0x26[r29]
ram:0004884c  ld.bu 0x14[r29],r10
ram:00048850  mulhi 0x3e8,r10,r11
ram:00048854  ld.w 0x1c[r29],r16
ram:00048858  mov r11,r17
ram:0004885a  add r16,r17
ram:0004885c  st.w r17,0x20[r29]
ram:00048860  mov 0x1,r15
ram:00048862  st.b r15,0x28[r29]
ram:00048866  br 0x0004894c
ram:00048868  LAB_ram_00048868: ld.hu 0x4[r29],r14
ram:0004886c  cmp r14,r28
ram:0004886e  bc 0x0004894c
ram:00048870  jarl 0x00048506,lp
ram:00048874  ld.w 0x4[r10],r6
ram:00048878  mov 0x8,r7
ram:0004887a  jarl 0x0002ed06,lp
ram:0004887e  mov 0xccad8,r6
ram:00048884  jarl 0x0002ed62,lp
ram:00048888  mov 0x3,r13
ram:0004888a  st.w r13,0x18[r29]
ram:0004888e  br 0x0004894c
ram:00048890  LAB_ram_00048890: mov r29,r6
ram:00048892  jarl 0x00048cc4,lp
ram:00048896  ld.h 0x2[r29],r11
ram:0004889a  cmp r11,r10
ram:0004889c  bge 0x0004894c
ram:0004889e  jarl 0x00048506,lp
ram:000488a2  ld.w 0x4[r10],r6
ram:000488a6  mov 0x8,r7
ram:000488a8  jarl 0x0002ed06,lp
ram:000488ac  mov 0xccb00,r6
ram:000488b2  jarl 0x0002ed62,lp
ram:000488b6  mov r29,r6
ram:000488b8  jarl 0x00048c60,lp
ram:000488bc  mov 0x4,r12
ram:000488be  st.w r12,0x18[r29]
ram:000488c2  movhi 0x104,r0,r11
ram:000488c6  ld.w 0x4de0[r11],r11
ram:000488ca  st.w r11,0x1c[r29]
ram:000488ce  br 0x0004894c
ram:000488d0  LAB_ram_000488d0: ld.hu 0xc[r29],r10
ram:000488d4  cmp r10,r28
ram:000488d6  bnh 0x000488fe
ram:000488d8  mov r29,r6
ram:000488da  jarl 0x00048c94,lp
ram:000488de  jarl 0x00048506,lp
ram:000488e2  ld.w 0x4[r10],r6
ram:000488e6  mov 0x1,r7
ram:000488e8  jarl 0x0002ed06,lp
ram:000488ec  mov 0xcccd8,r6
ram:000488f2  jarl 0x0002ed62,lp
ram:000488f6  mov 0x5,r17
ram:000488f8  st.w r17,0x18[r29]
ram:000488fc  br 0x0004894c
ram:000488fe  LAB_ram_000488fe: mov r29,r6
ram:00048900  jarl 0x00048cc4,lp
ram:00048904  ld.h 0x0[r29],r11
ram:00048908  cmp r11,r10
ram:0004890a  blt 0x0004893e
ram:0004890c  mov r29,r6
ram:0004890e  jarl 0x00048c94,lp
ram:00048912  jarl 0x00048506,lp
ram:00048916  ld.w 0x4[r10],r6
ram:0004891a  mov 0x8,r7
ram:0004891c  jarl 0x0002ed06,lp
ram:00048920  mov 0xccb28,r6
ram:00048926  jarl 0x0002ed62,lp
ram:0004892a  mov 0x2,r16
ram:0004892c  st.w r16,0x18[r29]
ram:00048930  movhi 0x104,r0,r15
ram:00048934  ld.w 0x4de0[r15],r15
ram:00048938  st.w r15,0x1c[r29]
ram:0004893c  br 0x0004894c
ram:0004893e  LAB_ram_0004893e: mov r29,r6
ram:00048940  jarl 0x00048c60,lp
ram:00048944  br 0x0004894c
ram:00048946  LAB_ram_00048946: mov r29,r6
ram:00048948  jarl 0x00048c94,lp
ram:0004894c  LAB_ram_0004894c: ld.w 0x10[sp],lp
ram:00048950  ld.w 0x0[sp],r29
ram:00048954  ld.w 0x4[sp],r28
ram:00048958  ld.w 0x8[sp],r27
ram:0004895c  ld.w 0xc[sp],r26
ram:00048960  addi 0x14,sp,sp
ram:00048964  jmp [lp]
*/

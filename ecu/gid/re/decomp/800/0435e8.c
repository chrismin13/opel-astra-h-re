// FUN_ram_000435e8 @ ram:000435e8  (622 bytes)

void FUN_ram_000435e8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 uStack_11;
  
  iVar2 = (**(code **)(*param_2 + 0x14))((int)*(short *)(*param_2 + 0x10) + (int)param_2);
  if (iVar2 == 0) {
    *(short *)(param_1 + 0x128) = (short)param_2[2];
  }
  else if (iVar2 == 1) {
    *(short *)(param_1 + 0x12a) = (short)param_2[2];
  }
  else if (iVar2 == 6) {
    *(short *)(param_1 + 0x130) = (short)param_2[1];
  }
  else if (iVar2 == 3) {
    *(short *)(param_1 + 300) = (short)param_2[1];
  }
  else if (iVar2 == 5) {
    iVar2 = param_2[1];
    if (*(short *)(param_1 + 0x12e) != (short)iVar2) {
      *(undefined1 *)(param_1 + 0xb7) = 1;
    }
    *(short *)(param_1 + 0x12e) = (short)iVar2;
  }
  else if (iVar2 == 4) {
    iVar2 = param_2[1];
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else if (iVar2 == 1) {
      iVar1 = 1;
    }
    else if (iVar2 == 2) {
      iVar1 = 2;
    }
    else {
      FUN_ram_0002ed06(*(undefined4 *)(param_1 + 4),2);
      log_printf("Flags update for unknown sensor; using LCD_MASTER as default");
      iVar1 = 0;
    }
    pbVar4 = (byte *)param_2[2];
    pbVar3 = (byte *)(iVar1 + param_1 + 0x22c);
    if ((*pbVar4 & 4) == 0) {
      *pbVar3 = *pbVar3 & 0xfb;
    }
    else {
      *pbVar3 = *pbVar3 | 4;
    }
    pbVar3 = (byte *)(iVar1 + param_1 + 0x22c);
    if ((*pbVar4 & 8) == 0) {
      *pbVar3 = *pbVar3 & 0xf7;
    }
    else {
      *pbVar3 = *pbVar3 | 8;
    }
    pbVar3 = (byte *)(iVar1 + param_1 + 0x22c);
    if ((*pbVar4 & 1) == 0) {
      *pbVar3 = *pbVar3 & 0xfe;
    }
    else {
      *pbVar3 = *pbVar3 | 1;
    }
    pbVar3 = (byte *)(iVar1 + param_1 + 0x22c);
    if ((*pbVar4 & 2) == 0) {
      *pbVar3 = *pbVar3 & 0xfd;
    }
    else {
      *pbVar3 = *pbVar3 | 2;
    }
    iVar1 = FUN_ram_00043cd4(param_1,iVar1,&uStack_11);
    if (iVar1 != 0) {
      if (iVar2 == 0) {
        FUN_ram_0002ed06(*(undefined4 *)(param_1 + 4),2);
        log_printf("LCD_MASTER sensor status flags");
      }
      else if (iVar2 == 1) {
        FUN_ram_0002ed06(*(undefined4 *)(param_1 + 4),2);
        log_printf("LCD_SLAVE sensor status flags");
      }
      else if (iVar2 == 2) {
        FUN_ram_0002ed06(*(undefined4 *)(param_1 + 4),2);
        log_printf("BOARD sensor status flags");
      }
      else {
        FUN_ram_0002ed06(*(undefined4 *)(param_1 + 4),2);
        log_printf("UNKNOWN Temperature sensor status flags");
      }
      if ((*pbVar4 & 4) != 0) {
        FUN_ram_0002ed06(*(undefined4 *)(param_1 + 4),2);
        log_printf("Above range indicated");
      }
      if ((*pbVar4 & 8) != 0) {
        FUN_ram_0002ed06(*(undefined4 *)(param_1 + 4),2);
        log_printf("Below range indicated");
      }
      if ((*pbVar4 & 1) != 0) {
        FUN_ram_0002ed06(*(undefined4 *)(param_1 + 4),2);
        log_printf("Short to ground indicated");
      }
      if ((*pbVar4 & 2) != 0) {
        FUN_ram_0002ed06(*(undefined4 *)(param_1 + 4),2);
        log_printf("Short to plus indicated");
      }
    }
  }
  else {
    FUN_ram_0002ed06(*(undefined4 *)(param_1 + 4),2);
    log_printf("Unknown update type");
  }
  return;
}


/* ---- disassembly ----
ram:000435e8  addi -0x14,sp,sp
ram:000435ec  st.w lp,0x10[sp]
ram:000435f0  st.w r27,0xc[sp]
ram:000435f4  st.w r28,0x8[sp]
ram:000435f8  st.w r29,0x4[sp]
ram:000435fc  mov r6,r29
ram:000435fe  mov r7,r28
ram:00043600  ld.w 0x0[r28],r10
ram:00043604  addi 0x10,r10,r10
ram:00043608  ld.h 0x0[r10],r16
ram:0004360c  mov r16,r17
ram:0004360e  add r28,r17
ram:00043610  mov r17,r6
ram:00043612  ld.w 0x4[r10],r15
ram:00043616  mov 0x4361e,lp
ram:0004361c  jmp [r15]
ram:0004361e  cmp r0,r10
ram:00043620  bne 0x00043630
ram:00043622  mov r28,r10
ram:00043624  ld.h 0x8[r10],r14
ram:00043628  st.h r14,0x128[r29]
ram:0004362c  jr 0x00043840
ram:00043630  LAB_ram_00043630: cmp 0x1,r10
ram:00043632  bne 0x0004364a
ram:00043634  mov r28,r10
ram:00043636  movea 0x128,r29,r12
ram:0004363a  addi 0x2,r12,r13
ram:0004363e  ld.h 0x8[r10],r11
ram:00043642  st.h r11,0x0[r13]
ram:00043646  jr 0x00043840
ram:0004364a  LAB_ram_0004364a: cmp 0x6,r10
ram:0004364c  bne 0x00043664
ram:0004364e  mov r28,r11
ram:00043650  movea 0x128,r29,r17
ram:00043654  addi 0x8,r17,r10
ram:00043658  ld.h 0x4[r11],r16
ram:0004365c  st.h r16,0x0[r10]
ram:00043660  jr 0x00043840
ram:00043664  LAB_ram_00043664: cmp 0x3,r10
ram:00043666  bne 0x0004367e
ram:00043668  mov r28,r10
ram:0004366a  movea 0x128,r29,r14
ram:0004366e  addi 0x4,r14,r15
ram:00043672  ld.h 0x4[r10],r13
ram:00043676  st.h r13,0x0[r15]
ram:0004367a  jr 0x00043840
ram:0004367e  LAB_ram_0004367e: cmp 0x5,r10
ram:00043680  bne 0x000436b0
ram:00043682  mov r28,r10
ram:00043684  ld.h 0x4[r10],r13
ram:00043688  movea 0x128,r29,r11
ram:0004368c  addi 0x6,r11,r12
ram:00043690  ld.h 0x0[r12],r10
ram:00043694  mov r13,r17
ram:00043696  cmp r17,r10
ram:00043698  be 0x000436a0
ram:0004369a  mov 0x1,r16
ram:0004369c  st.b r16,0xb7[r29]
ram:000436a0  LAB_ram_000436a0: movea 0x128,r29,r14
ram:000436a4  addi 0x6,r14,r15
ram:000436a8  st.h r13,0x0[r15]
ram:000436ac  jr 0x00043840
ram:000436b0  LAB_ram_000436b0: cmp 0x4,r10
ram:000436b2  be 0x000436b8
ram:000436b4  jr 0x0004382c
ram:000436b8  LAB_ram_000436b8: ld.w 0x4[r28],r27
ram:000436bc  mov r27,r10
ram:000436be  cmp 0x1,r10
ram:000436c0  bc 0x000436ca
ram:000436c2  be 0x000436ce
ram:000436c4  cmp 0x2,r10
ram:000436c6  be 0x000436d2
ram:000436c8  br 0x000436d6
ram:000436ca  LAB_ram_000436ca: mov 0x0,r9
ram:000436cc  br 0x000436ec
ram:000436ce  LAB_ram_000436ce: mov 0x1,r9
ram:000436d0  br 0x000436ec
ram:000436d2  LAB_ram_000436d2: mov 0x2,r9
ram:000436d4  br 0x000436ec
ram:000436d6  LAB_ram_000436d6: ld.w 0x4[r29],r6
ram:000436da  mov 0x2,r7
ram:000436dc  jarl 0x0002ed06,lp
ram:000436e0  mov 0xcb518,r6
ram:000436e6  jarl 0x0002ed62,lp
ram:000436ea  mov 0x0,r9
ram:000436ec  LAB_ram_000436ec: ld.w 0x8[r28],r28
ram:000436f0  movea 0x22c,r29,r12
ram:000436f4  mov r9,r13
ram:000436f6  add r12,r13
ram:000436f8  tst1 0x2,0x0[r28]
ram:000436fc  be 0x00043704
ram:000436fe  set1 0x2,0x0[r13]
ram:00043702  br 0x00043708
ram:00043704  LAB_ram_00043704: clr1 0x2,0x0[r13]
ram:00043708  LAB_ram_00043708: movea 0x22c,r29,r10
ram:0004370c  mov r9,r11
ram:0004370e  add r10,r11
ram:00043710  tst1 0x3,0x0[r28]
ram:00043714  be 0x0004371c
ram:00043716  set1 0x3,0x0[r11]
ram:0004371a  br 0x00043720
ram:0004371c  LAB_ram_0004371c: clr1 0x3,0x0[r11]
ram:00043720  LAB_ram_00043720: movea 0x22c,r29,r16
ram:00043724  mov r9,r17
ram:00043726  add r16,r17
ram:00043728  tst1 0x0,0x0[r28]
ram:0004372c  be 0x00043734
ram:0004372e  set1 0x0,0x0[r17]
ram:00043732  br 0x00043738
ram:00043734  LAB_ram_00043734: clr1 0x0,0x0[r17]
ram:00043738  LAB_ram_00043738: movea 0x22c,r29,r14
ram:0004373c  mov r9,r15
ram:0004373e  add r14,r15
ram:00043740  tst1 0x1,0x0[r28]
ram:00043744  be 0x0004374c
ram:00043746  set1 0x1,0x0[r15]
ram:0004374a  br 0x00043750
ram:0004374c  LAB_ram_0004374c: clr1 0x1,0x0[r15]
ram:00043750  LAB_ram_00043750: mov r29,r6
ram:00043752  mov r9,r7
ram:00043754  movea 0x3,sp,r8
ram:00043758  jarl 0x00043cd4,lp
ram:0004375c  cmp r0,r10
ram:0004375e  be 0x00043840
ram:00043760  cmp r0,r27
ram:00043762  bne 0x0004377a
ram:00043764  ld.w 0x4[r29],r6
ram:00043768  mov 0x2,r7
ram:0004376a  jarl 0x0002ed06,lp
ram:0004376e  mov 0xcb558,r6
ram:00043774  jarl 0x0002ed62,lp
ram:00043778  br 0x000437c2
ram:0004377a  LAB_ram_0004377a: cmp 0x1,r27
ram:0004377c  bne 0x00043794
ram:0004377e  ld.w 0x4[r29],r6
ram:00043782  mov 0x2,r7
ram:00043784  jarl 0x0002ed06,lp
ram:00043788  mov 0xcb490,r6
ram:0004378e  jarl 0x0002ed62,lp
ram:00043792  br 0x000437c2
ram:00043794  LAB_ram_00043794: cmp 0x2,r27
ram:00043796  bne 0x000437ae
ram:00043798  ld.w 0x4[r29],r6
ram:0004379c  mov 0x2,r7
ram:0004379e  jarl 0x0002ed06,lp
ram:000437a2  mov 0xcb4b0,r6
ram:000437a8  jarl 0x0002ed62,lp
ram:000437ac  br 0x000437c2
ram:000437ae  LAB_ram_000437ae: ld.w 0x4[r29],r6
ram:000437b2  mov 0x2,r7
ram:000437b4  jarl 0x0002ed06,lp
ram:000437b8  mov 0xcb43c,r6
ram:000437be  jarl 0x0002ed62,lp
ram:000437c2  LAB_ram_000437c2: tst1 0x2,0x0[r28]
ram:000437c6  be 0x000437dc
ram:000437c8  ld.w 0x4[r29],r6
ram:000437cc  mov 0x2,r7
ram:000437ce  jarl 0x0002ed06,lp
ram:000437d2  mov 0xcb4cc,r6
ram:000437d8  jarl 0x0002ed62,lp
ram:000437dc  LAB_ram_000437dc: tst1 0x3,0x0[r28]
ram:000437e0  be 0x000437f6
ram:000437e2  ld.w 0x4[r29],r6
ram:000437e6  mov 0x2,r7
ram:000437e8  jarl 0x0002ed06,lp
ram:000437ec  mov 0xcb4e4,r6
ram:000437f2  jarl 0x0002ed62,lp
ram:000437f6  LAB_ram_000437f6: tst1 0x0,0x0[r28]
ram:000437fa  be 0x00043810
ram:000437fc  ld.w 0x4[r29],r6
ram:00043800  mov 0x2,r7
ram:00043802  jarl 0x0002ed06,lp
ram:00043806  mov 0xcb4fc,r6
ram:0004380c  jarl 0x0002ed62,lp
ram:00043810  LAB_ram_00043810: tst1 0x1,0x0[r28]
ram:00043814  be 0x00043840
ram:00043816  ld.w 0x4[r29],r6
ram:0004381a  mov 0x2,r7
ram:0004381c  jarl 0x0002ed06,lp
ram:00043820  mov 0xcb464,r6
ram:00043826  jarl 0x0002ed62,lp
ram:0004382a  br 0x00043840
ram:0004382c  LAB_ram_0004382c: ld.w 0x4[r29],r6
ram:00043830  mov 0x2,r7
ram:00043832  jarl 0x0002ed06,lp
ram:00043836  mov 0xcb47c,r6
ram:0004383c  jarl 0x0002ed62,lp
ram:00043840  LAB_ram_00043840: ld.w 0x10[sp],lp
ram:00043844  ld.w 0x4[sp],r29
ram:00043848  ld.w 0x8[sp],r28
ram:0004384c  ld.w 0xc[sp],r27
ram:00043850  addi 0x14,sp,sp
ram:00043854  jmp [lp]
*/

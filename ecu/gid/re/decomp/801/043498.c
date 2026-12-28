// FUN_ram_00043498 @ ram:00043498  (622 bytes)

void FUN_ram_00043498(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 uStack_11;
  
  iVar2 = (**(code **)(*param_2 + 0x14))((int)*(short *)(*param_2 + 0x10) + (int)param_2);
  if (iVar2 == 0) {
    *(short *)(param_1 + 300) = (short)param_2[2];
  }
  else if (iVar2 == 1) {
    *(short *)(param_1 + 0x12e) = (short)param_2[2];
  }
  else if (iVar2 == 6) {
    *(short *)(param_1 + 0x134) = (short)param_2[1];
  }
  else if (iVar2 == 3) {
    *(short *)(param_1 + 0x130) = (short)param_2[1];
  }
  else if (iVar2 == 5) {
    iVar2 = param_2[1];
    if (*(short *)(param_1 + 0x132) != (short)iVar2) {
      *(undefined1 *)(param_1 + 0xbb) = 1;
    }
    *(short *)(param_1 + 0x132) = (short)iVar2;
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
      FUN_ram_0002ea64(*(undefined4 *)(param_1 + 4),2);
      log_printf("Flags update for unknown sensor; using LCD_MASTER as default");
      iVar1 = 0;
    }
    pbVar4 = (byte *)param_2[2];
    pbVar3 = (byte *)(iVar1 + param_1 + 0x230);
    if ((*pbVar4 & 4) == 0) {
      *pbVar3 = *pbVar3 & 0xfb;
    }
    else {
      *pbVar3 = *pbVar3 | 4;
    }
    pbVar3 = (byte *)(iVar1 + param_1 + 0x230);
    if ((*pbVar4 & 8) == 0) {
      *pbVar3 = *pbVar3 & 0xf7;
    }
    else {
      *pbVar3 = *pbVar3 | 8;
    }
    pbVar3 = (byte *)(iVar1 + param_1 + 0x230);
    if ((*pbVar4 & 1) == 0) {
      *pbVar3 = *pbVar3 & 0xfe;
    }
    else {
      *pbVar3 = *pbVar3 | 1;
    }
    pbVar3 = (byte *)(iVar1 + param_1 + 0x230);
    if ((*pbVar4 & 2) == 0) {
      *pbVar3 = *pbVar3 & 0xfd;
    }
    else {
      *pbVar3 = *pbVar3 | 2;
    }
    iVar1 = FUN_ram_00043b84(param_1,iVar1,&uStack_11);
    if (iVar1 != 0) {
      if (iVar2 == 0) {
        FUN_ram_0002ea64(*(undefined4 *)(param_1 + 4),2);
        log_printf("LCD_MASTER sensor status flags");
      }
      else if (iVar2 == 1) {
        FUN_ram_0002ea64(*(undefined4 *)(param_1 + 4),2);
        log_printf("LCD_SLAVE sensor status flags");
      }
      else if (iVar2 == 2) {
        FUN_ram_0002ea64(*(undefined4 *)(param_1 + 4),2);
        log_printf("BOARD sensor status flags");
      }
      else {
        FUN_ram_0002ea64(*(undefined4 *)(param_1 + 4),2);
        log_printf("UNKNOWN Temperature sensor status flags");
      }
      if ((*pbVar4 & 4) != 0) {
        FUN_ram_0002ea64(*(undefined4 *)(param_1 + 4),2);
        log_printf("Above range indicated");
      }
      if ((*pbVar4 & 8) != 0) {
        FUN_ram_0002ea64(*(undefined4 *)(param_1 + 4),2);
        log_printf("Below range indicated");
      }
      if ((*pbVar4 & 1) != 0) {
        FUN_ram_0002ea64(*(undefined4 *)(param_1 + 4),2);
        log_printf("Short to ground indicated");
      }
      if ((*pbVar4 & 2) != 0) {
        FUN_ram_0002ea64(*(undefined4 *)(param_1 + 4),2);
        log_printf("Short to plus indicated");
      }
    }
  }
  else {
    FUN_ram_0002ea64(*(undefined4 *)(param_1 + 4),2);
    log_printf("Unknown update type");
  }
  return;
}


/* ---- disassembly ----
ram:00043498  addi -0x14,sp,sp
ram:0004349c  st.w lp,0x10[sp]
ram:000434a0  st.w r27,0xc[sp]
ram:000434a4  st.w r28,0x8[sp]
ram:000434a8  st.w r29,0x4[sp]
ram:000434ac  mov r6,r29
ram:000434ae  mov r7,r28
ram:000434b0  ld.w 0x0[r28],r10
ram:000434b4  addi 0x10,r10,r10
ram:000434b8  ld.h 0x0[r10],r16
ram:000434bc  mov r16,r17
ram:000434be  add r28,r17
ram:000434c0  mov r17,r6
ram:000434c2  ld.w 0x4[r10],r15
ram:000434c6  mov 0x434ce,lp
ram:000434cc  jmp [r15]
ram:000434ce  cmp r0,r10
ram:000434d0  bne 0x000434e0
ram:000434d2  mov r28,r10
ram:000434d4  ld.h 0x8[r10],r14
ram:000434d8  st.h r14,0x12c[r29]
ram:000434dc  jr 0x000436f0
ram:000434e0  LAB_ram_000434e0: cmp 0x1,r10
ram:000434e2  bne 0x000434fa
ram:000434e4  mov r28,r10
ram:000434e6  movea 0x12c,r29,r12
ram:000434ea  addi 0x2,r12,r13
ram:000434ee  ld.h 0x8[r10],r11
ram:000434f2  st.h r11,0x0[r13]
ram:000434f6  jr 0x000436f0
ram:000434fa  LAB_ram_000434fa: cmp 0x6,r10
ram:000434fc  bne 0x00043514
ram:000434fe  mov r28,r11
ram:00043500  movea 0x12c,r29,r17
ram:00043504  addi 0x8,r17,r10
ram:00043508  ld.h 0x4[r11],r16
ram:0004350c  st.h r16,0x0[r10]
ram:00043510  jr 0x000436f0
ram:00043514  LAB_ram_00043514: cmp 0x3,r10
ram:00043516  bne 0x0004352e
ram:00043518  mov r28,r10
ram:0004351a  movea 0x12c,r29,r14
ram:0004351e  addi 0x4,r14,r15
ram:00043522  ld.h 0x4[r10],r13
ram:00043526  st.h r13,0x0[r15]
ram:0004352a  jr 0x000436f0
ram:0004352e  LAB_ram_0004352e: cmp 0x5,r10
ram:00043530  bne 0x00043560
ram:00043532  mov r28,r10
ram:00043534  ld.h 0x4[r10],r13
ram:00043538  movea 0x12c,r29,r11
ram:0004353c  addi 0x6,r11,r12
ram:00043540  ld.h 0x0[r12],r10
ram:00043544  mov r13,r17
ram:00043546  cmp r17,r10
ram:00043548  be 0x00043550
ram:0004354a  mov 0x1,r16
ram:0004354c  st.b r16,0xbb[r29]
ram:00043550  LAB_ram_00043550: movea 0x12c,r29,r14
ram:00043554  addi 0x6,r14,r15
ram:00043558  st.h r13,0x0[r15]
ram:0004355c  jr 0x000436f0
ram:00043560  LAB_ram_00043560: cmp 0x4,r10
ram:00043562  be 0x00043568
ram:00043564  jr 0x000436dc
ram:00043568  LAB_ram_00043568: ld.w 0x4[r28],r27
ram:0004356c  mov r27,r10
ram:0004356e  cmp 0x1,r10
ram:00043570  bc 0x0004357a
ram:00043572  be 0x0004357e
ram:00043574  cmp 0x2,r10
ram:00043576  be 0x00043582
ram:00043578  br 0x00043586
ram:0004357a  LAB_ram_0004357a: mov 0x0,r9
ram:0004357c  br 0x0004359c
ram:0004357e  LAB_ram_0004357e: mov 0x1,r9
ram:00043580  br 0x0004359c
ram:00043582  LAB_ram_00043582: mov 0x2,r9
ram:00043584  br 0x0004359c
ram:00043586  LAB_ram_00043586: ld.w 0x4[r29],r6
ram:0004358a  mov 0x2,r7
ram:0004358c  jarl 0x0002ea64,lp
ram:00043590  mov 0xcc3d0,r6
ram:00043596  jarl 0x0002eac0,lp
ram:0004359a  mov 0x0,r9
ram:0004359c  LAB_ram_0004359c: ld.w 0x8[r28],r28
ram:000435a0  movea 0x230,r29,r12
ram:000435a4  mov r9,r13
ram:000435a6  add r12,r13
ram:000435a8  tst1 0x2,0x0[r28]
ram:000435ac  be 0x000435b4
ram:000435ae  set1 0x2,0x0[r13]
ram:000435b2  br 0x000435b8
ram:000435b4  LAB_ram_000435b4: clr1 0x2,0x0[r13]
ram:000435b8  LAB_ram_000435b8: movea 0x230,r29,r10
ram:000435bc  mov r9,r11
ram:000435be  add r10,r11
ram:000435c0  tst1 0x3,0x0[r28]
ram:000435c4  be 0x000435cc
ram:000435c6  set1 0x3,0x0[r11]
ram:000435ca  br 0x000435d0
ram:000435cc  LAB_ram_000435cc: clr1 0x3,0x0[r11]
ram:000435d0  LAB_ram_000435d0: movea 0x230,r29,r16
ram:000435d4  mov r9,r17
ram:000435d6  add r16,r17
ram:000435d8  tst1 0x0,0x0[r28]
ram:000435dc  be 0x000435e4
ram:000435de  set1 0x0,0x0[r17]
ram:000435e2  br 0x000435e8
ram:000435e4  LAB_ram_000435e4: clr1 0x0,0x0[r17]
ram:000435e8  LAB_ram_000435e8: movea 0x230,r29,r14
ram:000435ec  mov r9,r15
ram:000435ee  add r14,r15
ram:000435f0  tst1 0x1,0x0[r28]
ram:000435f4  be 0x000435fc
ram:000435f6  set1 0x1,0x0[r15]
ram:000435fa  br 0x00043600
ram:000435fc  LAB_ram_000435fc: clr1 0x1,0x0[r15]
ram:00043600  LAB_ram_00043600: mov r29,r6
ram:00043602  mov r9,r7
ram:00043604  movea 0x3,sp,r8
ram:00043608  jarl 0x00043b84,lp
ram:0004360c  cmp r0,r10
ram:0004360e  be 0x000436f0
ram:00043610  cmp r0,r27
ram:00043612  bne 0x0004362a
ram:00043614  ld.w 0x4[r29],r6
ram:00043618  mov 0x2,r7
ram:0004361a  jarl 0x0002ea64,lp
ram:0004361e  mov 0xcc410,r6
ram:00043624  jarl 0x0002eac0,lp
ram:00043628  br 0x00043672
ram:0004362a  LAB_ram_0004362a: cmp 0x1,r27
ram:0004362c  bne 0x00043644
ram:0004362e  ld.w 0x4[r29],r6
ram:00043632  mov 0x2,r7
ram:00043634  jarl 0x0002ea64,lp
ram:00043638  mov 0xcc348,r6
ram:0004363e  jarl 0x0002eac0,lp
ram:00043642  br 0x00043672
ram:00043644  LAB_ram_00043644: cmp 0x2,r27
ram:00043646  bne 0x0004365e
ram:00043648  ld.w 0x4[r29],r6
ram:0004364c  mov 0x2,r7
ram:0004364e  jarl 0x0002ea64,lp
ram:00043652  mov 0xcc368,r6
ram:00043658  jarl 0x0002eac0,lp
ram:0004365c  br 0x00043672
ram:0004365e  LAB_ram_0004365e: ld.w 0x4[r29],r6
ram:00043662  mov 0x2,r7
ram:00043664  jarl 0x0002ea64,lp
ram:00043668  mov 0xcc2f4,r6
ram:0004366e  jarl 0x0002eac0,lp
ram:00043672  LAB_ram_00043672: tst1 0x2,0x0[r28]
ram:00043676  be 0x0004368c
ram:00043678  ld.w 0x4[r29],r6
ram:0004367c  mov 0x2,r7
ram:0004367e  jarl 0x0002ea64,lp
ram:00043682  mov 0xcc384,r6
ram:00043688  jarl 0x0002eac0,lp
ram:0004368c  LAB_ram_0004368c: tst1 0x3,0x0[r28]
ram:00043690  be 0x000436a6
ram:00043692  ld.w 0x4[r29],r6
ram:00043696  mov 0x2,r7
ram:00043698  jarl 0x0002ea64,lp
ram:0004369c  mov 0xcc39c,r6
ram:000436a2  jarl 0x0002eac0,lp
ram:000436a6  LAB_ram_000436a6: tst1 0x0,0x0[r28]
ram:000436aa  be 0x000436c0
ram:000436ac  ld.w 0x4[r29],r6
ram:000436b0  mov 0x2,r7
ram:000436b2  jarl 0x0002ea64,lp
ram:000436b6  mov 0xcc3b4,r6
ram:000436bc  jarl 0x0002eac0,lp
ram:000436c0  LAB_ram_000436c0: tst1 0x1,0x0[r28]
ram:000436c4  be 0x000436f0
ram:000436c6  ld.w 0x4[r29],r6
ram:000436ca  mov 0x2,r7
ram:000436cc  jarl 0x0002ea64,lp
ram:000436d0  mov 0xcc31c,r6
ram:000436d6  jarl 0x0002eac0,lp
ram:000436da  br 0x000436f0
ram:000436dc  LAB_ram_000436dc: ld.w 0x4[r29],r6
ram:000436e0  mov 0x2,r7
ram:000436e2  jarl 0x0002ea64,lp
ram:000436e6  mov 0xcc334,r6
ram:000436ec  jarl 0x0002eac0,lp
ram:000436f0  LAB_ram_000436f0: ld.w 0x10[sp],lp
ram:000436f4  ld.w 0x4[sp],r29
ram:000436f8  ld.w 0x8[sp],r28
ram:000436fc  ld.w 0xc[sp],r27
ram:00043700  addi 0x14,sp,sp
ram:00043704  jmp [lp]
*/

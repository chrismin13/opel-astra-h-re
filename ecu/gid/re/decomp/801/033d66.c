// FUN_ram_00033d66 @ ram:00033d66  (1262 bytes)

void FUN_ram_00033d66(int param_1,char param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_17;
  byte bStack_16;
  byte bStack_15;
  undefined1 uStack_14;
  byte bStack_13;
  char acStack_12 [2];
  
  FUN_ram_000ab8e0(&cStack_17,&bStack_16,&bStack_15);
  FUN_ram_000abce4(&uStack_14,&bStack_13,acStack_12);
  if (param_2 != '\0') {
    DAT_ram_010001d5 = 200;
    DAT_ram_010001d4 = 0;
  }
  if (DAT_ram_010001d5 == 200) {
    uVar3 = 500;
  }
  else if (DAT_ram_010001d5 == bStack_15) {
    if (bStack_15 == 0x3b) {
      bStack_15 = 0;
      if (bStack_16 == 0x3b) {
        bStack_16 = 0;
        if (cStack_17 == '\x17') {
          cStack_17 = '\0';
        }
        else {
          cStack_17 = cStack_17 + '\x01';
        }
      }
      else {
        bStack_16 = bStack_16 + 1;
      }
    }
    else {
      bStack_15 = bStack_15 + 1;
    }
    uVar3 = 0x41a;
  }
  else if (DAT_ram_010001d5 < bStack_15) {
    bStack_15 = DAT_ram_010001d5 + 1;
    uVar3 = 0x3b6;
  }
  else if ((int)(uint)bStack_15 < (int)(DAT_ram_010001d5 - 1)) {
    if ((bStack_15 == 0) && (DAT_ram_010001d5 < 0x3b)) {
      bStack_15 = 0x3b;
      if (bStack_16 == 0) {
        bStack_16 = 0x3b;
        if (cStack_17 == '\0') {
          cStack_17 = '\x17';
        }
        else {
          cStack_17 = cStack_17 + -1;
        }
      }
      else {
        bStack_16 = bStack_16 - 1;
      }
    }
    else if (bStack_15 == 1) {
      bStack_15 = 0;
    }
    uVar3 = 0x3b6;
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01003f80,2);
    log_printf("Clock_date: Time seems to have been delayed. sec= 0x%x, previous sec= 0x%x",
               bStack_15,DAT_ram_010001d5);
    bStack_15 = DAT_ram_010001d5;
    uVar3 = 0x3b6;
  }
  DAT_ram_01045897 = uStack_14;
  DAT_ram_01045896 = DAT_ram_01045896 & 0xf | bStack_13 << 4;
  DAT_ram_01045895 = DAT_ram_01045895 & 7 | acStack_12[0] << 3;
  DAT_ram_01045876 = uStack_14;
  DAT_ram_01045877 = DAT_ram_01045877 & 0xf0 | bStack_13 & 0xf;
  DAT_ram_01045878 = DAT_ram_01045878 & 7 | acStack_12[0] << 3;
  DAT_ram_01045890 = DAT_ram_01045890 & 7 | cStack_17 << 3;
  DAT_ram_01045891 = DAT_ram_01045891 & 3 | bStack_16 << 2;
  DAT_ram_01045892 = DAT_ram_01045892 & 3 | bStack_15 << 2;
  DAT_ram_010001d5 = bStack_15;
  FUN_ram_000198ac(cStack_17);
  DAT_ram_01045879 = DAT_ram_01045879 & 0xc0 | bStack_16 & 0x3f;
  DAT_ram_0104587a = DAT_ram_0104587a & 0xc0 | bStack_15 & 0x3f;
  DAT_ram_01045875 = DAT_ram_01045875 | 1;
  bVar1 = false;
  iVar2 = FUN_ram_000365ec(&DAT_ram_01003f70);
  if (((iVar2 != 0) && (iVar2 = FUN_ram_000365e0(&DAT_ram_01003f70), iVar2 != 0)) &&
     (iVar2 = FUN_ram_000365d4(&DAT_ram_01003f70), iVar2 != 0)) {
    bVar1 = true;
  }
  DAT_ram_01045891 = DAT_ram_01045891 & 0xfc | *(byte *)(param_1 + 0x14) & 3;
  DAT_ram_01045875 = DAT_ram_01045875 & 0xf1 | !bVar1 << 1 | (*(byte *)(param_1 + 0x14) & 3) << 2;
  if (*(int *)(param_1 + 0x14) != 0) {
    if (DAT_ram_010001d4 == 0) {
      FUN_ram_0002ea64(DAT_ram_01003f80,8);
      log_printf("Clock_date: Update of time or Date is performed: source of change: 0x%x",
                 *(undefined4 *)(param_1 + 0x14));
      DAT_ram_010001d4 = 1;
      FUN_ram_000120a4(0x15);
    }
    else if (DAT_ram_010001d4 < 0x3c) {
      DAT_ram_010001d4 = DAT_ram_010001d4 + 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = 0;
      DAT_ram_010001d4 = 0;
    }
    if ((*(char *)(param_1 + 0x49) == '\0') && ((DAT_ram_01046326 & 4) != 0)) {
      *(undefined1 *)(param_1 + 0x49) = 1;
      acStack_12[1] = 1;
      iVar2 = FUN_ram_000a9104(0xbc,acStack_12 + 1,1);
      if (iVar2 == 0) {
        FUN_ram_0002ea64(DAT_ram_01003f80,1);
        log_printf("Failed to write RTC_CD_CLOCKDATE_START in RTC during init phase");
      }
    }
  }
  FUN_ram_000120a4(0x12);
  FUN_ram_0003a7de(0xd4,uVar3,6);
  return;
}


/* ---- disassembly ----
ram:00033d66  addi -0x18,sp,sp
ram:00033d6a  st.w lp,0x14[sp]
ram:00033d6e  st.w r27,0x10[sp]
ram:00033d72  st.w r28,0xc[sp]
ram:00033d76  st.w r29,0x8[sp]
ram:00033d7a  mov r6,r29
ram:00033d7c  mov r7,r28
ram:00033d7e  zxb r28
ram:00033d80  movea 0x1,sp,r6
ram:00033d84  movea 0x2,sp,r7
ram:00033d88  movea 0x3,sp,r8
ram:00033d8c  jarl 0x000ab8e0,lp
ram:00033d90  movea 0x4,sp,r6
ram:00033d94  movea 0x5,sp,r7
ram:00033d98  movea 0x6,sp,r8
ram:00033d9c  jarl 0x000abce4,lp
ram:00033da0  mov r28,r17
ram:00033da2  cmp r0,r17
ram:00033da4  be 0x00033dbc
ram:00033da6  movea 0xc8,r0,r19
ram:00033daa  movhi 0x100,r0,r1
ram:00033dae  st.b r19,0x1d5[r1]
ram:00033db2  mov 0x0,r19
ram:00033db4  movhi 0x100,r0,r1
ram:00033db8  st.b r19,0x1d4[r1]
ram:00033dbc  LAB_ram_00033dbc: movhi 0x100,r0,r16
ram:00033dc0  ld.bu 0x1d5[r16],r16
ram:00033dc4  addi -0xc8,r16,r0
ram:00033dc8  bne 0x00033dde
ram:00033dca  ld.bu 0x3[sp],r19
ram:00033dce  movhi 0x100,r0,r1
ram:00033dd2  st.b r19,0x1d5[r1]
ram:00033dd6  movea 0x1f4,r0,r28
ram:00033dda  jr 0x00033f66
ram:00033dde  LAB_ram_00033dde: movhi 0x100,r0,r15
ram:00033de2  ld.bu 0x1d5[r15],r15
ram:00033de6  ld.bu 0x3[sp],r14
ram:00033dea  cmp r14,r15
ram:00033dec  bne 0x00033e50
ram:00033dee  ld.bu 0x3[sp],r13
ram:00033df2  addi -0x3b,r13,r0
ram:00033df6  bne 0x00033e32
ram:00033df8  st.b r0,0x3[sp]
ram:00033dfc  ld.bu 0x2[sp],r12
ram:00033e00  addi -0x3b,r12,r0
ram:00033e04  bne 0x00033e26
ram:00033e06  st.b r0,0x2[sp]
ram:00033e0a  ld.bu 0x1[sp],r11
ram:00033e0e  addi -0x17,r11,r0
ram:00033e12  bne 0x00033e1a
ram:00033e14  st.b r0,0x1[sp]
ram:00033e18  br 0x00033e3c
ram:00033e1a  LAB_ram_00033e1a: ld.bu 0x1[sp],r10
ram:00033e1e  add 0x1,r10
ram:00033e20  st.b r10,0x1[sp]
ram:00033e24  br 0x00033e3c
ram:00033e26  LAB_ram_00033e26: ld.bu 0x2[sp],r17
ram:00033e2a  add 0x1,r17
ram:00033e2c  st.b r17,0x2[sp]
ram:00033e30  br 0x00033e3c
ram:00033e32  LAB_ram_00033e32: ld.bu 0x3[sp],r16
ram:00033e36  add 0x1,r16
ram:00033e38  st.b r16,0x3[sp]
ram:00033e3c  LAB_ram_00033e3c: ld.bu 0x3[sp],r19
ram:00033e40  movhi 0x100,r0,r1
ram:00033e44  st.b r19,0x1d5[r1]
ram:00033e48  movea 0x41a,r0,r28
ram:00033e4c  jr 0x00033f66
ram:00033e50  LAB_ram_00033e50: ld.bu 0x3[sp],r15
ram:00033e54  movhi 0x100,r0,r14
ram:00033e58  ld.bu 0x1d5[r14],r14
ram:00033e5c  cmp r14,r15
ram:00033e5e  bnh 0x00033e9e
ram:00033e60  movhi 0x100,r0,r19
ram:00033e64  ld.bu 0x1d5[r19],r19
ram:00033e68  add 0x1,r19
ram:00033e6a  movhi 0x100,r0,r1
ram:00033e6e  st.b r19,0x1d5[r1]
ram:00033e72  movhi 0x100,r0,r19
ram:00033e76  ld.bu 0x1d5[r19],r19
ram:00033e7a  zxb r19
ram:00033e7c  movhi 0x100,r0,r1
ram:00033e80  st.b r19,0x1d5[r1]
ram:00033e84  movhi 0x100,r0,r10
ram:00033e88  ld.bu 0x1d5[r10],r10
ram:00033e8c  movhi 0x100,r0,r19
ram:00033e90  ld.bu 0x1d5[r19],r19
ram:00033e94  st.b r19,0x3[sp]
ram:00033e98  movea 0x3b6,r0,r28
ram:00033e9c  br 0x00033f66
ram:00033e9e  LAB_ram_00033e9e: ld.bu 0x3[sp],r13
ram:00033ea2  movhi 0x100,r0,r12
ram:00033ea6  ld.bu 0x1d5[r12],r12
ram:00033eaa  addi -0x1,r12,r11
ram:00033eae  cmp r11,r13
ram:00033eb0  bge 0x00033f2e
ram:00033eb2  ld.bu 0x3[sp],r10
ram:00033eb6  cmp r0,r10
ram:00033eb8  bne 0x00033f0a
ram:00033eba  movhi 0x100,r0,r17
ram:00033ebe  ld.bu 0x1d5[r17],r17
ram:00033ec2  addi -0x3b,r17,r0
ram:00033ec6  bc 0x00033f0a
ram:00033ec8  movea 0x3b,r0,r16
ram:00033ecc  st.b r16,0x3[sp]
ram:00033ed0  ld.bu 0x2[sp],r15
ram:00033ed4  cmp r0,r15
ram:00033ed6  bne 0x00033efe
ram:00033ed8  movea 0x3b,r0,r14
ram:00033edc  st.b r14,0x2[sp]
ram:00033ee0  ld.bu 0x1[sp],r13
ram:00033ee4  cmp r0,r13
ram:00033ee6  bne 0x00033ef2
ram:00033ee8  movea 0x17,r0,r12
ram:00033eec  st.b r12,0x1[sp]
ram:00033ef0  br 0x00033f1c
ram:00033ef2  LAB_ram_00033ef2: ld.bu 0x1[sp],r11
ram:00033ef6  add -0x1,r11
ram:00033ef8  st.b r11,0x1[sp]
ram:00033efc  br 0x00033f1c
ram:00033efe  LAB_ram_00033efe: ld.bu 0x2[sp],r10
ram:00033f02  add -0x1,r10
ram:00033f04  st.b r10,0x2[sp]
ram:00033f08  br 0x00033f1c
ram:00033f0a  LAB_ram_00033f0a: ld.bu 0x3[sp],r17
ram:00033f0e  cmp 0x1,r17
ram:00033f10  bne 0x00033f1c
ram:00033f12  ld.bu 0x3[sp],r16
ram:00033f16  add -0x1,r16
ram:00033f18  st.b r16,0x3[sp]
ram:00033f1c  LAB_ram_00033f1c: ld.bu 0x3[sp],r19
ram:00033f20  movhi 0x100,r0,r1
ram:00033f24  st.b r19,0x1d5[r1]
ram:00033f28  movea 0x3b6,r0,r28
ram:00033f2c  br 0x00033f66
ram:00033f2e  LAB_ram_00033f2e: movhi 0x100,r0,r6
ram:00033f32  ld.w 0x3f80[r6],r6
ram:00033f36  mov 0x2,r7
ram:00033f38  jarl 0x0002ea64,lp
ram:00033f3c  ld.bu 0x3[sp],r15
ram:00033f40  mov r15,r7
ram:00033f42  movhi 0x100,r0,r14
ram:00033f46  ld.bu 0x1d5[r14],r14
ram:00033f4a  mov r14,r8
ram:00033f4c  mov 0xc64dc,r6
ram:00033f52  jarl 0x0002eac0,lp
ram:00033f56  movhi 0x100,r0,r19
ram:00033f5a  ld.bu 0x1d5[r19],r19
ram:00033f5e  st.b r19,0x3[sp]
ram:00033f62  movea 0x3b6,r0,r28
ram:00033f66  LAB_ram_00033f66: ld.bu 0x4[sp],r13
ram:00033f6a  movhi 0x104,r0,r1
ram:00033f6e  st.b r13,0x5897[r1]
ram:00033f72  ld.bu 0x5[sp],r12
ram:00033f76  movhi 0x104,r0,r11
ram:00033f7a  ld.b 0x5896[r11],r11
ram:00033f7e  mov 0xf,r18
ram:00033f80  and r18,r11
ram:00033f82  andi 0xf,r12,r10
ram:00033f86  shl 0x4,r10
ram:00033f88  or r10,r11
ram:00033f8a  movhi 0x104,r0,r1
ram:00033f8e  st.b r11,0x5896[r1]
ram:00033f92  ld.bu 0x6[sp],r17
ram:00033f96  movhi 0x104,r0,r16
ram:00033f9a  ld.b 0x5895[r16],r16
ram:00033f9e  mov 0x7,r18
ram:00033fa0  and r18,r16
ram:00033fa2  andi 0x1f,r17,r15
ram:00033fa6  shl 0x3,r15
ram:00033fa8  or r15,r16
ram:00033faa  movhi 0x104,r0,r1
ram:00033fae  st.b r16,0x5895[r1]
ram:00033fb2  ld.bu 0x4[sp],r14
ram:00033fb6  movhi 0x104,r0,r1
ram:00033fba  st.b r14,0x5876[r1]
ram:00033fbe  ld.bu 0x5[sp],r13
ram:00033fc2  movhi 0x104,r0,r12
ram:00033fc6  ld.b 0x5877[r12],r12
ram:00033fca  movea 0xf0,r0,r18
ram:00033fce  and r18,r12
ram:00033fd0  andi 0xf,r13,r11
ram:00033fd4  or r11,r12
ram:00033fd6  movhi 0x104,r0,r1
ram:00033fda  st.b r12,0x5877[r1]
ram:00033fde  ld.bu 0x6[sp],r10
ram:00033fe2  movhi 0x104,r0,r17
ram:00033fe6  ld.b 0x5878[r17],r17
ram:00033fea  mov 0x7,r18
ram:00033fec  and r18,r17
ram:00033fee  andi 0x1f,r10,r16
ram:00033ff2  shl 0x3,r16
ram:00033ff4  or r16,r17
ram:00033ff6  movhi 0x104,r0,r1
ram:00033ffa  st.b r17,0x5878[r1]
ram:00033ffe  ld.bu 0x1[sp],r15
ram:00034002  movhi 0x104,r0,r14
ram:00034006  ld.b 0x5890[r14],r14
ram:0003400a  mov 0x7,r18
ram:0003400c  and r18,r14
ram:0003400e  andi 0x1f,r15,r13
ram:00034012  shl 0x3,r13
ram:00034014  or r13,r14
ram:00034016  movhi 0x104,r0,r1
ram:0003401a  st.b r14,0x5890[r1]
ram:0003401e  ld.bu 0x2[sp],r12
ram:00034022  movhi 0x104,r0,r11
ram:00034026  ld.b 0x5891[r11],r11
ram:0003402a  mov 0x3,r18
ram:0003402c  and r18,r11
ram:0003402e  andi 0x3f,r12,r10
ram:00034032  shl 0x2,r10
ram:00034034  or r10,r11
ram:00034036  movhi 0x104,r0,r1
ram:0003403a  st.b r11,0x5891[r1]
ram:0003403e  ld.bu 0x3[sp],r17
ram:00034042  movhi 0x104,r0,r16
ram:00034046  ld.b 0x5892[r16],r16
ram:0003404a  mov 0x3,r18
ram:0003404c  and r18,r16
ram:0003404e  andi 0x3f,r17,r15
ram:00034052  shl 0x2,r15
ram:00034054  or r15,r16
ram:00034056  movhi 0x104,r0,r1
ram:0003405a  st.b r16,0x5892[r1]
ram:0003405e  ld.bu 0x1[sp],r14
ram:00034062  mov r14,r6
ram:00034064  jarl 0x000198ac,lp
ram:00034068  ld.bu 0x2[sp],r13
ram:0003406c  movhi 0x104,r0,r12
ram:00034070  ld.b 0x5879[r12],r12
ram:00034074  movea 0xc0,r0,r18
ram:00034078  and r18,r12
ram:0003407a  andi 0x3f,r13,r11
ram:0003407e  or r11,r12
ram:00034080  movhi 0x104,r0,r1
ram:00034084  st.b r12,0x5879[r1]
ram:00034088  ld.bu 0x3[sp],r10
ram:0003408c  movhi 0x104,r0,r17
ram:00034090  ld.b 0x587a[r17],r17
ram:00034094  movea 0xc0,r0,r18
ram:00034098  and r18,r17
ram:0003409a  andi 0x3f,r10,r16
ram:0003409e  or r16,r17
ram:000340a0  movhi 0x104,r0,r1
ram:000340a4  st.b r17,0x587a[r1]
ram:000340a8  movhi 0x104,r0,r1
ram:000340ac  set1 0x0,0x5875[r1]
ram:000340b0  mov 0x0,r27
ram:000340b2  mov 0x1003f70,r6
ram:000340b8  jarl 0x000365ec,lp
ram:000340bc  cmp r0,r10
ram:000340be  be 0x000340de
ram:000340c0  mov 0x1003f70,r6
ram:000340c6  jarl 0x000365e0,lp
ram:000340ca  cmp r0,r10
ram:000340cc  be 0x000340de
ram:000340ce  mov 0x1003f70,r6
ram:000340d4  jarl 0x000365d4,lp
ram:000340d8  cmp r0,r10
ram:000340da  be 0x000340de
ram:000340dc  mov 0x1,r27
ram:000340de  LAB_ram_000340de: cmp r0,r27
ram:000340e0  setfe r15
ram:000340e4  movhi 0x104,r0,r14
ram:000340e8  ld.b 0x5875[r14],r14
ram:000340ec  movea 0xfd,r0,r18
ram:000340f0  and r18,r14
ram:000340f2  andi 0x1,r15,r13
ram:000340f6  shl 0x1,r13
ram:000340f8  or r13,r14
ram:000340fa  movhi 0x104,r0,r1
ram:000340fe  st.b r14,0x5875[r1]
ram:00034102  ld.bu 0x14[r29],r12
ram:00034106  mov r12,r11
ram:00034108  movhi 0x104,r0,r10
ram:0003410c  ld.b 0x5891[r10],r10
ram:00034110  movea 0xfc,r0,r18
ram:00034114  and r18,r10
ram:00034116  andi 0x3,r11,r17
ram:0003411a  or r17,r10
ram:0003411c  movhi 0x104,r0,r1
ram:00034120  st.b r10,0x5891[r1]
ram:00034124  ld.bu 0x14[r29],r16
ram:00034128  mov r16,r15
ram:0003412a  movhi 0x104,r0,r14
ram:0003412e  ld.b 0x5875[r14],r14
ram:00034132  movea 0xf3,r0,r18
ram:00034136  and r18,r14
ram:00034138  andi 0x3,r15,r13
ram:0003413c  shl 0x2,r13
ram:0003413e  or r13,r14
ram:00034140  movhi 0x104,r0,r1
ram:00034144  st.b r14,0x5875[r1]
ram:00034148  ld.w 0x14[r29],r12
ram:0003414c  cmp r0,r12
ram:0003414e  be 0x0003422a
ram:00034150  movhi 0x100,r0,r11
ram:00034154  ld.bu 0x1d4[r11],r11
ram:00034158  cmp r0,r11
ram:0003415a  bne 0x0003418c
ram:0003415c  movhi 0x100,r0,r6
ram:00034160  ld.w 0x3f80[r6],r6
ram:00034164  mov 0x8,r7
ram:00034166  jarl 0x0002ea64,lp
ram:0003416a  ld.w 0x14[r29],r7
ram:0003416e  mov 0xc6528,r6
ram:00034174  jarl 0x0002eac0,lp
ram:00034178  mov 0x1,r19
ram:0003417a  movhi 0x100,r0,r1
ram:0003417e  st.b r19,0x1d4[r1]
ram:00034182  movea 0x15,r0,r6
ram:00034186  jarl 0x000120a4,lp
ram:0003418a  br 0x000341d6
ram:0003418c  LAB_ram_0003418c: movhi 0x100,r0,r10
ram:00034190  ld.bu 0x1d4[r10],r10
ram:00034194  addi -0x3c,r10,r0
ram:00034198  bnc 0x000341aa
ram:0003419a  st.w r0,0x14[r29]
ram:0003419e  mov 0x0,r19
ram:000341a0  movhi 0x100,r0,r1
ram:000341a4  st.b r19,0x1d4[r1]
ram:000341a8  br 0x000341d6
ram:000341aa  LAB_ram_000341aa: movhi 0x100,r0,r19
ram:000341ae  ld.bu 0x1d4[r19],r19
ram:000341b2  add 0x1,r19
ram:000341b4  movhi 0x100,r0,r1
ram:000341b8  st.b r19,0x1d4[r1]
ram:000341bc  movhi 0x100,r0,r19
ram:000341c0  ld.bu 0x1d4[r19],r19
ram:000341c4  zxb r19
ram:000341c6  movhi 0x100,r0,r1
ram:000341ca  st.b r19,0x1d4[r1]
ram:000341ce  movhi 0x100,r0,r10
ram:000341d2  ld.bu 0x1d4[r10],r10
ram:000341d6  LAB_ram_000341d6: ld.bu 0x49[r29],r17
ram:000341da  cmp r0,r17
ram:000341dc  bne 0x0003422a
ram:000341de  mov 0x1046313,r15
ram:000341e4  addi 0x13,r15,r16
ram:000341e8  ld.bu 0x0[r16],r13
ram:000341ec  andi 0x4,r13,r14
ram:000341f0  cmp r0,r14
ram:000341f2  be 0x0003422a
ram:000341f4  mov 0x1,r12
ram:000341f6  st.b r12,0x49[r29]
ram:000341fa  mov 0x1,r11
ram:000341fc  st.b r11,0x7[sp]
ram:00034200  movea 0xbc,r0,r6
ram:00034204  movea 0x7,sp,r7
ram:00034208  mov 0x1,r8
ram:0003420a  jarl 0x000a9104,lp
ram:0003420e  cmp r0,r10
ram:00034210  bne 0x0003422a
ram:00034212  movhi 0x100,r0,r6
ram:00034216  ld.w 0x3f80[r6],r6
ram:0003421a  mov 0x1,r7
ram:0003421c  jarl 0x0002ea64,lp
ram:00034220  mov 0xc649c,r6
ram:00034226  jarl 0x0002eac0,lp
ram:0003422a  LAB_ram_0003422a: movea 0x12,r0,r6
ram:0003422e  jarl 0x000120a4,lp
ram:00034232  mov r28,r7
ram:00034234  movea 0xd4,r0,r6
ram:00034238  mov 0x6,r8
ram:0003423a  jarl 0x0003a7de,lp
ram:0003423e  ld.w 0x14[sp],lp
ram:00034242  ld.w 0x8[sp],r29
ram:00034246  ld.w 0xc[sp],r28
ram:0003424a  ld.w 0x10[sp],r27
ram:0003424e  addi 0x18,sp,sp
ram:00034252  jmp [lp]
*/

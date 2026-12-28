// FUN_ram_00034008 @ ram:00034008  (1262 bytes)

void FUN_ram_00034008(int param_1,char param_2)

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
  
  FUN_ram_000aaa22(&cStack_17,&bStack_16,&bStack_15);
  FUN_ram_000aae26(&uStack_14,&bStack_13,acStack_12);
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
    FUN_ram_0002ed06(DAT_ram_01003f7c,2);
    log_printf("Clock_date: Time seems to have been delayed. sec= 0x%x, previous sec= 0x%x",
               bStack_15,DAT_ram_010001d5);
    bStack_15 = DAT_ram_010001d5;
    uVar3 = 0x3b6;
  }
  DAT_ram_01044f6f = uStack_14;
  DAT_ram_01044f6e = DAT_ram_01044f6e & 0xf | bStack_13 << 4;
  DAT_ram_01044f6d = DAT_ram_01044f6d & 7 | acStack_12[0] << 3;
  DAT_ram_01044f4e = uStack_14;
  DAT_ram_01044f4f = DAT_ram_01044f4f & 0xf0 | bStack_13 & 0xf;
  DAT_ram_01044f50 = DAT_ram_01044f50 & 7 | acStack_12[0] << 3;
  DAT_ram_01044f68 = DAT_ram_01044f68 & 7 | cStack_17 << 3;
  DAT_ram_01044f69 = DAT_ram_01044f69 & 3 | bStack_16 << 2;
  DAT_ram_01044f6a = DAT_ram_01044f6a & 3 | bStack_15 << 2;
  DAT_ram_010001d5 = bStack_15;
  FUN_ram_000198ac(cStack_17);
  DAT_ram_01044f51 = DAT_ram_01044f51 & 0xc0 | bStack_16 & 0x3f;
  DAT_ram_01044f52 = DAT_ram_01044f52 & 0xc0 | bStack_15 & 0x3f;
  DAT_ram_01044f4d = DAT_ram_01044f4d | 1;
  bVar1 = false;
  iVar2 = FUN_ram_0003688e(&DAT_ram_01003f6c);
  if (((iVar2 != 0) && (iVar2 = FUN_ram_00036882(&DAT_ram_01003f6c), iVar2 != 0)) &&
     (iVar2 = FUN_ram_00036876(&DAT_ram_01003f6c), iVar2 != 0)) {
    bVar1 = true;
  }
  DAT_ram_01044f69 = DAT_ram_01044f69 & 0xfc | *(byte *)(param_1 + 0x14) & 3;
  DAT_ram_01044f4d = DAT_ram_01044f4d & 0xf1 | !bVar1 << 1 | (*(byte *)(param_1 + 0x14) & 3) << 2;
  if (*(int *)(param_1 + 0x14) != 0) {
    if (DAT_ram_010001d4 == 0) {
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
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
    if ((*(char *)(param_1 + 0x49) == '\0') && ((DAT_ram_010459fa & 4) != 0)) {
      *(undefined1 *)(param_1 + 0x49) = 1;
      acStack_12[1] = 1;
      iVar2 = FUN_ram_000a828c(0xbc,acStack_12 + 1,1);
      if (iVar2 == 0) {
        FUN_ram_0002ed06(DAT_ram_01003f7c,1);
        log_printf("Failed to write RTC_CD_CLOCKDATE_START in RTC during init phase");
      }
    }
  }
  FUN_ram_000120a4(0x12);
  FUN_ram_0003aa74(0xd4,uVar3,6);
  return;
}


/* ---- disassembly ----
ram:00034008  addi -0x18,sp,sp
ram:0003400c  st.w lp,0x14[sp]
ram:00034010  st.w r27,0x10[sp]
ram:00034014  st.w r28,0xc[sp]
ram:00034018  st.w r29,0x8[sp]
ram:0003401c  mov r6,r29
ram:0003401e  mov r7,r28
ram:00034020  zxb r28
ram:00034022  movea 0x1,sp,r6
ram:00034026  movea 0x2,sp,r7
ram:0003402a  movea 0x3,sp,r8
ram:0003402e  jarl 0x000aaa22,lp
ram:00034032  movea 0x4,sp,r6
ram:00034036  movea 0x5,sp,r7
ram:0003403a  movea 0x6,sp,r8
ram:0003403e  jarl 0x000aae26,lp
ram:00034042  mov r28,r17
ram:00034044  cmp r0,r17
ram:00034046  be 0x0003405e
ram:00034048  movea 0xc8,r0,r19
ram:0003404c  movhi 0x100,r0,r1
ram:00034050  st.b r19,0x1d5[r1]
ram:00034054  mov 0x0,r19
ram:00034056  movhi 0x100,r0,r1
ram:0003405a  st.b r19,0x1d4[r1]
ram:0003405e  LAB_ram_0003405e: movhi 0x100,r0,r16
ram:00034062  ld.bu 0x1d5[r16],r16
ram:00034066  addi -0xc8,r16,r0
ram:0003406a  bne 0x00034080
ram:0003406c  ld.bu 0x3[sp],r19
ram:00034070  movhi 0x100,r0,r1
ram:00034074  st.b r19,0x1d5[r1]
ram:00034078  movea 0x1f4,r0,r28
ram:0003407c  jr 0x00034208
ram:00034080  LAB_ram_00034080: movhi 0x100,r0,r15
ram:00034084  ld.bu 0x1d5[r15],r15
ram:00034088  ld.bu 0x3[sp],r14
ram:0003408c  cmp r14,r15
ram:0003408e  bne 0x000340f2
ram:00034090  ld.bu 0x3[sp],r13
ram:00034094  addi -0x3b,r13,r0
ram:00034098  bne 0x000340d4
ram:0003409a  st.b r0,0x3[sp]
ram:0003409e  ld.bu 0x2[sp],r12
ram:000340a2  addi -0x3b,r12,r0
ram:000340a6  bne 0x000340c8
ram:000340a8  st.b r0,0x2[sp]
ram:000340ac  ld.bu 0x1[sp],r11
ram:000340b0  addi -0x17,r11,r0
ram:000340b4  bne 0x000340bc
ram:000340b6  st.b r0,0x1[sp]
ram:000340ba  br 0x000340de
ram:000340bc  LAB_ram_000340bc: ld.bu 0x1[sp],r10
ram:000340c0  add 0x1,r10
ram:000340c2  st.b r10,0x1[sp]
ram:000340c6  br 0x000340de
ram:000340c8  LAB_ram_000340c8: ld.bu 0x2[sp],r17
ram:000340cc  add 0x1,r17
ram:000340ce  st.b r17,0x2[sp]
ram:000340d2  br 0x000340de
ram:000340d4  LAB_ram_000340d4: ld.bu 0x3[sp],r16
ram:000340d8  add 0x1,r16
ram:000340da  st.b r16,0x3[sp]
ram:000340de  LAB_ram_000340de: ld.bu 0x3[sp],r19
ram:000340e2  movhi 0x100,r0,r1
ram:000340e6  st.b r19,0x1d5[r1]
ram:000340ea  movea 0x41a,r0,r28
ram:000340ee  jr 0x00034208
ram:000340f2  LAB_ram_000340f2: ld.bu 0x3[sp],r15
ram:000340f6  movhi 0x100,r0,r14
ram:000340fa  ld.bu 0x1d5[r14],r14
ram:000340fe  cmp r14,r15
ram:00034100  bnh 0x00034140
ram:00034102  movhi 0x100,r0,r19
ram:00034106  ld.bu 0x1d5[r19],r19
ram:0003410a  add 0x1,r19
ram:0003410c  movhi 0x100,r0,r1
ram:00034110  st.b r19,0x1d5[r1]
ram:00034114  movhi 0x100,r0,r19
ram:00034118  ld.bu 0x1d5[r19],r19
ram:0003411c  zxb r19
ram:0003411e  movhi 0x100,r0,r1
ram:00034122  st.b r19,0x1d5[r1]
ram:00034126  movhi 0x100,r0,r10
ram:0003412a  ld.bu 0x1d5[r10],r10
ram:0003412e  movhi 0x100,r0,r19
ram:00034132  ld.bu 0x1d5[r19],r19
ram:00034136  st.b r19,0x3[sp]
ram:0003413a  movea 0x3b6,r0,r28
ram:0003413e  br 0x00034208
ram:00034140  LAB_ram_00034140: ld.bu 0x3[sp],r13
ram:00034144  movhi 0x100,r0,r12
ram:00034148  ld.bu 0x1d5[r12],r12
ram:0003414c  addi -0x1,r12,r11
ram:00034150  cmp r11,r13
ram:00034152  bge 0x000341d0
ram:00034154  ld.bu 0x3[sp],r10
ram:00034158  cmp r0,r10
ram:0003415a  bne 0x000341ac
ram:0003415c  movhi 0x100,r0,r17
ram:00034160  ld.bu 0x1d5[r17],r17
ram:00034164  addi -0x3b,r17,r0
ram:00034168  bc 0x000341ac
ram:0003416a  movea 0x3b,r0,r16
ram:0003416e  st.b r16,0x3[sp]
ram:00034172  ld.bu 0x2[sp],r15
ram:00034176  cmp r0,r15
ram:00034178  bne 0x000341a0
ram:0003417a  movea 0x3b,r0,r14
ram:0003417e  st.b r14,0x2[sp]
ram:00034182  ld.bu 0x1[sp],r13
ram:00034186  cmp r0,r13
ram:00034188  bne 0x00034194
ram:0003418a  movea 0x17,r0,r12
ram:0003418e  st.b r12,0x1[sp]
ram:00034192  br 0x000341be
ram:00034194  LAB_ram_00034194: ld.bu 0x1[sp],r11
ram:00034198  add -0x1,r11
ram:0003419a  st.b r11,0x1[sp]
ram:0003419e  br 0x000341be
ram:000341a0  LAB_ram_000341a0: ld.bu 0x2[sp],r10
ram:000341a4  add -0x1,r10
ram:000341a6  st.b r10,0x2[sp]
ram:000341aa  br 0x000341be
ram:000341ac  LAB_ram_000341ac: ld.bu 0x3[sp],r17
ram:000341b0  cmp 0x1,r17
ram:000341b2  bne 0x000341be
ram:000341b4  ld.bu 0x3[sp],r16
ram:000341b8  add -0x1,r16
ram:000341ba  st.b r16,0x3[sp]
ram:000341be  LAB_ram_000341be: ld.bu 0x3[sp],r19
ram:000341c2  movhi 0x100,r0,r1
ram:000341c6  st.b r19,0x1d5[r1]
ram:000341ca  movea 0x3b6,r0,r28
ram:000341ce  br 0x00034208
ram:000341d0  LAB_ram_000341d0: movhi 0x100,r0,r6
ram:000341d4  ld.w 0x3f7c[r6],r6
ram:000341d8  mov 0x2,r7
ram:000341da  jarl 0x0002ed06,lp
ram:000341de  ld.bu 0x3[sp],r15
ram:000341e2  mov r15,r7
ram:000341e4  movhi 0x100,r0,r14
ram:000341e8  ld.bu 0x1d5[r14],r14
ram:000341ec  mov r14,r8
ram:000341ee  mov 0xc5684,r6
ram:000341f4  jarl 0x0002ed62,lp
ram:000341f8  movhi 0x100,r0,r19
ram:000341fc  ld.bu 0x1d5[r19],r19
ram:00034200  st.b r19,0x3[sp]
ram:00034204  movea 0x3b6,r0,r28
ram:00034208  LAB_ram_00034208: ld.bu 0x4[sp],r13
ram:0003420c  movhi 0x104,r0,r1
ram:00034210  st.b r13,0x4f6f[r1]
ram:00034214  ld.bu 0x5[sp],r12
ram:00034218  movhi 0x104,r0,r11
ram:0003421c  ld.b 0x4f6e[r11],r11
ram:00034220  mov 0xf,r18
ram:00034222  and r18,r11
ram:00034224  andi 0xf,r12,r10
ram:00034228  shl 0x4,r10
ram:0003422a  or r10,r11
ram:0003422c  movhi 0x104,r0,r1
ram:00034230  st.b r11,0x4f6e[r1]
ram:00034234  ld.bu 0x6[sp],r17
ram:00034238  movhi 0x104,r0,r16
ram:0003423c  ld.b 0x4f6d[r16],r16
ram:00034240  mov 0x7,r18
ram:00034242  and r18,r16
ram:00034244  andi 0x1f,r17,r15
ram:00034248  shl 0x3,r15
ram:0003424a  or r15,r16
ram:0003424c  movhi 0x104,r0,r1
ram:00034250  st.b r16,0x4f6d[r1]
ram:00034254  ld.bu 0x4[sp],r14
ram:00034258  movhi 0x104,r0,r1
ram:0003425c  st.b r14,0x4f4e[r1]
ram:00034260  ld.bu 0x5[sp],r13
ram:00034264  movhi 0x104,r0,r12
ram:00034268  ld.b 0x4f4f[r12],r12
ram:0003426c  movea 0xf0,r0,r18
ram:00034270  and r18,r12
ram:00034272  andi 0xf,r13,r11
ram:00034276  or r11,r12
ram:00034278  movhi 0x104,r0,r1
ram:0003427c  st.b r12,0x4f4f[r1]
ram:00034280  ld.bu 0x6[sp],r10
ram:00034284  movhi 0x104,r0,r17
ram:00034288  ld.b 0x4f50[r17],r17
ram:0003428c  mov 0x7,r18
ram:0003428e  and r18,r17
ram:00034290  andi 0x1f,r10,r16
ram:00034294  shl 0x3,r16
ram:00034296  or r16,r17
ram:00034298  movhi 0x104,r0,r1
ram:0003429c  st.b r17,0x4f50[r1]
ram:000342a0  ld.bu 0x1[sp],r15
ram:000342a4  movhi 0x104,r0,r14
ram:000342a8  ld.b 0x4f68[r14],r14
ram:000342ac  mov 0x7,r18
ram:000342ae  and r18,r14
ram:000342b0  andi 0x1f,r15,r13
ram:000342b4  shl 0x3,r13
ram:000342b6  or r13,r14
ram:000342b8  movhi 0x104,r0,r1
ram:000342bc  st.b r14,0x4f68[r1]
ram:000342c0  ld.bu 0x2[sp],r12
ram:000342c4  movhi 0x104,r0,r11
ram:000342c8  ld.b 0x4f69[r11],r11
ram:000342cc  mov 0x3,r18
ram:000342ce  and r18,r11
ram:000342d0  andi 0x3f,r12,r10
ram:000342d4  shl 0x2,r10
ram:000342d6  or r10,r11
ram:000342d8  movhi 0x104,r0,r1
ram:000342dc  st.b r11,0x4f69[r1]
ram:000342e0  ld.bu 0x3[sp],r17
ram:000342e4  movhi 0x104,r0,r16
ram:000342e8  ld.b 0x4f6a[r16],r16
ram:000342ec  mov 0x3,r18
ram:000342ee  and r18,r16
ram:000342f0  andi 0x3f,r17,r15
ram:000342f4  shl 0x2,r15
ram:000342f6  or r15,r16
ram:000342f8  movhi 0x104,r0,r1
ram:000342fc  st.b r16,0x4f6a[r1]
ram:00034300  ld.bu 0x1[sp],r14
ram:00034304  mov r14,r6
ram:00034306  jarl 0x000198ac,lp
ram:0003430a  ld.bu 0x2[sp],r13
ram:0003430e  movhi 0x104,r0,r12
ram:00034312  ld.b 0x4f51[r12],r12
ram:00034316  movea 0xc0,r0,r18
ram:0003431a  and r18,r12
ram:0003431c  andi 0x3f,r13,r11
ram:00034320  or r11,r12
ram:00034322  movhi 0x104,r0,r1
ram:00034326  st.b r12,0x4f51[r1]
ram:0003432a  ld.bu 0x3[sp],r10
ram:0003432e  movhi 0x104,r0,r17
ram:00034332  ld.b 0x4f52[r17],r17
ram:00034336  movea 0xc0,r0,r18
ram:0003433a  and r18,r17
ram:0003433c  andi 0x3f,r10,r16
ram:00034340  or r16,r17
ram:00034342  movhi 0x104,r0,r1
ram:00034346  st.b r17,0x4f52[r1]
ram:0003434a  movhi 0x104,r0,r1
ram:0003434e  set1 0x0,0x4f4d[r1]
ram:00034352  mov 0x0,r27
ram:00034354  mov 0x1003f6c,r6
ram:0003435a  jarl 0x0003688e,lp
ram:0003435e  cmp r0,r10
ram:00034360  be 0x00034380
ram:00034362  mov 0x1003f6c,r6
ram:00034368  jarl 0x00036882,lp
ram:0003436c  cmp r0,r10
ram:0003436e  be 0x00034380
ram:00034370  mov 0x1003f6c,r6
ram:00034376  jarl 0x00036876,lp
ram:0003437a  cmp r0,r10
ram:0003437c  be 0x00034380
ram:0003437e  mov 0x1,r27
ram:00034380  LAB_ram_00034380: cmp r0,r27
ram:00034382  setfe r15
ram:00034386  movhi 0x104,r0,r14
ram:0003438a  ld.b 0x4f4d[r14],r14
ram:0003438e  movea 0xfd,r0,r18
ram:00034392  and r18,r14
ram:00034394  andi 0x1,r15,r13
ram:00034398  shl 0x1,r13
ram:0003439a  or r13,r14
ram:0003439c  movhi 0x104,r0,r1
ram:000343a0  st.b r14,0x4f4d[r1]
ram:000343a4  ld.bu 0x14[r29],r12
ram:000343a8  mov r12,r11
ram:000343aa  movhi 0x104,r0,r10
ram:000343ae  ld.b 0x4f69[r10],r10
ram:000343b2  movea 0xfc,r0,r18
ram:000343b6  and r18,r10
ram:000343b8  andi 0x3,r11,r17
ram:000343bc  or r17,r10
ram:000343be  movhi 0x104,r0,r1
ram:000343c2  st.b r10,0x4f69[r1]
ram:000343c6  ld.bu 0x14[r29],r16
ram:000343ca  mov r16,r15
ram:000343cc  movhi 0x104,r0,r14
ram:000343d0  ld.b 0x4f4d[r14],r14
ram:000343d4  movea 0xf3,r0,r18
ram:000343d8  and r18,r14
ram:000343da  andi 0x3,r15,r13
ram:000343de  shl 0x2,r13
ram:000343e0  or r13,r14
ram:000343e2  movhi 0x104,r0,r1
ram:000343e6  st.b r14,0x4f4d[r1]
ram:000343ea  ld.w 0x14[r29],r12
ram:000343ee  cmp r0,r12
ram:000343f0  be 0x000344cc
ram:000343f2  movhi 0x100,r0,r11
ram:000343f6  ld.bu 0x1d4[r11],r11
ram:000343fa  cmp r0,r11
ram:000343fc  bne 0x0003442e
ram:000343fe  movhi 0x100,r0,r6
ram:00034402  ld.w 0x3f7c[r6],r6
ram:00034406  mov 0x8,r7
ram:00034408  jarl 0x0002ed06,lp
ram:0003440c  ld.w 0x14[r29],r7
ram:00034410  mov 0xc56d0,r6
ram:00034416  jarl 0x0002ed62,lp
ram:0003441a  mov 0x1,r19
ram:0003441c  movhi 0x100,r0,r1
ram:00034420  st.b r19,0x1d4[r1]
ram:00034424  movea 0x15,r0,r6
ram:00034428  jarl 0x000120a4,lp
ram:0003442c  br 0x00034478
ram:0003442e  LAB_ram_0003442e: movhi 0x100,r0,r10
ram:00034432  ld.bu 0x1d4[r10],r10
ram:00034436  addi -0x3c,r10,r0
ram:0003443a  bnc 0x0003444c
ram:0003443c  st.w r0,0x14[r29]
ram:00034440  mov 0x0,r19
ram:00034442  movhi 0x100,r0,r1
ram:00034446  st.b r19,0x1d4[r1]
ram:0003444a  br 0x00034478
ram:0003444c  LAB_ram_0003444c: movhi 0x100,r0,r19
ram:00034450  ld.bu 0x1d4[r19],r19
ram:00034454  add 0x1,r19
ram:00034456  movhi 0x100,r0,r1
ram:0003445a  st.b r19,0x1d4[r1]
ram:0003445e  movhi 0x100,r0,r19
ram:00034462  ld.bu 0x1d4[r19],r19
ram:00034466  zxb r19
ram:00034468  movhi 0x100,r0,r1
ram:0003446c  st.b r19,0x1d4[r1]
ram:00034470  movhi 0x100,r0,r10
ram:00034474  ld.bu 0x1d4[r10],r10
ram:00034478  LAB_ram_00034478: ld.bu 0x49[r29],r17
ram:0003447c  cmp r0,r17
ram:0003447e  bne 0x000344cc
ram:00034480  mov 0x10459e7,r15
ram:00034486  addi 0x13,r15,r16
ram:0003448a  ld.bu 0x0[r16],r13
ram:0003448e  andi 0x4,r13,r14
ram:00034492  cmp r0,r14
ram:00034494  be 0x000344cc
ram:00034496  mov 0x1,r12
ram:00034498  st.b r12,0x49[r29]
ram:0003449c  mov 0x1,r11
ram:0003449e  st.b r11,0x7[sp]
ram:000344a2  movea 0xbc,r0,r6
ram:000344a6  movea 0x7,sp,r7
ram:000344aa  mov 0x1,r8
ram:000344ac  jarl 0x000a828c,lp
ram:000344b0  cmp r0,r10
ram:000344b2  bne 0x000344cc
ram:000344b4  movhi 0x100,r0,r6
ram:000344b8  ld.w 0x3f7c[r6],r6
ram:000344bc  mov 0x1,r7
ram:000344be  jarl 0x0002ed06,lp
ram:000344c2  mov 0xc5644,r6
ram:000344c8  jarl 0x0002ed62,lp
ram:000344cc  LAB_ram_000344cc: movea 0x12,r0,r6
ram:000344d0  jarl 0x000120a4,lp
ram:000344d4  mov r28,r7
ram:000344d6  movea 0xd4,r0,r6
ram:000344da  mov 0x6,r8
ram:000344dc  jarl 0x0003aa74,lp
ram:000344e0  ld.w 0x14[sp],lp
ram:000344e4  ld.w 0x8[sp],r29
ram:000344e8  ld.w 0xc[sp],r28
ram:000344ec  ld.w 0x10[sp],r27
ram:000344f0  addi 0x18,sp,sp
ram:000344f4  jmp [lp]
*/

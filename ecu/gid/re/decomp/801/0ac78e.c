// FUN_ram_000ac78e @ ram:000ac78e  (1088 bytes)

void FUN_ram_000ac78e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  int *piVar4;
  undefined **ppuVar5;
  byte bVar6;
  int iVar7;
  code *pcVar8;
  code *pcVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  char *pcVar16;
  char *pcVar17;
  int iVar18;
  int aiStack_3c [4];
  
  pcVar11 = FUN_ram_000c0f7c;
  pcVar9 = FUN_ram_000acc18;
  pcVar8 = FUN_ram_000acbce;
  iVar15 = 0;
  bVar6 = DAT_ram_fffff402 & 199;
  DAT_ram_fffff422 = DAT_ram_fffff422 & 199;
  if (*param_1 == 1) {
    iVar1 = param_1[1];
    iVar18 = param_1[2];
    iVar12 = param_1[3];
    iVar2 = param_1[4];
    iVar7 = param_1[5];
    ppuVar5 = (undefined **)param_1[6];
    ppuVar3 = (undefined **)param_1[7];
  }
  else {
    iVar1 = *param_1;
    iVar18 = param_1[1];
    iVar12 = param_1[2];
    iVar7 = 0;
    iVar2 = 0;
    ppuVar3 = (undefined **)0x0;
    ppuVar5 = (undefined **)0x0;
  }
  if (ppuVar5 == ppuVar3) {
    aiStack_3c[0] = 0;
    aiStack_3c[1] = -iVar1;
    aiStack_3c[2] = (int)s_storedCs___x_startAddr___x_endAd_ram_00008874 - iVar18;
    aiStack_3c[3] = -iVar12;
  }
  else {
    iVar1 = (int)ppuVar5 - iVar2;
    aiStack_3c[0] = 0;
    aiStack_3c[1] = 0;
    aiStack_3c[2] = 0;
    aiStack_3c[3] = 0;
    if ((&PTR_DAT_ram_01000000_ram_000f2d48 < ppuVar5) || (ppuVar3 < (undefined **)0xf2d49)) {
      iVar15 = -iVar1;
    }
    if ((FUN_ram_000acc18 < ppuVar5) || (ppuVar3 < (undefined **)0xacc19)) {
      pcVar9 = FUN_ram_000acc18 + iVar1;
      pcVar8 = FUN_ram_000acbce + iVar1;
    }
    if (((ppuVar5 < (undefined **)0xc0f7d) && (FUN_ram_000c0f7c < ppuVar3)) && (iVar2 != iVar7)) {
      pcVar11 = FUN_ram_000c0f7c + -iVar1;
    }
  }
  aiStack_3c[0] = 0;
  DAT_ram_fffff402 = bVar6 | 0x30;
  for (piVar13 = (int *)((int)&PTR_DAT_ram_01000000_ram_000f2d48 + iVar15);
      piVar13 != (int *)((int)&PTR_DAT_ram_03ff8004_ram_000f2d6c + iVar15); piVar13 = piVar13 + 3) {
    (*pcVar9)(aiStack_3c[3] + *piVar13,piVar13[1],piVar13[2]);
  }
  DAT_ram_fffff402 = bVar6 | 0x38;
  for (piVar13 = (int *)((int)&PTR_DAT_ram_03ff8004_ram_000f2d6c + iVar15);
      piVar13 != (int *)((int)&DAT_ram_000f2d9c + iVar15); piVar13 = piVar13 + 3) {
    iVar1 = aiStack_3c[1];
    if (piVar13 < (int *)((int)&DAT_ram_000f2d9c + iVar15)) {
      iVar1 = aiStack_3c[3];
    }
    (*pcVar8)(iVar1 + *piVar13,aiStack_3c[1] + piVar13[1],piVar13[2]);
  }
  DAT_ram_fffff402 = bVar6 | 8;
  for (piVar13 = (int *)((int)&DAT_ram_000f2d9c + iVar15);
      piVar13 != (int *)((int)&DAT_ram_000f2d9c + iVar15); piVar13 = piVar13 + 3) {
    iVar1 = aiStack_3c[1];
    if (piVar13 < (int *)((int)&DAT_ram_000f2d9c + iVar15)) {
      iVar1 = aiStack_3c[3];
    }
    FUN_ram_000acc8c(iVar1 + *piVar13,aiStack_3c[1] + piVar13[1],piVar13[2]);
  }
  piVar13 = (int *)((int)&PTR_DAT_ram_01002a80_ram_000f4540 + iVar15);
  piVar14 = (int *)(&DAT_ram_000f4560 + iVar15);
  pcVar17 = &DAT_ram_000f4560 + iVar15;
  if (piVar14 != piVar13) {
    piVar14 = (int *)((int)piVar14 + aiStack_3c[3]);
  }
  while (piVar13 != piVar14) {
    pcVar16 = pcVar17 + 1;
    uVar10 = (uint)*pcVar17;
    piVar4 = piVar13 + 1;
    iVar15 = *piVar13;
    iVar1 = *(int *)(aiStack_3c[(int)(uVar10 & 0x30) >> 4] + iVar15);
    piVar13 = piVar4;
    pcVar17 = pcVar16;
    if ((((uVar10 & 0x80) == 0) || (iVar1 != 0)) && (aiStack_3c[uVar10 & 3] != 0)) {
      if ((uVar10 & 8) != 0) {
        iVar1 = iVar1 << 2;
      }
      iVar1 = iVar1 + aiStack_3c[uVar10 & 3];
      if ((uVar10 & 8) != 0) {
        iVar1 = iVar1 >> 2;
      }
      *(int *)(aiStack_3c[(int)(uVar10 & 0x30) >> 4] + iVar15) = iVar1;
    }
  }
  DAT_ram_fffff402 = bVar6 | 0x20;
  (*pcVar11)(param_2,param_3,param_4);
  return;
}


/* ---- disassembly ----
ram:000ac78e  addi -0x48,sp,sp
ram:000ac792  st.w lp,0x44[sp]
ram:000ac796  st.w r20,0x40[sp]
ram:000ac79a  st.w r21,0x3c[sp]
ram:000ac79e  st.w r22,0x38[sp]
ram:000ac7a2  st.w r23,0x34[sp]
ram:000ac7a6  st.w r24,0x30[sp]
ram:000ac7aa  st.w r25,0x2c[sp]
ram:000ac7ae  st.w r26,0x28[sp]
ram:000ac7b2  st.w r27,0x24[sp]
ram:000ac7b6  st.w r28,0x20[sp]
ram:000ac7ba  st.w r29,0x1c[sp]
ram:000ac7be  st.w r7,0x0[sp]
ram:000ac7c2  st.w r8,0x4[sp]
ram:000ac7c6  st.w r9,0x8[sp]
ram:000ac7ca  mov 0x0,r10
ram:000ac7cc  mov 0x0,r27
ram:000ac7ce  mov 0xc0f7c,r26
ram:000ac7d4  mov 0xacc18,r25
ram:000ac7da  mov 0xacbce,r24
ram:000ac7e0  mov 0xf2d48,r22
ram:000ac7e6  mov 0x0,r29
ram:000ac7e8  mov r25,r21
ram:000ac7ea  mov r26,r20
ram:000ac7ec  ld.bu -0xbfe[r0],r17
ram:000ac7f0  mov r17,r27
ram:000ac7f2  mov r27,r16
ram:000ac7f4  andi 0xc7,r16,r15
ram:000ac7f8  mov r15,r14
ram:000ac7fa  zxb r14
ram:000ac7fc  mov r14,r27
ram:000ac7fe  ld.bu -0xbde[r0],r13
ram:000ac802  mov r13,r10
ram:000ac804  mov r10,r12
ram:000ac806  andi 0xc7,r12,r11
ram:000ac80a  mov r11,r10
ram:000ac80c  zxb r10
ram:000ac80e  mov r10,r17
ram:000ac810  sxb r17
ram:000ac812  st.b r17,-0xbde[r0]
ram:000ac816  mov r27,r16
ram:000ac818  andi 0xc7,r16,r15
ram:000ac81c  ori 0x20,r15,r14
ram:000ac820  mov r14,r13
ram:000ac822  sxb r13
ram:000ac824  st.b r13,-0xbfe[r0]
ram:000ac828  ld.w 0x0[r6],r12
ram:000ac82c  cmp 0x1,r12
ram:000ac82e  bne 0x000ac86a
ram:000ac830  addi 0x4,r6,r11
ram:000ac834  ld.w 0x0[r11],r7
ram:000ac838  addi 0x8,r6,r10
ram:000ac83c  ld.w 0x0[r10],lp
ram:000ac840  addi 0xc,r6,r17
ram:000ac844  ld.w 0x0[r17],r28
ram:000ac848  addi 0x10,r6,r16
ram:000ac84c  ld.w 0x0[r16],r8
ram:000ac850  addi 0x14,r6,r15
ram:000ac854  ld.w 0x0[r15],r23
ram:000ac858  addi 0x18,r6,r14
ram:000ac85c  ld.w 0x0[r14],r11
ram:000ac860  addi 0x1c,r6,r13
ram:000ac864  ld.w 0x0[r13],r9
ram:000ac868  br 0x000ac886
ram:000ac86a  LAB_ram_000ac86a: ld.w 0x0[r6],r7
ram:000ac86e  addi 0x4,r6,r12
ram:000ac872  ld.w 0x0[r12],lp
ram:000ac876  addi 0x8,r6,r11
ram:000ac87a  ld.w 0x0[r11],r28
ram:000ac87e  mov 0x0,r23
ram:000ac880  mov 0x0,r8
ram:000ac882  mov 0x0,r9
ram:000ac884  mov 0x0,r11
ram:000ac886  LAB_ram_000ac886: cmp r9,r11
ram:000ac888  be 0x000ac8e6
ram:000ac88a  mov r11,r12
ram:000ac88c  sub r8,r12
ram:000ac88e  st.w r0,0xc[sp]
ram:000ac892  movea 0xc,sp,r17
ram:000ac896  addi 0x4,r17,r10
ram:000ac89a  st.w r0,0x0[r10]
ram:000ac89e  movea 0xc,sp,r15
ram:000ac8a2  addi 0x8,r15,r16
ram:000ac8a6  st.w r0,0x0[r16]
ram:000ac8aa  movea 0xc,sp,r13
ram:000ac8ae  addi 0xc,r13,r14
ram:000ac8b2  st.w r0,0x0[r14]
ram:000ac8b6  cmp r11,r22
ram:000ac8b8  bc 0x000ac8be
ram:000ac8ba  cmp r22,r9
ram:000ac8bc  bh 0x000ac8c2
ram:000ac8be  LAB_ram_000ac8be: mov r12,r29
ram:000ac8c0  subr r0,r29
ram:000ac8c2  LAB_ram_000ac8c2: cmp r11,r21
ram:000ac8c4  bc 0x000ac8ca
ram:000ac8c6  cmp r21,r9
ram:000ac8c8  bh 0x000ac8d6
ram:000ac8ca  LAB_ram_000ac8ca: mov r12,r10
ram:000ac8cc  add r25,r10
ram:000ac8ce  mov r10,r25
ram:000ac8d0  mov r12,r10
ram:000ac8d2  add r24,r10
ram:000ac8d4  mov r10,r24
ram:000ac8d6  LAB_ram_000ac8d6: cmp r20,r11
ram:000ac8d8  bh 0x000ac92c
ram:000ac8da  cmp r9,r20
ram:000ac8dc  bnc 0x000ac92c
ram:000ac8de  cmp r23,r8
ram:000ac8e0  be 0x000ac92c
ram:000ac8e2  sub r12,r26
ram:000ac8e4  br 0x000ac92c
ram:000ac8e6  LAB_ram_000ac8e6: st.w r0,0xc[sp]
ram:000ac8ea  movea 0xc,sp,r11
ram:000ac8ee  addi 0x4,r11,r12
ram:000ac8f2  mov 0x0,r17
ram:000ac8f8  mov r17,r10
ram:000ac8fa  sub r7,r10
ram:000ac8fc  st.w r10,0x0[r12]
ram:000ac900  movea 0xc,sp,r15
ram:000ac904  addi 0x8,r15,r16
ram:000ac908  mov 0x8874,r13
ram:000ac90e  mov r13,r14
ram:000ac910  sub lp,r14
ram:000ac912  st.w r14,0x0[r16]
ram:000ac916  movea 0xc,sp,r11
ram:000ac91a  addi 0xc,r11,r12
ram:000ac91e  mov 0x0,r17
ram:000ac924  mov r17,r10
ram:000ac926  sub r28,r10
ram:000ac928  st.w r10,0x0[r12]
ram:000ac92c  LAB_ram_000ac92c: mov 0xf2d48,r16
ram:000ac932  mov r29,r28
ram:000ac934  add r16,r28
ram:000ac936  mov 0xf2d6c,r15
ram:000ac93c  mov r29,r23
ram:000ac93e  add r15,r23
ram:000ac940  mov r27,r14
ram:000ac942  andi 0xc7,r14,r13
ram:000ac946  ori 0x30,r13,r12
ram:000ac94a  mov r12,r11
ram:000ac94c  sxb r11
ram:000ac94e  st.b r11,-0xbfe[r0]
ram:000ac952  br 0x000ac986
ram:000ac954  LAB_ram_000ac954: add 0x4,r28
ram:000ac956  addi -0x4,r28,r10
ram:000ac95a  movea 0xc,sp,r16
ram:000ac95e  addi 0xc,r16,r17
ram:000ac962  ld.w 0x0[r17],r11
ram:000ac966  ld.w 0x0[r10],r15
ram:000ac96a  add r15,r11
ram:000ac96c  ld.w 0x0[r28],r10
ram:000ac970  add 0x4,r28
ram:000ac972  ld.w 0x0[r28],r12
ram:000ac976  add 0x4,r28
ram:000ac978  mov r11,r6
ram:000ac97a  mov r10,r7
ram:000ac97c  mov r12,r8
ram:000ac97e  mov 0xac986,lp
ram:000ac984  jmp [r25]
ram:000ac986  LAB_ram_000ac986: cmp r23,r28
ram:000ac988  bne 0x000ac954
ram:000ac98a  mov r27,r14
ram:000ac98c  andi 0xc7,r14,r13
ram:000ac990  ori 0x38,r13,r12
ram:000ac994  mov r12,r11
ram:000ac996  sxb r11
ram:000ac998  st.b r11,-0xbfe[r0]
ram:000ac99c  mov 0xf2d6c,r10
ram:000ac9a2  mov r29,r28
ram:000ac9a4  add r10,r28
ram:000ac9a6  mov 0xf2d9c,r17
ram:000ac9ac  mov r29,r25
ram:000ac9ae  add r17,r25
ram:000ac9b0  mov 0xf2d9c,r16
ram:000ac9b6  mov r29,r23
ram:000ac9b8  add r16,r23
ram:000ac9ba  br 0x000aca10
ram:000ac9bc  LAB_ram_000ac9bc: cmp r25,r28
ram:000ac9be  bnc 0x000ac9ce
ram:000ac9c0  movea 0xc,sp,r14
ram:000ac9c4  addi 0xc,r14,r15
ram:000ac9c8  ld.w 0x0[r15],r10
ram:000ac9cc  br 0x000ac9da
ram:000ac9ce  LAB_ram_000ac9ce: movea 0xc,sp,r12
ram:000ac9d2  addi 0x4,r12,r13
ram:000ac9d6  ld.w 0x0[r13],r10
ram:000ac9da  LAB_ram_000ac9da: ld.w 0x0[r28],r11
ram:000ac9de  mov r10,r12
ram:000ac9e0  add r11,r12
ram:000ac9e2  add 0x4,r28
ram:000ac9e4  add 0x4,r28
ram:000ac9e6  addi -0x4,r28,r10
ram:000ac9ea  movea 0xc,sp,r16
ram:000ac9ee  addi 0x4,r16,r17
ram:000ac9f2  ld.w 0x0[r17],r11
ram:000ac9f6  ld.w 0x0[r10],r15
ram:000ac9fa  add r15,r11
ram:000ac9fc  ld.w 0x0[r28],r10
ram:000aca00  add 0x4,r28
ram:000aca02  mov r12,r6
ram:000aca04  mov r11,r7
ram:000aca06  mov r10,r8
ram:000aca08  mov 0xaca10,lp
ram:000aca0e  jmp [r24]
ram:000aca10  LAB_ram_000aca10: cmp r23,r28
ram:000aca12  bne 0x000ac9bc
ram:000aca14  mov r27,r14
ram:000aca16  andi 0xc7,r14,r13
ram:000aca1a  ori 0x18,r13,r12
ram:000aca1e  mov r12,r11
ram:000aca20  sxb r11
ram:000aca22  st.b r11,-0xbfe[r0]
ram:000aca26  mov r27,r10
ram:000aca28  andi 0xc7,r10,r17
ram:000aca2c  ori 0x8,r17,r16
ram:000aca30  mov r16,r15
ram:000aca32  sxb r15
ram:000aca34  st.b r15,-0xbfe[r0]
ram:000aca38  mov 0xacc8c,r23
ram:000aca3e  mov 0xf2d9c,r14
ram:000aca44  mov r29,r28
ram:000aca46  add r14,r28
ram:000aca48  mov 0xf2d9c,r13
ram:000aca4e  mov r29,r25
ram:000aca50  add r13,r25
ram:000aca52  mov 0xf2d9c,r12
ram:000aca58  mov r29,r24
ram:000aca5a  add r12,r24
ram:000aca5c  br 0x000acab0
ram:000aca5e  LAB_ram_000aca5e: cmp r25,r28
ram:000aca60  bnc 0x000aca70
ram:000aca62  movea 0xc,sp,r10
ram:000aca66  addi 0xc,r10,r11
ram:000aca6a  ld.w 0x0[r11],r10
ram:000aca6e  br 0x000aca7c
ram:000aca70  LAB_ram_000aca70: movea 0xc,sp,r16
ram:000aca74  addi 0x4,r16,r17
ram:000aca78  ld.w 0x0[r17],r10
ram:000aca7c  LAB_ram_000aca7c: ld.w 0x0[r28],r15
ram:000aca80  add r15,r10
ram:000aca82  add 0x4,r28
ram:000aca84  add 0x4,r28
ram:000aca86  addi -0x4,r28,r14
ram:000aca8a  movea 0xc,sp,r12
ram:000aca8e  addi 0x4,r12,r13
ram:000aca92  ld.w 0x0[r13],r12
ram:000aca96  ld.w 0x0[r14],r11
ram:000aca9a  add r11,r12
ram:000aca9c  ld.w 0x0[r28],r11
ram:000acaa0  add 0x4,r28
ram:000acaa2  mov r10,r6
ram:000acaa4  mov r12,r7
ram:000acaa6  mov r11,r8
ram:000acaa8  mov 0xacab0,lp
ram:000acaae  jmp [r23]
ram:000acab0  LAB_ram_000acab0: cmp r24,r28
ram:000acab2  bne 0x000aca5e
ram:000acab4  mov r27,r10
ram:000acab6  andi 0xf8,r10,r17
ram:000acaba  mov r17,r16
ram:000acabc  sxb r16
ram:000acabe  st.b r16,-0xbfe[r0]
ram:000acac2  mov 0xf4540,r15
ram:000acac8  mov r29,r9
ram:000acaca  add r15,r9
ram:000acacc  mov 0xf4560,r14
ram:000acad2  mov r29,r28
ram:000acad4  add r14,r28
ram:000acad6  mov 0xf4560,r13
ram:000acadc  add r13,r29
ram:000acade  cmp r9,r28
ram:000acae0  be 0x000acb72
ram:000acae2  movea 0xc,sp,r11
ram:000acae6  addi 0xc,r11,r12
ram:000acaea  mov 0x0,r17
ram:000acaf0  ld.w 0x0[r12],r16
ram:000acaf4  mov r17,r10
ram:000acaf6  sub r16,r10
ram:000acaf8  sub r10,r28
ram:000acafa  br 0x000acb72
ram:000acafc  LAB_ram_000acafc: add 0x1,r29
ram:000acafe  addi -0x1,r29,r15
ram:000acb02  ld.b 0x0[r15],r25
ram:000acb06  andi 0x30,r25,r14
ram:000acb0a  mov r14,r13
ram:000acb0c  sar 0x4,r13
ram:000acb0e  mov r13,r11
ram:000acb10  shl 0x2,r11
ram:000acb12  mov r11,r12
ram:000acb14  movea 0xc,sp,r17
ram:000acb18  mov r12,r10
ram:000acb1a  add r17,r10
ram:000acb1c  ld.w 0x0[r10],r10
ram:000acb20  add 0x4,r9
ram:000acb22  addi -0x4,r9,r16
ram:000acb26  ld.w 0x0[r16],r15
ram:000acb2a  mov r10,r24
ram:000acb2c  add r15,r24
ram:000acb2e  ld.w 0x0[r24],lp
ram:000acb32  andi 0x80,r25,r14
ram:000acb36  cmp r0,r14
ram:000acb38  be 0x000acb3e
ram:000acb3a  cmp r0,lp
ram:000acb3c  be 0x000acb72
ram:000acb3e  LAB_ram_000acb3e: andi 0x3,r25,r13
ram:000acb42  mov r13,r11
ram:000acb44  shl 0x2,r11
ram:000acb46  mov r11,r12
ram:000acb48  movea 0xc,sp,r17
ram:000acb4c  mov r12,r10
ram:000acb4e  add r17,r10
ram:000acb50  ld.w 0x0[r10],r10
ram:000acb54  cmp r0,r10
ram:000acb56  be 0x000acb72
ram:000acb58  andi 0x8,r25,r16
ram:000acb5c  cmp r0,r16
ram:000acb5e  be 0x000acb62
ram:000acb60  shl 0x2,lp
ram:000acb62  LAB_ram_000acb62: add r10,lp
ram:000acb64  andi 0x8,r25,r15
ram:000acb68  cmp r0,r15
ram:000acb6a  be 0x000acb6e
ram:000acb6c  sar 0x2,lp
ram:000acb6e  LAB_ram_000acb6e: st.w lp,0x0[r24]
ram:000acb72  LAB_ram_000acb72: cmp r28,r9
ram:000acb74  bne 0x000acafc
ram:000acb76  mov r27,r14
ram:000acb78  andi 0xc7,r14,r13
ram:000acb7c  ori 0x20,r13,r12
ram:000acb80  mov r12,r11
ram:000acb82  sxb r11
ram:000acb84  st.b r11,-0xbfe[r0]
ram:000acb88  ld.w 0x0[sp],r6
ram:000acb8c  ld.w 0x4[sp],r7
ram:000acb90  ld.w 0x8[sp],r8
ram:000acb94  mov 0xacb9c,lp
ram:000acb9a  jmp [r26]
ram:000acb9c  ld.w 0x44[sp],lp
ram:000acba0  ld.w 0x1c[sp],r29
ram:000acba4  ld.w 0x20[sp],r28
ram:000acba8  ld.w 0x24[sp],r27
ram:000acbac  ld.w 0x28[sp],r26
ram:000acbb0  ld.w 0x2c[sp],r25
ram:000acbb4  ld.w 0x30[sp],r24
ram:000acbb8  ld.w 0x34[sp],r23
ram:000acbbc  ld.w 0x38[sp],r22
ram:000acbc0  ld.w 0x3c[sp],r21
ram:000acbc4  ld.w 0x40[sp],r20
ram:000acbc8  addi 0x48,sp,sp
ram:000acbcc  jmp [lp]
*/

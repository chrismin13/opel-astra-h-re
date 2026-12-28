// FUN_ram_000ab8ce @ ram:000ab8ce  (1088 bytes)

void FUN_ram_000ab8ce(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  
  pcVar11 = FUN_ram_000c00bc;
  pcVar9 = FUN_ram_000abd58;
  pcVar8 = FUN_ram_000abd0e;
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
    if ((&PTR_DAT_ram_01000000_ram_000f19b0 < ppuVar5) || (ppuVar3 < (undefined **)0xf19b1)) {
      iVar15 = -iVar1;
    }
    if ((FUN_ram_000abd58 < ppuVar5) || (ppuVar3 < (undefined **)0xabd59)) {
      pcVar9 = FUN_ram_000abd58 + iVar1;
      pcVar8 = FUN_ram_000abd0e + iVar1;
    }
    if (((ppuVar5 < (undefined **)0xc00bd) && (FUN_ram_000c00bc < ppuVar3)) && (iVar2 != iVar7)) {
      pcVar11 = FUN_ram_000c00bc + -iVar1;
    }
  }
  aiStack_3c[0] = 0;
  DAT_ram_fffff402 = bVar6 | 0x30;
  for (piVar13 = (int *)((int)&PTR_DAT_ram_01000000_ram_000f19b0 + iVar15);
      piVar13 != (int *)((int)&PTR_DAT_ram_03ff8004_ram_000f19d4 + iVar15); piVar13 = piVar13 + 3) {
    (*pcVar9)(aiStack_3c[3] + *piVar13,piVar13[1],piVar13[2]);
  }
  DAT_ram_fffff402 = bVar6 | 0x38;
  for (piVar13 = (int *)((int)&PTR_DAT_ram_03ff8004_ram_000f19d4 + iVar15);
      piVar13 != (int *)((int)&DAT_ram_000f1a04 + iVar15); piVar13 = piVar13 + 3) {
    iVar1 = aiStack_3c[1];
    if (piVar13 < (int *)((int)&DAT_ram_000f1a04 + iVar15)) {
      iVar1 = aiStack_3c[3];
    }
    (*pcVar8)(iVar1 + *piVar13,aiStack_3c[1] + piVar13[1],piVar13[2]);
  }
  DAT_ram_fffff402 = bVar6 | 8;
  for (piVar13 = (int *)((int)&DAT_ram_000f1a04 + iVar15);
      piVar13 != (int *)((int)&DAT_ram_000f1a04 + iVar15); piVar13 = piVar13 + 3) {
    iVar1 = aiStack_3c[1];
    if (piVar13 < (int *)((int)&DAT_ram_000f1a04 + iVar15)) {
      iVar1 = aiStack_3c[3];
    }
    FUN_ram_000abdcc(iVar1 + *piVar13,aiStack_3c[1] + piVar13[1],piVar13[2]);
  }
  piVar13 = (int *)((int)&PTR_DAT_ram_01002a7c_ram_000f31a8 + iVar15);
  piVar14 = (int *)(&DAT_ram_000f31c8 + iVar15);
  pcVar17 = &DAT_ram_000f31c8 + iVar15;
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
ram:000ab8ce  addi -0x48,sp,sp
ram:000ab8d2  st.w lp,0x44[sp]
ram:000ab8d6  st.w r20,0x40[sp]
ram:000ab8da  st.w r21,0x3c[sp]
ram:000ab8de  st.w r22,0x38[sp]
ram:000ab8e2  st.w r23,0x34[sp]
ram:000ab8e6  st.w r24,0x30[sp]
ram:000ab8ea  st.w r25,0x2c[sp]
ram:000ab8ee  st.w r26,0x28[sp]
ram:000ab8f2  st.w r27,0x24[sp]
ram:000ab8f6  st.w r28,0x20[sp]
ram:000ab8fa  st.w r29,0x1c[sp]
ram:000ab8fe  st.w r7,0x0[sp]
ram:000ab902  st.w r8,0x4[sp]
ram:000ab906  st.w r9,0x8[sp]
ram:000ab90a  mov 0x0,r10
ram:000ab90c  mov 0x0,r27
ram:000ab90e  mov 0xc00bc,r26
ram:000ab914  mov 0xabd58,r25
ram:000ab91a  mov 0xabd0e,r24
ram:000ab920  mov 0xf19b0,r22
ram:000ab926  mov 0x0,r29
ram:000ab928  mov r25,r21
ram:000ab92a  mov r26,r20
ram:000ab92c  ld.bu -0xbfe[r0],r17
ram:000ab930  mov r17,r27
ram:000ab932  mov r27,r16
ram:000ab934  andi 0xc7,r16,r15
ram:000ab938  mov r15,r14
ram:000ab93a  zxb r14
ram:000ab93c  mov r14,r27
ram:000ab93e  ld.bu -0xbde[r0],r13
ram:000ab942  mov r13,r10
ram:000ab944  mov r10,r12
ram:000ab946  andi 0xc7,r12,r11
ram:000ab94a  mov r11,r10
ram:000ab94c  zxb r10
ram:000ab94e  mov r10,r17
ram:000ab950  sxb r17
ram:000ab952  st.b r17,-0xbde[r0]
ram:000ab956  mov r27,r16
ram:000ab958  andi 0xc7,r16,r15
ram:000ab95c  ori 0x20,r15,r14
ram:000ab960  mov r14,r13
ram:000ab962  sxb r13
ram:000ab964  st.b r13,-0xbfe[r0]
ram:000ab968  ld.w 0x0[r6],r12
ram:000ab96c  cmp 0x1,r12
ram:000ab96e  bne 0x000ab9aa
ram:000ab970  addi 0x4,r6,r11
ram:000ab974  ld.w 0x0[r11],r7
ram:000ab978  addi 0x8,r6,r10
ram:000ab97c  ld.w 0x0[r10],lp
ram:000ab980  addi 0xc,r6,r17
ram:000ab984  ld.w 0x0[r17],r28
ram:000ab988  addi 0x10,r6,r16
ram:000ab98c  ld.w 0x0[r16],r8
ram:000ab990  addi 0x14,r6,r15
ram:000ab994  ld.w 0x0[r15],r23
ram:000ab998  addi 0x18,r6,r14
ram:000ab99c  ld.w 0x0[r14],r11
ram:000ab9a0  addi 0x1c,r6,r13
ram:000ab9a4  ld.w 0x0[r13],r9
ram:000ab9a8  br 0x000ab9c6
ram:000ab9aa  LAB_ram_000ab9aa: ld.w 0x0[r6],r7
ram:000ab9ae  addi 0x4,r6,r12
ram:000ab9b2  ld.w 0x0[r12],lp
ram:000ab9b6  addi 0x8,r6,r11
ram:000ab9ba  ld.w 0x0[r11],r28
ram:000ab9be  mov 0x0,r23
ram:000ab9c0  mov 0x0,r8
ram:000ab9c2  mov 0x0,r9
ram:000ab9c4  mov 0x0,r11
ram:000ab9c6  LAB_ram_000ab9c6: cmp r9,r11
ram:000ab9c8  be 0x000aba26
ram:000ab9ca  mov r11,r12
ram:000ab9cc  sub r8,r12
ram:000ab9ce  st.w r0,0xc[sp]
ram:000ab9d2  movea 0xc,sp,r17
ram:000ab9d6  addi 0x4,r17,r10
ram:000ab9da  st.w r0,0x0[r10]
ram:000ab9de  movea 0xc,sp,r15
ram:000ab9e2  addi 0x8,r15,r16
ram:000ab9e6  st.w r0,0x0[r16]
ram:000ab9ea  movea 0xc,sp,r13
ram:000ab9ee  addi 0xc,r13,r14
ram:000ab9f2  st.w r0,0x0[r14]
ram:000ab9f6  cmp r11,r22
ram:000ab9f8  bc 0x000ab9fe
ram:000ab9fa  cmp r22,r9
ram:000ab9fc  bh 0x000aba02
ram:000ab9fe  LAB_ram_000ab9fe: mov r12,r29
ram:000aba00  subr r0,r29
ram:000aba02  LAB_ram_000aba02: cmp r11,r21
ram:000aba04  bc 0x000aba0a
ram:000aba06  cmp r21,r9
ram:000aba08  bh 0x000aba16
ram:000aba0a  LAB_ram_000aba0a: mov r12,r10
ram:000aba0c  add r25,r10
ram:000aba0e  mov r10,r25
ram:000aba10  mov r12,r10
ram:000aba12  add r24,r10
ram:000aba14  mov r10,r24
ram:000aba16  LAB_ram_000aba16: cmp r20,r11
ram:000aba18  bh 0x000aba6c
ram:000aba1a  cmp r9,r20
ram:000aba1c  bnc 0x000aba6c
ram:000aba1e  cmp r23,r8
ram:000aba20  be 0x000aba6c
ram:000aba22  sub r12,r26
ram:000aba24  br 0x000aba6c
ram:000aba26  LAB_ram_000aba26: st.w r0,0xc[sp]
ram:000aba2a  movea 0xc,sp,r11
ram:000aba2e  addi 0x4,r11,r12
ram:000aba32  mov 0x0,r17
ram:000aba38  mov r17,r10
ram:000aba3a  sub r7,r10
ram:000aba3c  st.w r10,0x0[r12]
ram:000aba40  movea 0xc,sp,r15
ram:000aba44  addi 0x8,r15,r16
ram:000aba48  mov 0x8874,r13
ram:000aba4e  mov r13,r14
ram:000aba50  sub lp,r14
ram:000aba52  st.w r14,0x0[r16]
ram:000aba56  movea 0xc,sp,r11
ram:000aba5a  addi 0xc,r11,r12
ram:000aba5e  mov 0x0,r17
ram:000aba64  mov r17,r10
ram:000aba66  sub r28,r10
ram:000aba68  st.w r10,0x0[r12]
ram:000aba6c  LAB_ram_000aba6c: mov 0xf19b0,r16
ram:000aba72  mov r29,r28
ram:000aba74  add r16,r28
ram:000aba76  mov 0xf19d4,r15
ram:000aba7c  mov r29,r23
ram:000aba7e  add r15,r23
ram:000aba80  mov r27,r14
ram:000aba82  andi 0xc7,r14,r13
ram:000aba86  ori 0x30,r13,r12
ram:000aba8a  mov r12,r11
ram:000aba8c  sxb r11
ram:000aba8e  st.b r11,-0xbfe[r0]
ram:000aba92  br 0x000abac6
ram:000aba94  LAB_ram_000aba94: add 0x4,r28
ram:000aba96  addi -0x4,r28,r10
ram:000aba9a  movea 0xc,sp,r16
ram:000aba9e  addi 0xc,r16,r17
ram:000abaa2  ld.w 0x0[r17],r11
ram:000abaa6  ld.w 0x0[r10],r15
ram:000abaaa  add r15,r11
ram:000abaac  ld.w 0x0[r28],r10
ram:000abab0  add 0x4,r28
ram:000abab2  ld.w 0x0[r28],r12
ram:000abab6  add 0x4,r28
ram:000abab8  mov r11,r6
ram:000ababa  mov r10,r7
ram:000ababc  mov r12,r8
ram:000ababe  mov 0xabac6,lp
ram:000abac4  jmp [r25]
ram:000abac6  LAB_ram_000abac6: cmp r23,r28
ram:000abac8  bne 0x000aba94
ram:000abaca  mov r27,r14
ram:000abacc  andi 0xc7,r14,r13
ram:000abad0  ori 0x38,r13,r12
ram:000abad4  mov r12,r11
ram:000abad6  sxb r11
ram:000abad8  st.b r11,-0xbfe[r0]
ram:000abadc  mov 0xf19d4,r10
ram:000abae2  mov r29,r28
ram:000abae4  add r10,r28
ram:000abae6  mov 0xf1a04,r17
ram:000abaec  mov r29,r25
ram:000abaee  add r17,r25
ram:000abaf0  mov 0xf1a04,r16
ram:000abaf6  mov r29,r23
ram:000abaf8  add r16,r23
ram:000abafa  br 0x000abb50
ram:000abafc  LAB_ram_000abafc: cmp r25,r28
ram:000abafe  bnc 0x000abb0e
ram:000abb00  movea 0xc,sp,r14
ram:000abb04  addi 0xc,r14,r15
ram:000abb08  ld.w 0x0[r15],r10
ram:000abb0c  br 0x000abb1a
ram:000abb0e  LAB_ram_000abb0e: movea 0xc,sp,r12
ram:000abb12  addi 0x4,r12,r13
ram:000abb16  ld.w 0x0[r13],r10
ram:000abb1a  LAB_ram_000abb1a: ld.w 0x0[r28],r11
ram:000abb1e  mov r10,r12
ram:000abb20  add r11,r12
ram:000abb22  add 0x4,r28
ram:000abb24  add 0x4,r28
ram:000abb26  addi -0x4,r28,r10
ram:000abb2a  movea 0xc,sp,r16
ram:000abb2e  addi 0x4,r16,r17
ram:000abb32  ld.w 0x0[r17],r11
ram:000abb36  ld.w 0x0[r10],r15
ram:000abb3a  add r15,r11
ram:000abb3c  ld.w 0x0[r28],r10
ram:000abb40  add 0x4,r28
ram:000abb42  mov r12,r6
ram:000abb44  mov r11,r7
ram:000abb46  mov r10,r8
ram:000abb48  mov 0xabb50,lp
ram:000abb4e  jmp [r24]
ram:000abb50  LAB_ram_000abb50: cmp r23,r28
ram:000abb52  bne 0x000abafc
ram:000abb54  mov r27,r14
ram:000abb56  andi 0xc7,r14,r13
ram:000abb5a  ori 0x18,r13,r12
ram:000abb5e  mov r12,r11
ram:000abb60  sxb r11
ram:000abb62  st.b r11,-0xbfe[r0]
ram:000abb66  mov r27,r10
ram:000abb68  andi 0xc7,r10,r17
ram:000abb6c  ori 0x8,r17,r16
ram:000abb70  mov r16,r15
ram:000abb72  sxb r15
ram:000abb74  st.b r15,-0xbfe[r0]
ram:000abb78  mov 0xabdcc,r23
ram:000abb7e  mov 0xf1a04,r14
ram:000abb84  mov r29,r28
ram:000abb86  add r14,r28
ram:000abb88  mov 0xf1a04,r13
ram:000abb8e  mov r29,r25
ram:000abb90  add r13,r25
ram:000abb92  mov 0xf1a04,r12
ram:000abb98  mov r29,r24
ram:000abb9a  add r12,r24
ram:000abb9c  br 0x000abbf0
ram:000abb9e  LAB_ram_000abb9e: cmp r25,r28
ram:000abba0  bnc 0x000abbb0
ram:000abba2  movea 0xc,sp,r10
ram:000abba6  addi 0xc,r10,r11
ram:000abbaa  ld.w 0x0[r11],r10
ram:000abbae  br 0x000abbbc
ram:000abbb0  LAB_ram_000abbb0: movea 0xc,sp,r16
ram:000abbb4  addi 0x4,r16,r17
ram:000abbb8  ld.w 0x0[r17],r10
ram:000abbbc  LAB_ram_000abbbc: ld.w 0x0[r28],r15
ram:000abbc0  add r15,r10
ram:000abbc2  add 0x4,r28
ram:000abbc4  add 0x4,r28
ram:000abbc6  addi -0x4,r28,r14
ram:000abbca  movea 0xc,sp,r12
ram:000abbce  addi 0x4,r12,r13
ram:000abbd2  ld.w 0x0[r13],r12
ram:000abbd6  ld.w 0x0[r14],r11
ram:000abbda  add r11,r12
ram:000abbdc  ld.w 0x0[r28],r11
ram:000abbe0  add 0x4,r28
ram:000abbe2  mov r10,r6
ram:000abbe4  mov r12,r7
ram:000abbe6  mov r11,r8
ram:000abbe8  mov 0xabbf0,lp
ram:000abbee  jmp [r23]
ram:000abbf0  LAB_ram_000abbf0: cmp r24,r28
ram:000abbf2  bne 0x000abb9e
ram:000abbf4  mov r27,r10
ram:000abbf6  andi 0xf8,r10,r17
ram:000abbfa  mov r17,r16
ram:000abbfc  sxb r16
ram:000abbfe  st.b r16,-0xbfe[r0]
ram:000abc02  mov 0xf31a8,r15
ram:000abc08  mov r29,r9
ram:000abc0a  add r15,r9
ram:000abc0c  mov 0xf31c8,r14
ram:000abc12  mov r29,r28
ram:000abc14  add r14,r28
ram:000abc16  mov 0xf31c8,r13
ram:000abc1c  add r13,r29
ram:000abc1e  cmp r9,r28
ram:000abc20  be 0x000abcb2
ram:000abc22  movea 0xc,sp,r11
ram:000abc26  addi 0xc,r11,r12
ram:000abc2a  mov 0x0,r17
ram:000abc30  ld.w 0x0[r12],r16
ram:000abc34  mov r17,r10
ram:000abc36  sub r16,r10
ram:000abc38  sub r10,r28
ram:000abc3a  br 0x000abcb2
ram:000abc3c  LAB_ram_000abc3c: add 0x1,r29
ram:000abc3e  addi -0x1,r29,r15
ram:000abc42  ld.b 0x0[r15],r25
ram:000abc46  andi 0x30,r25,r14
ram:000abc4a  mov r14,r13
ram:000abc4c  sar 0x4,r13
ram:000abc4e  mov r13,r11
ram:000abc50  shl 0x2,r11
ram:000abc52  mov r11,r12
ram:000abc54  movea 0xc,sp,r17
ram:000abc58  mov r12,r10
ram:000abc5a  add r17,r10
ram:000abc5c  ld.w 0x0[r10],r10
ram:000abc60  add 0x4,r9
ram:000abc62  addi -0x4,r9,r16
ram:000abc66  ld.w 0x0[r16],r15
ram:000abc6a  mov r10,r24
ram:000abc6c  add r15,r24
ram:000abc6e  ld.w 0x0[r24],lp
ram:000abc72  andi 0x80,r25,r14
ram:000abc76  cmp r0,r14
ram:000abc78  be 0x000abc7e
ram:000abc7a  cmp r0,lp
ram:000abc7c  be 0x000abcb2
ram:000abc7e  LAB_ram_000abc7e: andi 0x3,r25,r13
ram:000abc82  mov r13,r11
ram:000abc84  shl 0x2,r11
ram:000abc86  mov r11,r12
ram:000abc88  movea 0xc,sp,r17
ram:000abc8c  mov r12,r10
ram:000abc8e  add r17,r10
ram:000abc90  ld.w 0x0[r10],r10
ram:000abc94  cmp r0,r10
ram:000abc96  be 0x000abcb2
ram:000abc98  andi 0x8,r25,r16
ram:000abc9c  cmp r0,r16
ram:000abc9e  be 0x000abca2
ram:000abca0  shl 0x2,lp
ram:000abca2  LAB_ram_000abca2: add r10,lp
ram:000abca4  andi 0x8,r25,r15
ram:000abca8  cmp r0,r15
ram:000abcaa  be 0x000abcae
ram:000abcac  sar 0x2,lp
ram:000abcae  LAB_ram_000abcae: st.w lp,0x0[r24]
ram:000abcb2  LAB_ram_000abcb2: cmp r28,r9
ram:000abcb4  bne 0x000abc3c
ram:000abcb6  mov r27,r14
ram:000abcb8  andi 0xc7,r14,r13
ram:000abcbc  ori 0x20,r13,r12
ram:000abcc0  mov r12,r11
ram:000abcc2  sxb r11
ram:000abcc4  st.b r11,-0xbfe[r0]
ram:000abcc8  ld.w 0x0[sp],r6
ram:000abccc  ld.w 0x4[sp],r7
ram:000abcd0  ld.w 0x8[sp],r8
ram:000abcd4  mov 0xabcdc,lp
ram:000abcda  jmp [r26]
ram:000abcdc  ld.w 0x44[sp],lp
ram:000abce0  ld.w 0x1c[sp],r29
ram:000abce4  ld.w 0x20[sp],r28
ram:000abce8  ld.w 0x24[sp],r27
ram:000abcec  ld.w 0x28[sp],r26
ram:000abcf0  ld.w 0x2c[sp],r25
ram:000abcf4  ld.w 0x30[sp],r24
ram:000abcf8  ld.w 0x34[sp],r23
ram:000abcfc  ld.w 0x38[sp],r22
ram:000abd00  ld.w 0x3c[sp],r21
ram:000abd04  ld.w 0x40[sp],r20
ram:000abd08  addi 0x48,sp,sp
ram:000abd0c  jmp [lp]
*/

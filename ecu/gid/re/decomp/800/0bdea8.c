// FUN_ram_000bdea8 @ ram:000bdea8  (326 bytes)

undefined8 FUN_ram_000bdea8(char *param_1,char *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  uint *puVar6;
  char *pcVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  int unaff_CTBP;
  uint auStack_60 [4];
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  char *pcStack_c;
  int iStack_8;
  char *pcStack_4;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  pcVar15 = (char *)0x0;
  bVar1 = false;
  iVar12 = 0;
  for (pcVar16 = param_1;
      (pcVar7 = (char *)(int)*pcVar16, pcVar7 == (char *)0x20 || (pcVar7 + -8 < (char *)0x6));
      pcVar16 = pcVar16 + 1) {
  }
  if (pcVar7 == (char *)0x2d) {
    iVar12 = 1;
LAB_ram_000bdee2:
    pcVar16 = pcVar16 + 1;
  }
  else if (pcVar7 == (char *)0x2b) goto LAB_ram_000bdee2;
  if (param_3 == 0) {
    if (*pcVar16 == '0') {
      if ((pcVar16[1] == 'x') || (pcVar16[1] == 'X')) {
        pcVar16 = pcVar16 + 2;
        param_3 = 0x10;
      }
      else {
        param_3 = 8;
      }
    }
    else {
      param_3 = 10;
    }
  }
  else {
    if (0x22 < param_3 - 2) {
      if (param_2 != (char *)0x0) {
        *(char **)param_2 = pcVar16;
      }
      uVar3 = 0x16;
      pcVar4 = param_2;
      FUN_ram_000bfec2();
      goto LAB_ram_000bdfea;
    }
    if ((*pcVar16 == '0') && (((pcVar16[1] == 'x' || (pcVar16[1] == 'X')) && (param_3 == 0x10)))) {
      pcVar16 = pcVar16 + 2;
    }
  }
  pcVar4 = (char *)(0xffffffff / param_3);
  pcVar17 = pcVar16;
  while( true ) {
    iVar2 = (int)*pcVar17;
    pcVar17 = pcVar17 + 1;
    param_4 = iVar2 - 0x30;
    uVar3 = param_4;
    if (9 < param_4) {
      if (iVar2 - 0x61U < 0x1a) {
        uVar3 = iVar2 - 0x57;
      }
      else {
        param_4 = iVar2 - 0x41;
        if (param_4 < 0x1a) {
          uVar3 = iVar2 - 0x37;
        }
        else {
          uVar3 = 0x25;
        }
      }
    }
    if ((int)param_3 <= (int)uVar3) break;
    if (pcVar4 <= pcVar15) {
      bVar1 = true;
    }
    pcVar15 = (char *)((int)pcVar15 * param_3 + uVar3);
  }
  pcVar7 = pcVar16 + 1;
  if (pcVar17 == pcVar7) {
    pcVar17 = param_1 + 1;
  }
  if (param_2 != (char *)0x0) {
    *(char **)param_2 = pcVar17 + -1;
  }
  if ((bVar1) || (pcVar7 = (char *)(iVar12 + 0x7fffffff), pcVar7 < pcVar15)) {
    uVar3 = 0x22;
    FUN_ram_000bfec2();
  }
LAB_ram_000bdfea:
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  uVar9 = (uint)pcVar7 >> 0x10;
  pcStack_c = pcVar15;
  uStack_10 = param_3;
  uVar5 = uVar3 & 0xffff;
  iStack_8 = iVar12;
  uVar13 = (uint)pcVar7 & 0xffff;
  iStack_4c = uVar5 * uVar9;
  iStack_50 = uVar5 * uVar13;
  uVar3 = uVar3 >> 0x10;
  iStack_48 = uVar5 * (param_4 & 0xffff);
  pcStack_4 = param_2;
  iStack_44 = uVar5 * (param_4 >> 0x10);
  iStack_40 = uVar3 * uVar13;
  iStack_3c = uVar3 * uVar9;
  uStack_34 = 0;
  iStack_30 = ((uint)pcVar4 & 0xffff) * uVar13;
  iStack_2c = ((uint)pcVar4 & 0xffff) * uVar9;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = ((uint)pcVar4 >> 0x10) * uVar13;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uVar5 = 0;
  iStack_38 = uVar3 * (param_4 & 0xffff);
  iVar12 = 0;
  puVar11 = (uint *)0x0;
  puVar14 = auStack_60;
  do {
    *puVar14 = uVar5;
    iVar10 = 0;
    piVar8 = &iStack_50;
    uVar3 = *puVar14;
    puVar6 = puVar11;
    for (iVar2 = 0; puVar6 = (uint *)((int)puVar6 + (int)piVar8), iVar2 <= iVar12; iVar2 = iVar2 + 1
        ) {
      piVar8 = (int *)0xc;
      iVar10 = iVar10 + (*puVar6 >> 0x10);
      uVar3 = uVar3 + (*puVar6 & 0xffff);
    }
    uVar5 = iVar10 + (uVar3 >> 0x10);
    *puVar14 = uVar3 & 0xffff;
    puVar11 = puVar11 + 1;
    puVar14 = puVar14 + 1;
    iVar12 = iVar12 + 1;
  } while (iVar12 < 4);
  return CONCAT44(auStack_60[1] << 0x10 | auStack_60[0],auStack_60[3] << 0x10 | auStack_60[2]);
}


/* ---- disassembly ----
ram:000bdea8  mov gp,r0
ram:000bdeaa  LAB_ram_000bdeaa: callt 0x11
ram:000bdeac  mov r6,lp
ram:000bdeae  mov r7,r26
ram:000bdeb0  mov r8,r29
ram:000bdeb2  mov 0x0,r28
ram:000bdeb4  mov 0x0,r25
ram:000bdeb6  mov 0x0,r27
ram:000bdeb8  st.w lp,0x0[sp]
ram:000bdebc  br 0x000bdec0
ram:000bdebe  LAB_ram_000bdebe: add 0x1,lp
ram:000bdec0  LAB_ram_000bdec0: ld.b 0x0[lp],r8
ram:000bdec4  addi -0x20,r8,r0
ram:000bdec8  be 0x000bdebe
ram:000bdeca  addi -0x8,r8,r11
ram:000bdece  cmp 0x6,r11
ram:000bded0  bc 0x000bdebe
ram:000bded2  addi -0x2d,r8,r0
ram:000bded6  bne 0x000bdedc
ram:000bded8  mov 0x1,r27
ram:000bdeda  br 0x000bdee2
ram:000bdedc  LAB_ram_000bdedc: addi -0x2b,r8,r0
ram:000bdee0  bne 0x000bdee4
ram:000bdee2  LAB_ram_000bdee2: add 0x1,lp
ram:000bdee4  LAB_ram_000bdee4: cmp r0,r29
ram:000bdee6  bne 0x000bdf18
ram:000bdee8  ld.b 0x0[lp],r11
ram:000bdeec  addi -0x30,r11,r0
ram:000bdef0  bne 0x000bdf14
ram:000bdef2  ld.b 0x1[lp],r12
ram:000bdef6  addi -0x78,r12,r0
ram:000bdefa  be 0x000bdf02
ram:000bdefc  addi -0x58,r12,r0
ram:000bdf00  bne 0x000bdf0a
ram:000bdf02  LAB_ram_000bdf02: add 0x2,lp
ram:000bdf04  movea 0x10,r0,r29
ram:000bdf08  br 0x000bdf58
ram:000bdf0a  LAB_ram_000bdf0a: addi -0x30,r11,r0
ram:000bdf0e  bne 0x000bdf14
ram:000bdf10  mov 0x8,r29
ram:000bdf12  br 0x000bdf58
ram:000bdf14  LAB_ram_000bdf14: mov 0xa,r29
ram:000bdf16  br 0x000bdf58
ram:000bdf18  LAB_ram_000bdf18: addi -0x2,r29,r10
ram:000bdf1c  addi -0x23,r10,r0
ram:000bdf20  bnc 0x000bdf36
ram:000bdf22  cmp r0,r26
ram:000bdf24  be 0x000bdf2a
ram:000bdf26  st.w lp,0x0[r26]
ram:000bdf2a  LAB_ram_000bdf2a: movea 0x16,r0,r6
ram:000bdf2e  jarl 0x000bfec2,lp
ram:000bdf32  mov 0x0,r10
ram:000bdf34  br 0x000bdfea
ram:000bdf36  LAB_ram_000bdf36: ld.b 0x0[lp],r9
ram:000bdf3a  addi -0x30,r9,r0
ram:000bdf3e  bne 0x000bdf58
ram:000bdf40  ld.b 0x1[lp],r7
ram:000bdf44  addi -0x78,r7,r0
ram:000bdf48  be 0x000bdf50
ram:000bdf4a  addi -0x58,r7,r0
ram:000bdf4e  bne 0x000bdf58
ram:000bdf50  LAB_ram_000bdf50: addi -0x10,r29,r0
ram:000bdf54  bne 0x000bdf58
ram:000bdf56  add 0x2,lp
ram:000bdf58  LAB_ram_000bdf58: mov lp,r8
ram:000bdf5a  mov -0x1,r7
ram:000bdf5c  divu r29,r7,r0
ram:000bdf60  LAB_ram_000bdf60: ld.b 0x0[lp],r6
ram:000bdf64  add 0x1,lp
ram:000bdf66  addi -0x30,r6,r9
ram:000bdf6a  cmp 0xa,r9
ram:000bdf6c  bnc 0x000bdf72
ram:000bdf6e  mov r9,r6
ram:000bdf70  br 0x000bdf96
ram:000bdf72  LAB_ram_000bdf72: addi -0x61,r6,r10
ram:000bdf76  addi -0x1a,r10,r0
ram:000bdf7a  bc 0x000bdf82
ram:000bdf7c  addi -0x57,r6,r6
ram:000bdf80  br 0x000bdf96
ram:000bdf82  LAB_ram_000bdf82: addi -0x41,r6,r9
ram:000bdf86  addi -0x1a,r9,r0
ram:000bdf8a  bc 0x000bdf92
ram:000bdf8c  addi -0x37,r6,r6
ram:000bdf90  br 0x000bdf96
ram:000bdf92  LAB_ram_000bdf92: movea 0x25,r0,r6
ram:000bdf96  LAB_ram_000bdf96: cmp r29,r6
ram:000bdf98  bge 0x000bdfa8
ram:000bdf9a  cmp r7,r28
ram:000bdf9c  bc 0x000bdfa0
ram:000bdf9e  mov 0x1,r25
ram:000bdfa0  LAB_ram_000bdfa0: mulu r29,r28,r0
ram:000bdfa4  add r6,r28
ram:000bdfa6  br 0x000bdf60
ram:000bdfa8  LAB_ram_000bdfa8: add 0x1,r8
ram:000bdfaa  cmp r8,lp
ram:000bdfac  bne 0x000bdfb4
ram:000bdfae  ld.w 0x0[sp],lp
ram:000bdfb2  add 0x1,lp
ram:000bdfb4  LAB_ram_000bdfb4: cmp r0,r26
ram:000bdfb6  be 0x000bdfbe
ram:000bdfb8  add -0x1,lp
ram:000bdfba  st.w lp,0x0[r26]
ram:000bdfbe  LAB_ram_000bdfbe: cmp r0,r25
ram:000bdfc0  bne 0x000bdfcc
ram:000bdfc2  mov -0x1,r8
ram:000bdfc4  shr 0x1,r8
ram:000bdfc6  add r27,r8
ram:000bdfc8  cmp r8,r28
ram:000bdfca  bnh 0x000bdfe2
ram:000bdfcc  LAB_ram_000bdfcc: movea 0x22,r0,r6
ram:000bdfd0  jarl 0x000bfec2,lp
ram:000bdfd4  mov -0x1,r10
ram:000bdfd6  shr 0x1,r10
ram:000bdfd8  cmp r0,r27
ram:000bdfda  be 0x000bdfea
ram:000bdfdc  movhi -0x8000,r0,r10
ram:000bdfe0  br 0x000bdfea
ram:000bdfe2  LAB_ram_000bdfe2: mov r28,r10
ram:000bdfe4  cmp r0,r27
ram:000bdfe6  be 0x000bdfea
ram:000bdfe8  subr r0,r10
ram:000bdfea  LAB_ram_000bdfea: callt 0x27
ram:000bdfec  mov gp,r0
*/

// FUN_ram_000bed68 @ ram:000bed68  (326 bytes)

undefined8 FUN_ram_000bed68(char *param_1,char *param_2,uint param_3,uint param_4)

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
LAB_ram_000beda2:
    pcVar16 = pcVar16 + 1;
  }
  else if (pcVar7 == (char *)0x2b) goto LAB_ram_000beda2;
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
      FUN_ram_000c0d82();
      goto LAB_ram_000beeaa;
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
    FUN_ram_000c0d82();
  }
LAB_ram_000beeaa:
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
ram:000bed68  mov gp,r0
ram:000bed6a  LAB_ram_000bed6a: callt 0x11
ram:000bed6c  mov r6,lp
ram:000bed6e  mov r7,r26
ram:000bed70  mov r8,r29
ram:000bed72  mov 0x0,r28
ram:000bed74  mov 0x0,r25
ram:000bed76  mov 0x0,r27
ram:000bed78  st.w lp,0x0[sp]
ram:000bed7c  br 0x000bed80
ram:000bed7e  LAB_ram_000bed7e: add 0x1,lp
ram:000bed80  LAB_ram_000bed80: ld.b 0x0[lp],r8
ram:000bed84  addi -0x20,r8,r0
ram:000bed88  be 0x000bed7e
ram:000bed8a  addi -0x8,r8,r11
ram:000bed8e  cmp 0x6,r11
ram:000bed90  bc 0x000bed7e
ram:000bed92  addi -0x2d,r8,r0
ram:000bed96  bne 0x000bed9c
ram:000bed98  mov 0x1,r27
ram:000bed9a  br 0x000beda2
ram:000bed9c  LAB_ram_000bed9c: addi -0x2b,r8,r0
ram:000beda0  bne 0x000beda4
ram:000beda2  LAB_ram_000beda2: add 0x1,lp
ram:000beda4  LAB_ram_000beda4: cmp r0,r29
ram:000beda6  bne 0x000bedd8
ram:000beda8  ld.b 0x0[lp],r11
ram:000bedac  addi -0x30,r11,r0
ram:000bedb0  bne 0x000bedd4
ram:000bedb2  ld.b 0x1[lp],r12
ram:000bedb6  addi -0x78,r12,r0
ram:000bedba  be 0x000bedc2
ram:000bedbc  addi -0x58,r12,r0
ram:000bedc0  bne 0x000bedca
ram:000bedc2  LAB_ram_000bedc2: add 0x2,lp
ram:000bedc4  movea 0x10,r0,r29
ram:000bedc8  br 0x000bee18
ram:000bedca  LAB_ram_000bedca: addi -0x30,r11,r0
ram:000bedce  bne 0x000bedd4
ram:000bedd0  mov 0x8,r29
ram:000bedd2  br 0x000bee18
ram:000bedd4  LAB_ram_000bedd4: mov 0xa,r29
ram:000bedd6  br 0x000bee18
ram:000bedd8  LAB_ram_000bedd8: addi -0x2,r29,r10
ram:000beddc  addi -0x23,r10,r0
ram:000bede0  bnc 0x000bedf6
ram:000bede2  cmp r0,r26
ram:000bede4  be 0x000bedea
ram:000bede6  st.w lp,0x0[r26]
ram:000bedea  LAB_ram_000bedea: movea 0x16,r0,r6
ram:000bedee  jarl 0x000c0d82,lp
ram:000bedf2  mov 0x0,r10
ram:000bedf4  br 0x000beeaa
ram:000bedf6  LAB_ram_000bedf6: ld.b 0x0[lp],r9
ram:000bedfa  addi -0x30,r9,r0
ram:000bedfe  bne 0x000bee18
ram:000bee00  ld.b 0x1[lp],r7
ram:000bee04  addi -0x78,r7,r0
ram:000bee08  be 0x000bee10
ram:000bee0a  addi -0x58,r7,r0
ram:000bee0e  bne 0x000bee18
ram:000bee10  LAB_ram_000bee10: addi -0x10,r29,r0
ram:000bee14  bne 0x000bee18
ram:000bee16  add 0x2,lp
ram:000bee18  LAB_ram_000bee18: mov lp,r8
ram:000bee1a  mov -0x1,r7
ram:000bee1c  divu r29,r7,r0
ram:000bee20  LAB_ram_000bee20: ld.b 0x0[lp],r6
ram:000bee24  add 0x1,lp
ram:000bee26  addi -0x30,r6,r9
ram:000bee2a  cmp 0xa,r9
ram:000bee2c  bnc 0x000bee32
ram:000bee2e  mov r9,r6
ram:000bee30  br 0x000bee56
ram:000bee32  LAB_ram_000bee32: addi -0x61,r6,r10
ram:000bee36  addi -0x1a,r10,r0
ram:000bee3a  bc 0x000bee42
ram:000bee3c  addi -0x57,r6,r6
ram:000bee40  br 0x000bee56
ram:000bee42  LAB_ram_000bee42: addi -0x41,r6,r9
ram:000bee46  addi -0x1a,r9,r0
ram:000bee4a  bc 0x000bee52
ram:000bee4c  addi -0x37,r6,r6
ram:000bee50  br 0x000bee56
ram:000bee52  LAB_ram_000bee52: movea 0x25,r0,r6
ram:000bee56  LAB_ram_000bee56: cmp r29,r6
ram:000bee58  bge 0x000bee68
ram:000bee5a  cmp r7,r28
ram:000bee5c  bc 0x000bee60
ram:000bee5e  mov 0x1,r25
ram:000bee60  LAB_ram_000bee60: mulu r29,r28,r0
ram:000bee64  add r6,r28
ram:000bee66  br 0x000bee20
ram:000bee68  LAB_ram_000bee68: add 0x1,r8
ram:000bee6a  cmp r8,lp
ram:000bee6c  bne 0x000bee74
ram:000bee6e  ld.w 0x0[sp],lp
ram:000bee72  add 0x1,lp
ram:000bee74  LAB_ram_000bee74: cmp r0,r26
ram:000bee76  be 0x000bee7e
ram:000bee78  add -0x1,lp
ram:000bee7a  st.w lp,0x0[r26]
ram:000bee7e  LAB_ram_000bee7e: cmp r0,r25
ram:000bee80  bne 0x000bee8c
ram:000bee82  mov -0x1,r8
ram:000bee84  shr 0x1,r8
ram:000bee86  add r27,r8
ram:000bee88  cmp r8,r28
ram:000bee8a  bnh 0x000beea2
ram:000bee8c  LAB_ram_000bee8c: movea 0x22,r0,r6
ram:000bee90  jarl 0x000c0d82,lp
ram:000bee94  mov -0x1,r10
ram:000bee96  shr 0x1,r10
ram:000bee98  cmp r0,r27
ram:000bee9a  be 0x000beeaa
ram:000bee9c  movhi -0x8000,r0,r10
ram:000beea0  br 0x000beeaa
ram:000beea2  LAB_ram_000beea2: mov r28,r10
ram:000beea4  cmp r0,r27
ram:000beea6  be 0x000beeaa
ram:000beea8  subr r0,r10
ram:000beeaa  LAB_ram_000beeaa: callt 0x27
ram:000beeac  mov gp,r0
*/

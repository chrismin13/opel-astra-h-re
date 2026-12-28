// FUN_ram_000bdea0 @ ram:000bdea0  (8 bytes)

undefined8 FUN_ram_000bdea0(char *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  uint *puVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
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
  
  pcVar4 = (char *)0x0;
  uVar7 = 10;
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x22)))();
  pcVar16 = (char *)0x0;
  bVar1 = false;
  iVar13 = 0;
  for (pcVar17 = param_1;
      (pcVar8 = (char *)(int)*pcVar17, pcVar8 == (char *)0x20 || (pcVar8 + -8 < (char *)0x6));
      pcVar17 = pcVar17 + 1) {
  }
  if (pcVar8 == (char *)0x2d) {
    iVar13 = 1;
LAB_ram_000bdee2:
    pcVar17 = pcVar17 + 1;
  }
  else if (pcVar8 == (char *)0x2b) goto LAB_ram_000bdee2;
  if (uVar7 == 0) {
    if (*pcVar17 == '0') {
      if ((pcVar17[1] == 'x') || (pcVar17[1] == 'X')) {
        pcVar17 = pcVar17 + 2;
        uVar7 = 0x10;
      }
      else {
        uVar7 = 8;
      }
    }
    else {
      uVar7 = 10;
    }
  }
  else {
    if (0x22 < uVar7 - 2) {
      if (pcVar4 != (char *)0x0) {
        *(char **)pcVar4 = pcVar17;
      }
      uVar3 = 0x16;
      pcVar5 = pcVar4;
      FUN_ram_000bfec2();
      goto LAB_ram_000bdfea;
    }
    if ((*pcVar17 == '0') && (((pcVar17[1] == 'x' || (pcVar17[1] == 'X')) && (uVar7 == 0x10)))) {
      pcVar17 = pcVar17 + 2;
    }
  }
  pcVar5 = (char *)(0xffffffff / uVar7);
  pcVar18 = pcVar17;
  while( true ) {
    iVar2 = (int)*pcVar18;
    pcVar18 = pcVar18 + 1;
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
    if ((int)uVar7 <= (int)uVar3) break;
    if (pcVar5 <= pcVar16) {
      bVar1 = true;
    }
    pcVar16 = (char *)((int)pcVar16 * uVar7 + uVar3);
  }
  pcVar8 = pcVar17 + 1;
  if (pcVar18 == pcVar8) {
    pcVar18 = param_1 + 1;
  }
  if (pcVar4 != (char *)0x0) {
    *(char **)pcVar4 = pcVar18 + -1;
  }
  if ((bVar1) || (pcVar8 = (char *)(iVar13 + 0x7fffffff), pcVar8 < pcVar16)) {
    uVar3 = 0x22;
    FUN_ram_000bfec2();
  }
LAB_ram_000bdfea:
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x4e)))();
  uVar10 = (uint)pcVar8 >> 0x10;
  pcStack_c = pcVar16;
  uStack_10 = uVar7;
  uVar7 = uVar3 & 0xffff;
  iStack_8 = iVar13;
  uVar14 = (uint)pcVar8 & 0xffff;
  iStack_4c = uVar7 * uVar10;
  iStack_50 = uVar7 * uVar14;
  uVar3 = uVar3 >> 0x10;
  iStack_48 = uVar7 * (param_4 & 0xffff);
  pcStack_4 = pcVar4;
  iStack_44 = uVar7 * (param_4 >> 0x10);
  iStack_40 = uVar3 * uVar14;
  iStack_3c = uVar3 * uVar10;
  uStack_34 = 0;
  iStack_30 = ((uint)pcVar5 & 0xffff) * uVar14;
  iStack_2c = ((uint)pcVar5 & 0xffff) * uVar10;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = ((uint)pcVar5 >> 0x10) * uVar14;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uVar7 = 0;
  iStack_38 = uVar3 * (param_4 & 0xffff);
  iVar13 = 0;
  puVar12 = (uint *)0x0;
  puVar15 = auStack_60;
  do {
    *puVar15 = uVar7;
    iVar11 = 0;
    piVar9 = &iStack_50;
    uVar3 = *puVar15;
    puVar6 = puVar12;
    for (iVar2 = 0; puVar6 = (uint *)((int)puVar6 + (int)piVar9), iVar2 <= iVar13; iVar2 = iVar2 + 1
        ) {
      piVar9 = (int *)0xc;
      iVar11 = iVar11 + (*puVar6 >> 0x10);
      uVar3 = uVar3 + (*puVar6 & 0xffff);
    }
    uVar7 = iVar11 + (uVar3 >> 0x10);
    *puVar15 = uVar3 & 0xffff;
    puVar12 = puVar12 + 1;
    puVar15 = puVar15 + 1;
    iVar13 = iVar13 + 1;
  } while (iVar13 < 4);
  return CONCAT44(auStack_60[1] << 0x10 | auStack_60[0],auStack_60[3] << 0x10 | auStack_60[2]);
}


/* ---- disassembly ----
ram:000bdea0  mov 0x0,r7
ram:000bdea2  mov 0xa,r8
ram:000bdea4  jr 0x000bdeaa
*/

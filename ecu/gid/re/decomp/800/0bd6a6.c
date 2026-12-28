// FUN_ram_000bd6a6 @ ram:000bd6a6  (46 bytes)

undefined4
FUN_ram_000bd6a6(undefined1 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                uint param_5)

{
  ushort uVar1;
  uint uVar2;
  int unaff_gp;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  ushort *unaff_CTBP;
  
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  iVar9 = param_2[2];
  param_2[2] = iVar9 + -1;
  if (iVar9 + -1 < 0) {
    FUN_ram_000bd6d4();
    puVar11 = param_1;
  }
  else {
    puVar11 = (undefined1 *)*param_2;
    *param_2 = puVar11 + 1;
    *puVar11 = (char)param_1;
  }
  uVar3 = SUB41(puVar11,0);
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x13]))();
  puVar5 = param_2;
  if ((((undefined4 *)(unaff_gp + 0x3d514) <= param_2) &&
      (param_2 < (undefined4 *)(unaff_gp + 0x3d514) + (uint)*(ushort *)(unaff_gp + -0x5586) * 4)) &&
     ((*(byte *)((int)param_2 + 0xf) & 0x40) != 0)) {
    puVar11 = (undefined1 *)param_2[1];
    if ((((int)*(char *)((int)param_2 + 0xf) & 0x3fU) >> 2 & 9) == 9) {
      *param_2 = puVar11;
    }
    *(byte *)((int)param_2 + 0xf) = *(byte *)((int)param_2 + 0xf) & 0xdb;
    if (puVar11 == (undefined1 *)0x0) {
      uVar1 = *(ushort *)(param_2 + 3);
      param_5 = CONCAT13(uVar3,(undefined3)param_5);
      if ((*(byte *)((int)param_2 + 0xd) & 0x80) != 0) {
        FUN_ram_000bff8e(uVar1 & 0x3fff,0,2);
      }
      puVar5 = (undefined4 *)((int)&param_5 + 3);
      iVar9 = FUN_ram_000c0090(uVar1 & 0x3fff,puVar5,1);
      if (iVar9 < 1) {
        *(byte *)((int)param_2 + 0xf) = *(byte *)((int)param_2 + 0xf) | 8;
      }
    }
    else {
      iVar9 = FUN_ram_000bd81e(param_2);
      if (iVar9 == 0) {
        param_2[2] = 0x1ff;
        *puVar11 = uVar3;
        *param_2 = puVar11 + 1;
      }
    }
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x29]))();
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  piVar6 = (int *)FUN_ram_000bfc6c();
  uVar4 = 0;
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    uVar4 = 1;
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))(uVar4);
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  piVar6 = (int *)FUN_ram_000bfc6c();
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    FUN_ram_000bfa7e();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  piVar6 = (int *)FUN_ram_000bfc6c();
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    FUN_ram_000bfa82();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  piVar6 = (int *)FUN_ram_000bfc6c();
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    FUN_ram_000bfa84();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[10]))();
  piVar6 = (int *)FUN_ram_000bfc6c();
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    FUN_ram_000bfa7a();
    *piVar6 = 0;
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x20]))();
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  puVar7 = (uint *)FUN_ram_000bfc6c();
  if (puVar7 != (uint *)0x0) {
    FUN_ram_000bfa7c();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x11]))();
  FUN_ram_000bd7d4();
  if ((puVar7 != (uint *)0x0) && (puVar7[1] != 0)) {
    if ((*(byte *)((int)puVar7 + 0xf) & 0x40) == 0) {
      FUN_ram_000bfec2(9);
    }
    else if ((*(byte *)((int)puVar7 + 0xf) & 0x20) == 0) {
      if (puVar7[1] < *puVar7) {
        if ((*(byte *)((int)puVar7 + 0xd) & 0x80) != 0) {
          FUN_ram_000bff8e((ushort)puVar7[3] & 0x3fff,0,2);
        }
        uVar2 = puVar7[3];
        param_5 = puVar7[1];
        iVar10 = *puVar7 - param_5;
        iVar9 = 0;
        do {
          iVar8 = FUN_ram_000c0090((ushort)uVar2 & 0x3fff,param_5 + iVar9,iVar10 - iVar9);
          if (iVar8 < 0) break;
          iVar8 = iVar9 + iVar8;
          iVar9 = iVar8;
        } while (iVar8 < iVar10);
        if (iVar8 < 0) {
          *(byte *)((int)puVar7 + 0xf) = *(byte *)((int)puVar7 + 0xf) | 8;
        }
      }
      puVar5 = (undefined4 *)0x200;
      *(byte *)((int)puVar7 + 0xd) = *(byte *)((int)puVar7 + 0xd) & 0xbf;
      puVar7[2] = 0x200;
      *puVar7 = puVar7[1];
      if (puVar7[1] == 0) {
        puVar7[2] = 0;
      }
    }
  }
  FUN_ram_000bd7bc(puVar7);
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x27]))();
  *puVar5 = 0;
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000bd6a6  callt 0x0
ram:000bd6a8  ld.w 0x8[r7],r12
ram:000bd6ac  mov r6,r8
ram:000bd6ae  add -0x1,r12
ram:000bd6b0  st.w r12,0x8[r7]
ram:000bd6b4  bp 0x000bd6bc
ram:000bd6b6  jarl 0x000bd6d4,lp
ram:000bd6ba  br 0x000bd6d0
ram:000bd6bc  LAB_ram_000bd6bc: ld.w 0x0[r7],r6
ram:000bd6c0  mov r8,r10
ram:000bd6c2  zxb r10
ram:000bd6c4  addi 0x1,r6,r9
ram:000bd6c8  st.w r9,0x0[r7]
ram:000bd6cc  st.b r8,0x0[r6]
ram:000bd6d0  LAB_ram_000bd6d0: callt 0x16
ram:000bd6d2  mov gp,r0
*/

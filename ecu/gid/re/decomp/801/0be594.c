// FUN_ram_000be594 @ ram:000be594  (232 bytes)

undefined4
FUN_ram_000be594(undefined1 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                uint param_5)

{
  ushort uVar1;
  uint uVar2;
  int unaff_gp;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  ushort *unaff_CTBP;
  
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x13]))();
  puVar4 = param_2;
  if ((((undefined4 *)(unaff_gp + 0x3de40) <= param_2) &&
      (param_2 < (undefined4 *)(unaff_gp + 0x3de40) + (uint)*(ushort *)(unaff_gp + -0x5582) * 4)) &&
     ((*(byte *)((int)param_2 + 0xf) & 0x40) != 0)) {
    puVar10 = (undefined1 *)param_2[1];
    if ((((int)*(char *)((int)param_2 + 0xf) & 0x3fU) >> 2 & 9) == 9) {
      *param_2 = puVar10;
    }
    *(byte *)((int)param_2 + 0xf) = *(byte *)((int)param_2 + 0xf) & 0xdb;
    if (puVar10 == (undefined1 *)0x0) {
      uVar1 = *(ushort *)(param_2 + 3);
      param_5 = CONCAT13(param_1,(undefined3)param_5);
      if ((*(byte *)((int)param_2 + 0xd) & 0x80) != 0) {
        FUN_ram_000c0e4e(uVar1 & 0x3fff,0,2);
      }
      puVar4 = (undefined4 *)((int)&param_5 + 3);
      iVar5 = FUN_ram_000c0f50(uVar1 & 0x3fff,puVar4,1);
      if (iVar5 < 1) {
        *(byte *)((int)param_2 + 0xf) = *(byte *)((int)param_2 + 0xf) | 8;
      }
    }
    else {
      iVar5 = FUN_ram_000be6de(param_2);
      if (iVar5 == 0) {
        param_2[2] = 0x1ff;
        *puVar10 = param_1;
        *param_2 = puVar10 + 1;
      }
    }
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x29]))();
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  piVar6 = (int *)FUN_ram_000c0b2c();
  uVar3 = 0;
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    uVar3 = 1;
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))(uVar3);
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  piVar6 = (int *)FUN_ram_000c0b2c();
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    FUN_ram_000c093e();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  piVar6 = (int *)FUN_ram_000c0b2c();
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    FUN_ram_000c0942();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  piVar6 = (int *)FUN_ram_000c0b2c();
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    FUN_ram_000c0944();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[10]))();
  piVar6 = (int *)FUN_ram_000c0b2c();
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    FUN_ram_000c093a();
    *piVar6 = 0;
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x20]))();
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  puVar7 = (uint *)FUN_ram_000c0b2c();
  if (puVar7 != (uint *)0x0) {
    FUN_ram_000c093c();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x11]))();
  FUN_ram_000be694();
  if ((puVar7 != (uint *)0x0) && (puVar7[1] != 0)) {
    if ((*(byte *)((int)puVar7 + 0xf) & 0x40) == 0) {
      FUN_ram_000c0d82(9);
    }
    else if ((*(byte *)((int)puVar7 + 0xf) & 0x20) == 0) {
      if (puVar7[1] < *puVar7) {
        if ((*(byte *)((int)puVar7 + 0xd) & 0x80) != 0) {
          FUN_ram_000c0e4e((ushort)puVar7[3] & 0x3fff,0,2);
        }
        uVar2 = puVar7[3];
        param_5 = puVar7[1];
        iVar9 = *puVar7 - param_5;
        iVar5 = 0;
        do {
          iVar8 = FUN_ram_000c0f50((ushort)uVar2 & 0x3fff,param_5 + iVar5,iVar9 - iVar5);
          if (iVar8 < 0) break;
          iVar8 = iVar5 + iVar8;
          iVar5 = iVar8;
        } while (iVar8 < iVar9);
        if (iVar8 < 0) {
          *(byte *)((int)puVar7 + 0xf) = *(byte *)((int)puVar7 + 0xf) | 8;
        }
      }
      puVar4 = (undefined4 *)0x200;
      *(byte *)((int)puVar7 + 0xd) = *(byte *)((int)puVar7 + 0xd) & 0xbf;
      puVar7[2] = 0x200;
      *puVar7 = puVar7[1];
      if (puVar7[1] == 0) {
        puVar7[2] = 0;
      }
    }
  }
  FUN_ram_000be67c(puVar7);
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x27]))();
  *puVar4 = 0;
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000be594  callt 0x13
ram:000be596  mov r6,r27
ram:000be598  mov r7,r29
ram:000be59a  movhi 0x4,gp,r6
ram:000be59e  movea -0x21c0,r6,r6
ram:000be5a2  cmp r6,r29
ram:000be5a4  bc 0x000be628
ram:000be5a6  movhi 0x0,gp,r10
ram:000be5aa  ld.hu -0x5582[r10],r10
ram:000be5ae  shl 0x4,r10
ram:000be5b0  add r6,r10
ram:000be5b2  cmp r10,r29
ram:000be5b4  bnc 0x000be628
ram:000be5b6  tst1 0x6,0xf[r29]
ram:000be5ba  be 0x000be628
ram:000be5bc  ld.b 0xf[r29],r6
ram:000be5c0  ld.w 0x4[r29],r28
ram:000be5c4  shl 0x1a,r6
ram:000be5c6  shr 0x1c,r6
ram:000be5c8  andi 0x9,r6,r11
ram:000be5cc  cmp 0x9,r11
ram:000be5ce  bne 0x000be5d4
ram:000be5d0  st.w r28,0x0[r29]
ram:000be5d4  LAB_ram_000be5d4: ld.b 0xf[r29],r10
ram:000be5d8  andi 0xdb,r10,r10
ram:000be5dc  st.b r10,0xf[r29]
ram:000be5e0  cmp r0,r28
ram:000be5e2  bne 0x000be61e
ram:000be5e4  ld.h 0xc[r29],r28
ram:000be5e8  st.b r27,0x3[sp]
ram:000be5ec  andi 0x3fff,r28,r28
ram:000be5f0  tst1 0x7,0xd[r29]
ram:000be5f4  be 0x000be600
ram:000be5f6  mov r28,r6
ram:000be5f8  mov 0x0,r7
ram:000be5fa  mov 0x2,r8
ram:000be5fc  jarl 0x000c0e4e,lp
ram:000be600  LAB_ram_000be600: mov r28,r6
ram:000be602  movea 0x3,sp,r7
ram:000be606  mov 0x1,r8
ram:000be608  jarl 0x000c0f50,lp
ram:000be60c  cmp 0x1,r10
ram:000be60e  bge 0x000be63e
ram:000be610  ld.b 0xf[r29],r12
ram:000be614  ori 0x8,r12,r12
ram:000be618  st.b r12,0xf[r29]
ram:000be61c  br 0x000be628
ram:000be61e  LAB_ram_000be61e: mov r29,r6
ram:000be620  jarl 0x000be6de,lp
ram:000be624  cmp r0,r10
ram:000be626  be 0x000be62c
ram:000be628  LAB_ram_000be628: mov -0x1,r10
ram:000be62a  br 0x000be642
ram:000be62c  LAB_ram_000be62c: movea 0x1ff,r0,r6
ram:000be630  st.w r6,0x8[r29]
ram:000be634  st.b r27,0x0[r28]
ram:000be638  add 0x1,r28
ram:000be63a  st.w r28,0x0[r29]
ram:000be63e  LAB_ram_000be63e: mov r27,r10
ram:000be640  zxb r10
ram:000be642  LAB_ram_000be642: callt 0x29
ram:000be644  mov gp,r0
ram:000be646  callt 0x0
ram:000be648  jarl 0x000c0b2c,lp
ram:000be64c  mov 0x0,r6
ram:000be64e  cmp r0,r10
ram:000be650  be 0x000be65c
ram:000be652  ld.w 0x0[r10],r12
ram:000be656  cmp r0,r12
ram:000be658  be 0x000be65c
ram:000be65a  mov 0x1,r6
ram:000be65c  LAB_ram_000be65c: mov r6,r10
ram:000be65e  callt 0x16
ram:000be660  callt 0x0
ram:000be662  jarl 0x000c0b2c,lp
ram:000be666  cmp r0,r10
ram:000be668  be 0x000be678
ram:000be66a  ld.w 0x0[r10],r6
ram:000be66e  cmp r0,r6
ram:000be670  be 0x000be678
ram:000be672  jarl 0x000c093e,lp
ram:000be676  br 0x000be67a
ram:000be678  LAB_ram_000be678: mov -0x1,r10
ram:000be67a  LAB_ram_000be67a: callt 0x16
*/

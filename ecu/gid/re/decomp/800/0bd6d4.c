// FUN_ram_000bd6d4 @ ram:000bd6d4  (232 bytes)

undefined4
FUN_ram_000bd6d4(undefined1 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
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
  if ((((undefined4 *)(unaff_gp + 0x3d514) <= param_2) &&
      (param_2 < (undefined4 *)(unaff_gp + 0x3d514) + (uint)*(ushort *)(unaff_gp + -0x5586) * 4)) &&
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
        FUN_ram_000bff8e(uVar1 & 0x3fff,0,2);
      }
      puVar4 = (undefined4 *)((int)&param_5 + 3);
      iVar5 = FUN_ram_000c0090(uVar1 & 0x3fff,puVar4,1);
      if (iVar5 < 1) {
        *(byte *)((int)param_2 + 0xf) = *(byte *)((int)param_2 + 0xf) | 8;
      }
    }
    else {
      iVar5 = FUN_ram_000bd81e(param_2);
      if (iVar5 == 0) {
        param_2[2] = 0x1ff;
        *puVar10 = param_1;
        *param_2 = puVar10 + 1;
      }
    }
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x29]))();
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  piVar6 = (int *)FUN_ram_000bfc6c();
  uVar3 = 0;
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    uVar3 = 1;
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))(uVar3);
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
        iVar9 = *puVar7 - param_5;
        iVar5 = 0;
        do {
          iVar8 = FUN_ram_000c0090((ushort)uVar2 & 0x3fff,param_5 + iVar5,iVar9 - iVar5);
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
  FUN_ram_000bd7bc(puVar7);
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x27]))();
  *puVar4 = 0;
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000bd6d4  callt 0x13
ram:000bd6d6  mov r6,r27
ram:000bd6d8  mov r7,r29
ram:000bd6da  movhi 0x4,gp,r6
ram:000bd6de  movea -0x2aec,r6,r6
ram:000bd6e2  cmp r6,r29
ram:000bd6e4  bc 0x000bd768
ram:000bd6e6  movhi 0x0,gp,r10
ram:000bd6ea  ld.hu -0x5586[r10],r10
ram:000bd6ee  shl 0x4,r10
ram:000bd6f0  add r6,r10
ram:000bd6f2  cmp r10,r29
ram:000bd6f4  bnc 0x000bd768
ram:000bd6f6  tst1 0x6,0xf[r29]
ram:000bd6fa  be 0x000bd768
ram:000bd6fc  ld.b 0xf[r29],r6
ram:000bd700  ld.w 0x4[r29],r28
ram:000bd704  shl 0x1a,r6
ram:000bd706  shr 0x1c,r6
ram:000bd708  andi 0x9,r6,r11
ram:000bd70c  cmp 0x9,r11
ram:000bd70e  bne 0x000bd714
ram:000bd710  st.w r28,0x0[r29]
ram:000bd714  LAB_ram_000bd714: ld.b 0xf[r29],r10
ram:000bd718  andi 0xdb,r10,r10
ram:000bd71c  st.b r10,0xf[r29]
ram:000bd720  cmp r0,r28
ram:000bd722  bne 0x000bd75e
ram:000bd724  ld.h 0xc[r29],r28
ram:000bd728  st.b r27,0x3[sp]
ram:000bd72c  andi 0x3fff,r28,r28
ram:000bd730  tst1 0x7,0xd[r29]
ram:000bd734  be 0x000bd740
ram:000bd736  mov r28,r6
ram:000bd738  mov 0x0,r7
ram:000bd73a  mov 0x2,r8
ram:000bd73c  jarl 0x000bff8e,lp
ram:000bd740  LAB_ram_000bd740: mov r28,r6
ram:000bd742  movea 0x3,sp,r7
ram:000bd746  mov 0x1,r8
ram:000bd748  jarl 0x000c0090,lp
ram:000bd74c  cmp 0x1,r10
ram:000bd74e  bge 0x000bd77e
ram:000bd750  ld.b 0xf[r29],r12
ram:000bd754  ori 0x8,r12,r12
ram:000bd758  st.b r12,0xf[r29]
ram:000bd75c  br 0x000bd768
ram:000bd75e  LAB_ram_000bd75e: mov r29,r6
ram:000bd760  jarl 0x000bd81e,lp
ram:000bd764  cmp r0,r10
ram:000bd766  be 0x000bd76c
ram:000bd768  LAB_ram_000bd768: mov -0x1,r10
ram:000bd76a  br 0x000bd782
ram:000bd76c  LAB_ram_000bd76c: movea 0x1ff,r0,r6
ram:000bd770  st.w r6,0x8[r29]
ram:000bd774  st.b r27,0x0[r28]
ram:000bd778  add 0x1,r28
ram:000bd77a  st.w r28,0x0[r29]
ram:000bd77e  LAB_ram_000bd77e: mov r27,r10
ram:000bd780  zxb r10
ram:000bd782  LAB_ram_000bd782: callt 0x29
ram:000bd784  mov gp,r0
ram:000bd786  callt 0x0
ram:000bd788  jarl 0x000bfc6c,lp
ram:000bd78c  mov 0x0,r6
ram:000bd78e  cmp r0,r10
ram:000bd790  be 0x000bd79c
ram:000bd792  ld.w 0x0[r10],r12
ram:000bd796  cmp r0,r12
ram:000bd798  be 0x000bd79c
ram:000bd79a  mov 0x1,r6
ram:000bd79c  LAB_ram_000bd79c: mov r6,r10
ram:000bd79e  callt 0x16
ram:000bd7a0  callt 0x0
ram:000bd7a2  jarl 0x000bfc6c,lp
ram:000bd7a6  cmp r0,r10
ram:000bd7a8  be 0x000bd7b8
ram:000bd7aa  ld.w 0x0[r10],r6
ram:000bd7ae  cmp r0,r6
ram:000bd7b0  be 0x000bd7b8
ram:000bd7b2  jarl 0x000bfa7e,lp
ram:000bd7b6  br 0x000bd7ba
ram:000bd7b8  LAB_ram_000bd7b8: mov -0x1,r10
ram:000bd7ba  LAB_ram_000bd7ba: callt 0x16
*/

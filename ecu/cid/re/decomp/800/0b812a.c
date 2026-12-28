// fputc @ ram:000b812a  (46 bytes)

/* C library */

undefined4
fputc(undefined1 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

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
    fputc_flush();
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
  if ((((undefined4 *)(unaff_gp + 0x4c728) <= param_2) &&
      (param_2 < (undefined4 *)(unaff_gp + 0x4c728) + (uint)*(ushort *)(unaff_gp + -0x4d9a) * 4)) &&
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
        host_lseek(uVar1 & 0x3fff,0,2);
      }
      puVar5 = (undefined4 *)((int)&param_5 + 3);
      iVar9 = host_write(uVar1 & 0x3fff,puVar5,1);
      if (iVar9 < 1) {
        *(byte *)((int)param_2 + 0xf) = *(byte *)((int)param_2 + 0xf) | 8;
      }
    }
    else {
      iVar9 = fflush(param_2);
      if (iVar9 == 0) {
        param_2[2] = 0x1ff;
        *puVar11 = uVar3;
        *param_2 = puVar11 + 1;
      }
    }
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x29]))();
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  piVar6 = (int *)stream_lock_ptr();
  uVar4 = 0;
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    uVar4 = 1;
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))(uVar4);
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  piVar6 = (int *)stream_lock_ptr();
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    fputc_no_buffer();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  piVar6 = (int *)stream_lock_ptr();
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    lib_empty_3();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  piVar6 = (int *)stream_lock_ptr();
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    lib_empty_4();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[10]))();
  piVar6 = (int *)stream_lock_ptr();
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    lib_empty_1();
    *piVar6 = 0;
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x20]))();
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  puVar7 = (uint *)stream_lock_ptr();
  if (puVar7 != (uint *)0x0) {
    lib_empty_2();
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))();
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x11]))();
  stream_lock();
  if ((puVar7 != (uint *)0x0) && (puVar7[1] != 0)) {
    if ((*(byte *)((int)puVar7 + 0xf) & 0x40) == 0) {
      errno_set(9);
    }
    else if ((*(byte *)((int)puVar7 + 0xf) & 0x20) == 0) {
      if (puVar7[1] < *puVar7) {
        if ((*(byte *)((int)puVar7 + 0xd) & 0x80) != 0) {
          host_lseek((ushort)puVar7[3] & 0x3fff,0,2);
        }
        uVar2 = puVar7[3];
        param_5 = puVar7[1];
        iVar10 = *puVar7 - param_5;
        iVar9 = 0;
        do {
          iVar8 = host_write((ushort)uVar2 & 0x3fff,param_5 + iVar9,iVar10 - iVar9);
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
  stream_unlock(puVar7);
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x27]))();
  *puVar5 = 0;
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000b812a  callt 0x0
ram:000b812c  ld.w 0x8[r7],r12
ram:000b8130  mov r6,r8
ram:000b8132  add -0x1,r12
ram:000b8134  st.w r12,0x8[r7]
ram:000b8138  bp 0x000b8140
ram:000b813a  jarl 0x000b8158,lp
ram:000b813e  br 0x000b8154
ram:000b8140  LAB_ram_000b8140: ld.w 0x0[r7],r6
ram:000b8144  mov r8,r10
ram:000b8146  zxb r10
ram:000b8148  addi 0x1,r6,r9
ram:000b814c  st.w r9,0x0[r7]
ram:000b8150  st.b r8,0x0[r6]
ram:000b8154  LAB_ram_000b8154: callt 0x16
ram:000b8156  mov gp,r0
*/

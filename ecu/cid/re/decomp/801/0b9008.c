// fputc_flush @ ram:000b9008  (232 bytes)

/* Buffer full or closed stream */

undefined4
fputc_flush(undefined1 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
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
  if ((((undefined4 *)(unaff_gp + 0x4d050) <= param_2) &&
      (param_2 < (undefined4 *)(unaff_gp + 0x4d050) + (uint)*(ushort *)(unaff_gp + -0x4d9a) * 4)) &&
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
        host_lseek(uVar1 & 0x3fff,0,2);
      }
      puVar4 = (undefined4 *)((int)&param_5 + 3);
      iVar5 = host_write(uVar1 & 0x3fff,puVar4,1);
      if (iVar5 < 1) {
        *(byte *)((int)param_2 + 0xf) = *(byte *)((int)param_2 + 0xf) | 8;
      }
    }
    else {
      iVar5 = fflush(param_2);
      if (iVar5 == 0) {
        param_2[2] = 0x1ff;
        *puVar10 = param_1;
        *param_2 = puVar10 + 1;
      }
    }
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x29]))();
  (*(code *)((int)unaff_CTBP + (uint)*unaff_CTBP))();
  piVar6 = (int *)stream_lock_ptr();
  uVar3 = 0;
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    uVar3 = 1;
  }
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x16]))(uVar3);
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
        iVar9 = *puVar7 - param_5;
        iVar5 = 0;
        do {
          iVar8 = host_write((ushort)uVar2 & 0x3fff,param_5 + iVar5,iVar9 - iVar5);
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
  stream_unlock(puVar7);
  (*(code *)((int)unaff_CTBP + (uint)unaff_CTBP[0x27]))();
  *puVar4 = 0;
  return 0xffffffff;
}


/* ---- disassembly ----
ram:000b9008  callt 0x13
ram:000b900a  mov r6,r27
ram:000b900c  mov r7,r29
ram:000b900e  movhi 0x5,gp,r6
ram:000b9012  movea -0x2fb0,r6,r6
ram:000b9016  cmp r6,r29
ram:000b9018  bc 0x000b909c
ram:000b901a  movhi 0x0,gp,r10
ram:000b901e  ld.hu -0x4d9a[r10],r10
ram:000b9022  shl 0x4,r10
ram:000b9024  add r6,r10
ram:000b9026  cmp r10,r29
ram:000b9028  bnc 0x000b909c
ram:000b902a  tst1 0x6,0xf[r29]
ram:000b902e  be 0x000b909c
ram:000b9030  ld.b 0xf[r29],r6
ram:000b9034  ld.w 0x4[r29],r28
ram:000b9038  shl 0x1a,r6
ram:000b903a  shr 0x1c,r6
ram:000b903c  andi 0x9,r6,r11
ram:000b9040  cmp 0x9,r11
ram:000b9042  bne 0x000b9048
ram:000b9044  st.w r28,0x0[r29]
ram:000b9048  LAB_ram_000b9048: ld.b 0xf[r29],r10
ram:000b904c  andi 0xdb,r10,r10
ram:000b9050  st.b r10,0xf[r29]
ram:000b9054  cmp r0,r28
ram:000b9056  bne 0x000b9092
ram:000b9058  ld.h 0xc[r29],r28
ram:000b905c  st.b r27,0x3[sp]
ram:000b9060  andi 0x3fff,r28,r28
ram:000b9064  tst1 0x7,0xd[r29]
ram:000b9068  be 0x000b9074
ram:000b906a  mov r28,r6
ram:000b906c  mov 0x0,r7
ram:000b906e  mov 0x2,r8
ram:000b9070  jarl 0x000bb4d2,lp
ram:000b9074  LAB_ram_000b9074: mov r28,r6
ram:000b9076  movea 0x3,sp,r7
ram:000b907a  mov 0x1,r8
ram:000b907c  jarl 0x000bb5d4,lp
ram:000b9080  cmp 0x1,r10
ram:000b9082  bge 0x000b90b2
ram:000b9084  ld.b 0xf[r29],r12
ram:000b9088  ori 0x8,r12,r12
ram:000b908c  st.b r12,0xf[r29]
ram:000b9090  br 0x000b909c
ram:000b9092  LAB_ram_000b9092: mov r29,r6
ram:000b9094  jarl 0x000b9152,lp
ram:000b9098  cmp r0,r10
ram:000b909a  be 0x000b90a0
ram:000b909c  LAB_ram_000b909c: mov -0x1,r10
ram:000b909e  br 0x000b90b6
ram:000b90a0  LAB_ram_000b90a0: movea 0x1ff,r0,r6
ram:000b90a4  st.w r6,0x8[r29]
ram:000b90a8  st.b r27,0x0[r28]
ram:000b90ac  add 0x1,r28
ram:000b90ae  st.w r28,0x0[r29]
ram:000b90b2  LAB_ram_000b90b2: mov r27,r10
ram:000b90b4  zxb r10
ram:000b90b6  LAB_ram_000b90b6: callt 0x29
ram:000b90b8  mov gp,r0
ram:000b90ba  callt 0x0
ram:000b90bc  jarl 0x000bb1b0,lp
ram:000b90c0  mov 0x0,r6
ram:000b90c2  cmp r0,r10
ram:000b90c4  be 0x000b90d0
ram:000b90c6  ld.w 0x0[r10],r12
ram:000b90ca  cmp r0,r12
ram:000b90cc  be 0x000b90d0
ram:000b90ce  mov 0x1,r6
ram:000b90d0  LAB_ram_000b90d0: mov r6,r10
ram:000b90d2  callt 0x16
ram:000b90d4  callt 0x0
ram:000b90d6  jarl 0x000bb1b0,lp
ram:000b90da  cmp r0,r10
ram:000b90dc  be 0x000b90ec
ram:000b90de  ld.w 0x0[r10],r6
ram:000b90e2  cmp r0,r6
ram:000b90e4  be 0x000b90ec
ram:000b90e6  jarl 0x000bafc2,lp
ram:000b90ea  br 0x000b90ee
ram:000b90ec  LAB_ram_000b90ec: mov -0x1,r10
ram:000b90ee  LAB_ram_000b90ee: callt 0x16
*/

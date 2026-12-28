// fputc_flush @ ram:000b8158  (232 bytes)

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
  if ((((undefined4 *)(unaff_gp + 0x4c728) <= param_2) &&
      (param_2 < (undefined4 *)(unaff_gp + 0x4c728) + (uint)*(ushort *)(unaff_gp + -0x4d9a) * 4)) &&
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
ram:000b8158  callt 0x13
ram:000b815a  mov r6,r27
ram:000b815c  mov r7,r29
ram:000b815e  movhi 0x5,gp,r6
ram:000b8162  movea -0x38d8,r6,r6
ram:000b8166  cmp r6,r29
ram:000b8168  bc 0x000b81ec
ram:000b816a  movhi 0x0,gp,r10
ram:000b816e  ld.hu -0x4d9a[r10],r10
ram:000b8172  shl 0x4,r10
ram:000b8174  add r6,r10
ram:000b8176  cmp r10,r29
ram:000b8178  bnc 0x000b81ec
ram:000b817a  tst1 0x6,0xf[r29]
ram:000b817e  be 0x000b81ec
ram:000b8180  ld.b 0xf[r29],r6
ram:000b8184  ld.w 0x4[r29],r28
ram:000b8188  shl 0x1a,r6
ram:000b818a  shr 0x1c,r6
ram:000b818c  andi 0x9,r6,r11
ram:000b8190  cmp 0x9,r11
ram:000b8192  bne 0x000b8198
ram:000b8194  st.w r28,0x0[r29]
ram:000b8198  LAB_ram_000b8198: ld.b 0xf[r29],r10
ram:000b819c  andi 0xdb,r10,r10
ram:000b81a0  st.b r10,0xf[r29]
ram:000b81a4  cmp r0,r28
ram:000b81a6  bne 0x000b81e2
ram:000b81a8  ld.h 0xc[r29],r28
ram:000b81ac  st.b r27,0x3[sp]
ram:000b81b0  andi 0x3fff,r28,r28
ram:000b81b4  tst1 0x7,0xd[r29]
ram:000b81b8  be 0x000b81c4
ram:000b81ba  mov r28,r6
ram:000b81bc  mov 0x0,r7
ram:000b81be  mov 0x2,r8
ram:000b81c0  jarl 0x000ba622,lp
ram:000b81c4  LAB_ram_000b81c4: mov r28,r6
ram:000b81c6  movea 0x3,sp,r7
ram:000b81ca  mov 0x1,r8
ram:000b81cc  jarl 0x000ba724,lp
ram:000b81d0  cmp 0x1,r10
ram:000b81d2  bge 0x000b8202
ram:000b81d4  ld.b 0xf[r29],r12
ram:000b81d8  ori 0x8,r12,r12
ram:000b81dc  st.b r12,0xf[r29]
ram:000b81e0  br 0x000b81ec
ram:000b81e2  LAB_ram_000b81e2: mov r29,r6
ram:000b81e4  jarl 0x000b82a2,lp
ram:000b81e8  cmp r0,r10
ram:000b81ea  be 0x000b81f0
ram:000b81ec  LAB_ram_000b81ec: mov -0x1,r10
ram:000b81ee  br 0x000b8206
ram:000b81f0  LAB_ram_000b81f0: movea 0x1ff,r0,r6
ram:000b81f4  st.w r6,0x8[r29]
ram:000b81f8  st.b r27,0x0[r28]
ram:000b81fc  add 0x1,r28
ram:000b81fe  st.w r28,0x0[r29]
ram:000b8202  LAB_ram_000b8202: mov r27,r10
ram:000b8204  zxb r10
ram:000b8206  LAB_ram_000b8206: callt 0x29
ram:000b8208  mov gp,r0
ram:000b820a  callt 0x0
ram:000b820c  jarl 0x000ba300,lp
ram:000b8210  mov 0x0,r6
ram:000b8212  cmp r0,r10
ram:000b8214  be 0x000b8220
ram:000b8216  ld.w 0x0[r10],r12
ram:000b821a  cmp r0,r12
ram:000b821c  be 0x000b8220
ram:000b821e  mov 0x1,r6
ram:000b8220  LAB_ram_000b8220: mov r6,r10
ram:000b8222  callt 0x16
ram:000b8224  callt 0x0
ram:000b8226  jarl 0x000ba300,lp
ram:000b822a  cmp r0,r10
ram:000b822c  be 0x000b823c
ram:000b822e  ld.w 0x0[r10],r6
ram:000b8232  cmp r0,r6
ram:000b8234  be 0x000b823c
ram:000b8236  jarl 0x000ba112,lp
ram:000b823a  br 0x000b823e
ram:000b823c  LAB_ram_000b823c: mov -0x1,r10
ram:000b823e  LAB_ram_000b823e: callt 0x16
*/

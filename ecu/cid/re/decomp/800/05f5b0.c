// CItem_HandleWod @ ram:0005f5b0  (568 bytes)

/* flags bits 1-2: 1 check box (2610/2612), 2 radio button (E000/E001), 3 own character; bit 3 on;
   bits 4-5: 0 mark right, 1 mark left, 2 indent byte follows (80 = left, rest x2 px); bit 0 set =
   no text; then [n][UTF-16BE] */

undefined4 CItem_HandleWod(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  bVar1 = param_2[1];
  param_3 = param_3 & 0xffff;
  bVar2 = *(byte *)(param_1 + 0xbf);
  *(byte *)(param_1 + 0xbf) = bVar1;
  uVar9 = bVar1 & 1;
  if ((*param_2 & 8) != 0) {
    bVar4 = bVar1 >> 1 & 3;
    if ((bVar1 >> 1 & 3) != 0) {
      if (bVar4 == 1) {
        *(undefined2 *)(param_1 + 0xbc) = 0x2610;
        if ((*(byte *)(param_1 + 0xbf) >> 3 & 1) == 0) goto LAB_ram_0005f794;
        uVar5 = 0x2612;
      }
      else if (bVar4 < 3) {
        *(undefined2 *)(param_1 + 0xbc) = 0xe000;
        if ((*(byte *)(param_1 + 0xbf) >> 3 & 1) == 0) goto LAB_ram_0005f794;
        uVar5 = 0xe001;
      }
      else {
        if (bVar4 != 3) goto LAB_ram_0005f794;
        uVar5 = 0x20;
      }
      *(undefined2 *)(param_1 + 0xbc) = uVar5;
    }
LAB_ram_0005f794:
    if ((*(byte *)(param_1 + 0xbf) >> 4 & 3) == 2) {
      *(byte *)(param_1 + 0xbf) = *(byte *)(param_1 + 0xbf) & 0xcf | bVar2 & 0x30;
    }
    else {
      *(undefined1 *)(param_1 + 0xbe) = 0;
    }
    return 1;
  }
  uVar3 = (uint)param_2[2];
  bVar2 = bVar1 >> 1;
  bVar4 = bVar2 & 3;
  uVar7 = 0;
  if ((bVar2 & 3) == 0) goto LAB_ram_0005f6b2;
  if ((bVar2 & 3) != 0) {
    if (bVar4 == 1) {
      *(undefined2 *)(param_1 + 0xbc) = 0x2610;
      if ((*(byte *)(param_1 + 0xbf) >> 3 & 1) != 0) {
        uVar5 = 0x2612;
        goto LAB_ram_0005f660;
      }
    }
    else if (bVar4 < 3) {
      *(undefined2 *)(param_1 + 0xbc) = 0xe000;
      if ((*(byte *)(param_1 + 0xbf) >> 3 & 1) != 0) {
        uVar5 = 0xe001;
        goto LAB_ram_0005f660;
      }
    }
    else if ((bVar4 == 3) && (uVar3 != 0)) {
      uVar7 = 2;
      uVar5 = CONCAT11(param_2[3],param_2[4]);
LAB_ram_0005f660:
      *(undefined2 *)(param_1 + 0xbc) = uVar5;
    }
  }
  *(undefined1 *)(param_1 + 0xbe) = 0;
  if (((*(byte *)(param_1 + 0xbf) >> 4 & 3) == 2) && ((uVar7 >> 1) + 1 <= uVar3)) {
    bVar2 = param_2[uVar7 + 3];
    *(byte *)(param_1 + 0xbf) = *(byte *)(param_1 + 0xbf) & 0xcf;
    *(byte *)(param_1 + 0xbe) = bVar2;
    if ((bVar2 & 0x80) != 0) {
      *(byte *)(param_1 + 0xbf) = *(byte *)(param_1 + 0xbf) | 0x10;
      *(byte *)(param_1 + 0xbe) = *(byte *)(param_1 + 0xbe) & 0x7f;
    }
    uVar7 = uVar7 + 1;
  }
LAB_ram_0005f6b2:
  if ((bVar1 & 1) != 0) {
    return 1;
  }
  iVar8 = 0;
  if (uVar7 == 1) {
    if (1 < uVar3) {
      uVar9 = (uint)param_2[4];
      iVar8 = 5;
    }
  }
  else if (uVar7 == 0) {
    uVar9 = (uint)param_2[2];
    iVar8 = 3;
  }
  else if (2 < uVar3) {
    uVar9 = (uint)param_2[6];
    iVar8 = 7;
  }
  if (uVar9 * 2 + iVar8 <= param_3) {
    CItem_SetText(param_1,param_2 + iVar8,uVar9);
    return 1;
  }
  uVar6 = CDisplayManager_GetLog();
  log_begin_module(uVar6,2);
  log_printf("WOD frame for Text Item with %d unicode characters was to small, %d remaining",uVar9,
             param_3);
  if (param_3 < uVar9 + iVar8) {
    return 0;
  }
  uVar6 = CDisplayManager_GetLog();
  log_begin_module(uVar6,2);
  log_printf("Copied %d unicode characters for Text Item",uVar9);
  CItem_SetText(param_1,param_2 + iVar8,uVar9 >> 1);
  return 0;
}


/* ---- disassembly ----
ram:0005f5b0  addi -0x24,sp,sp
ram:0005f5b4  st.w lp,0x20[sp]
ram:0005f5b8  st.w r25,0x10[sp]
ram:0005f5bc  mov r8,r25
ram:0005f5be  st.w r22,0x1c[sp]
ram:0005f5c2  st.w r23,0x18[sp]
ram:0005f5c6  st.w r24,0x14[sp]
ram:0005f5ca  st.w r26,0xc[sp]
ram:0005f5ce  st.w r27,0x8[sp]
ram:0005f5d2  st.w r29,0x0[sp]
ram:0005f5d6  st.w r28,0x4[sp]
ram:0005f5da  mov r7,r28
ram:0005f5dc  ld.bu 0x1[r28],r16
ram:0005f5e0  zxh r25
ram:0005f5e2  mov r6,r29
ram:0005f5e4  ld.bu 0xbf[r29],r9
ram:0005f5e8  st.b r16,0xbf[r29]
ram:0005f5ec  ld.b 0x0[r28],r12
ram:0005f5f0  mov 0x1,r23
ram:0005f5f2  ori 0xe000,r0,r13
ram:0005f5f6  andi 0x1,r16,r27
ram:0005f5fa  andi 0x8,r12,r15
ram:0005f5fe  be 0x0005f604
ram:0005f600  jr 0x0005f74a
ram:0005f604  LAB_ram_0005f604: ld.bu 0x2[r28],r9
ram:0005f608  shr 0x1,r16
ram:0005f60a  andi 0x3,r16,r10
ram:0005f60e  be 0x0005f6b2
ram:0005f610  cmp 0x1,r10
ram:0005f612  bc 0x0005f664
ram:0005f614  be 0x0005f61e
ram:0005f616  cmp 0x3,r10
ram:0005f618  bc 0x0005f636
ram:0005f61a  be 0x0005f64c
ram:0005f61c  br 0x0005f664
ram:0005f61e  LAB_ram_0005f61e: ld.bu 0xbf[r29],r13
ram:0005f622  movea 0x2610,r0,r14
ram:0005f626  st.h r14,0xbc[r29]
ram:0005f62a  shr 0x3,r13
ram:0005f62c  shr 0x1,r13
ram:0005f62e  bnc 0x0005f664
ram:0005f630  movea 0x2612,r0,r16
ram:0005f634  br 0x0005f660
ram:0005f636  LAB_ram_0005f636: ld.bu 0xbf[r29],r16
ram:0005f63a  st.h r13,0xbc[r29]
ram:0005f63e  shr 0x3,r16
ram:0005f640  shr 0x1,r16
ram:0005f642  bnc 0x0005f664
ram:0005f644  ori 0xe001,r0,r16
ram:0005f648  zxh r16
ram:0005f64a  br 0x0005f660
ram:0005f64c  LAB_ram_0005f64c: cmp 0x1,r9
ram:0005f64e  bc 0x0005f664
ram:0005f650  ld.bu 0x3[r28],r10
ram:0005f654  ld.bu 0x4[r28],r16
ram:0005f658  shl 0x8,r10
ram:0005f65a  mov 0x2,r15
ram:0005f65c  add r10,r16
ram:0005f65e  zxh r16
ram:0005f660  LAB_ram_0005f660: st.h r16,0xbc[r29]
ram:0005f664  LAB_ram_0005f664: ld.bu 0xbf[r29],r14
ram:0005f668  st.b r0,0xbe[r29]
ram:0005f66c  shr 0x4,r14
ram:0005f66e  andi 0x3,r14,r12
ram:0005f672  cmp 0x2,r12
ram:0005f674  bne 0x0005f6b2
ram:0005f676  mov r15,r17
ram:0005f678  shr 0x1,r17
ram:0005f67a  addi 0x1,r17,r16
ram:0005f67e  cmp r16,r9
ram:0005f680  blt 0x0005f6b2
ram:0005f682  ld.bu 0xbf[r29],r11
ram:0005f686  mov r15,r14
ram:0005f688  add r28,r14
ram:0005f68a  ld.bu 0x3[r14],r12
ram:0005f68e  andi 0xcf,r11,r11
ram:0005f692  st.b r11,0xbf[r29]
ram:0005f696  st.b r12,0xbe[r29]
ram:0005f69a  shr 0x8,r12
ram:0005f69c  bnc 0x0005f6ae
ram:0005f69e  ld.bu 0xbe[r29],r12
ram:0005f6a2  set1 0x4,0xbf[r29]
ram:0005f6a6  andi 0x7f,r12,r12
ram:0005f6aa  st.b r12,0xbe[r29]
ram:0005f6ae  LAB_ram_0005f6ae: add 0x1,r15
ram:0005f6b0  zxh r15
ram:0005f6b2  LAB_ram_0005f6b2: cmp r0,r27
ram:0005f6b4  be 0x0005f6ba
ram:0005f6b6  jr 0x0005f7ba
ram:0005f6ba  LAB_ram_0005f6ba: mov 0x0,r26
ram:0005f6bc  cmp 0x1,r15
ram:0005f6be  bne 0x0005f6cc
ram:0005f6c0  cmp 0x1,r9
ram:0005f6c2  bnh 0x0005f6e2
ram:0005f6c4  ld.bu 0x4[r28],r27
ram:0005f6c8  mov 0x5,r26
ram:0005f6ca  br 0x0005f6e2
ram:0005f6cc  LAB_ram_0005f6cc: cmp r0,r15
ram:0005f6ce  be 0x0005f6dc
ram:0005f6d0  cmp 0x2,r9
ram:0005f6d2  bnh 0x0005f6e2
ram:0005f6d4  ld.bu 0x6[r28],r27
ram:0005f6d8  mov 0x7,r26
ram:0005f6da  br 0x0005f6e2
ram:0005f6dc  LAB_ram_0005f6dc: ld.bu 0x2[r28],r27
ram:0005f6e0  mov 0x3,r26
ram:0005f6e2  LAB_ram_0005f6e2: mov r27,r12
ram:0005f6e4  shl 0x1,r12
ram:0005f6e6  add r26,r12
ram:0005f6e8  cmp r25,r12
ram:0005f6ea  bgt 0x0005f6fc
ram:0005f6ec  mov r29,r6
ram:0005f6ee  mov r26,r7
ram:0005f6f0  add r28,r7
ram:0005f6f2  mov r27,r8
ram:0005f6f4  zxb r8
ram:0005f6f6  jarl 0x0005f554,lp
ram:0005f6fa  br 0x0005f7ba
ram:0005f6fc  LAB_ram_0005f6fc: mov r27,r24
ram:0005f6fe  add r26,r24
ram:0005f700  jarl 0x0004e25e,lp
ram:0005f704  mov r10,r6
ram:0005f706  mov 0x2,r7
ram:0005f708  jarl 0x0002e1c2,lp
ram:0005f70c  mov r27,r7
ram:0005f70e  mov r25,r8
ram:0005f710  mov 0xca104,r6
ram:0005f716  jarl 0x0002e21e,lp
ram:0005f71a  mov 0x0,r23
ram:0005f71c  cmp r25,r24
ram:0005f71e  bgt 0x0005f7ba
ram:0005f720  jarl 0x0004e25e,lp
ram:0005f724  mov r10,r6
ram:0005f726  mov 0x2,r7
ram:0005f728  jarl 0x0002e1c2,lp
ram:0005f72c  mov r27,r7
ram:0005f72e  mov 0xca0d8,r6
ram:0005f734  jarl 0x0002e21e,lp
ram:0005f738  mov r29,r6
ram:0005f73a  mov r26,r7
ram:0005f73c  add r28,r7
ram:0005f73e  mov r27,r8
ram:0005f740  shr 0x1,r8
ram:0005f742  zxb r8
ram:0005f744  jarl 0x0005f554,lp
ram:0005f748  br 0x0005f7ba
ram:0005f74a  LAB_ram_0005f74a: shr 0x1,r16
ram:0005f74c  andi 0x3,r16,r10
ram:0005f750  cmp 0x1,r10
ram:0005f752  bc 0x0005f794
ram:0005f754  be 0x0005f75e
ram:0005f756  cmp 0x3,r10
ram:0005f758  bc 0x0005f776
ram:0005f75a  be 0x0005f78c
ram:0005f75c  br 0x0005f794
ram:0005f75e  LAB_ram_0005f75e: ld.bu 0xbf[r29],r16
ram:0005f762  movea 0x2610,r0,r17
ram:0005f766  st.h r17,0xbc[r29]
ram:0005f76a  shr 0x3,r16
ram:0005f76c  shr 0x1,r16
ram:0005f76e  bnc 0x0005f794
ram:0005f770  movea 0x2612,r0,r10
ram:0005f774  br 0x0005f790
ram:0005f776  LAB_ram_0005f776: ld.bu 0xbf[r29],r11
ram:0005f77a  st.h r13,0xbc[r29]
ram:0005f77e  shr 0x3,r11
ram:0005f780  shr 0x1,r11
ram:0005f782  bnc 0x0005f794
ram:0005f784  ori 0xe001,r0,r10
ram:0005f788  zxh r10
ram:0005f78a  br 0x0005f790
ram:0005f78c  LAB_ram_0005f78c: movea 0x20,r0,r10
ram:0005f790  LAB_ram_0005f790: st.h r10,0xbc[r29]
ram:0005f794  LAB_ram_0005f794: ld.bu 0xbf[r29],r14
ram:0005f798  shr 0x4,r14
ram:0005f79a  andi 0x3,r14,r12
ram:0005f79e  cmp 0x2,r12
ram:0005f7a0  be 0x0005f7a8
ram:0005f7a2  st.b r0,0xbe[r29]
ram:0005f7a6  br 0x0005f7ba
ram:0005f7a8  LAB_ram_0005f7a8: ld.bu 0xbf[r29],r11
ram:0005f7ac  andi 0x30,r9,r17
ram:0005f7b0  andi 0xcf,r11,r11
ram:0005f7b4  or r17,r11
ram:0005f7b6  st.b r11,0xbf[r29]
ram:0005f7ba  LAB_ram_0005f7ba: mov r23,r10
ram:0005f7bc  ld.w 0x14[sp],r24
ram:0005f7c0  ld.w 0x20[sp],lp
ram:0005f7c4  ld.w 0x0[sp],r29
ram:0005f7c8  ld.w 0x4[sp],r28
ram:0005f7cc  ld.w 0x8[sp],r27
ram:0005f7d0  ld.w 0xc[sp],r26
ram:0005f7d4  ld.w 0x10[sp],r25
ram:0005f7d8  ld.w 0x18[sp],r23
ram:0005f7dc  ld.w 0x1c[sp],r22
ram:0005f7e0  zxb r10
ram:0005f7e2  addi 0x24,sp,sp
ram:0005f7e6  jmp [lp]
*/

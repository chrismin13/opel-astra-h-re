// CItem_HandleWod @ ram:0005f6d2  (568 bytes)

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
        if ((*(byte *)(param_1 + 0xbf) >> 3 & 1) == 0) goto LAB_ram_0005f8b6;
        uVar5 = 0x2612;
      }
      else if (bVar4 < 3) {
        *(undefined2 *)(param_1 + 0xbc) = 0xe000;
        if ((*(byte *)(param_1 + 0xbf) >> 3 & 1) == 0) goto LAB_ram_0005f8b6;
        uVar5 = 0xe001;
      }
      else {
        if (bVar4 != 3) goto LAB_ram_0005f8b6;
        uVar5 = 0x20;
      }
      *(undefined2 *)(param_1 + 0xbc) = uVar5;
    }
LAB_ram_0005f8b6:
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
  if ((bVar2 & 3) == 0) goto LAB_ram_0005f7d4;
  if ((bVar2 & 3) != 0) {
    if (bVar4 == 1) {
      *(undefined2 *)(param_1 + 0xbc) = 0x2610;
      if ((*(byte *)(param_1 + 0xbf) >> 3 & 1) != 0) {
        uVar5 = 0x2612;
        goto LAB_ram_0005f782;
      }
    }
    else if (bVar4 < 3) {
      *(undefined2 *)(param_1 + 0xbc) = 0xe000;
      if ((*(byte *)(param_1 + 0xbf) >> 3 & 1) != 0) {
        uVar5 = 0xe001;
        goto LAB_ram_0005f782;
      }
    }
    else if ((bVar4 == 3) && (uVar3 != 0)) {
      uVar7 = 2;
      uVar5 = CONCAT11(param_2[3],param_2[4]);
LAB_ram_0005f782:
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
LAB_ram_0005f7d4:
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
ram:0005f6d2  addi -0x24,sp,sp
ram:0005f6d6  st.w lp,0x20[sp]
ram:0005f6da  st.w r25,0x10[sp]
ram:0005f6de  mov r8,r25
ram:0005f6e0  st.w r22,0x1c[sp]
ram:0005f6e4  st.w r23,0x18[sp]
ram:0005f6e8  st.w r24,0x14[sp]
ram:0005f6ec  st.w r26,0xc[sp]
ram:0005f6f0  st.w r27,0x8[sp]
ram:0005f6f4  st.w r29,0x0[sp]
ram:0005f6f8  st.w r28,0x4[sp]
ram:0005f6fc  mov r7,r28
ram:0005f6fe  ld.bu 0x1[r28],r16
ram:0005f702  zxh r25
ram:0005f704  mov r6,r29
ram:0005f706  ld.bu 0xbf[r29],r9
ram:0005f70a  st.b r16,0xbf[r29]
ram:0005f70e  ld.b 0x0[r28],r12
ram:0005f712  mov 0x1,r23
ram:0005f714  ori 0xe000,r0,r13
ram:0005f718  andi 0x1,r16,r27
ram:0005f71c  andi 0x8,r12,r15
ram:0005f720  be 0x0005f726
ram:0005f722  jr 0x0005f86c
ram:0005f726  LAB_ram_0005f726: ld.bu 0x2[r28],r9
ram:0005f72a  shr 0x1,r16
ram:0005f72c  andi 0x3,r16,r10
ram:0005f730  be 0x0005f7d4
ram:0005f732  cmp 0x1,r10
ram:0005f734  bc 0x0005f786
ram:0005f736  be 0x0005f740
ram:0005f738  cmp 0x3,r10
ram:0005f73a  bc 0x0005f758
ram:0005f73c  be 0x0005f76e
ram:0005f73e  br 0x0005f786
ram:0005f740  LAB_ram_0005f740: ld.bu 0xbf[r29],r13
ram:0005f744  movea 0x2610,r0,r14
ram:0005f748  st.h r14,0xbc[r29]
ram:0005f74c  shr 0x3,r13
ram:0005f74e  shr 0x1,r13
ram:0005f750  bnc 0x0005f786
ram:0005f752  movea 0x2612,r0,r16
ram:0005f756  br 0x0005f782
ram:0005f758  LAB_ram_0005f758: ld.bu 0xbf[r29],r16
ram:0005f75c  st.h r13,0xbc[r29]
ram:0005f760  shr 0x3,r16
ram:0005f762  shr 0x1,r16
ram:0005f764  bnc 0x0005f786
ram:0005f766  ori 0xe001,r0,r16
ram:0005f76a  zxh r16
ram:0005f76c  br 0x0005f782
ram:0005f76e  LAB_ram_0005f76e: cmp 0x1,r9
ram:0005f770  bc 0x0005f786
ram:0005f772  ld.bu 0x3[r28],r10
ram:0005f776  ld.bu 0x4[r28],r16
ram:0005f77a  shl 0x8,r10
ram:0005f77c  mov 0x2,r15
ram:0005f77e  add r10,r16
ram:0005f780  zxh r16
ram:0005f782  LAB_ram_0005f782: st.h r16,0xbc[r29]
ram:0005f786  LAB_ram_0005f786: ld.bu 0xbf[r29],r14
ram:0005f78a  st.b r0,0xbe[r29]
ram:0005f78e  shr 0x4,r14
ram:0005f790  andi 0x3,r14,r12
ram:0005f794  cmp 0x2,r12
ram:0005f796  bne 0x0005f7d4
ram:0005f798  mov r15,r17
ram:0005f79a  shr 0x1,r17
ram:0005f79c  addi 0x1,r17,r16
ram:0005f7a0  cmp r16,r9
ram:0005f7a2  blt 0x0005f7d4
ram:0005f7a4  ld.bu 0xbf[r29],r11
ram:0005f7a8  mov r15,r14
ram:0005f7aa  add r28,r14
ram:0005f7ac  ld.bu 0x3[r14],r12
ram:0005f7b0  andi 0xcf,r11,r11
ram:0005f7b4  st.b r11,0xbf[r29]
ram:0005f7b8  st.b r12,0xbe[r29]
ram:0005f7bc  shr 0x8,r12
ram:0005f7be  bnc 0x0005f7d0
ram:0005f7c0  ld.bu 0xbe[r29],r12
ram:0005f7c4  set1 0x4,0xbf[r29]
ram:0005f7c8  andi 0x7f,r12,r12
ram:0005f7cc  st.b r12,0xbe[r29]
ram:0005f7d0  LAB_ram_0005f7d0: add 0x1,r15
ram:0005f7d2  zxh r15
ram:0005f7d4  LAB_ram_0005f7d4: cmp r0,r27
ram:0005f7d6  be 0x0005f7dc
ram:0005f7d8  jr 0x0005f8dc
ram:0005f7dc  LAB_ram_0005f7dc: mov 0x0,r26
ram:0005f7de  cmp 0x1,r15
ram:0005f7e0  bne 0x0005f7ee
ram:0005f7e2  cmp 0x1,r9
ram:0005f7e4  bnh 0x0005f804
ram:0005f7e6  ld.bu 0x4[r28],r27
ram:0005f7ea  mov 0x5,r26
ram:0005f7ec  br 0x0005f804
ram:0005f7ee  LAB_ram_0005f7ee: cmp r0,r15
ram:0005f7f0  be 0x0005f7fe
ram:0005f7f2  cmp 0x2,r9
ram:0005f7f4  bnh 0x0005f804
ram:0005f7f6  ld.bu 0x6[r28],r27
ram:0005f7fa  mov 0x7,r26
ram:0005f7fc  br 0x0005f804
ram:0005f7fe  LAB_ram_0005f7fe: ld.bu 0x2[r28],r27
ram:0005f802  mov 0x3,r26
ram:0005f804  LAB_ram_0005f804: mov r27,r12
ram:0005f806  shl 0x1,r12
ram:0005f808  add r26,r12
ram:0005f80a  cmp r25,r12
ram:0005f80c  bgt 0x0005f81e
ram:0005f80e  mov r29,r6
ram:0005f810  mov r26,r7
ram:0005f812  add r28,r7
ram:0005f814  mov r27,r8
ram:0005f816  zxb r8
ram:0005f818  jarl 0x0005f676,lp
ram:0005f81c  br 0x0005f8dc
ram:0005f81e  LAB_ram_0005f81e: mov r27,r24
ram:0005f820  add r26,r24
ram:0005f822  jarl 0x0004e368,lp
ram:0005f826  mov r10,r6
ram:0005f828  mov 0x2,r7
ram:0005f82a  jarl 0x0002e1d4,lp
ram:0005f82e  mov r27,r7
ram:0005f830  mov r25,r8
ram:0005f832  mov 0xcb040,r6
ram:0005f838  jarl 0x0002e230,lp
ram:0005f83c  mov 0x0,r23
ram:0005f83e  cmp r25,r24
ram:0005f840  bgt 0x0005f8dc
ram:0005f842  jarl 0x0004e368,lp
ram:0005f846  mov r10,r6
ram:0005f848  mov 0x2,r7
ram:0005f84a  jarl 0x0002e1d4,lp
ram:0005f84e  mov r27,r7
ram:0005f850  mov 0xcb014,r6
ram:0005f856  jarl 0x0002e230,lp
ram:0005f85a  mov r29,r6
ram:0005f85c  mov r26,r7
ram:0005f85e  add r28,r7
ram:0005f860  mov r27,r8
ram:0005f862  shr 0x1,r8
ram:0005f864  zxb r8
ram:0005f866  jarl 0x0005f676,lp
ram:0005f86a  br 0x0005f8dc
ram:0005f86c  LAB_ram_0005f86c: shr 0x1,r16
ram:0005f86e  andi 0x3,r16,r10
ram:0005f872  cmp 0x1,r10
ram:0005f874  bc 0x0005f8b6
ram:0005f876  be 0x0005f880
ram:0005f878  cmp 0x3,r10
ram:0005f87a  bc 0x0005f898
ram:0005f87c  be 0x0005f8ae
ram:0005f87e  br 0x0005f8b6
ram:0005f880  LAB_ram_0005f880: ld.bu 0xbf[r29],r16
ram:0005f884  movea 0x2610,r0,r17
ram:0005f888  st.h r17,0xbc[r29]
ram:0005f88c  shr 0x3,r16
ram:0005f88e  shr 0x1,r16
ram:0005f890  bnc 0x0005f8b6
ram:0005f892  movea 0x2612,r0,r10
ram:0005f896  br 0x0005f8b2
ram:0005f898  LAB_ram_0005f898: ld.bu 0xbf[r29],r11
ram:0005f89c  st.h r13,0xbc[r29]
ram:0005f8a0  shr 0x3,r11
ram:0005f8a2  shr 0x1,r11
ram:0005f8a4  bnc 0x0005f8b6
ram:0005f8a6  ori 0xe001,r0,r10
ram:0005f8aa  zxh r10
ram:0005f8ac  br 0x0005f8b2
ram:0005f8ae  LAB_ram_0005f8ae: movea 0x20,r0,r10
ram:0005f8b2  LAB_ram_0005f8b2: st.h r10,0xbc[r29]
ram:0005f8b6  LAB_ram_0005f8b6: ld.bu 0xbf[r29],r14
ram:0005f8ba  shr 0x4,r14
ram:0005f8bc  andi 0x3,r14,r12
ram:0005f8c0  cmp 0x2,r12
ram:0005f8c2  be 0x0005f8ca
ram:0005f8c4  st.b r0,0xbe[r29]
ram:0005f8c8  br 0x0005f8dc
ram:0005f8ca  LAB_ram_0005f8ca: ld.bu 0xbf[r29],r11
ram:0005f8ce  andi 0x30,r9,r17
ram:0005f8d2  andi 0xcf,r11,r11
ram:0005f8d6  or r17,r11
ram:0005f8d8  st.b r11,0xbf[r29]
ram:0005f8dc  LAB_ram_0005f8dc: mov r23,r10
ram:0005f8de  ld.w 0x14[sp],r24
ram:0005f8e2  ld.w 0x20[sp],lp
ram:0005f8e6  ld.w 0x0[sp],r29
ram:0005f8ea  ld.w 0x4[sp],r28
ram:0005f8ee  ld.w 0x8[sp],r27
ram:0005f8f2  ld.w 0xc[sp],r26
ram:0005f8f6  ld.w 0x10[sp],r25
ram:0005f8fa  ld.w 0x18[sp],r23
ram:0005f8fe  ld.w 0x1c[sp],r22
ram:0005f902  zxb r10
ram:0005f904  addi 0x24,sp,sp
ram:0005f908  jmp [lp]
*/

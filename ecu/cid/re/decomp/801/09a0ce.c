// CSetTimePage_OnItemSelected @ ram:0009a0ce  (876 bytes)

/* 5 time, 7 date, 9 automatic sync, 11 hour, 13 minute, 21 day, 23 month, 25 year */

undefined1 CSetTimePage_OnItemSelected(int param_1,byte param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 uStack_12;
  undefined1 uStack_11;
  char cStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x8c) == 1) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
      CSetTimePage_Close(param_1);
    }
    CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 4),0x140);
    menu_set_cursor(*(undefined4 *)(param_1 + 4),1);
    CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 4),0);
    uVar1 = 1;
  }
  else if (param_2 == 0xfe) {
    CSetTimePage_Close(param_1);
    uVar1 = 1;
  }
  else {
    if (param_2 < 0xd) {
      if (param_2 == 5) {
        CWodItem_SetAttribute(param_1 + 0x628,*(ushort *)(param_1 + 0x62e) & 0x1fff | 0x8000);
        CWodPage_SetCursor(param_1,0xb);
        *(undefined4 *)(param_1 + 0x8c) = 2;
        return 1;
      }
      if (param_2 == 7) {
        CWodItem_SetAttribute(param_1 + 0x768,*(ushort *)(param_1 + 0x76e) & 0x1fff | 0x8000);
        CWodPage_SetCursor(param_1,0x15);
        *(undefined4 *)(param_1 + 0x8c) = 3;
        return 1;
      }
      if (param_2 == 9) {
        if (DAT_ram_0108281c != '\0') {
          CWodItem_SetAttribute(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) ^ 8);
          CWodPage_SetCursor(param_1,7);
          DAT_ram_0108281c = 0;
          iVar2 = clock_cfg_auto(&clock_settings);
          clock_set_auto(&clock_settings,iVar2 == 0);
          return 1;
        }
        DAT_ram_0108281c = 1;
        CWodPage_SetCursor(param_1,9);
        return 1;
      }
      if (param_2 == 0xb) {
        CWodItem_SetAttribute(param_1 + 0x628,*(ushort *)(param_1 + 0x62e) & 0x1fff);
        CWodItem_SetAttribute(param_1 + 0x750,*(ushort *)(param_1 + 0x756) & 0x1fff | 0x8000);
        CWodPage_SetCursor(param_1,0xd);
        *(undefined4 *)(param_1 + 0x8c) = 2;
        return 1;
      }
    }
    else {
      if (param_2 == 0xd) {
        CSetTimePage_Open(param_1);
        CWodItem_SetAttribute(param_1 + 0x628,*(ushort *)(param_1 + 0x62e) & 0x1fff);
        CWodItem_SetAttribute(param_1 + 0x750,*(ushort *)(param_1 + 0x756) & 0x1fff);
        *(undefined4 *)(param_1 + 0x8c) = 1;
        CWodPage_SetCursor(param_1,5);
        uStack_12 = CWodSlider_GetValue(param_1 + 0x628);
        uStack_11 = CWodSlider_GetValue(param_1 + 0x750);
        cs_post_message(0xe8,&uStack_12,3);
        return 1;
      }
      if (param_2 == 0x15) {
        CWodItem_SetAttribute(param_1 + 0x768,*(ushort *)(param_1 + 0x76e) & 0x1fff);
        CWodItem_SetAttribute(param_1 + 0x890,*(ushort *)(param_1 + 0x896) & 0x1fff | 0x8000);
        CWodPage_SetCursor(param_1,0x17);
        *(undefined4 *)(param_1 + 0x8c) = 3;
        return 1;
      }
      if (param_2 == 0x17) {
        CWodItem_SetAttribute(param_1 + 0x890,*(ushort *)(param_1 + 0x896) & 0x1fff);
        CWodItem_SetAttribute(param_1 + 0x9b8,*(ushort *)(param_1 + 0x9be) & 0x1fff | 0x8000);
        CWodPage_SetCursor(param_1,0x19);
        *(undefined4 *)(param_1 + 0x8c) = 3;
        return 1;
      }
      if (param_2 == 0x19) {
        CSetTimePage_Open(param_1);
        CWodItem_SetAttribute(param_1 + 0x9b8,*(ushort *)(param_1 + 0x9be) & 0x1fff);
        *(undefined4 *)(param_1 + 0x8c) = 1;
        CWodPage_SetCursor(param_1,7);
        cStack_f = CWodSlider_GetValue(param_1 + 0x9b8);
        cStack_f = cStack_f + '0';
        uStack_e = CWodSlider_GetValue(param_1 + 0x890);
        uStack_d = CWodSlider_GetValue(param_1 + 0x768);
        cs_post_message(0xe9,&cStack_f,3);
        return 1;
      }
    }
    uVar1 = CWodPage_OnItemSelected(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009a0ce  addi -0x14,sp,sp
ram:0009a0d2  st.w lp,0x10[sp]
ram:0009a0d6  st.w r28,0xc[sp]
ram:0009a0da  st.w r29,0x8[sp]
ram:0009a0de  mov r6,r29
ram:0009a0e0  mov r7,r11
ram:0009a0e2  zxb r11
ram:0009a0e4  mov 0x1,r28
ram:0009a0e6  mov r11,r17
ram:0009a0e8  cmp r0,r17
ram:0009a0ea  bne 0x0009a124
ram:0009a0ec  ld.w 0x8c[r29],r16
ram:0009a0f0  cmp 0x1,r16
ram:0009a0f2  bne 0x0009a0fe
ram:0009a0f4  st.w r0,0x8c[r29]
ram:0009a0f8  mov r29,r6
ram:0009a0fa  jarl 0x0009a464,lp
ram:0009a0fe  LAB_ram_0009a0fe: ld.w 0x4[r29],r6
ram:0009a102  movea 0x140,r0,r7
ram:0009a106  jarl 0x0008cf7c,lp
ram:0009a10a  ld.w 0x4[r29],r6
ram:0009a10e  mov 0x1,r7
ram:0009a110  jarl 0x0008cf94,lp
ram:0009a114  ld.w 0x4[r29],r6
ram:0009a118  mov 0x0,r7
ram:0009a11a  jarl 0x0008d340,lp
ram:0009a11e  mov 0x1,r11
ram:0009a120  jr 0x0009a426
ram:0009a124  LAB_ram_0009a124: mov r11,r15
ram:0009a126  addi -0xfe,r15,r0
ram:0009a12a  bne 0x0009a138
ram:0009a12c  mov r29,r6
ram:0009a12e  jarl 0x0009a464,lp
ram:0009a132  mov 0x1,r11
ram:0009a134  jr 0x0009a426
ram:0009a138  LAB_ram_0009a138: mov r11,r10
ram:0009a13a  cmp 0xd,r10
ram:0009a13c  bnc 0x0009a156
ram:0009a13e  cmp 0x5,r10
ram:0009a140  be 0x0009a186
ram:0009a142  cmp 0x7,r10
ram:0009a144  be 0x0009a1b4
ram:0009a146  cmp 0x9,r10
ram:0009a148  be 0x0009a1e4
ram:0009a14a  cmp 0xb,r10
ram:0009a14c  bne 0x0009a152
ram:0009a14e  jr 0x0009a250
ram:0009a152  LAB_ram_0009a152: jr 0x0009a412
ram:0009a156  LAB_ram_0009a156: cmp 0xd,r10
ram:0009a158  bne 0x0009a15e
ram:0009a15a  jr 0x0009a296
ram:0009a15e  LAB_ram_0009a15e: movea 0x15,r0,r18
ram:0009a162  cmp r18,r10
ram:0009a164  bne 0x0009a16a
ram:0009a166  jr 0x0009a310
ram:0009a16a  LAB_ram_0009a16a: movea 0x17,r0,r18
ram:0009a16e  cmp r18,r10
ram:0009a170  bne 0x0009a176
ram:0009a172  jr 0x0009a356
ram:0009a176  LAB_ram_0009a176: movea 0x19,r0,r18
ram:0009a17a  cmp r18,r10
ram:0009a17c  bne 0x0009a182
ram:0009a17e  jr 0x0009a39c
ram:0009a182  LAB_ram_0009a182: jr 0x0009a412
ram:0009a186  LAB_ram_0009a186: movea 0x628,r29,r6
ram:0009a18a  ld.hu 0x62e[r29],r14
ram:0009a18e  andi 0x1fff,r14,r13
ram:0009a192  ori 0x8000,r13,r12
ram:0009a196  mov r12,r11
ram:0009a198  zxh r11
ram:0009a19a  mov r11,r10
ram:0009a19c  mov r10,r7
ram:0009a19e  jarl 0x0008a598,lp
ram:0009a1a2  mov r29,r6
ram:0009a1a4  mov 0xb,r7
ram:0009a1a6  jarl 0x0008daae,lp
ram:0009a1aa  mov 0x2,r17
ram:0009a1ac  st.w r17,0x8c[r29]
ram:0009a1b0  jr 0x0009a420
ram:0009a1b4  LAB_ram_0009a1b4: movea 0x768,r29,r6
ram:0009a1b8  ld.hu 0x76e[r29],r16
ram:0009a1bc  andi 0x1fff,r16,r15
ram:0009a1c0  ori 0x8000,r15,r14
ram:0009a1c4  mov r14,r13
ram:0009a1c6  zxh r13
ram:0009a1c8  mov r13,r12
ram:0009a1ca  mov r12,r7
ram:0009a1cc  jarl 0x0008a598,lp
ram:0009a1d0  mov r29,r6
ram:0009a1d2  movea 0x15,r0,r7
ram:0009a1d6  jarl 0x0008daae,lp
ram:0009a1da  mov 0x3,r11
ram:0009a1dc  st.w r11,0x8c[r29]
ram:0009a1e0  jr 0x0009a420
ram:0009a1e4  LAB_ram_0009a1e4: movhi 0x108,r0,r10
ram:0009a1e8  ld.bu 0x281c[r10],r10
ram:0009a1ec  cmp r0,r10
ram:0009a1ee  be 0x0009a23a
ram:0009a1f0  movea 0x518,r29,r6
ram:0009a1f4  ld.hu 0x51e[r29],r17
ram:0009a1f8  xori 0x8,r17,r16
ram:0009a1fc  mov r16,r15
ram:0009a1fe  zxh r15
ram:0009a200  mov r15,r14
ram:0009a202  mov r14,r7
ram:0009a204  jarl 0x0008a598,lp
ram:0009a208  mov r29,r6
ram:0009a20a  mov 0x7,r7
ram:0009a20c  jarl 0x0008daae,lp
ram:0009a210  mov 0x0,r19
ram:0009a212  movhi 0x108,r0,r1
ram:0009a216  st.b r19,0x281c[r1]
ram:0009a21a  mov 0x1084748,r6
ram:0009a220  jarl 0x00035e32,lp
ram:0009a224  cmp r0,r10
ram:0009a226  setfe r10
ram:0009a22a  mov r10,r7
ram:0009a22c  mov 0x1084748,r6
ram:0009a232  jarl 0x00035f58,lp
ram:0009a236  jr 0x0009a420
ram:0009a23a  LAB_ram_0009a23a: mov 0x1,r19
ram:0009a23c  movhi 0x108,r0,r1
ram:0009a240  st.b r19,0x281c[r1]
ram:0009a244  mov r29,r6
ram:0009a246  mov 0x9,r7
ram:0009a248  jarl 0x0008daae,lp
ram:0009a24c  jr 0x0009a420
ram:0009a250  LAB_ram_0009a250: movea 0x628,r29,r6
ram:0009a254  ld.hu 0x62e[r29],r13
ram:0009a258  andi 0x1fff,r13,r12
ram:0009a25c  mov r12,r11
ram:0009a25e  zxh r11
ram:0009a260  mov r11,r10
ram:0009a262  mov r10,r7
ram:0009a264  jarl 0x0008a598,lp
ram:0009a268  movea 0x750,r29,r6
ram:0009a26c  ld.hu 0x756[r29],r17
ram:0009a270  andi 0x1fff,r17,r16
ram:0009a274  ori 0x8000,r16,r15
ram:0009a278  mov r15,r14
ram:0009a27a  zxh r14
ram:0009a27c  mov r14,r13
ram:0009a27e  mov r13,r7
ram:0009a280  jarl 0x0008a598,lp
ram:0009a284  mov r29,r6
ram:0009a286  mov 0xd,r7
ram:0009a288  jarl 0x0008daae,lp
ram:0009a28c  mov 0x2,r12
ram:0009a28e  st.w r12,0x8c[r29]
ram:0009a292  jr 0x0009a420
ram:0009a296  LAB_ram_0009a296: mov r29,r6
ram:0009a298  jarl 0x0009a570,lp
ram:0009a29c  movea 0x628,r29,r6
ram:0009a2a0  ld.hu 0x62e[r29],r11
ram:0009a2a4  andi 0x1fff,r11,r10
ram:0009a2a8  mov r10,r17
ram:0009a2aa  zxh r17
ram:0009a2ac  mov r17,r16
ram:0009a2ae  mov r16,r7
ram:0009a2b0  jarl 0x0008a598,lp
ram:0009a2b4  movea 0x750,r29,r6
ram:0009a2b8  ld.hu 0x756[r29],r15
ram:0009a2bc  andi 0x1fff,r15,r14
ram:0009a2c0  mov r14,r13
ram:0009a2c2  zxh r13
ram:0009a2c4  mov r13,r12
ram:0009a2c6  mov r12,r7
ram:0009a2c8  jarl 0x0008a598,lp
ram:0009a2cc  mov 0x1,r11
ram:0009a2ce  st.w r11,0x8c[r29]
ram:0009a2d2  mov r29,r6
ram:0009a2d4  mov 0x5,r7
ram:0009a2d6  jarl 0x0008daae,lp
ram:0009a2da  movea 0x628,r29,r6
ram:0009a2de  jarl 0x0008b4a0,lp
ram:0009a2e2  andi 0xff,r10,r10
ram:0009a2e6  zxb r10
ram:0009a2e8  st.b r10,0x2[sp]
ram:0009a2ec  movea 0x750,r29,r6
ram:0009a2f0  jarl 0x0008b4a0,lp
ram:0009a2f4  andi 0xff,r10,r10
ram:0009a2f8  zxb r10
ram:0009a2fa  st.b r10,0x3[sp]
ram:0009a2fe  movea 0x2,sp,r7
ram:0009a302  movea 0xe8,r0,r6
ram:0009a306  mov 0x3,r8
ram:0009a308  jarl 0x00039c00,lp
ram:0009a30c  jr 0x0009a420
ram:0009a310  LAB_ram_0009a310: movea 0x768,r29,r6
ram:0009a314  ld.hu 0x76e[r29],r10
ram:0009a318  andi 0x1fff,r10,r17
ram:0009a31c  mov r17,r16
ram:0009a31e  zxh r16
ram:0009a320  mov r16,r15
ram:0009a322  mov r15,r7
ram:0009a324  jarl 0x0008a598,lp
ram:0009a328  movea 0x890,r29,r6
ram:0009a32c  ld.hu 0x896[r29],r14
ram:0009a330  andi 0x1fff,r14,r13
ram:0009a334  ori 0x8000,r13,r12
ram:0009a338  mov r12,r11
ram:0009a33a  zxh r11
ram:0009a33c  mov r11,r10
ram:0009a33e  mov r10,r7
ram:0009a340  jarl 0x0008a598,lp
ram:0009a344  mov r29,r6
ram:0009a346  movea 0x17,r0,r7
ram:0009a34a  jarl 0x0008daae,lp
ram:0009a34e  mov 0x3,r17
ram:0009a350  st.w r17,0x8c[r29]
ram:0009a354  br 0x0009a420
ram:0009a356  LAB_ram_0009a356: movea 0x890,r29,r6
ram:0009a35a  ld.hu 0x896[r29],r16
ram:0009a35e  andi 0x1fff,r16,r15
ram:0009a362  mov r15,r14
ram:0009a364  zxh r14
ram:0009a366  mov r14,r13
ram:0009a368  mov r13,r7
ram:0009a36a  jarl 0x0008a598,lp
ram:0009a36e  movea 0x9b8,r29,r6
ram:0009a372  ld.hu 0x9be[r29],r12
ram:0009a376  andi 0x1fff,r12,r11
ram:0009a37a  ori 0x8000,r11,r10
ram:0009a37e  mov r10,r17
ram:0009a380  zxh r17
ram:0009a382  mov r17,r16
ram:0009a384  mov r16,r7
ram:0009a386  jarl 0x0008a598,lp
ram:0009a38a  mov r29,r6
ram:0009a38c  movea 0x19,r0,r7
ram:0009a390  jarl 0x0008daae,lp
ram:0009a394  mov 0x3,r15
ram:0009a396  st.w r15,0x8c[r29]
ram:0009a39a  br 0x0009a420
ram:0009a39c  LAB_ram_0009a39c: mov r29,r6
ram:0009a39e  jarl 0x0009a570,lp
ram:0009a3a2  movea 0x9b8,r29,r6
ram:0009a3a6  ld.hu 0x9be[r29],r14
ram:0009a3aa  andi 0x1fff,r14,r13
ram:0009a3ae  mov r13,r12
ram:0009a3b0  zxh r12
ram:0009a3b2  mov r12,r11
ram:0009a3b4  mov r11,r7
ram:0009a3b6  jarl 0x0008a598,lp
ram:0009a3ba  mov 0x1,r10
ram:0009a3bc  st.w r10,0x8c[r29]
ram:0009a3c0  mov r29,r6
ram:0009a3c2  mov 0x7,r7
ram:0009a3c4  jarl 0x0008daae,lp
ram:0009a3c8  movea 0x9b8,r29,r6
ram:0009a3cc  jarl 0x0008b4a0,lp
ram:0009a3d0  addi -0x7d0,r10,r10
ram:0009a3d4  andi 0xff,r10,r10
ram:0009a3d8  zxb r10
ram:0009a3da  st.b r10,0x5[sp]
ram:0009a3de  movea 0x890,r29,r6
ram:0009a3e2  jarl 0x0008b4a0,lp
ram:0009a3e6  andi 0xff,r10,r10
ram:0009a3ea  zxb r10
ram:0009a3ec  st.b r10,0x6[sp]
ram:0009a3f0  movea 0x768,r29,r6
ram:0009a3f4  jarl 0x0008b4a0,lp
ram:0009a3f8  andi 0xff,r10,r10
ram:0009a3fc  zxb r10
ram:0009a3fe  st.b r10,0x7[sp]
ram:0009a402  movea 0x5,sp,r7
ram:0009a406  movea 0xe9,r0,r6
ram:0009a40a  mov 0x3,r8
ram:0009a40c  jarl 0x00039c00,lp
ram:0009a410  br 0x0009a420
ram:0009a412  LAB_ram_0009a412: mov r29,r6
ram:0009a414  mov r11,r17
ram:0009a416  mov r17,r7
ram:0009a418  jarl 0x0008dd66,lp
ram:0009a41c  mov r10,r11
ram:0009a41e  mov r11,r28
ram:0009a420  LAB_ram_0009a420: mov r28,r16
ram:0009a422  mov r16,r11
ram:0009a424  zxb r11
ram:0009a426  LAB_ram_0009a426: mov r11,r10
ram:0009a428  ld.w 0x10[sp],lp
ram:0009a42c  ld.w 0x8[sp],r29
ram:0009a430  ld.w 0xc[sp],r28
ram:0009a434  addi 0x14,sp,sp
ram:0009a438  jmp [lp]
*/

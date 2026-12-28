// CTimerPage_ctor @ ram:0007e3de  (1164 bytes)

/* Page template 0x31: days, h:m:s, Start/Stop, Reset, Options */

undefined4 * CTimerPage_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x63c), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CTimerIconItem_vt;
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 9) = 1;
    *(undefined1 *)((int)param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    *param_1 = &CTimerPage_vt;
    param_1[0x23] = &CTimerIconItem_vt;
    param_1[0x23] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined1 *)((int)param_1 + 0x91) = 0;
    *(undefined2 *)((int)param_1 + 0x92) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    param_1[0x23] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    param_1[0x27] = &CTimerIconItem_vt;
    param_1[0x27] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    *(undefined2 *)((int)param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0x29) = 1;
    param_1[0x27] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    param_1[0x2b] = &CTimerIconItem_vt;
    param_1[0x2b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)((int)param_1 + 0xb1) = 0;
    *(undefined2 *)((int)param_1 + 0xb2) = 0;
    *(undefined1 *)(param_1 + 0x2d) = 1;
    param_1[0x2b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0xb9) = 0;
    param_1[0x2f] = &CTimerIconItem_vt;
    param_1[0x2f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0xc1) = 0;
    *(undefined2 *)((int)param_1 + 0xc2) = 0;
    *(undefined1 *)(param_1 + 0x31) = 1;
    param_1[0x2f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x32) = 0;
    *(undefined1 *)((int)param_1 + 0xc9) = 0;
    memzero(param_1 + 0x33,0x110);
    param_1[0x33] = &CTimerIconItem_vt;
    param_1[0x33] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x34) = 0;
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
    *(undefined2 *)((int)param_1 + 0xd2) = 0;
    *(undefined1 *)(param_1 + 0x35) = 1;
    param_1[0x33] = &CWodTextItem_vt;
    param_1[0x33] = &CTimerTextItem_vt;
    memzero(param_1 + 0x77,0x110);
    param_1[0x77] = &CTimerIconItem_vt;
    param_1[0x77] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x78) = 0;
    *(undefined1 *)((int)param_1 + 0x1e1) = 0;
    *(undefined2 *)((int)param_1 + 0x1e2) = 0;
    *(undefined1 *)(param_1 + 0x79) = 1;
    param_1[0x77] = &CWodTextItem_vt;
    param_1[0x77] = &CTimerTextItem_vt;
    param_1[0xbb] = &CTimerIconItem_vt;
    param_1[0xbb] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xbc) = 0;
    *(undefined1 *)((int)param_1 + 0x2f1) = 0;
    *(undefined2 *)((int)param_1 + 0x2f2) = 0;
    *(undefined1 *)(param_1 + 0xbd) = 1;
    param_1[0xbb] = &CWodTextItem_vt;
    param_1[0xbb] = &CTimerButtonItem_vt;
    param_1[0xff] = 0;
    param_1[0x100] = &CTimerIconItem_vt;
    param_1[0x100] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x101) = 0;
    *(undefined1 *)((int)param_1 + 0x405) = 0;
    *(undefined2 *)((int)param_1 + 0x406) = 0;
    *(undefined1 *)(param_1 + 0x102) = 1;
    param_1[0x100] = &CWodTextItem_vt;
    param_1[0x100] = &CTimerButtonItem_vt;
    param_1[0x144] = 1;
    param_1[0x145] = &CTimerIconItem_vt;
    param_1[0x145] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x146) = 0;
    *(undefined1 *)((int)param_1 + 0x519) = 0;
    *(undefined2 *)((int)param_1 + 0x51a) = 0;
    *(undefined1 *)(param_1 + 0x147) = 1;
    param_1[0x145] = &CWodTextItem_vt;
    param_1[0x145] = &CTimerButtonItem_vt;
    param_1[0x189] = 2;
    param_1[0x18a] = &CTimerIconItem_vt;
    param_1[0x18a] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x18b) = 0;
    *(undefined1 *)((int)param_1 + 0x62d) = 0;
    *(undefined2 *)((int)param_1 + 0x62e) = 0;
    *(undefined1 *)(param_1 + 0x18c) = 1;
    param_1[0x18a] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x18d) = 0;
    *(undefined1 *)((int)param_1 + 0x635) = 0;
    param_1[0x18e] = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    CWodItem_SetAttribute(param_1 + 0x23,0);
    CWodItem_SetIcon(param_1 + 0x23,0x60,0);
    *(undefined1 *)(param_1 + 0x28) = 2;
    CWodItem_SetAttribute(param_1 + 0x27,0);
    CWodItem_SetTwoBytesA(param_1 + 0x27,4,7);
    *(undefined1 *)(param_1 + 0x2c) = 3;
    CWodItem_SetAttribute(param_1 + 0x2b,0);
    CWodItem_SetTwoBytesA(param_1 + 0x2b,4,0x22);
    *(undefined1 *)(param_1 + 0x30) = 4;
    CWodItem_SetAttribute(param_1 + 0x2f,0);
    CWodItem_SetTwoBytesA(param_1 + 0x2f,0xc,0x20);
    *(undefined1 *)(param_1 + 0x34) = 5;
    CWodItem_SetAttribute(param_1 + 0x33,0);
    *(undefined1 *)(param_1 + 0x78) = 6;
    CWodItem_SetAttribute(param_1 + 0x77,0);
    *(undefined1 *)(param_1 + 0xbc) = 7;
    CWodItem_SetAttribute(param_1 + 0xbb,0x8000);
    CWodTextItem_SetTextId(param_1 + 0xbb,6);
    *(undefined1 *)(param_1 + 0x101) = 8;
    CWodItem_SetAttribute(param_1 + 0x100,0x8000);
    CWodTextItem_SetTextId(param_1 + 0x100,7);
    *(undefined1 *)(param_1 + 0x146) = 9;
    CWodItem_SetAttribute(param_1 + 0x145,0x8000);
    CWodTextItem_SetTextId(param_1 + 0x145,8);
    *(undefined1 *)(param_1 + 0x18b) = 10;
    CWodItem_SetAttribute(param_1 + 0x18a,0);
    CWodItem_SetIcon(param_1 + 0x18a,0x62,0);
    CWodPage_AddItem(param_1,param_1 + 0x23);
    CWodPage_AddItem(param_1,param_1 + 0x27);
    CWodPage_AddItem(param_1,param_1 + 0x2b);
    CWodPage_AddItem(param_1,param_1 + 0x2f);
    CWodPage_AddItem(param_1,param_1 + 0x33);
    CWodPage_AddItem(param_1,param_1 + 0x77);
    CWodPage_AddItem(param_1,param_1 + 0xbb);
    CWodPage_AddItem(param_1,param_1 + 0x100);
    CWodPage_AddItem(param_1,param_1 + 0x145);
    CWodPage_AddItem(param_1,param_1 + 0x18a);
    *(undefined1 *)(param_1 + 3) = 0x31;
    CWodPage_SetCursor(param_1,7);
    CWodPage_SetSize(param_1,0);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007e3de  add -0x8,sp
ram:0007e3e0  st.w lp,0x4[sp]
ram:0007e3e4  st.w r29,0x0[sp]
ram:0007e3e8  mov r6,r29
ram:0007e3ea  cmp r0,r29
ram:0007e3ec  bne 0x0007e402
ram:0007e3ee  movea 0x63c,r0,r6
ram:0007e3f2  jarl 0x000b0a9c,lp
ram:0007e3f6  mov r10,r11
ram:0007e3f8  mov r11,r29
ram:0007e3fa  cmp r0,r29
ram:0007e3fc  bne 0x0007e402
ram:0007e3fe  jr 0x0007e85a
ram:0007e402  LAB_ram_0007e402: mov 0xd2730,r17
ram:0007e408  st.w r17,0x0[r29]
ram:0007e40c  mov 0xd5688,r16
ram:0007e412  st.w r16,0x0[r29]
ram:0007e416  st.w r0,0x4[r29]
ram:0007e41a  st.b r0,0x8[r29]
ram:0007e41e  mov 0x1,r15
ram:0007e420  st.b r15,0x9[r29]
ram:0007e424  st.b r0,0xa[r29]
ram:0007e428  st.b r0,0xb[r29]
ram:0007e42c  st.b r0,0xc[r29]
ram:0007e430  st.b r0,0xd[r29]
ram:0007e434  st.b r0,0xe[r29]
ram:0007e438  st.h r0,0x10[r29]
ram:0007e43c  mov 0xd2814,r14
ram:0007e442  st.w r14,0x0[r29]
ram:0007e446  mov 0xd2730,r13
ram:0007e44c  st.w r13,0x8c[r29]
ram:0007e450  mov 0xd5440,r12
ram:0007e456  st.w r12,0x8c[r29]
ram:0007e45a  st.b r0,0x90[r29]
ram:0007e45e  st.b r0,0x91[r29]
ram:0007e462  st.h r0,0x92[r29]
ram:0007e466  mov 0x1,r11
ram:0007e468  st.b r11,0x94[r29]
ram:0007e46c  mov 0xd5480,r10
ram:0007e472  st.w r10,0x8c[r29]
ram:0007e476  st.b r0,0x98[r29]
ram:0007e47a  movea 0x98,r29,r16
ram:0007e47e  addi 0x1,r16,r17
ram:0007e482  st.b r0,0x0[r17]
ram:0007e486  mov 0xd2730,r15
ram:0007e48c  st.w r15,0x9c[r29]
ram:0007e490  mov 0xd5440,r14
ram:0007e496  st.w r14,0x9c[r29]
ram:0007e49a  st.b r0,0xa0[r29]
ram:0007e49e  st.b r0,0xa1[r29]
ram:0007e4a2  st.h r0,0xa2[r29]
ram:0007e4a6  mov 0x1,r13
ram:0007e4a8  st.b r13,0xa4[r29]
ram:0007e4ac  mov 0xd5480,r12
ram:0007e4b2  st.w r12,0x9c[r29]
ram:0007e4b6  st.b r0,0xa8[r29]
ram:0007e4ba  movea 0xa8,r29,r10
ram:0007e4be  addi 0x1,r10,r11
ram:0007e4c2  st.b r0,0x0[r11]
ram:0007e4c6  mov 0xd2730,r17
ram:0007e4cc  st.w r17,0xac[r29]
ram:0007e4d0  mov 0xd5440,r16
ram:0007e4d6  st.w r16,0xac[r29]
ram:0007e4da  st.b r0,0xb0[r29]
ram:0007e4de  st.b r0,0xb1[r29]
ram:0007e4e2  st.h r0,0xb2[r29]
ram:0007e4e6  mov 0x1,r15
ram:0007e4e8  st.b r15,0xb4[r29]
ram:0007e4ec  mov 0xd5480,r14
ram:0007e4f2  st.w r14,0xac[r29]
ram:0007e4f6  st.b r0,0xb8[r29]
ram:0007e4fa  movea 0xb8,r29,r12
ram:0007e4fe  addi 0x1,r12,r13
ram:0007e502  st.b r0,0x0[r13]
ram:0007e506  mov 0xd2730,r11
ram:0007e50c  st.w r11,0xbc[r29]
ram:0007e510  mov 0xd5440,r10
ram:0007e516  st.w r10,0xbc[r29]
ram:0007e51a  st.b r0,0xc0[r29]
ram:0007e51e  st.b r0,0xc1[r29]
ram:0007e522  st.h r0,0xc2[r29]
ram:0007e526  mov 0x1,r17
ram:0007e528  st.b r17,0xc4[r29]
ram:0007e52c  mov 0xd5480,r16
ram:0007e532  st.w r16,0xbc[r29]
ram:0007e536  st.b r0,0xc8[r29]
ram:0007e53a  movea 0xc8,r29,r14
ram:0007e53e  addi 0x1,r14,r15
ram:0007e542  st.b r0,0x0[r15]
ram:0007e546  movea 0xcc,r29,r6
ram:0007e54a  movea 0x110,r0,r7
ram:0007e54e  jarl 0x000b0b1a,lp
ram:0007e552  mov 0xd2730,r13
ram:0007e558  st.w r13,0xcc[r29]
ram:0007e55c  mov 0xd5440,r12
ram:0007e562  st.w r12,0xcc[r29]
ram:0007e566  st.b r0,0xd0[r29]
ram:0007e56a  st.b r0,0xd1[r29]
ram:0007e56e  st.h r0,0xd2[r29]
ram:0007e572  mov 0x1,r11
ram:0007e574  st.b r11,0xd4[r29]
ram:0007e578  mov 0xd5540,r10
ram:0007e57e  st.w r10,0xcc[r29]
ram:0007e582  mov 0xd2748,r17
ram:0007e588  st.w r17,0xcc[r29]
ram:0007e58c  movea 0x1dc,r29,r6
ram:0007e590  movea 0x110,r0,r7
ram:0007e594  jarl 0x000b0b1a,lp
ram:0007e598  mov 0xd2730,r16
ram:0007e59e  st.w r16,0x1dc[r29]
ram:0007e5a2  mov 0xd5440,r15
ram:0007e5a8  st.w r15,0x1dc[r29]
ram:0007e5ac  st.b r0,0x1e0[r29]
ram:0007e5b0  st.b r0,0x1e1[r29]
ram:0007e5b4  st.h r0,0x1e2[r29]
ram:0007e5b8  mov 0x1,r14
ram:0007e5ba  st.b r14,0x1e4[r29]
ram:0007e5be  mov 0xd5540,r13
ram:0007e5c4  st.w r13,0x1dc[r29]
ram:0007e5c8  mov 0xd2748,r12
ram:0007e5ce  st.w r12,0x1dc[r29]
ram:0007e5d2  mov 0xd2730,r11
ram:0007e5d8  st.w r11,0x2ec[r29]
ram:0007e5dc  mov 0xd5440,r10
ram:0007e5e2  st.w r10,0x2ec[r29]
ram:0007e5e6  st.b r0,0x2f0[r29]
ram:0007e5ea  st.b r0,0x2f1[r29]
ram:0007e5ee  st.h r0,0x2f2[r29]
ram:0007e5f2  mov 0x1,r17
ram:0007e5f4  st.b r17,0x2f4[r29]
ram:0007e5f8  mov 0xd5540,r16
ram:0007e5fe  st.w r16,0x2ec[r29]
ram:0007e602  mov 0xd2790,r15
ram:0007e608  st.w r15,0x2ec[r29]
ram:0007e60c  st.w r0,0x3fc[r29]
ram:0007e610  mov 0xd2730,r14
ram:0007e616  st.w r14,0x400[r29]
ram:0007e61a  mov 0xd5440,r13
ram:0007e620  st.w r13,0x400[r29]
ram:0007e624  st.b r0,0x404[r29]
ram:0007e628  st.b r0,0x405[r29]
ram:0007e62c  st.h r0,0x406[r29]
ram:0007e630  mov 0x1,r12
ram:0007e632  st.b r12,0x408[r29]
ram:0007e636  mov 0xd5540,r11
ram:0007e63c  st.w r11,0x400[r29]
ram:0007e640  mov 0xd2790,r10
ram:0007e646  st.w r10,0x400[r29]
ram:0007e64a  mov 0x1,r17
ram:0007e64c  st.w r17,0x510[r29]
ram:0007e650  mov 0xd2730,r16
ram:0007e656  st.w r16,0x514[r29]
ram:0007e65a  mov 0xd5440,r15
ram:0007e660  st.w r15,0x514[r29]
ram:0007e664  st.b r0,0x518[r29]
ram:0007e668  st.b r0,0x519[r29]
ram:0007e66c  st.h r0,0x51a[r29]
ram:0007e670  mov 0x1,r14
ram:0007e672  st.b r14,0x51c[r29]
ram:0007e676  mov 0xd5540,r13
ram:0007e67c  st.w r13,0x514[r29]
ram:0007e680  mov 0xd2790,r12
ram:0007e686  st.w r12,0x514[r29]
ram:0007e68a  mov 0x2,r11
ram:0007e68c  st.w r11,0x624[r29]
ram:0007e690  mov 0xd2730,r10
ram:0007e696  st.w r10,0x628[r29]
ram:0007e69a  mov 0xd5440,r17
ram:0007e6a0  st.w r17,0x628[r29]
ram:0007e6a4  st.b r0,0x62c[r29]
ram:0007e6a8  st.b r0,0x62d[r29]
ram:0007e6ac  st.h r0,0x62e[r29]
ram:0007e6b0  mov 0x1,r16
ram:0007e6b2  st.b r16,0x630[r29]
ram:0007e6b6  mov 0xd5480,r15
ram:0007e6bc  st.w r15,0x628[r29]
ram:0007e6c0  st.b r0,0x634[r29]
ram:0007e6c4  movea 0x634,r29,r13
ram:0007e6c8  addi 0x1,r13,r14
ram:0007e6cc  st.b r0,0x0[r14]
ram:0007e6d0  mov 0x1,r12
ram:0007e6d2  st.w r12,0x638[r29]
ram:0007e6d6  mov 0x1,r11
ram:0007e6d8  st.b r11,0x90[r29]
ram:0007e6dc  movea 0x8c,r29,r6
ram:0007e6e0  mov 0x0,r7
ram:0007e6e2  jarl 0x0008a598,lp
ram:0007e6e6  movea 0x8c,r29,r6
ram:0007e6ea  movea 0x60,r0,r7
ram:0007e6ee  mov 0x0,r8
ram:0007e6f0  jarl 0x0008a712,lp
ram:0007e6f4  mov 0x2,r10
ram:0007e6f6  st.b r10,0xa0[r29]
ram:0007e6fa  movea 0x9c,r29,r6
ram:0007e6fe  mov 0x0,r7
ram:0007e700  jarl 0x0008a598,lp
ram:0007e704  movea 0x9c,r29,r6
ram:0007e708  mov 0x4,r7
ram:0007e70a  mov 0x7,r8
ram:0007e70c  jarl 0x0008a6f0,lp
ram:0007e710  mov 0x3,r17
ram:0007e712  st.b r17,0xb0[r29]
ram:0007e716  movea 0xac,r29,r6
ram:0007e71a  mov 0x0,r7
ram:0007e71c  jarl 0x0008a598,lp
ram:0007e720  movea 0xac,r29,r6
ram:0007e724  mov 0x4,r7
ram:0007e726  movea 0x22,r0,r8
ram:0007e72a  jarl 0x0008a6f0,lp
ram:0007e72e  mov 0x4,r16
ram:0007e730  st.b r16,0xc0[r29]
ram:0007e734  movea 0xbc,r29,r6
ram:0007e738  mov 0x0,r7
ram:0007e73a  jarl 0x0008a598,lp
ram:0007e73e  movea 0xbc,r29,r6
ram:0007e742  mov 0xc,r7
ram:0007e744  movea 0x20,r0,r8
ram:0007e748  jarl 0x0008a6f0,lp
ram:0007e74c  mov 0x5,r15
ram:0007e74e  st.b r15,0xd0[r29]
ram:0007e752  movea 0xcc,r29,r6
ram:0007e756  mov 0x0,r7
ram:0007e758  jarl 0x0008a598,lp
ram:0007e75c  mov 0x6,r14
ram:0007e75e  st.b r14,0x1e0[r29]
ram:0007e762  movea 0x1dc,r29,r6
ram:0007e766  mov 0x0,r7
ram:0007e768  jarl 0x0008a598,lp
ram:0007e76c  mov 0x7,r13
ram:0007e76e  st.b r13,0x2f0[r29]
ram:0007e772  movea 0x2ec,r29,r6
ram:0007e776  ori 0x8000,r0,r7
ram:0007e77a  jarl 0x0008a598,lp
ram:0007e77e  movea 0x2ec,r29,r6
ram:0007e782  mov 0x6,r7
ram:0007e784  jarl 0x0008a810,lp
ram:0007e788  mov 0x8,r12
ram:0007e78a  st.b r12,0x404[r29]
ram:0007e78e  movea 0x400,r29,r6
ram:0007e792  ori 0x8000,r0,r7
ram:0007e796  jarl 0x0008a598,lp
ram:0007e79a  movea 0x400,r29,r6
ram:0007e79e  mov 0x7,r7
ram:0007e7a0  jarl 0x0008a810,lp
ram:0007e7a4  mov 0x9,r11
ram:0007e7a6  st.b r11,0x518[r29]
ram:0007e7aa  movea 0x514,r29,r6
ram:0007e7ae  ori 0x8000,r0,r7
ram:0007e7b2  jarl 0x0008a598,lp
ram:0007e7b6  movea 0x514,r29,r6
ram:0007e7ba  mov 0x8,r7
ram:0007e7bc  jarl 0x0008a810,lp
ram:0007e7c0  mov 0xa,r10
ram:0007e7c2  st.b r10,0x62c[r29]
ram:0007e7c6  movea 0x628,r29,r6
ram:0007e7ca  mov 0x0,r7
ram:0007e7cc  jarl 0x0008a598,lp
ram:0007e7d0  movea 0x628,r29,r6
ram:0007e7d4  movea 0x62,r0,r7
ram:0007e7d8  mov 0x0,r8
ram:0007e7da  jarl 0x0008a712,lp
ram:0007e7de  mov r29,r6
ram:0007e7e0  movea 0x8c,r29,r7
ram:0007e7e4  jarl 0x0008d89a,lp
ram:0007e7e8  mov r29,r6
ram:0007e7ea  movea 0x9c,r29,r7
ram:0007e7ee  jarl 0x0008d89a,lp
ram:0007e7f2  mov r29,r6
ram:0007e7f4  movea 0xac,r29,r7
ram:0007e7f8  jarl 0x0008d89a,lp
ram:0007e7fc  mov r29,r6
ram:0007e7fe  movea 0xbc,r29,r7
ram:0007e802  jarl 0x0008d89a,lp
ram:0007e806  mov r29,r6
ram:0007e808  movea 0xcc,r29,r7
ram:0007e80c  jarl 0x0008d89a,lp
ram:0007e810  mov r29,r6
ram:0007e812  movea 0x1dc,r29,r7
ram:0007e816  jarl 0x0008d89a,lp
ram:0007e81a  mov r29,r6
ram:0007e81c  movea 0x2ec,r29,r7
ram:0007e820  jarl 0x0008d89a,lp
ram:0007e824  mov r29,r6
ram:0007e826  movea 0x400,r29,r7
ram:0007e82a  jarl 0x0008d89a,lp
ram:0007e82e  mov r29,r6
ram:0007e830  movea 0x514,r29,r7
ram:0007e834  jarl 0x0008d89a,lp
ram:0007e838  mov r29,r6
ram:0007e83a  movea 0x628,r29,r7
ram:0007e83e  jarl 0x0008d89a,lp
ram:0007e842  movea 0x31,r0,r17
ram:0007e846  st.b r17,0xc[r29]
ram:0007e84a  mov r29,r6
ram:0007e84c  mov 0x7,r7
ram:0007e84e  jarl 0x0008daae,lp
ram:0007e852  mov r29,r6
ram:0007e854  mov 0x0,r7
ram:0007e856  jarl 0x0008da96,lp
ram:0007e85a  LAB_ram_0007e85a: mov r29,r11
ram:0007e85c  mov r11,r10
ram:0007e85e  ld.w 0x4[sp],lp
ram:0007e862  ld.w 0x0[sp],r29
ram:0007e866  add 0x8,sp
ram:0007e868  jmp [lp]
*/

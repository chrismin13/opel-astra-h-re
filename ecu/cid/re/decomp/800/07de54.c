// CTimerPage_ctor @ ram:0007de54  (1164 bytes)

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
ram:0007de54  add -0x8,sp
ram:0007de56  st.w lp,0x4[sp]
ram:0007de5a  st.w r29,0x0[sp]
ram:0007de5e  mov r6,r29
ram:0007de60  cmp r0,r29
ram:0007de62  bne 0x0007de78
ram:0007de64  movea 0x63c,r0,r6
ram:0007de68  jarl 0x000afbec,lp
ram:0007de6c  mov r10,r11
ram:0007de6e  mov r11,r29
ram:0007de70  cmp r0,r29
ram:0007de72  bne 0x0007de78
ram:0007de74  jr 0x0007e2d0
ram:0007de78  LAB_ram_0007de78: mov 0xd16dc,r17
ram:0007de7e  st.w r17,0x0[r29]
ram:0007de82  mov 0xd44f8,r16
ram:0007de88  st.w r16,0x0[r29]
ram:0007de8c  st.w r0,0x4[r29]
ram:0007de90  st.b r0,0x8[r29]
ram:0007de94  mov 0x1,r15
ram:0007de96  st.b r15,0x9[r29]
ram:0007de9a  st.b r0,0xa[r29]
ram:0007de9e  st.b r0,0xb[r29]
ram:0007dea2  st.b r0,0xc[r29]
ram:0007dea6  st.b r0,0xd[r29]
ram:0007deaa  st.b r0,0xe[r29]
ram:0007deae  st.h r0,0x10[r29]
ram:0007deb2  mov 0xd17c0,r14
ram:0007deb8  st.w r14,0x0[r29]
ram:0007debc  mov 0xd16dc,r13
ram:0007dec2  st.w r13,0x8c[r29]
ram:0007dec6  mov 0xd42b0,r12
ram:0007decc  st.w r12,0x8c[r29]
ram:0007ded0  st.b r0,0x90[r29]
ram:0007ded4  st.b r0,0x91[r29]
ram:0007ded8  st.h r0,0x92[r29]
ram:0007dedc  mov 0x1,r11
ram:0007dede  st.b r11,0x94[r29]
ram:0007dee2  mov 0xd42f0,r10
ram:0007dee8  st.w r10,0x8c[r29]
ram:0007deec  st.b r0,0x98[r29]
ram:0007def0  movea 0x98,r29,r16
ram:0007def4  addi 0x1,r16,r17
ram:0007def8  st.b r0,0x0[r17]
ram:0007defc  mov 0xd16dc,r15
ram:0007df02  st.w r15,0x9c[r29]
ram:0007df06  mov 0xd42b0,r14
ram:0007df0c  st.w r14,0x9c[r29]
ram:0007df10  st.b r0,0xa0[r29]
ram:0007df14  st.b r0,0xa1[r29]
ram:0007df18  st.h r0,0xa2[r29]
ram:0007df1c  mov 0x1,r13
ram:0007df1e  st.b r13,0xa4[r29]
ram:0007df22  mov 0xd42f0,r12
ram:0007df28  st.w r12,0x9c[r29]
ram:0007df2c  st.b r0,0xa8[r29]
ram:0007df30  movea 0xa8,r29,r10
ram:0007df34  addi 0x1,r10,r11
ram:0007df38  st.b r0,0x0[r11]
ram:0007df3c  mov 0xd16dc,r17
ram:0007df42  st.w r17,0xac[r29]
ram:0007df46  mov 0xd42b0,r16
ram:0007df4c  st.w r16,0xac[r29]
ram:0007df50  st.b r0,0xb0[r29]
ram:0007df54  st.b r0,0xb1[r29]
ram:0007df58  st.h r0,0xb2[r29]
ram:0007df5c  mov 0x1,r15
ram:0007df5e  st.b r15,0xb4[r29]
ram:0007df62  mov 0xd42f0,r14
ram:0007df68  st.w r14,0xac[r29]
ram:0007df6c  st.b r0,0xb8[r29]
ram:0007df70  movea 0xb8,r29,r12
ram:0007df74  addi 0x1,r12,r13
ram:0007df78  st.b r0,0x0[r13]
ram:0007df7c  mov 0xd16dc,r11
ram:0007df82  st.w r11,0xbc[r29]
ram:0007df86  mov 0xd42b0,r10
ram:0007df8c  st.w r10,0xbc[r29]
ram:0007df90  st.b r0,0xc0[r29]
ram:0007df94  st.b r0,0xc1[r29]
ram:0007df98  st.h r0,0xc2[r29]
ram:0007df9c  mov 0x1,r17
ram:0007df9e  st.b r17,0xc4[r29]
ram:0007dfa2  mov 0xd42f0,r16
ram:0007dfa8  st.w r16,0xbc[r29]
ram:0007dfac  st.b r0,0xc8[r29]
ram:0007dfb0  movea 0xc8,r29,r14
ram:0007dfb4  addi 0x1,r14,r15
ram:0007dfb8  st.b r0,0x0[r15]
ram:0007dfbc  movea 0xcc,r29,r6
ram:0007dfc0  movea 0x110,r0,r7
ram:0007dfc4  jarl 0x000afc6a,lp
ram:0007dfc8  mov 0xd16dc,r13
ram:0007dfce  st.w r13,0xcc[r29]
ram:0007dfd2  mov 0xd42b0,r12
ram:0007dfd8  st.w r12,0xcc[r29]
ram:0007dfdc  st.b r0,0xd0[r29]
ram:0007dfe0  st.b r0,0xd1[r29]
ram:0007dfe4  st.h r0,0xd2[r29]
ram:0007dfe8  mov 0x1,r11
ram:0007dfea  st.b r11,0xd4[r29]
ram:0007dfee  mov 0xd43b0,r10
ram:0007dff4  st.w r10,0xcc[r29]
ram:0007dff8  mov 0xd16f4,r17
ram:0007dffe  st.w r17,0xcc[r29]
ram:0007e002  movea 0x1dc,r29,r6
ram:0007e006  movea 0x110,r0,r7
ram:0007e00a  jarl 0x000afc6a,lp
ram:0007e00e  mov 0xd16dc,r16
ram:0007e014  st.w r16,0x1dc[r29]
ram:0007e018  mov 0xd42b0,r15
ram:0007e01e  st.w r15,0x1dc[r29]
ram:0007e022  st.b r0,0x1e0[r29]
ram:0007e026  st.b r0,0x1e1[r29]
ram:0007e02a  st.h r0,0x1e2[r29]
ram:0007e02e  mov 0x1,r14
ram:0007e030  st.b r14,0x1e4[r29]
ram:0007e034  mov 0xd43b0,r13
ram:0007e03a  st.w r13,0x1dc[r29]
ram:0007e03e  mov 0xd16f4,r12
ram:0007e044  st.w r12,0x1dc[r29]
ram:0007e048  mov 0xd16dc,r11
ram:0007e04e  st.w r11,0x2ec[r29]
ram:0007e052  mov 0xd42b0,r10
ram:0007e058  st.w r10,0x2ec[r29]
ram:0007e05c  st.b r0,0x2f0[r29]
ram:0007e060  st.b r0,0x2f1[r29]
ram:0007e064  st.h r0,0x2f2[r29]
ram:0007e068  mov 0x1,r17
ram:0007e06a  st.b r17,0x2f4[r29]
ram:0007e06e  mov 0xd43b0,r16
ram:0007e074  st.w r16,0x2ec[r29]
ram:0007e078  mov 0xd173c,r15
ram:0007e07e  st.w r15,0x2ec[r29]
ram:0007e082  st.w r0,0x3fc[r29]
ram:0007e086  mov 0xd16dc,r14
ram:0007e08c  st.w r14,0x400[r29]
ram:0007e090  mov 0xd42b0,r13
ram:0007e096  st.w r13,0x400[r29]
ram:0007e09a  st.b r0,0x404[r29]
ram:0007e09e  st.b r0,0x405[r29]
ram:0007e0a2  st.h r0,0x406[r29]
ram:0007e0a6  mov 0x1,r12
ram:0007e0a8  st.b r12,0x408[r29]
ram:0007e0ac  mov 0xd43b0,r11
ram:0007e0b2  st.w r11,0x400[r29]
ram:0007e0b6  mov 0xd173c,r10
ram:0007e0bc  st.w r10,0x400[r29]
ram:0007e0c0  mov 0x1,r17
ram:0007e0c2  st.w r17,0x510[r29]
ram:0007e0c6  mov 0xd16dc,r16
ram:0007e0cc  st.w r16,0x514[r29]
ram:0007e0d0  mov 0xd42b0,r15
ram:0007e0d6  st.w r15,0x514[r29]
ram:0007e0da  st.b r0,0x518[r29]
ram:0007e0de  st.b r0,0x519[r29]
ram:0007e0e2  st.h r0,0x51a[r29]
ram:0007e0e6  mov 0x1,r14
ram:0007e0e8  st.b r14,0x51c[r29]
ram:0007e0ec  mov 0xd43b0,r13
ram:0007e0f2  st.w r13,0x514[r29]
ram:0007e0f6  mov 0xd173c,r12
ram:0007e0fc  st.w r12,0x514[r29]
ram:0007e100  mov 0x2,r11
ram:0007e102  st.w r11,0x624[r29]
ram:0007e106  mov 0xd16dc,r10
ram:0007e10c  st.w r10,0x628[r29]
ram:0007e110  mov 0xd42b0,r17
ram:0007e116  st.w r17,0x628[r29]
ram:0007e11a  st.b r0,0x62c[r29]
ram:0007e11e  st.b r0,0x62d[r29]
ram:0007e122  st.h r0,0x62e[r29]
ram:0007e126  mov 0x1,r16
ram:0007e128  st.b r16,0x630[r29]
ram:0007e12c  mov 0xd42f0,r15
ram:0007e132  st.w r15,0x628[r29]
ram:0007e136  st.b r0,0x634[r29]
ram:0007e13a  movea 0x634,r29,r13
ram:0007e13e  addi 0x1,r13,r14
ram:0007e142  st.b r0,0x0[r14]
ram:0007e146  mov 0x1,r12
ram:0007e148  st.w r12,0x638[r29]
ram:0007e14c  mov 0x1,r11
ram:0007e14e  st.b r11,0x90[r29]
ram:0007e152  movea 0x8c,r29,r6
ram:0007e156  mov 0x0,r7
ram:0007e158  jarl 0x00089aea,lp
ram:0007e15c  movea 0x8c,r29,r6
ram:0007e160  movea 0x60,r0,r7
ram:0007e164  mov 0x0,r8
ram:0007e166  jarl 0x00089c64,lp
ram:0007e16a  mov 0x2,r10
ram:0007e16c  st.b r10,0xa0[r29]
ram:0007e170  movea 0x9c,r29,r6
ram:0007e174  mov 0x0,r7
ram:0007e176  jarl 0x00089aea,lp
ram:0007e17a  movea 0x9c,r29,r6
ram:0007e17e  mov 0x4,r7
ram:0007e180  mov 0x7,r8
ram:0007e182  jarl 0x00089c42,lp
ram:0007e186  mov 0x3,r17
ram:0007e188  st.b r17,0xb0[r29]
ram:0007e18c  movea 0xac,r29,r6
ram:0007e190  mov 0x0,r7
ram:0007e192  jarl 0x00089aea,lp
ram:0007e196  movea 0xac,r29,r6
ram:0007e19a  mov 0x4,r7
ram:0007e19c  movea 0x22,r0,r8
ram:0007e1a0  jarl 0x00089c42,lp
ram:0007e1a4  mov 0x4,r16
ram:0007e1a6  st.b r16,0xc0[r29]
ram:0007e1aa  movea 0xbc,r29,r6
ram:0007e1ae  mov 0x0,r7
ram:0007e1b0  jarl 0x00089aea,lp
ram:0007e1b4  movea 0xbc,r29,r6
ram:0007e1b8  mov 0xc,r7
ram:0007e1ba  movea 0x20,r0,r8
ram:0007e1be  jarl 0x00089c42,lp
ram:0007e1c2  mov 0x5,r15
ram:0007e1c4  st.b r15,0xd0[r29]
ram:0007e1c8  movea 0xcc,r29,r6
ram:0007e1cc  mov 0x0,r7
ram:0007e1ce  jarl 0x00089aea,lp
ram:0007e1d2  mov 0x6,r14
ram:0007e1d4  st.b r14,0x1e0[r29]
ram:0007e1d8  movea 0x1dc,r29,r6
ram:0007e1dc  mov 0x0,r7
ram:0007e1de  jarl 0x00089aea,lp
ram:0007e1e2  mov 0x7,r13
ram:0007e1e4  st.b r13,0x2f0[r29]
ram:0007e1e8  movea 0x2ec,r29,r6
ram:0007e1ec  ori 0x8000,r0,r7
ram:0007e1f0  jarl 0x00089aea,lp
ram:0007e1f4  movea 0x2ec,r29,r6
ram:0007e1f8  mov 0x6,r7
ram:0007e1fa  jarl 0x00089d62,lp
ram:0007e1fe  mov 0x8,r12
ram:0007e200  st.b r12,0x404[r29]
ram:0007e204  movea 0x400,r29,r6
ram:0007e208  ori 0x8000,r0,r7
ram:0007e20c  jarl 0x00089aea,lp
ram:0007e210  movea 0x400,r29,r6
ram:0007e214  mov 0x7,r7
ram:0007e216  jarl 0x00089d62,lp
ram:0007e21a  mov 0x9,r11
ram:0007e21c  st.b r11,0x518[r29]
ram:0007e220  movea 0x514,r29,r6
ram:0007e224  ori 0x8000,r0,r7
ram:0007e228  jarl 0x00089aea,lp
ram:0007e22c  movea 0x514,r29,r6
ram:0007e230  mov 0x8,r7
ram:0007e232  jarl 0x00089d62,lp
ram:0007e236  mov 0xa,r10
ram:0007e238  st.b r10,0x62c[r29]
ram:0007e23c  movea 0x628,r29,r6
ram:0007e240  mov 0x0,r7
ram:0007e242  jarl 0x00089aea,lp
ram:0007e246  movea 0x628,r29,r6
ram:0007e24a  movea 0x62,r0,r7
ram:0007e24e  mov 0x0,r8
ram:0007e250  jarl 0x00089c64,lp
ram:0007e254  mov r29,r6
ram:0007e256  movea 0x8c,r29,r7
ram:0007e25a  jarl 0x0008cdec,lp
ram:0007e25e  mov r29,r6
ram:0007e260  movea 0x9c,r29,r7
ram:0007e264  jarl 0x0008cdec,lp
ram:0007e268  mov r29,r6
ram:0007e26a  movea 0xac,r29,r7
ram:0007e26e  jarl 0x0008cdec,lp
ram:0007e272  mov r29,r6
ram:0007e274  movea 0xbc,r29,r7
ram:0007e278  jarl 0x0008cdec,lp
ram:0007e27c  mov r29,r6
ram:0007e27e  movea 0xcc,r29,r7
ram:0007e282  jarl 0x0008cdec,lp
ram:0007e286  mov r29,r6
ram:0007e288  movea 0x1dc,r29,r7
ram:0007e28c  jarl 0x0008cdec,lp
ram:0007e290  mov r29,r6
ram:0007e292  movea 0x2ec,r29,r7
ram:0007e296  jarl 0x0008cdec,lp
ram:0007e29a  mov r29,r6
ram:0007e29c  movea 0x400,r29,r7
ram:0007e2a0  jarl 0x0008cdec,lp
ram:0007e2a4  mov r29,r6
ram:0007e2a6  movea 0x514,r29,r7
ram:0007e2aa  jarl 0x0008cdec,lp
ram:0007e2ae  mov r29,r6
ram:0007e2b0  movea 0x628,r29,r7
ram:0007e2b4  jarl 0x0008cdec,lp
ram:0007e2b8  movea 0x31,r0,r17
ram:0007e2bc  st.b r17,0xc[r29]
ram:0007e2c0  mov r29,r6
ram:0007e2c2  mov 0x7,r7
ram:0007e2c4  jarl 0x0008d000,lp
ram:0007e2c8  mov r29,r6
ram:0007e2ca  mov 0x0,r7
ram:0007e2cc  jarl 0x0008cfe8,lp
ram:0007e2d0  LAB_ram_0007e2d0: mov r29,r11
ram:0007e2d2  mov r11,r10
ram:0007e2d4  ld.w 0x4[sp],lp
ram:0007e2d8  ld.w 0x0[sp],r29
ram:0007e2dc  add 0x8,sp
ram:0007e2de  jmp [lp]
*/

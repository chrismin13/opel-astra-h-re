// CMainPage_ctor @ ram:00093328  (744 bytes)

/* Six items: outside temperature, four climate items, time; inferred: read in the code, not tried
   in the emulator */

undefined4 * CMainPage_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0xec), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CMainPageItem_vt;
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
    *param_1 = &CMainPage_vt;
    param_1[0x23] = &CMainPageItem_vt;
    param_1[0x23] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined1 *)((int)param_1 + 0x91) = 0;
    *(undefined2 *)((int)param_1 + 0x92) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    param_1[0x23] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    param_1[0x27] = &CMainPageItem_vt;
    param_1[0x27] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    *(undefined2 *)((int)param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0x29) = 1;
    param_1[0x27] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    param_1[0x2b] = &CMainPageItem_vt;
    param_1[0x2b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)((int)param_1 + 0xb1) = 0;
    *(undefined2 *)((int)param_1 + 0xb2) = 0;
    *(undefined1 *)(param_1 + 0x2d) = 1;
    param_1[0x2b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0xb9) = 0;
    param_1[0x2f] = &CMainPageItem_vt;
    param_1[0x2f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0xc1) = 0;
    *(undefined2 *)((int)param_1 + 0xc2) = 0;
    *(undefined1 *)(param_1 + 0x31) = 1;
    param_1[0x2f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x32) = 0;
    *(undefined1 *)((int)param_1 + 0xc9) = 0;
    param_1[0x33] = &CMainPageItem_vt;
    param_1[0x33] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x34) = 0;
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
    *(undefined2 *)((int)param_1 + 0xd2) = 0;
    *(undefined1 *)(param_1 + 0x35) = 1;
    param_1[0x33] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x36) = 0;
    *(undefined1 *)((int)param_1 + 0xd9) = 0;
    param_1[0x37] = &CMainPageItem_vt;
    param_1[0x37] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(undefined1 *)((int)param_1 + 0xe1) = 0;
    *(undefined2 *)((int)param_1 + 0xe2) = 0;
    *(undefined1 *)(param_1 + 0x39) = 1;
    param_1[0x37] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x3a) = 0;
    *(undefined1 *)((int)param_1 + 0xe9) = 0;
    *(undefined1 *)(param_1 + 0x24) = 1;
    CWodItem_SetAttribute(param_1 + 0x23,0);
    CWodItem_SetTwoBytesA(param_1 + 0x23,4,0x22);
    *(undefined1 *)(param_1 + 0x28) = 2;
    CWodItem_SetAttribute(param_1 + 0x27,0);
    CWodItem_SetTwoBytesA(param_1 + 0x27,10,0x23);
    *(undefined1 *)(param_1 + 0x2c) = 3;
    CWodItem_SetAttribute(param_1 + 0x2b,0);
    CWodItem_SetTwoBytesA(param_1 + 0x2b,10,0x24);
    *(undefined1 *)(param_1 + 0x30) = 4;
    CWodItem_SetAttribute(param_1 + 0x2f,0);
    CWodItem_SetTwoBytesA(param_1 + 0x2f,10,0x25);
    *(undefined1 *)(param_1 + 0x34) = 5;
    CWodItem_SetAttribute(param_1 + 0x33,0);
    CWodItem_SetTwoBytesA(param_1 + 0x33,10,0x26);
    *(undefined1 *)(param_1 + 0x38) = 6;
    CWodItem_SetAttribute(param_1 + 0x37,0);
    CWodItem_SetTwoBytesA(param_1 + 0x37,0xc,0x20);
    CWodPage_AddItem(param_1,param_1 + 0x23);
    CWodPage_AddItem(param_1,param_1 + 0x27);
    CWodPage_AddItem(param_1,param_1 + 0x2b);
    CWodPage_AddItem(param_1,param_1 + 0x2f);
    CWodPage_AddItem(param_1,param_1 + 0x33);
    CWodPage_AddItem(param_1,param_1 + 0x37);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00093328  add -0x8,sp
ram:0009332a  st.w lp,0x4[sp]
ram:0009332e  st.w r29,0x0[sp]
ram:00093332  mov r6,r29
ram:00093334  cmp r0,r29
ram:00093336  bne 0x0009334c
ram:00093338  movea 0xec,r0,r6
ram:0009333c  jarl 0x000afbec,lp
ram:00093340  mov r10,r11
ram:00093342  mov r11,r29
ram:00093344  cmp r0,r29
ram:00093346  bne 0x0009334c
ram:00093348  jr 0x00093600
ram:0009334c  LAB_ram_0009334c: mov 0xd523c,r17
ram:00093352  st.w r17,0x0[r29]
ram:00093356  mov 0xd44f8,r16
ram:0009335c  st.w r16,0x0[r29]
ram:00093360  st.w r0,0x4[r29]
ram:00093364  st.b r0,0x8[r29]
ram:00093368  mov 0x1,r15
ram:0009336a  st.b r15,0x9[r29]
ram:0009336e  st.b r0,0xa[r29]
ram:00093372  st.b r0,0xb[r29]
ram:00093376  st.b r0,0xc[r29]
ram:0009337a  st.b r0,0xd[r29]
ram:0009337e  st.b r0,0xe[r29]
ram:00093382  st.h r0,0x10[r29]
ram:00093386  mov 0xd5254,r14
ram:0009338c  st.w r14,0x0[r29]
ram:00093390  mov 0xd523c,r13
ram:00093396  st.w r13,0x8c[r29]
ram:0009339a  mov 0xd42b0,r12
ram:000933a0  st.w r12,0x8c[r29]
ram:000933a4  st.b r0,0x90[r29]
ram:000933a8  st.b r0,0x91[r29]
ram:000933ac  st.h r0,0x92[r29]
ram:000933b0  mov 0x1,r11
ram:000933b2  st.b r11,0x94[r29]
ram:000933b6  mov 0xd42f0,r10
ram:000933bc  st.w r10,0x8c[r29]
ram:000933c0  st.b r0,0x98[r29]
ram:000933c4  movea 0x98,r29,r16
ram:000933c8  addi 0x1,r16,r17
ram:000933cc  st.b r0,0x0[r17]
ram:000933d0  mov 0xd523c,r15
ram:000933d6  st.w r15,0x9c[r29]
ram:000933da  mov 0xd42b0,r14
ram:000933e0  st.w r14,0x9c[r29]
ram:000933e4  st.b r0,0xa0[r29]
ram:000933e8  st.b r0,0xa1[r29]
ram:000933ec  st.h r0,0xa2[r29]
ram:000933f0  mov 0x1,r13
ram:000933f2  st.b r13,0xa4[r29]
ram:000933f6  mov 0xd42f0,r12
ram:000933fc  st.w r12,0x9c[r29]
ram:00093400  st.b r0,0xa8[r29]
ram:00093404  movea 0xa8,r29,r10
ram:00093408  addi 0x1,r10,r11
ram:0009340c  st.b r0,0x0[r11]
ram:00093410  mov 0xd523c,r17
ram:00093416  st.w r17,0xac[r29]
ram:0009341a  mov 0xd42b0,r16
ram:00093420  st.w r16,0xac[r29]
ram:00093424  st.b r0,0xb0[r29]
ram:00093428  st.b r0,0xb1[r29]
ram:0009342c  st.h r0,0xb2[r29]
ram:00093430  mov 0x1,r15
ram:00093432  st.b r15,0xb4[r29]
ram:00093436  mov 0xd42f0,r14
ram:0009343c  st.w r14,0xac[r29]
ram:00093440  st.b r0,0xb8[r29]
ram:00093444  movea 0xb8,r29,r12
ram:00093448  addi 0x1,r12,r13
ram:0009344c  st.b r0,0x0[r13]
ram:00093450  mov 0xd523c,r11
ram:00093456  st.w r11,0xbc[r29]
ram:0009345a  mov 0xd42b0,r10
ram:00093460  st.w r10,0xbc[r29]
ram:00093464  st.b r0,0xc0[r29]
ram:00093468  st.b r0,0xc1[r29]
ram:0009346c  st.h r0,0xc2[r29]
ram:00093470  mov 0x1,r17
ram:00093472  st.b r17,0xc4[r29]
ram:00093476  mov 0xd42f0,r16
ram:0009347c  st.w r16,0xbc[r29]
ram:00093480  st.b r0,0xc8[r29]
ram:00093484  movea 0xc8,r29,r14
ram:00093488  addi 0x1,r14,r15
ram:0009348c  st.b r0,0x0[r15]
ram:00093490  mov 0xd523c,r13
ram:00093496  st.w r13,0xcc[r29]
ram:0009349a  mov 0xd42b0,r12
ram:000934a0  st.w r12,0xcc[r29]
ram:000934a4  st.b r0,0xd0[r29]
ram:000934a8  st.b r0,0xd1[r29]
ram:000934ac  st.h r0,0xd2[r29]
ram:000934b0  mov 0x1,r11
ram:000934b2  st.b r11,0xd4[r29]
ram:000934b6  mov 0xd42f0,r10
ram:000934bc  st.w r10,0xcc[r29]
ram:000934c0  st.b r0,0xd8[r29]
ram:000934c4  movea 0xd8,r29,r16
ram:000934c8  addi 0x1,r16,r17
ram:000934cc  st.b r0,0x0[r17]
ram:000934d0  mov 0xd523c,r15
ram:000934d6  st.w r15,0xdc[r29]
ram:000934da  mov 0xd42b0,r14
ram:000934e0  st.w r14,0xdc[r29]
ram:000934e4  st.b r0,0xe0[r29]
ram:000934e8  st.b r0,0xe1[r29]
ram:000934ec  st.h r0,0xe2[r29]
ram:000934f0  mov 0x1,r13
ram:000934f2  st.b r13,0xe4[r29]
ram:000934f6  mov 0xd42f0,r12
ram:000934fc  st.w r12,0xdc[r29]
ram:00093500  st.b r0,0xe8[r29]
ram:00093504  movea 0xe8,r29,r10
ram:00093508  addi 0x1,r10,r11
ram:0009350c  st.b r0,0x0[r11]
ram:00093510  mov 0x1,r17
ram:00093512  st.b r17,0x90[r29]
ram:00093516  movea 0x8c,r29,r6
ram:0009351a  mov 0x0,r7
ram:0009351c  jarl 0x00089aea,lp
ram:00093520  movea 0x8c,r29,r6
ram:00093524  mov 0x4,r7
ram:00093526  movea 0x22,r0,r8
ram:0009352a  jarl 0x00089c42,lp
ram:0009352e  mov 0x2,r16
ram:00093530  st.b r16,0xa0[r29]
ram:00093534  movea 0x9c,r29,r6
ram:00093538  mov 0x0,r7
ram:0009353a  jarl 0x00089aea,lp
ram:0009353e  movea 0x9c,r29,r6
ram:00093542  mov 0xa,r7
ram:00093544  movea 0x23,r0,r8
ram:00093548  jarl 0x00089c42,lp
ram:0009354c  mov 0x3,r15
ram:0009354e  st.b r15,0xb0[r29]
ram:00093552  movea 0xac,r29,r6
ram:00093556  mov 0x0,r7
ram:00093558  jarl 0x00089aea,lp
ram:0009355c  movea 0xac,r29,r6
ram:00093560  mov 0xa,r7
ram:00093562  movea 0x24,r0,r8
ram:00093566  jarl 0x00089c42,lp
ram:0009356a  mov 0x4,r14
ram:0009356c  st.b r14,0xc0[r29]
ram:00093570  movea 0xbc,r29,r6
ram:00093574  mov 0x0,r7
ram:00093576  jarl 0x00089aea,lp
ram:0009357a  movea 0xbc,r29,r6
ram:0009357e  mov 0xa,r7
ram:00093580  movea 0x25,r0,r8
ram:00093584  jarl 0x00089c42,lp
ram:00093588  mov 0x5,r13
ram:0009358a  st.b r13,0xd0[r29]
ram:0009358e  movea 0xcc,r29,r6
ram:00093592  mov 0x0,r7
ram:00093594  jarl 0x00089aea,lp
ram:00093598  movea 0xcc,r29,r6
ram:0009359c  mov 0xa,r7
ram:0009359e  movea 0x26,r0,r8
ram:000935a2  jarl 0x00089c42,lp
ram:000935a6  mov 0x6,r12
ram:000935a8  st.b r12,0xe0[r29]
ram:000935ac  movea 0xdc,r29,r6
ram:000935b0  mov 0x0,r7
ram:000935b2  jarl 0x00089aea,lp
ram:000935b6  movea 0xdc,r29,r6
ram:000935ba  mov 0xc,r7
ram:000935bc  movea 0x20,r0,r8
ram:000935c0  jarl 0x00089c42,lp
ram:000935c4  mov r29,r6
ram:000935c6  movea 0x8c,r29,r7
ram:000935ca  jarl 0x0008cdec,lp
ram:000935ce  mov r29,r6
ram:000935d0  movea 0x9c,r29,r7
ram:000935d4  jarl 0x0008cdec,lp
ram:000935d8  mov r29,r6
ram:000935da  movea 0xac,r29,r7
ram:000935de  jarl 0x0008cdec,lp
ram:000935e2  mov r29,r6
ram:000935e4  movea 0xbc,r29,r7
ram:000935e8  jarl 0x0008cdec,lp
ram:000935ec  mov r29,r6
ram:000935ee  movea 0xcc,r29,r7
ram:000935f2  jarl 0x0008cdec,lp
ram:000935f6  mov r29,r6
ram:000935f8  movea 0xdc,r29,r7
ram:000935fc  jarl 0x0008cdec,lp
ram:00093600  LAB_ram_00093600: mov r29,r11
ram:00093602  mov r11,r10
ram:00093604  ld.w 0x4[sp],lp
ram:00093608  ld.w 0x0[sp],r29
ram:0009360c  add 0x8,sp
ram:0009360e  jmp [lp]
*/

// CMainPageStandby2_ctor @ ram:000943da  (776 bytes)

/* Page 0x0F: the same without the date; inferred: read in the code, not tried in the emulator */

undefined4 * CMainPageStandby2_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0xec), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CMainPageStandby2Item_vt;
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
    *param_1 = &CMainPageStandby2_vt;
    param_1[0x23] = &CMainPageStandby2Item_vt;
    param_1[0x23] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined1 *)((int)param_1 + 0x91) = 0;
    *(undefined2 *)((int)param_1 + 0x92) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    param_1[0x23] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    param_1[0x27] = &CMainPageStandby2Item_vt;
    param_1[0x27] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    *(undefined2 *)((int)param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0x29) = 1;
    param_1[0x27] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    param_1[0x2b] = &CMainPageStandby2Item_vt;
    param_1[0x2b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)((int)param_1 + 0xb1) = 0;
    *(undefined2 *)((int)param_1 + 0xb2) = 0;
    *(undefined1 *)(param_1 + 0x2d) = 1;
    param_1[0x2b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0xb9) = 0;
    param_1[0x2f] = &CMainPageStandby2Item_vt;
    param_1[0x2f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0xc1) = 0;
    *(undefined2 *)((int)param_1 + 0xc2) = 0;
    *(undefined1 *)(param_1 + 0x31) = 1;
    param_1[0x2f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x32) = 0;
    *(undefined1 *)((int)param_1 + 0xc9) = 0;
    param_1[0x33] = &CMainPageStandby2Item_vt;
    param_1[0x33] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x34) = 0;
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
    *(undefined2 *)((int)param_1 + 0xd2) = 0;
    *(undefined1 *)(param_1 + 0x35) = 1;
    param_1[0x33] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x36) = 0;
    *(undefined1 *)((int)param_1 + 0xd9) = 0;
    param_1[0x37] = &CMainPageStandby2Item_vt;
    param_1[0x37] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(undefined1 *)((int)param_1 + 0xe1) = 0;
    *(undefined2 *)((int)param_1 + 0xe2) = 0;
    *(undefined1 *)(param_1 + 0x39) = 1;
    param_1[0x37] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x3a) = 0;
    *(undefined1 *)((int)param_1 + 0xe9) = 0;
    *(undefined1 *)(param_1 + 3) = 0xf;
    CWodPage_SetCursor(param_1,1);
    CWodPage_SetSize(param_1,6);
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
    CWodPage_SetAttribute(param_1,0xff);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000943da  add -0x8,sp
ram:000943dc  st.w lp,0x4[sp]
ram:000943e0  st.w r29,0x0[sp]
ram:000943e4  mov r6,r29
ram:000943e6  cmp r0,r29
ram:000943e8  bne 0x000943fe
ram:000943ea  movea 0xec,r0,r6
ram:000943ee  jarl 0x000afbec,lp
ram:000943f2  mov r10,r11
ram:000943f4  mov r11,r29
ram:000943f6  cmp r0,r29
ram:000943f8  bne 0x000943fe
ram:000943fa  jr 0x000946d2
ram:000943fe  LAB_ram_000943fe: mov 0xd544c,r17
ram:00094404  st.w r17,0x0[r29]
ram:00094408  mov 0xd44f8,r16
ram:0009440e  st.w r16,0x0[r29]
ram:00094412  st.w r0,0x4[r29]
ram:00094416  st.b r0,0x8[r29]
ram:0009441a  mov 0x1,r15
ram:0009441c  st.b r15,0x9[r29]
ram:00094420  st.b r0,0xa[r29]
ram:00094424  st.b r0,0xb[r29]
ram:00094428  st.b r0,0xc[r29]
ram:0009442c  st.b r0,0xd[r29]
ram:00094430  st.b r0,0xe[r29]
ram:00094434  st.h r0,0x10[r29]
ram:00094438  mov 0xd5464,r14
ram:0009443e  st.w r14,0x0[r29]
ram:00094442  mov 0xd544c,r13
ram:00094448  st.w r13,0x8c[r29]
ram:0009444c  mov 0xd42b0,r12
ram:00094452  st.w r12,0x8c[r29]
ram:00094456  st.b r0,0x90[r29]
ram:0009445a  st.b r0,0x91[r29]
ram:0009445e  st.h r0,0x92[r29]
ram:00094462  mov 0x1,r11
ram:00094464  st.b r11,0x94[r29]
ram:00094468  mov 0xd42f0,r10
ram:0009446e  st.w r10,0x8c[r29]
ram:00094472  st.b r0,0x98[r29]
ram:00094476  movea 0x98,r29,r16
ram:0009447a  addi 0x1,r16,r17
ram:0009447e  st.b r0,0x0[r17]
ram:00094482  mov 0xd544c,r15
ram:00094488  st.w r15,0x9c[r29]
ram:0009448c  mov 0xd42b0,r14
ram:00094492  st.w r14,0x9c[r29]
ram:00094496  st.b r0,0xa0[r29]
ram:0009449a  st.b r0,0xa1[r29]
ram:0009449e  st.h r0,0xa2[r29]
ram:000944a2  mov 0x1,r13
ram:000944a4  st.b r13,0xa4[r29]
ram:000944a8  mov 0xd42f0,r12
ram:000944ae  st.w r12,0x9c[r29]
ram:000944b2  st.b r0,0xa8[r29]
ram:000944b6  movea 0xa8,r29,r10
ram:000944ba  addi 0x1,r10,r11
ram:000944be  st.b r0,0x0[r11]
ram:000944c2  mov 0xd544c,r17
ram:000944c8  st.w r17,0xac[r29]
ram:000944cc  mov 0xd42b0,r16
ram:000944d2  st.w r16,0xac[r29]
ram:000944d6  st.b r0,0xb0[r29]
ram:000944da  st.b r0,0xb1[r29]
ram:000944de  st.h r0,0xb2[r29]
ram:000944e2  mov 0x1,r15
ram:000944e4  st.b r15,0xb4[r29]
ram:000944e8  mov 0xd42f0,r14
ram:000944ee  st.w r14,0xac[r29]
ram:000944f2  st.b r0,0xb8[r29]
ram:000944f6  movea 0xb8,r29,r12
ram:000944fa  addi 0x1,r12,r13
ram:000944fe  st.b r0,0x0[r13]
ram:00094502  mov 0xd544c,r11
ram:00094508  st.w r11,0xbc[r29]
ram:0009450c  mov 0xd42b0,r10
ram:00094512  st.w r10,0xbc[r29]
ram:00094516  st.b r0,0xc0[r29]
ram:0009451a  st.b r0,0xc1[r29]
ram:0009451e  st.h r0,0xc2[r29]
ram:00094522  mov 0x1,r17
ram:00094524  st.b r17,0xc4[r29]
ram:00094528  mov 0xd42f0,r16
ram:0009452e  st.w r16,0xbc[r29]
ram:00094532  st.b r0,0xc8[r29]
ram:00094536  movea 0xc8,r29,r14
ram:0009453a  addi 0x1,r14,r15
ram:0009453e  st.b r0,0x0[r15]
ram:00094542  mov 0xd544c,r13
ram:00094548  st.w r13,0xcc[r29]
ram:0009454c  mov 0xd42b0,r12
ram:00094552  st.w r12,0xcc[r29]
ram:00094556  st.b r0,0xd0[r29]
ram:0009455a  st.b r0,0xd1[r29]
ram:0009455e  st.h r0,0xd2[r29]
ram:00094562  mov 0x1,r11
ram:00094564  st.b r11,0xd4[r29]
ram:00094568  mov 0xd42f0,r10
ram:0009456e  st.w r10,0xcc[r29]
ram:00094572  st.b r0,0xd8[r29]
ram:00094576  movea 0xd8,r29,r16
ram:0009457a  addi 0x1,r16,r17
ram:0009457e  st.b r0,0x0[r17]
ram:00094582  mov 0xd544c,r15
ram:00094588  st.w r15,0xdc[r29]
ram:0009458c  mov 0xd42b0,r14
ram:00094592  st.w r14,0xdc[r29]
ram:00094596  st.b r0,0xe0[r29]
ram:0009459a  st.b r0,0xe1[r29]
ram:0009459e  st.h r0,0xe2[r29]
ram:000945a2  mov 0x1,r13
ram:000945a4  st.b r13,0xe4[r29]
ram:000945a8  mov 0xd42f0,r12
ram:000945ae  st.w r12,0xdc[r29]
ram:000945b2  st.b r0,0xe8[r29]
ram:000945b6  movea 0xe8,r29,r10
ram:000945ba  addi 0x1,r10,r11
ram:000945be  st.b r0,0x0[r11]
ram:000945c2  mov 0xf,r17
ram:000945c4  st.b r17,0xc[r29]
ram:000945c8  mov r29,r6
ram:000945ca  mov 0x1,r7
ram:000945cc  jarl 0x0008d000,lp
ram:000945d0  mov r29,r6
ram:000945d2  mov 0x6,r7
ram:000945d4  jarl 0x0008cfe8,lp
ram:000945d8  mov 0x1,r16
ram:000945da  st.b r16,0x90[r29]
ram:000945de  movea 0x8c,r29,r6
ram:000945e2  mov 0x0,r7
ram:000945e4  jarl 0x00089aea,lp
ram:000945e8  movea 0x8c,r29,r6
ram:000945ec  mov 0x4,r7
ram:000945ee  movea 0x22,r0,r8
ram:000945f2  jarl 0x00089c42,lp
ram:000945f6  mov 0x2,r15
ram:000945f8  st.b r15,0xa0[r29]
ram:000945fc  movea 0x9c,r29,r6
ram:00094600  mov 0x0,r7
ram:00094602  jarl 0x00089aea,lp
ram:00094606  movea 0x9c,r29,r6
ram:0009460a  mov 0xa,r7
ram:0009460c  movea 0x23,r0,r8
ram:00094610  jarl 0x00089c42,lp
ram:00094614  mov 0x3,r14
ram:00094616  st.b r14,0xb0[r29]
ram:0009461a  movea 0xac,r29,r6
ram:0009461e  mov 0x0,r7
ram:00094620  jarl 0x00089aea,lp
ram:00094624  movea 0xac,r29,r6
ram:00094628  mov 0xa,r7
ram:0009462a  movea 0x24,r0,r8
ram:0009462e  jarl 0x00089c42,lp
ram:00094632  mov 0x4,r13
ram:00094634  st.b r13,0xc0[r29]
ram:00094638  movea 0xbc,r29,r6
ram:0009463c  mov 0x0,r7
ram:0009463e  jarl 0x00089aea,lp
ram:00094642  movea 0xbc,r29,r6
ram:00094646  mov 0xa,r7
ram:00094648  movea 0x25,r0,r8
ram:0009464c  jarl 0x00089c42,lp
ram:00094650  mov 0x5,r12
ram:00094652  st.b r12,0xd0[r29]
ram:00094656  movea 0xcc,r29,r6
ram:0009465a  mov 0x0,r7
ram:0009465c  jarl 0x00089aea,lp
ram:00094660  movea 0xcc,r29,r6
ram:00094664  mov 0xa,r7
ram:00094666  movea 0x26,r0,r8
ram:0009466a  jarl 0x00089c42,lp
ram:0009466e  mov 0x6,r11
ram:00094670  st.b r11,0xe0[r29]
ram:00094674  movea 0xdc,r29,r6
ram:00094678  mov 0x0,r7
ram:0009467a  jarl 0x00089aea,lp
ram:0009467e  movea 0xdc,r29,r6
ram:00094682  mov 0xc,r7
ram:00094684  movea 0x20,r0,r8
ram:00094688  jarl 0x00089c42,lp
ram:0009468c  mov r29,r6
ram:0009468e  movea 0x8c,r29,r7
ram:00094692  jarl 0x0008cdec,lp
ram:00094696  mov r29,r6
ram:00094698  movea 0x9c,r29,r7
ram:0009469c  jarl 0x0008cdec,lp
ram:000946a0  mov r29,r6
ram:000946a2  movea 0xac,r29,r7
ram:000946a6  jarl 0x0008cdec,lp
ram:000946aa  mov r29,r6
ram:000946ac  movea 0xbc,r29,r7
ram:000946b0  jarl 0x0008cdec,lp
ram:000946b4  mov r29,r6
ram:000946b6  movea 0xcc,r29,r7
ram:000946ba  jarl 0x0008cdec,lp
ram:000946be  mov r29,r6
ram:000946c0  movea 0xdc,r29,r7
ram:000946c4  jarl 0x0008cdec,lp
ram:000946c8  mov r29,r6
ram:000946ca  movea 0xff,r0,r7
ram:000946ce  jarl 0x0008d020,lp
ram:000946d2  LAB_ram_000946d2: mov r29,r11
ram:000946d4  mov r11,r10
ram:000946d6  ld.w 0x4[sp],lp
ram:000946da  ld.w 0x0[sp],r29
ram:000946de  add 0x8,sp
ram:000946e0  jmp [lp]
*/

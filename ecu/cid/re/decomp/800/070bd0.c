// FuBC_ctor @ ram:00070bd0  (2610 bytes)

/* Board computer function unit with BC1, BC2, instantaneous consumption, outside temperature,
   range, timers, menus and test pages */

int FuBC_ctor(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0xa4b0), param_1 != 0)) {
    CFu_ctor(param_1,4,0xf);
    *(undefined **)(param_1 + 0x70) = &FuBC_vt;
    CBCFunctionItem_ctor(param_1 + 0x80,param_1 + 0x151c,1000,0,0,0);
    CRangePopup_ctor(param_1 + 0x1a8,4);
    *(undefined1 *)(param_1 + 0x6e4) = 0;
    *(undefined1 *)(param_1 + 0x6e5) = 0;
    *(undefined1 *)(param_1 + 0x6e6) = 0;
    CTimerOptScreen_ctor(param_1 + 0x6e8);
    CBCFunctionItem_ctor(param_1 + 0xe5c,0,1000,0,0,0);
    *(undefined4 *)(param_1 + 0xf7c) = 0;
    *(undefined4 *)(param_1 + 0xf80) = 0;
    CBoardComputer_ctor(param_1 + 0xf84,0);
    CBoardComputer_ctor(param_1 + 0x1250,1);
    IC_ctor(param_1 + 0x151c,500);
    *(undefined **)(param_1 + 0x1688) = &CBcFunction_vt;
    *(undefined2 *)(param_1 + 0x1626) = 1000;
    *(undefined4 *)(param_1 + 0x162c) = 2;
    *(undefined4 *)(param_1 + 0x1648) = 0;
    *(undefined4 *)(param_1 + 0x164c) = 0;
    *(undefined1 *)(param_1 + 0x1650) = 0;
    *(undefined4 *)(param_1 + 0x1654) = 0;
    *(undefined **)(param_1 + 0x1664) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x1660,1);
    *(undefined **)(param_1 + 0x1664) = &CInputEngineOn_vt;
    *(undefined4 *)(param_1 + 0x1668) = 5;
    *(undefined **)(param_1 + 0x1670) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x166c,1);
    *(undefined **)(param_1 + 0x1670) = &CInputPowerMode_vt;
    *(undefined4 *)(param_1 + 0x1674) = 0;
    *(undefined4 *)(param_1 + 0x1678) = 0;
    *(undefined4 *)(param_1 + 0x167c) = 0;
    *(undefined4 *)(param_1 + 0x1680) = 0;
    *(undefined4 *)(param_1 + 0x1684) = 0;
    *(undefined **)(param_1 + 0x1688) = &OAT_vt;
    *(undefined1 *)(param_1 + 0x168c) = 0;
    *(undefined1 *)(param_1 + 0x168d) = 0;
    *(undefined4 *)(param_1 + 0x1690) = 0;
    *(undefined2 *)(param_1 + 0x1694) = 0xa0;
    *(undefined2 *)(param_1 + 0x1696) = 0x28;
    *(undefined1 *)(param_1 + 0x1698) = 0;
    *(undefined1 *)(param_1 + 0x1699) = 0;
    *(undefined1 *)(param_1 + 0x169a) = 0;
    *(undefined4 *)(param_1 + 0x169c) = 0;
    *(undefined1 *)(param_1 + 0x16a0) = 0;
    *(undefined1 *)(param_1 + 0x16a1) = 0;
    *(undefined1 *)(param_1 + 0x16a2) = 0;
    *(undefined1 *)(param_1 + 0x16a3) = 1;
    *(undefined1 *)(param_1 + 0x16a4) = 1;
    *(undefined1 *)(param_1 + 0x16a5) = 0;
    *(undefined1 *)(param_1 + 0x16a6) = 0;
    *(undefined2 *)(param_1 + 0x16a8) = 0;
    *(undefined **)(param_1 + 0x16b0) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x16ac,1);
    *(undefined **)(param_1 + 0x16b0) = &CInputSpeed_vt;
    *(undefined **)(param_1 + 0x16b8) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x16b4,1);
    *(undefined **)(param_1 + 0x16b8) = &CInputOutsideTemp_vt;
    *(undefined **)(param_1 + 0x16bc) = &DAT_ram_000cee80;
    *(undefined **)(param_1 + 0x16c4) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x16c0,1);
    *(undefined **)(param_1 + 0x16c4) = &CInputCoolant_vt;
    *(undefined **)(param_1 + 0x172c) = &CBcFunction_vt;
    *(undefined2 *)(param_1 + 0x16ca) = 500;
    *(undefined4 *)(param_1 + 0x16d0) = 3;
    *(undefined4 *)(param_1 + 0x16ec) = 0;
    *(undefined4 *)(param_1 + 0x16f0) = 0;
    *(undefined1 *)(param_1 + 0x16f4) = 0;
    *(undefined4 *)(param_1 + 0x16f8) = 0;
    *(undefined **)(param_1 + 0x1708) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x1704,1);
    *(undefined **)(param_1 + 0x1708) = &CInputEngineOn_vt;
    *(undefined4 *)(param_1 + 0x170c) = 6;
    *(undefined **)(param_1 + 0x1714) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x1710,1);
    *(undefined **)(param_1 + 0x1714) = &CInputPowerMode_vt;
    *(undefined4 *)(param_1 + 0x1718) = 0;
    *(undefined4 *)(param_1 + 0x171c) = 0;
    *(undefined4 *)(param_1 + 0x1720) = 0;
    *(undefined4 *)(param_1 + 0x1724) = 0;
    *(undefined4 *)(param_1 + 0x1728) = 0;
    *(undefined **)(param_1 + 0x172c) = &CRange_vt;
    *(undefined **)(param_1 + 0x1734) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x1730,1);
    *(undefined **)(param_1 + 0x1734) = &CInputSpeed_vt;
    *(undefined **)(param_1 + 0x1b40) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x1b3c,1);
    *(undefined **)(param_1 + 0x1b40) = &CInputFuelSensor_vt;
    cxx_vec_new_default(param_1 + 0x1b94,3,0x18,CDistanceInput_ctor);
    CBcTimer_ctor(param_1 + 0x1c38);
    *(undefined1 *)(param_1 + 0x1c68) = 0x14;
    CBcScreen_ctor(param_1 + 0x1c6c);
    CTestPage_ctor(param_1 + 0x46d0,1);
    *(undefined **)(param_1 + 0x46d0) = &CTestPageHeater_vt;
    CTestPage_ctor(param_1 + 0x5258,0);
    *(undefined **)(param_1 + 0x5258) = &CTestPageDimming_vt;
    CTestPage_ctor(param_1 + 0x5de0,2);
    *(undefined **)(param_1 + 0x5de0) = &CTestPageClock_vt;
    CTestPage_ctor(param_1 + 0x6968,3);
    *(undefined **)(param_1 + 0x6968) = &CTestPageBc_vt;
    CTestPageCC_ctor(param_1 + 0x74f0);
    CTestPage_ctor(&LAB_ram_00008080 + param_1,4);
    *(undefined **)(&LAB_ram_00008080 + param_1) = &CTestPageOat_vt;
    *(undefined1 *)(param_1 + 0x8c08) = 0;
    *(undefined1 *)(param_1 + 0x8c09) = 0;
    *(undefined4 *)(param_1 + 0x8c0c) = 0;
    *(undefined4 *)(param_1 + 0x8c10) = 0;
    *(undefined4 *)(param_1 + 0x8c14) = 4;
    *(undefined **)(param_1 + 0x8c18) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0x8c18) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x8c1c) = 0;
    *(undefined1 *)(param_1 + 0x8c1d) = 0;
    *(undefined2 *)(param_1 + 0x8c1e) = 0;
    *(undefined1 *)(param_1 + 0x8c20) = 1;
    *(undefined **)(param_1 + 0x8c18) = &CWodRawItem_vt;
    os_is_locked[param_1] = (code)0x0;
    *(undefined1 *)(param_1 + 0x8c25) = 0;
    *(undefined **)(param_1 + 0x8c18) = &CBcTitleItem_vt;
    *(undefined **)(param_1 + 0x8e28) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0x8e28) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x8e2c) = 0;
    *(undefined1 *)(param_1 + 0x8e2d) = 0;
    *(undefined2 *)(param_1 + 0x8e2e) = 0;
    *(undefined1 *)(param_1 + 0x8e30) = 1;
    *(undefined **)(param_1 + 0x8e28) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x8e34) = 0;
    *(undefined1 *)(param_1 + 0x8e35) = 0;
    *(undefined **)(param_1 + 0x8e28) = &CBcTitleItem_vt;
    *(undefined **)(os_sem_reset + param_1 + 2) = &CBcMenuItemBase_vt;
    *(undefined **)(os_sem_reset + param_1 + 2) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x903c) = 0;
    *(undefined1 *)(param_1 + 0x903d) = 0;
    *(undefined2 *)(param_1 + 0x903e) = 0;
    *(undefined1 *)(param_1 + 0x9040) = 1;
    *(undefined **)(os_sem_reset + param_1 + 2) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x9044) = 0;
    *(undefined1 *)(param_1 + 0x9045) = 0;
    *(undefined **)(os_sem_reset + param_1 + 2) = &CBcTitleItem_vt;
    *(undefined **)(os_mail_take + param_1 + 6) = &CBcMenuItemBase_vt;
    *(undefined **)(os_mail_take + param_1 + 6) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x924c) = 0;
    *(undefined1 *)(param_1 + 0x924d) = 0;
    *(undefined2 *)(param_1 + 0x924e) = 0;
    *(undefined1 *)(param_1 + 0x9250) = 1;
    *(undefined **)(os_mail_take + param_1 + 6) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x9254) = 0;
    *(undefined1 *)(param_1 + 0x9255) = 0;
    *(undefined **)(os_mail_take + param_1 + 6) = &CBcTitleItem_vt;
    *(undefined **)(param_1 + 0x9458) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0x9458) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x945c) = 0;
    *(undefined1 *)(param_1 + 0x945d) = 0;
    *(undefined2 *)(param_1 + 0x945e) = 0;
    *(undefined1 *)(param_1 + 0x9460) = 1;
    *(undefined **)(param_1 + 0x9458) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x9464) = 0;
    *(undefined1 *)(param_1 + 0x9465) = 0;
    *(undefined **)(param_1 + 0x9458) = &CBcTitleItem_vt;
    *(undefined **)(param_1 + 0x9668) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0x9668) = &CWodItem_vt;
    os_start[param_1 + 2] = (code)0x0;
    *(undefined1 *)(param_1 + 0x966d) = 0;
    *(undefined2 *)(param_1 + 0x966e) = 0;
    *(undefined1 *)(param_1 + 0x9670) = 1;
    *(undefined **)(param_1 + 0x9668) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x9674) = 0;
    *(undefined1 *)(param_1 + 0x9675) = 0;
    *(undefined **)(param_1 + 0x9668) = &CBcTitleItem_vt;
    *(undefined **)(param_1 + 0x9878) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0x9878) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x987c) = 0;
    *(undefined1 *)(param_1 + 0x987d) = 0;
    *(undefined2 *)(param_1 + 0x987e) = 0;
    *(undefined1 *)(param_1 + 0x9880) = 1;
    *(undefined **)(param_1 + 0x9878) = &CWodRawItem_vt;
    can_task_10ms[param_1] = (code)0x0;
    *(undefined1 *)(param_1 + 0x9885) = 0;
    *(undefined **)(param_1 + 0x9878) = &CBcTitleItem_vt;
    *(undefined **)(param_1 + 0x9a88) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0x9a88) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x9a8c) = 0;
    *(undefined1 *)(param_1 + 0x9a8d) = 0;
    *(undefined2 *)(param_1 + 0x9a8e) = 0;
    *(undefined1 *)(param_1 + 0x9a90) = 1;
    *(undefined **)(param_1 + 0x9a88) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x9a94) = 0;
    *(undefined1 *)(param_1 + 0x9a95) = 0;
    *(undefined **)(param_1 + 0x9a88) = &CBcTitleItem_vt;
    *(undefined **)(param_1 + 0x9c98) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0x9c98) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x9c9c) = 0;
    *(undefined1 *)(param_1 + 0x9c9d) = 0;
    *(undefined2 *)(param_1 + 0x9c9e) = 0;
    *(undefined1 *)(param_1 + 0x9ca0) = 1;
    *(undefined **)(param_1 + 0x9c98) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x9ca4) = 0;
    *(undefined1 *)(param_1 + 0x9ca5) = 0;
    *(undefined **)(param_1 + 0x9c98) = &CBcTitleItem_vt;
    *(undefined **)(param_1 + 0x9ea8) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0x9ea8) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x9eac) = 0;
    *(undefined1 *)(param_1 + 0x9ead) = 0;
    *(undefined2 *)(param_1 + 0x9eae) = 0;
    *(undefined1 *)(param_1 + 0x9eb0) = 1;
    *(undefined **)(param_1 + 0x9ea8) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x9eb4) = 0;
    *(undefined1 *)(param_1 + 0x9eb5) = 0;
    *(undefined **)(param_1 + 0x9ea8) = &CBcTitleItem_vt;
    CIceWarningPopup_ctor(param_1 + 0xa0b8,4);
    *(undefined4 *)(param_1 + 0xa4a0) = 0;
    *(undefined **)(param_1 + 0xa4a8) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0xa4a4,1);
    *(undefined **)(param_1 + 0xa4a8) = &CInputPowerMode_vt;
    *(undefined4 *)(param_1 + 0xa4ac) = 1;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1 + 0x74) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 2);
    *(int *)(param_1 + 0x74) = param_1 + 0xf84;
    *(int *)(param_1 + 0x78) = param_1 + 0x1250;
    *(int *)(param_1 + 0x7c) = param_1 + 0x151c;
    *(int *)(param_1 + 0x1a0) = param_1 + 0x1624;
    *(int *)(param_1 + 0x1a4) = param_1 + 0x16c8;
    *(int *)(param_1 + 0x1c64) = param_1 + 0x1c38;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00070bd0  add -0x10,sp
ram:00070bd2  st.w lp,0xc[sp]
ram:00070bd6  st.w r29,0x8[sp]
ram:00070bda  mov r6,r29
ram:00070bdc  cmp r0,r29
ram:00070bde  bne 0x00070bf4
ram:00070be0  ori 0xa4b0,r0,r6
ram:00070be4  jarl 0x000afbec,lp
ram:00070be8  mov r10,r11
ram:00070bea  mov r11,r29
ram:00070bec  cmp r0,r29
ram:00070bee  bne 0x00070bf4
ram:00070bf0  jr 0x000715f0
ram:00070bf4  LAB_ram_00070bf4: mov r29,r6
ram:00070bf6  mov 0x4,r7
ram:00070bf8  mov 0xf,r8
ram:00070bfa  jarl 0x0007028e,lp
ram:00070bfe  mov 0xcf3ac,r17
ram:00070c04  st.w r17,0x70[r29]
ram:00070c08  movea 0x80,r29,r6
ram:00070c0c  movea 0x151c,r29,r7
ram:00070c10  st.w r0,0x0[sp]
ram:00070c14  st.w r0,0x4[sp]
ram:00070c18  movea 0x3e8,r0,r8
ram:00070c1c  mov 0x0,r9
ram:00070c1e  jarl 0x00078c98,lp
ram:00070c22  movea 0x1a8,r29,r6
ram:00070c26  mov 0x4,r7
ram:00070c28  jarl 0x0008170e,lp
ram:00070c2c  st.b r0,0x6e4[r29]
ram:00070c30  st.b r0,0x6e5[r29]
ram:00070c34  st.b r0,0x6e6[r29]
ram:00070c38  movea 0x6e8,r29,r6
ram:00070c3c  jarl 0x0008204e,lp
ram:00070c40  movea 0xe5c,r29,r6
ram:00070c44  st.w r0,0x0[sp]
ram:00070c48  st.w r0,0x4[sp]
ram:00070c4c  mov 0x0,r7
ram:00070c4e  movea 0x3e8,r0,r8
ram:00070c52  mov 0x0,r9
ram:00070c54  jarl 0x00078c98,lp
ram:00070c58  st.w r0,0xf7c[r29]
ram:00070c5c  st.w r0,0xf80[r29]
ram:00070c60  movea 0xf84,r29,r6
ram:00070c64  mov 0x0,r7
ram:00070c66  jarl 0x00070458,lp
ram:00070c6a  movea 0x1250,r29,r6
ram:00070c6e  mov 0x1,r7
ram:00070c70  jarl 0x00070458,lp
ram:00070c74  movea 0x151c,r29,r6
ram:00070c78  movea 0x1f4,r0,r7
ram:00070c7c  jarl 0x0007086a,lp
ram:00070c80  mov 0xcec84,r16
ram:00070c86  st.w r16,0x1688[r29]
ram:00070c8a  movea 0x3e8,r0,r15
ram:00070c8e  st.h r15,0x1626[r29]
ram:00070c92  mov 0x2,r14
ram:00070c94  st.w r14,0x162c[r29]
ram:00070c98  st.w r0,0x1648[r29]
ram:00070c9c  st.w r0,0x164c[r29]
ram:00070ca0  st.b r0,0x1650[r29]
ram:00070ca4  st.w r0,0x1654[r29]
ram:00070ca8  mov 0xcee60,r13
ram:00070cae  st.w r13,0x1664[r29]
ram:00070cb2  movea 0x1660,r29,r6
ram:00070cb6  mov 0x1,r7
ram:00070cb8  jarl 0x000afc6a,lp
ram:00070cbc  mov 0xd0a78,r12
ram:00070cc2  st.w r12,0x1664[r29]
ram:00070cc6  mov 0x5,r11
ram:00070cc8  st.w r11,0x1668[r29]
ram:00070ccc  mov 0xcee60,r10
ram:00070cd2  st.w r10,0x1670[r29]
ram:00070cd6  movea 0x166c,r29,r6
ram:00070cda  mov 0x1,r7
ram:00070cdc  jarl 0x000afc6a,lp
ram:00070ce0  mov 0xd0a98,r17
ram:00070ce6  st.w r17,0x1670[r29]
ram:00070cea  st.w r0,0x1674[r29]
ram:00070cee  st.w r0,0x1678[r29]
ram:00070cf2  st.w r0,0x167c[r29]
ram:00070cf6  st.w r0,0x1680[r29]
ram:00070cfa  st.w r0,0x1684[r29]
ram:00070cfe  mov 0xd02b4,r16
ram:00070d04  st.w r16,0x1688[r29]
ram:00070d08  st.b r0,0x168c[r29]
ram:00070d0c  st.b r0,0x168d[r29]
ram:00070d10  st.w r0,0x1690[r29]
ram:00070d14  movea 0xa0,r0,r15
ram:00070d18  st.h r15,0x1694[r29]
ram:00070d1c  movea 0x28,r0,r14
ram:00070d20  st.h r14,0x1696[r29]
ram:00070d24  st.b r0,0x1698[r29]
ram:00070d28  st.b r0,0x1699[r29]
ram:00070d2c  st.b r0,0x169a[r29]
ram:00070d30  mov 0x0,r13
ram:00070d32  st.w r13,0x169c[r29]
ram:00070d36  st.b r0,0x16a0[r29]
ram:00070d3a  st.b r0,0x16a1[r29]
ram:00070d3e  st.b r0,0x16a2[r29]
ram:00070d42  mov 0x1,r12
ram:00070d44  st.b r12,0x16a3[r29]
ram:00070d48  mov 0x1,r11
ram:00070d4a  st.b r11,0x16a4[r29]
ram:00070d4e  st.b r0,0x16a5[r29]
ram:00070d52  st.b r0,0x16a6[r29]
ram:00070d56  st.h r0,0x16a8[r29]
ram:00070d5a  mov 0xcee60,r10
ram:00070d60  st.w r10,0x16b0[r29]
ram:00070d64  movea 0x16ac,r29,r6
ram:00070d68  mov 0x1,r7
ram:00070d6a  jarl 0x000afc6a,lp
ram:00070d6e  mov 0xd0ab8,r17
ram:00070d74  st.w r17,0x16b0[r29]
ram:00070d78  mov 0xcee60,r16
ram:00070d7e  st.w r16,0x16b8[r29]
ram:00070d82  movea 0x16b4,r29,r6
ram:00070d86  mov 0x1,r7
ram:00070d88  jarl 0x000afc6a,lp
ram:00070d8c  mov 0xd0b18,r15
ram:00070d92  st.w r15,0x16b8[r29]
ram:00070d96  mov 0xcee80,r14
ram:00070d9c  st.w r14,0x16bc[r29]
ram:00070da0  mov 0xcee60,r13
ram:00070da6  st.w r13,0x16c4[r29]
ram:00070daa  movea 0x16c0,r29,r6
ram:00070dae  mov 0x1,r7
ram:00070db0  jarl 0x000afc6a,lp
ram:00070db4  mov 0xd0b38,r12
ram:00070dba  st.w r12,0x16c4[r29]
ram:00070dbe  mov 0xcec84,r11
ram:00070dc4  st.w r11,0x172c[r29]
ram:00070dc8  movea 0x1f4,r0,r10
ram:00070dcc  st.h r10,0x16ca[r29]
ram:00070dd0  mov 0x3,r17
ram:00070dd2  st.w r17,0x16d0[r29]
ram:00070dd6  st.w r0,0x16ec[r29]
ram:00070dda  st.w r0,0x16f0[r29]
ram:00070dde  st.b r0,0x16f4[r29]
ram:00070de2  st.w r0,0x16f8[r29]
ram:00070de6  mov 0xcee60,r16
ram:00070dec  st.w r16,0x1708[r29]
ram:00070df0  movea 0x1704,r29,r6
ram:00070df4  mov 0x1,r7
ram:00070df6  jarl 0x000afc6a,lp
ram:00070dfa  mov 0xd0a78,r15
ram:00070e00  st.w r15,0x1708[r29]
ram:00070e04  mov 0x6,r14
ram:00070e06  st.w r14,0x170c[r29]
ram:00070e0a  mov 0xcee60,r13
ram:00070e10  st.w r13,0x1714[r29]
ram:00070e14  movea 0x1710,r29,r6
ram:00070e18  mov 0x1,r7
ram:00070e1a  jarl 0x000afc6a,lp
ram:00070e1e  mov 0xd0a98,r12
ram:00070e24  st.w r12,0x1714[r29]
ram:00070e28  st.w r0,0x1718[r29]
ram:00070e2c  st.w r0,0x171c[r29]
ram:00070e30  st.w r0,0x1720[r29]
ram:00070e34  st.w r0,0x1724[r29]
ram:00070e38  st.w r0,0x1728[r29]
ram:00070e3c  mov 0xd24a4,r11
ram:00070e42  st.w r11,0x172c[r29]
ram:00070e46  mov 0xcee60,r10
ram:00070e4c  st.w r10,0x1734[r29]
ram:00070e50  movea 0x1730,r29,r6
ram:00070e54  mov 0x1,r7
ram:00070e56  jarl 0x000afc6a,lp
ram:00070e5a  mov 0xd0ab8,r17
ram:00070e60  st.w r17,0x1734[r29]
ram:00070e64  mov 0xcee60,r16
ram:00070e6a  st.w r16,0x1b40[r29]
ram:00070e6e  movea 0x1b3c,r29,r6
ram:00070e72  mov 0x1,r7
ram:00070e74  jarl 0x000afc6a,lp
ram:00070e78  mov 0xd0b58,r15
ram:00070e7e  st.w r15,0x1b40[r29]
ram:00070e82  movea 0x1b94,r29,r6
ram:00070e86  mov 0x703cc,r9
ram:00070e8c  mov 0x3,r7
ram:00070e8e  movea 0x18,r0,r8
ram:00070e92  jarl 0x000af85e,lp
ram:00070e96  movea 0x1c38,r29,r6
ram:00070e9a  jarl 0x00070aa2,lp
ram:00070e9e  movea 0x14,r0,r14
ram:00070ea2  st.b r14,0x1c68[r29]
ram:00070ea6  movea 0x1c6c,r29,r6
ram:00070eaa  jarl 0x000797dc,lp
ram:00070eae  movea 0x46d0,r29,r6
ram:00070eb2  mov 0x1,r7
ram:00070eb4  jarl 0x0007b020,lp
ram:00070eb8  mov 0xd0e84,r13
ram:00070ebe  st.w r13,0x46d0[r29]
ram:00070ec2  movea 0x5258,r29,r6
ram:00070ec6  mov 0x0,r7
ram:00070ec8  jarl 0x0007b020,lp
ram:00070ecc  mov 0xd0fdc,r12
ram:00070ed2  st.w r12,0x5258[r29]
ram:00070ed6  movea 0x5de0,r29,r6
ram:00070eda  mov 0x2,r7
ram:00070edc  jarl 0x0007b020,lp
ram:00070ee0  mov 0xd13f8,r11
ram:00070ee6  st.w r11,0x5de0[r29]
ram:00070eea  movea 0x6968,r29,r6
ram:00070eee  mov 0x3,r7
ram:00070ef0  jarl 0x0007b020,lp
ram:00070ef4  mov 0xd12a0,r10
ram:00070efa  st.w r10,0x6968[r29]
ram:00070efe  movea 0x74f0,r29,r6
ram:00070f02  jarl 0x00070b54,lp
ram:00070f06  movhi 0x1,r29,r6
ram:00070f0a  movea -0x7f80,r6,r6
ram:00070f0e  mov 0x4,r7
ram:00070f10  jarl 0x0007b020,lp
ram:00070f14  mov 0xd1144,r17
ram:00070f1a  movhi 0x1,r29,r18
ram:00070f1e  movea -0x7f80,r18,r18
ram:00070f22  st.w r17,0x0[r18]
ram:00070f26  movhi 0x1,r29,r18
ram:00070f2a  movea -0x73f8,r18,r18
ram:00070f2e  st.b r0,0x0[r18]
ram:00070f32  movhi 0x1,r29,r18
ram:00070f36  movea -0x73f7,r18,r18
ram:00070f3a  st.b r0,0x0[r18]
ram:00070f3e  movhi 0x1,r29,r18
ram:00070f42  movea -0x73f4,r18,r18
ram:00070f46  st.w r0,0x0[r18]
ram:00070f4a  movhi 0x1,r29,r18
ram:00070f4e  movea -0x73f0,r18,r18
ram:00070f52  st.w r0,0x0[r18]
ram:00070f56  mov 0x4,r16
ram:00070f58  movhi 0x1,r29,r18
ram:00070f5c  movea -0x73ec,r18,r18
ram:00070f60  st.w r16,0x0[r18]
ram:00070f64  mov 0xcee08,r15
ram:00070f6a  movhi 0x1,r29,r18
ram:00070f6e  movea -0x73e8,r18,r18
ram:00070f72  st.w r15,0x0[r18]
ram:00070f76  mov 0xd42b0,r14
ram:00070f7c  movhi 0x1,r29,r18
ram:00070f80  movea -0x73e8,r18,r18
ram:00070f84  st.w r14,0x0[r18]
ram:00070f88  movhi 0x1,r29,r18
ram:00070f8c  movea -0x73e4,r18,r18
ram:00070f90  st.b r0,0x0[r18]
ram:00070f94  movhi 0x1,r29,r18
ram:00070f98  movea -0x73e3,r18,r18
ram:00070f9c  st.b r0,0x0[r18]
ram:00070fa0  movhi 0x1,r29,r18
ram:00070fa4  movea -0x73e2,r18,r18
ram:00070fa8  st.h r0,0x0[r18]
ram:00070fac  mov 0x1,r13
ram:00070fae  movhi 0x1,r29,r18
ram:00070fb2  movea -0x73e0,r18,r18
ram:00070fb6  st.b r13,0x0[r18]
ram:00070fba  mov 0xd42f0,r12
ram:00070fc0  movhi 0x1,r29,r18
ram:00070fc4  movea -0x73e8,r18,r18
ram:00070fc8  st.w r12,0x0[r18]
ram:00070fcc  movhi 0x1,r29,r18
ram:00070fd0  movea -0x73dc,r18,r18
ram:00070fd4  st.b r0,0x0[r18]
ram:00070fd8  movhi 0x1,r29,r10
ram:00070fdc  movea -0x73dc,r10,r10
ram:00070fe0  addi 0x1,r10,r11
ram:00070fe4  st.b r0,0x0[r11]
ram:00070fe8  mov 0xcee20,r17
ram:00070fee  movhi 0x1,r29,r18
ram:00070ff2  movea -0x73e8,r18,r18
ram:00070ff6  st.w r17,0x0[r18]
ram:00070ffa  mov 0xcee08,r16
ram:00071000  movhi 0x1,r29,r18
ram:00071004  movea -0x71d8,r18,r18
ram:00071008  st.w r16,0x0[r18]
ram:0007100c  mov 0xd42b0,r15
ram:00071012  movhi 0x1,r29,r18
ram:00071016  movea -0x71d8,r18,r18
ram:0007101a  st.w r15,0x0[r18]
ram:0007101e  movhi 0x1,r29,r18
ram:00071022  movea -0x71d4,r18,r18
ram:00071026  st.b r0,0x0[r18]
ram:0007102a  movhi 0x1,r29,r18
ram:0007102e  movea -0x71d3,r18,r18
ram:00071032  st.b r0,0x0[r18]
ram:00071036  movhi 0x1,r29,r18
ram:0007103a  movea -0x71d2,r18,r18
ram:0007103e  st.h r0,0x0[r18]
ram:00071042  mov 0x1,r14
ram:00071044  movhi 0x1,r29,r18
ram:00071048  movea -0x71d0,r18,r18
ram:0007104c  st.b r14,0x0[r18]
ram:00071050  mov 0xd42f0,r13
ram:00071056  movhi 0x1,r29,r18
ram:0007105a  movea -0x71d8,r18,r18
ram:0007105e  st.w r13,0x0[r18]
ram:00071062  movhi 0x1,r29,r18
ram:00071066  movea -0x71cc,r18,r18
ram:0007106a  st.b r0,0x0[r18]
ram:0007106e  movhi 0x1,r29,r11
ram:00071072  movea -0x71cc,r11,r11
ram:00071076  addi 0x1,r11,r12
ram:0007107a  st.b r0,0x0[r12]
ram:0007107e  mov 0xcee20,r10
ram:00071084  movhi 0x1,r29,r18
ram:00071088  movea -0x71d8,r18,r18
ram:0007108c  st.w r10,0x0[r18]
ram:00071090  mov 0xcee08,r17
ram:00071096  movhi 0x1,r29,r18
ram:0007109a  movea -0x6fc8,r18,r18
ram:0007109e  st.w r17,0x0[r18]
ram:000710a2  mov 0xd42b0,r16
ram:000710a8  movhi 0x1,r29,r18
ram:000710ac  movea -0x6fc8,r18,r18
ram:000710b0  st.w r16,0x0[r18]
ram:000710b4  movhi 0x1,r29,r18
ram:000710b8  movea -0x6fc4,r18,r18
ram:000710bc  st.b r0,0x0[r18]
ram:000710c0  movhi 0x1,r29,r18
ram:000710c4  movea -0x6fc3,r18,r18
ram:000710c8  st.b r0,0x0[r18]
ram:000710cc  movhi 0x1,r29,r18
ram:000710d0  movea -0x6fc2,r18,r18
ram:000710d4  st.h r0,0x0[r18]
ram:000710d8  mov 0x1,r15
ram:000710da  movhi 0x1,r29,r18
ram:000710de  movea -0x6fc0,r18,r18
ram:000710e2  st.b r15,0x0[r18]
ram:000710e6  mov 0xd42f0,r14
ram:000710ec  movhi 0x1,r29,r18
ram:000710f0  movea -0x6fc8,r18,r18
ram:000710f4  st.w r14,0x0[r18]
ram:000710f8  movhi 0x1,r29,r18
ram:000710fc  movea -0x6fbc,r18,r18
ram:00071100  st.b r0,0x0[r18]
ram:00071104  movhi 0x1,r29,r12
ram:00071108  movea -0x6fbc,r12,r12
ram:0007110c  addi 0x1,r12,r13
ram:00071110  st.b r0,0x0[r13]
ram:00071114  mov 0xcee20,r11
ram:0007111a  movhi 0x1,r29,r18
ram:0007111e  movea -0x6fc8,r18,r18
ram:00071122  st.w r11,0x0[r18]
ram:00071126  mov 0xcee08,r10
ram:0007112c  movhi 0x1,r29,r18
ram:00071130  movea -0x6db8,r18,r18
ram:00071134  st.w r10,0x0[r18]
ram:00071138  mov 0xd42b0,r17
ram:0007113e  movhi 0x1,r29,r18
ram:00071142  movea -0x6db8,r18,r18
ram:00071146  st.w r17,0x0[r18]
ram:0007114a  movhi 0x1,r29,r18
ram:0007114e  movea -0x6db4,r18,r18
ram:00071152  st.b r0,0x0[r18]
ram:00071156  movhi 0x1,r29,r18
ram:0007115a  movea -0x6db3,r18,r18
ram:0007115e  st.b r0,0x0[r18]
ram:00071162  movhi 0x1,r29,r18
ram:00071166  movea -0x6db2,r18,r18
ram:0007116a  st.h r0,0x0[r18]
ram:0007116e  mov 0x1,r16
ram:00071170  movhi 0x1,r29,r18
ram:00071174  movea -0x6db0,r18,r18
ram:00071178  st.b r16,0x0[r18]
ram:0007117c  mov 0xd42f0,r15
ram:00071182  movhi 0x1,r29,r18
ram:00071186  movea -0x6db8,r18,r18
ram:0007118a  st.w r15,0x0[r18]
ram:0007118e  movhi 0x1,r29,r18
ram:00071192  movea -0x6dac,r18,r18
ram:00071196  st.b r0,0x0[r18]
ram:0007119a  movhi 0x1,r29,r13
ram:0007119e  movea -0x6dac,r13,r13
ram:000711a2  addi 0x1,r13,r14
ram:000711a6  st.b r0,0x0[r14]
ram:000711aa  mov 0xcee20,r12
ram:000711b0  movhi 0x1,r29,r18
ram:000711b4  movea -0x6db8,r18,r18
ram:000711b8  st.w r12,0x0[r18]
ram:000711bc  mov 0xcee08,r11
ram:000711c2  movhi 0x1,r29,r18
ram:000711c6  movea -0x6ba8,r18,r18
ram:000711ca  st.w r11,0x0[r18]
ram:000711ce  mov 0xd42b0,r10
ram:000711d4  movhi 0x1,r29,r18
ram:000711d8  movea -0x6ba8,r18,r18
ram:000711dc  st.w r10,0x0[r18]
ram:000711e0  movhi 0x1,r29,r18
ram:000711e4  movea -0x6ba4,r18,r18
ram:000711e8  st.b r0,0x0[r18]
ram:000711ec  movhi 0x1,r29,r18
ram:000711f0  movea -0x6ba3,r18,r18
ram:000711f4  st.b r0,0x0[r18]
ram:000711f8  movhi 0x1,r29,r18
ram:000711fc  movea -0x6ba2,r18,r18
ram:00071200  st.h r0,0x0[r18]
ram:00071204  mov 0x1,r17
ram:00071206  movhi 0x1,r29,r18
ram:0007120a  movea -0x6ba0,r18,r18
ram:0007120e  st.b r17,0x0[r18]
ram:00071212  mov 0xd42f0,r16
ram:00071218  movhi 0x1,r29,r18
ram:0007121c  movea -0x6ba8,r18,r18
ram:00071220  st.w r16,0x0[r18]
ram:00071224  movhi 0x1,r29,r18
ram:00071228  movea -0x6b9c,r18,r18
ram:0007122c  st.b r0,0x0[r18]
ram:00071230  movhi 0x1,r29,r14
ram:00071234  movea -0x6b9c,r14,r14
ram:00071238  addi 0x1,r14,r15
ram:0007123c  st.b r0,0x0[r15]
ram:00071240  mov 0xcee20,r13
ram:00071246  movhi 0x1,r29,r18
ram:0007124a  movea -0x6ba8,r18,r18
ram:0007124e  st.w r13,0x0[r18]
ram:00071252  mov 0xcee08,r12
ram:00071258  movhi 0x1,r29,r18
ram:0007125c  movea -0x6998,r18,r18
ram:00071260  st.w r12,0x0[r18]
ram:00071264  mov 0xd42b0,r11
ram:0007126a  movhi 0x1,r29,r18
ram:0007126e  movea -0x6998,r18,r18
ram:00071272  st.w r11,0x0[r18]
ram:00071276  movhi 0x1,r29,r18
ram:0007127a  movea -0x6994,r18,r18
ram:0007127e  st.b r0,0x0[r18]
ram:00071282  movhi 0x1,r29,r18
ram:00071286  movea -0x6993,r18,r18
ram:0007128a  st.b r0,0x0[r18]
ram:0007128e  movhi 0x1,r29,r18
ram:00071292  movea -0x6992,r18,r18
ram:00071296  st.h r0,0x0[r18]
ram:0007129a  mov 0x1,r10
ram:0007129c  movhi 0x1,r29,r18
ram:000712a0  movea -0x6990,r18,r18
ram:000712a4  st.b r10,0x0[r18]
ram:000712a8  mov 0xd42f0,r17
ram:000712ae  movhi 0x1,r29,r18
ram:000712b2  movea -0x6998,r18,r18
ram:000712b6  st.w r17,0x0[r18]
ram:000712ba  movhi 0x1,r29,r18
ram:000712be  movea -0x698c,r18,r18
ram:000712c2  st.b r0,0x0[r18]
ram:000712c6  movhi 0x1,r29,r15
ram:000712ca  movea -0x698c,r15,r15
ram:000712ce  addi 0x1,r15,r16
ram:000712d2  st.b r0,0x0[r16]
ram:000712d6  mov 0xcee20,r14
ram:000712dc  movhi 0x1,r29,r18
ram:000712e0  movea -0x6998,r18,r18
ram:000712e4  st.w r14,0x0[r18]
ram:000712e8  mov 0xcee08,r13
ram:000712ee  movhi 0x1,r29,r18
ram:000712f2  movea -0x6788,r18,r18
ram:000712f6  st.w r13,0x0[r18]
ram:000712fa  mov 0xd42b0,r12
ram:00071300  movhi 0x1,r29,r18
ram:00071304  movea -0x6788,r18,r18
ram:00071308  st.w r12,0x0[r18]
ram:0007130c  movhi 0x1,r29,r18
ram:00071310  movea -0x6784,r18,r18
ram:00071314  st.b r0,0x0[r18]
ram:00071318  movhi 0x1,r29,r18
ram:0007131c  movea -0x6783,r18,r18
ram:00071320  st.b r0,0x0[r18]
ram:00071324  movhi 0x1,r29,r18
ram:00071328  movea -0x6782,r18,r18
ram:0007132c  st.h r0,0x0[r18]
ram:00071330  mov 0x1,r11
ram:00071332  movhi 0x1,r29,r18
ram:00071336  movea -0x6780,r18,r18
ram:0007133a  st.b r11,0x0[r18]
ram:0007133e  mov 0xd42f0,r10
ram:00071344  movhi 0x1,r29,r18
ram:00071348  movea -0x6788,r18,r18
ram:0007134c  st.w r10,0x0[r18]
ram:00071350  movhi 0x1,r29,r18
ram:00071354  movea -0x677c,r18,r18
ram:00071358  st.b r0,0x0[r18]
ram:0007135c  movhi 0x1,r29,r16
ram:00071360  movea -0x677c,r16,r16
ram:00071364  addi 0x1,r16,r17
ram:00071368  st.b r0,0x0[r17]
ram:0007136c  mov 0xcee20,r15
ram:00071372  movhi 0x1,r29,r18
ram:00071376  movea -0x6788,r18,r18
ram:0007137a  st.w r15,0x0[r18]
ram:0007137e  mov 0xcee08,r14
ram:00071384  movhi 0x1,r29,r18
ram:00071388  movea -0x6578,r18,r18
ram:0007138c  st.w r14,0x0[r18]
ram:00071390  mov 0xd42b0,r13
ram:00071396  movhi 0x1,r29,r18
ram:0007139a  movea -0x6578,r18,r18
ram:0007139e  st.w r13,0x0[r18]
ram:000713a2  movhi 0x1,r29,r18
ram:000713a6  movea -0x6574,r18,r18
ram:000713aa  st.b r0,0x0[r18]
ram:000713ae  movhi 0x1,r29,r18
ram:000713b2  movea -0x6573,r18,r18
ram:000713b6  st.b r0,0x0[r18]
ram:000713ba  movhi 0x1,r29,r18
ram:000713be  movea -0x6572,r18,r18
ram:000713c2  st.h r0,0x0[r18]
ram:000713c6  mov 0x1,r12
ram:000713c8  movhi 0x1,r29,r18
ram:000713cc  movea -0x6570,r18,r18
ram:000713d0  st.b r12,0x0[r18]
ram:000713d4  mov 0xd42f0,r11
ram:000713da  movhi 0x1,r29,r18
ram:000713de  movea -0x6578,r18,r18
ram:000713e2  st.w r11,0x0[r18]
ram:000713e6  movhi 0x1,r29,r18
ram:000713ea  movea -0x656c,r18,r18
ram:000713ee  st.b r0,0x0[r18]
ram:000713f2  movhi 0x1,r29,r17
ram:000713f6  movea -0x656c,r17,r17
ram:000713fa  addi 0x1,r17,r10
ram:000713fe  st.b r0,0x0[r10]
ram:00071402  mov 0xcee20,r16
ram:00071408  movhi 0x1,r29,r18
ram:0007140c  movea -0x6578,r18,r18
ram:00071410  st.w r16,0x0[r18]
ram:00071414  mov 0xcee08,r15
ram:0007141a  movhi 0x1,r29,r18
ram:0007141e  movea -0x6368,r18,r18
ram:00071422  st.w r15,0x0[r18]
ram:00071426  mov 0xd42b0,r14
ram:0007142c  movhi 0x1,r29,r18
ram:00071430  movea -0x6368,r18,r18
ram:00071434  st.w r14,0x0[r18]
ram:00071438  movhi 0x1,r29,r18
ram:0007143c  movea -0x6364,r18,r18
ram:00071440  st.b r0,0x0[r18]
ram:00071444  movhi 0x1,r29,r18
ram:00071448  movea -0x6363,r18,r18
ram:0007144c  st.b r0,0x0[r18]
ram:00071450  movhi 0x1,r29,r18
ram:00071454  movea -0x6362,r18,r18
ram:00071458  st.h r0,0x0[r18]
ram:0007145c  mov 0x1,r13
ram:0007145e  movhi 0x1,r29,r18
ram:00071462  movea -0x6360,r18,r18
ram:00071466  st.b r13,0x0[r18]
ram:0007146a  mov 0xd42f0,r12
ram:00071470  movhi 0x1,r29,r18
ram:00071474  movea -0x6368,r18,r18
ram:00071478  st.w r12,0x0[r18]
ram:0007147c  movhi 0x1,r29,r18
ram:00071480  movea -0x635c,r18,r18
ram:00071484  st.b r0,0x0[r18]
ram:00071488  movhi 0x1,r29,r10
ram:0007148c  movea -0x635c,r10,r10
ram:00071490  addi 0x1,r10,r11
ram:00071494  st.b r0,0x0[r11]
ram:00071498  mov 0xcee20,r17
ram:0007149e  movhi 0x1,r29,r18
ram:000714a2  movea -0x6368,r18,r18
ram:000714a6  st.w r17,0x0[r18]
ram:000714aa  mov 0xcee08,r16
ram:000714b0  movhi 0x1,r29,r18
ram:000714b4  movea -0x6158,r18,r18
ram:000714b8  st.w r16,0x0[r18]
ram:000714bc  mov 0xd42b0,r15
ram:000714c2  movhi 0x1,r29,r18
ram:000714c6  movea -0x6158,r18,r18
ram:000714ca  st.w r15,0x0[r18]
ram:000714ce  movhi 0x1,r29,r18
ram:000714d2  movea -0x6154,r18,r18
ram:000714d6  st.b r0,0x0[r18]
ram:000714da  movhi 0x1,r29,r18
ram:000714de  movea -0x6153,r18,r18
ram:000714e2  st.b r0,0x0[r18]
ram:000714e6  movhi 0x1,r29,r18
ram:000714ea  movea -0x6152,r18,r18
ram:000714ee  st.h r0,0x0[r18]
ram:000714f2  mov 0x1,r14
ram:000714f4  movhi 0x1,r29,r18
ram:000714f8  movea -0x6150,r18,r18
ram:000714fc  st.b r14,0x0[r18]
ram:00071500  mov 0xd42f0,r13
ram:00071506  movhi 0x1,r29,r18
ram:0007150a  movea -0x6158,r18,r18
ram:0007150e  st.w r13,0x0[r18]
ram:00071512  movhi 0x1,r29,r18
ram:00071516  movea -0x614c,r18,r18
ram:0007151a  st.b r0,0x0[r18]
ram:0007151e  movhi 0x1,r29,r11
ram:00071522  movea -0x614c,r11,r11
ram:00071526  addi 0x1,r11,r12
ram:0007152a  st.b r0,0x0[r12]
ram:0007152e  mov 0xcee20,r10
ram:00071534  movhi 0x1,r29,r18
ram:00071538  movea -0x6158,r18,r18
ram:0007153c  st.w r10,0x0[r18]
ram:00071540  movhi 0x1,r29,r6
ram:00071544  movea -0x5f48,r6,r6
ram:00071548  mov 0x4,r7
ram:0007154a  jarl 0x00076670,lp
ram:0007154e  movhi 0x1,r29,r18
ram:00071552  movea -0x5b60,r18,r18
ram:00071556  st.w r0,0x0[r18]
ram:0007155a  mov 0xcee60,r17
ram:00071560  movhi 0x1,r29,r18
ram:00071564  movea -0x5b58,r18,r18
ram:00071568  st.w r17,0x0[r18]
ram:0007156c  movhi 0x1,r29,r6
ram:00071570  movea -0x5b5c,r6,r6
ram:00071574  mov 0x1,r7
ram:00071576  jarl 0x000afc6a,lp
ram:0007157a  mov 0xd0a98,r16
ram:00071580  movhi 0x1,r29,r18
ram:00071584  movea -0x5b58,r18,r18
ram:00071588  st.w r16,0x0[r18]
ram:0007158c  mov 0x1,r15
ram:0007158e  movhi 0x1,r29,r18
ram:00071592  movea -0x5b54,r18,r18
ram:00071596  st.w r15,0x0[r18]
ram:0007159a  mov 0x0,r15
ram:0007159c  LAB_ram_0007159c: mov r15,r13
ram:0007159e  shl 0x2,r13
ram:000715a0  mov r13,r14
ram:000715a2  movea 0x74,r29,r11
ram:000715a6  mov r14,r12
ram:000715a8  add r11,r12
ram:000715aa  st.w r0,0x0[r12]
ram:000715ae  add 0x1,r15
ram:000715b0  zxb r15
ram:000715b2  mov r15,r10
ram:000715b4  cmp 0x2,r10
ram:000715b6  bc 0x0007159c
ram:000715b8  movea 0xf84,r29,r17
ram:000715bc  st.w r17,0x74[r29]
ram:000715c0  movea 0x74,r29,r15
ram:000715c4  addi 0x4,r15,r16
ram:000715c8  movea 0x1250,r29,r14
ram:000715cc  st.w r14,0x0[r16]
ram:000715d0  movea 0x151c,r29,r13
ram:000715d4  st.w r13,0x7c[r29]
ram:000715d8  movea 0x1624,r29,r12
ram:000715dc  st.w r12,0x1a0[r29]
ram:000715e0  movea 0x16c8,r29,r11
ram:000715e4  st.w r11,0x1a4[r29]
ram:000715e8  movea 0x1c38,r29,r10
ram:000715ec  st.w r10,0x1c64[r29]
ram:000715f0  LAB_ram_000715f0: mov r29,r11
ram:000715f2  mov r11,r10
ram:000715f4  ld.w 0xc[sp],lp
ram:000715f8  ld.w 0x8[sp],r29
ram:000715fc  addi 0x10,sp,sp
ram:00071600  jmp [lp]
*/

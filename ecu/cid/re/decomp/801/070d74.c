// FuBC_ctor @ ram:00070d74  (3106 bytes)

/* Board computer function unit with BC1, BC2, instantaneous consumption, outside temperature,
   range, timers, menus and test pages */

int FuBC_ctor(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0xacac), param_1 != 0)) {
    CFu_ctor(param_1,4,0xf);
    *(undefined **)(param_1 + 0x70) = &FuBC_vt;
    CBCFunctionItem_ctor(param_1 + 0x84,param_1 + 0x1648,1000,0,0,0);
    CBCFunctionItem_ctor(param_1 + 0x1a4,param_1 + 0x1750,1000,0,0,0);
    CRangePopup_ctor(param_1 + 0x2cc,4);
    *(undefined1 *)(param_1 + 0x808) = 0;
    *(undefined1 *)(param_1 + 0x809) = 0;
    *(undefined1 *)(param_1 + 0x80a) = 0;
    CTimerOptScreen_ctor(param_1 + 0x80c);
    CBCFunctionItem_ctor(param_1 + 0xf80,0,1000,0,0,0);
    *(undefined4 *)(param_1 + 0x10a0) = 0;
    *(undefined4 *)(param_1 + 0x10a4) = 0;
    CBoardComputer_ctor(param_1 + 0x10a8,0);
    CBoardComputer_ctor(param_1 + 0x1378,1);
    IC_ctor(param_1 + 0x1648,500);
    CSpeed_ctor(param_1 + 0x1750,200);
    *(undefined **)(param_1 + 0x1854) = &CBcFunction_vt;
    *(undefined2 *)(param_1 + 0x17f2) = 1000;
    *(undefined4 *)(param_1 + 0x17f8) = 2;
    *(undefined4 *)(param_1 + 0x1814) = 0;
    *(undefined4 *)(param_1 + 0x1818) = 0;
    *(undefined1 *)(param_1 + 0x181c) = 0;
    *(undefined4 *)(param_1 + 0x1820) = 0;
    *(undefined **)(param_1 + 0x1830) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x182c,1);
    *(undefined **)(param_1 + 0x1830) = &CInputEngineOn_vt;
    *(undefined4 *)(param_1 + 0x1834) = 5;
    *(undefined **)(param_1 + 0x183c) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x1838,1);
    *(undefined **)(param_1 + 0x183c) = &CInputPowerMode_vt;
    *(undefined4 *)(param_1 + 0x1840) = 0;
    *(undefined4 *)(param_1 + 0x1844) = 0;
    *(undefined4 *)(param_1 + 0x1848) = 0;
    *(undefined4 *)(param_1 + 0x184c) = 0;
    *(undefined4 *)(param_1 + 0x1850) = 0;
    *(undefined **)(param_1 + 0x1854) = &OAT_vt;
    *(undefined1 *)(param_1 + 0x1858) = 0;
    *(undefined1 *)(param_1 + 0x1859) = 0;
    *(undefined4 *)(param_1 + 0x185c) = 0;
    *(undefined2 *)(param_1 + 0x1860) = 0xa0;
    *(undefined2 *)(param_1 + 0x1862) = 0x28;
    *(undefined1 *)(param_1 + 0x1864) = 0;
    *(undefined1 *)(param_1 + 0x1865) = 0;
    *(undefined1 *)(param_1 + 0x1866) = 0;
    *(undefined4 *)(param_1 + 0x1868) = 0;
    *(undefined1 *)(param_1 + 0x186c) = 0;
    *(undefined1 *)(param_1 + 0x186d) = 0;
    *(undefined1 *)(param_1 + 0x186e) = 0;
    *(undefined1 *)(param_1 + 0x186f) = 1;
    *(undefined1 *)(param_1 + 0x1870) = 1;
    *(undefined1 *)(param_1 + 0x1871) = 0;
    *(undefined1 *)(param_1 + 0x1872) = 0;
    *(undefined2 *)(param_1 + 0x1874) = 0;
    *(undefined **)(param_1 + 0x187c) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x1878,1);
    *(undefined **)(param_1 + 0x187c) = &CInputSpeed_vt;
    *(undefined **)(param_1 + 0x1884) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x1880,1);
    *(undefined **)(param_1 + 0x1884) = &CInputOutsideTemp_vt;
    *(undefined **)(param_1 + 0x1888) = &DAT_ram_000cfea0;
    *(undefined **)(param_1 + 0x1890) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x188c,1);
    *(undefined **)(param_1 + 0x1890) = &CInputCoolant_vt;
    *(undefined **)(param_1 + 0x18f8) = &CBcFunction_vt;
    *(undefined2 *)(param_1 + 0x1896) = 500;
    *(undefined4 *)(param_1 + 0x189c) = 3;
    *(undefined4 *)(param_1 + 0x18b8) = 0;
    *(undefined4 *)(param_1 + 0x18bc) = 0;
    *(undefined1 *)(param_1 + 0x18c0) = 0;
    *(undefined4 *)(param_1 + 0x18c4) = 0;
    *(undefined **)(param_1 + 0x18d4) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x18d0,1);
    *(undefined **)(param_1 + 0x18d4) = &CInputEngineOn_vt;
    *(undefined4 *)(param_1 + 0x18d8) = 6;
    *(undefined **)(param_1 + 0x18e0) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x18dc,1);
    *(undefined **)(param_1 + 0x18e0) = &CInputPowerMode_vt;
    *(undefined4 *)(param_1 + 0x18e4) = 0;
    *(undefined4 *)(param_1 + 0x18e8) = 0;
    *(undefined4 *)(param_1 + 0x18ec) = 0;
    *(undefined4 *)(param_1 + 0x18f0) = 0;
    *(undefined4 *)(param_1 + 0x18f4) = 0;
    *(undefined **)(param_1 + 0x18f8) = &CRange_vt;
    *(undefined **)(param_1 + 0x1900) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x18fc,1);
    *(undefined **)(param_1 + 0x1900) = &CInputSpeed_vt;
    *(undefined **)(param_1 + 0x1d0c) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x1d08,1);
    *(undefined **)(param_1 + 0x1d0c) = &CInputFuelSensor_vt;
    cxx_vec_new_default(param_1 + 0x1d60,3,0x18,CDistanceInput_ctor);
    CBcTimer_ctor(param_1 + 0x1e04);
    *(undefined1 *)(param_1 + 0x1e34) = 0x14;
    CBcScreen_ctor(param_1 + 0x1e38);
    CTestPage_ctor(param_1 + 0x489c,1);
    *(undefined **)(param_1 + 0x489c) = &CTestPageHeater_vt;
    CTestPage_ctor(param_1 + 0x5424,0);
    *(undefined **)(param_1 + 0x5424) = &CTestPageDimming_vt;
    CTestPage_ctor(param_1 + 0x5fac,2);
    *(undefined **)(param_1 + 0x5fac) = &CTestPageClock_vt;
    CTestPage_ctor(param_1 + 0x6b34,3);
    *(undefined **)(param_1 + 0x6b34) = &CTestPageBc_vt;
    CTestPageCC_ctor(param_1 + 0x76bc);
    CTestPage_ctor(&LAB_ram_0000824c + param_1,4);
    *(undefined **)(&LAB_ram_0000824c + param_1) = &CTestPageOat_vt;
    *(undefined1 *)(param_1 + 0x8dd4) = 0;
    *(undefined1 *)(param_1 + 0x8dd5) = 0;
    *(undefined4 *)(param_1 + 0x8dd8) = 0;
    *(undefined4 *)(param_1 + 0x8ddc) = 0;
    *(undefined4 *)(param_1 + 0x8de0) = 4;
    *(undefined **)(param_1 + 0x8de4) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0x8de4) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x8de8) = 0;
    *(undefined1 *)(param_1 + 0x8de9) = 0;
    *(undefined2 *)(param_1 + 0x8dea) = 0;
    *(undefined1 *)(param_1 + 0x8dec) = 1;
    *(undefined **)(param_1 + 0x8de4) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x8df0) = 0;
    *(undefined1 *)(param_1 + 0x8df1) = 0;
    *(undefined **)(param_1 + 0x8de4) = &CBcTitleItem_vt;
    *(undefined **)(param_1 + 0x8ff4) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0x8ff4) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x8ff8) = 0;
    *(undefined1 *)(param_1 + 0x8ff9) = 0;
    *(undefined2 *)(param_1 + 0x8ffa) = 0;
    *(undefined1 *)(param_1 + 0x8ffc) = 1;
    *(undefined **)(param_1 + 0x8ff4) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x9000) = 0;
    *(undefined1 *)(param_1 + 0x9001) = 0;
    *(undefined **)(param_1 + 0x8ff4) = &CBcTitleItem_vt;
    *(undefined **)(param_1 + 0x9204) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0x9204) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x9208) = 0;
    *(undefined1 *)(param_1 + 0x9209) = 0;
    *(undefined2 *)(param_1 + 0x920a) = 0;
    *(undefined1 *)(param_1 + 0x920c) = 1;
    *(undefined **)(param_1 + 0x9204) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x9210) = 0;
    *(undefined1 *)(param_1 + 0x9211) = 0;
    *(undefined **)(param_1 + 0x9204) = &CBcTitleItem_vt;
    *(undefined **)(param_1 + 0x9414) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0x9414) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x9418) = 0;
    *(undefined1 *)(param_1 + 0x9419) = 0;
    *(undefined2 *)(param_1 + 0x941a) = 0;
    *(undefined1 *)(param_1 + 0x941c) = 1;
    *(undefined **)(param_1 + 0x9414) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x9420) = 0;
    *(undefined1 *)(param_1 + 0x9421) = 0;
    *(undefined **)(param_1 + 0x9414) = &CBcTitleItem_vt;
    *(undefined **)(param_1 + 0x9624) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0x9624) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x9628) = 0;
    *(undefined1 *)(param_1 + 0x9629) = 0;
    *(undefined2 *)(param_1 + 0x962a) = 0;
    *(undefined1 *)(param_1 + 0x962c) = 1;
    *(undefined **)(param_1 + 0x9624) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x9630) = 0;
    *(undefined1 *)(param_1 + 0x9631) = 0;
    *(undefined **)(param_1 + 0x9624) = &CBcTitleItem_vt;
    *(undefined **)(param_1 + 0x9834) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0x9834) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x9838) = 0;
    *(undefined1 *)(param_1 + 0x9839) = 0;
    *(undefined2 *)(can_task_init + param_1) = 0;
    *(undefined1 *)(param_1 + 0x983c) = 1;
    *(undefined **)(param_1 + 0x9834) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x9840) = 0;
    *(undefined1 *)(param_1 + 0x9841) = 0;
    *(undefined **)(param_1 + 0x9834) = &CBcTitleItem_vt;
    *(undefined **)(param_1 + 0x9a44) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0x9a44) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x9a48) = 0;
    *(undefined1 *)(param_1 + 0x9a49) = 0;
    *(undefined2 *)(param_1 + 0x9a4a) = 0;
    *(undefined1 *)(param_1 + 0x9a4c) = 1;
    *(undefined **)(param_1 + 0x9a44) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x9a50) = 0;
    *(undefined1 *)(param_1 + 0x9a51) = 0;
    *(undefined **)(param_1 + 0x9a44) = &CBcTitleItem_vt;
    *(undefined **)(nm_app_init + param_1 + 4) = &CBcMenuItemBase_vt;
    *(undefined **)(nm_app_init + param_1 + 4) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x9c58) = 0;
    *(undefined1 *)(param_1 + 0x9c59) = 0;
    *(undefined2 *)(param_1 + 0x9c5a) = 0;
    *(undefined1 *)(param_1 + 0x9c5c) = 1;
    *(undefined **)(nm_app_init + param_1 + 4) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x9c60) = 0;
    *(undefined1 *)(param_1 + 0x9c61) = 0;
    *(undefined **)(nm_app_init + param_1 + 4) = &CBcTitleItem_vt;
    *(undefined **)(param_1 + 0x9e64) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0x9e64) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x9e68) = 0;
    *(undefined1 *)(param_1 + 0x9e69) = 0;
    *(undefined2 *)(param_1 + 0x9e6a) = 0;
    nm_request_bus[param_1] = (code)0x1;
    *(undefined **)(param_1 + 0x9e64) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x9e70) = 0;
    *(undefined1 *)(param_1 + 0x9e71) = 0;
    *(undefined **)(param_1 + 0x9e64) = &CBcTitleItem_vt;
    *(undefined **)(nm_set_node_request + param_1) = &CBcMenuItemBase_vt;
    *(undefined **)(nm_set_node_request + param_1) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xa078) = 0;
    *(undefined1 *)(param_1 + 0xa079) = 0;
    *(undefined2 *)(param_1 + 0xa07a) = 0;
    *(undefined1 *)(param_1 + 0xa07c) = 1;
    *(undefined **)(nm_set_node_request + param_1) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0xa080) = 0;
    *(undefined1 *)(param_1 + 0xa081) = 0;
    *(undefined **)(nm_set_node_request + param_1) = &CBcTitleItem_vt;
    *(undefined **)(param_1 + 0xa284) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0xa284) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xa288) = 0;
    *(undefined1 *)(param_1 + 0xa289) = 0;
    *(undefined2 *)(param_1 + 0xa28a) = 0;
    *(undefined1 *)(param_1 + 0xa28c) = 1;
    *(undefined **)(param_1 + 0xa284) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0xa290) = 0;
    *(undefined1 *)(param_1 + 0xa291) = 0;
    *(undefined **)(param_1 + 0xa284) = &CBcTitleItem_vt;
    *(undefined **)(param_1 + 0xa494) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0xa494) = &CWodItem_vt;
    can_irq_enable[param_1] = (code)0x0;
    *(undefined1 *)(param_1 + 0xa499) = 0;
    *(undefined2 *)(param_1 + 0xa49a) = 0;
    *(undefined1 *)(param_1 + 0xa49c) = 1;
    *(undefined **)(param_1 + 0xa494) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0xa4a0) = 0;
    *(undefined1 *)(param_1 + 0xa4a1) = 0;
    *(undefined **)(param_1 + 0xa494) = &CBcTitleItem_vt;
    *(undefined **)(param_1 + 0xa6a4) = &CBcMenuItemBase_vt;
    *(undefined **)(param_1 + 0xa6a4) = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xa6a8) = 0;
    *(undefined1 *)(param_1 + 0xa6a9) = 0;
    *(undefined2 *)(param_1 + 0xa6aa) = 0;
    *(undefined1 *)(param_1 + 0xa6ac) = 1;
    *(undefined **)(param_1 + 0xa6a4) = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0xa6b0) = 0;
    *(undefined1 *)(param_1 + 0xa6b1) = 0;
    *(undefined **)(param_1 + 0xa6a4) = &CBcTitleItem_vt;
    CIceWarningPopup_ctor(param_1 + 0xa8b4,4);
    *(undefined4 *)(param_1 + 0xac9c) = 0;
    *(undefined **)(param_1 + 0xaca4) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0xaca0,1);
    *(undefined **)(param_1 + 0xaca4) = &CInputPowerMode_vt;
    *(undefined4 *)(param_1 + 0xaca8) = 1;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1 + 0x74) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 2);
    *(int *)(param_1 + 0x74) = param_1 + 0x10a8;
    *(int *)(param_1 + 0x78) = param_1 + 0x1378;
    *(int *)(param_1 + 0x7c) = param_1 + 0x1648;
    *(int *)(param_1 + 0x80) = param_1 + 0x1750;
    *(int *)(param_1 + 0x2c4) = param_1 + 0x17f0;
    *(int *)(param_1 + 0x2c8) = param_1 + 0x1894;
    *(int *)(param_1 + 0x1e30) = param_1 + 0x1e04;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00070d74  add -0x10,sp
ram:00070d76  st.w lp,0xc[sp]
ram:00070d7a  st.w r29,0x8[sp]
ram:00070d7e  mov r6,r29
ram:00070d80  cmp r0,r29
ram:00070d82  bne 0x00070d98
ram:00070d84  ori 0xacac,r0,r6
ram:00070d88  jarl 0x000b0a9c,lp
ram:00070d8c  mov r10,r11
ram:00070d8e  mov r11,r29
ram:00070d90  cmp r0,r29
ram:00070d92  bne 0x00070d98
ram:00070d94  jr 0x00071984
ram:00070d98  LAB_ram_00070d98: mov r29,r6
ram:00070d9a  mov 0x4,r7
ram:00070d9c  mov 0xf,r8
ram:00070d9e  jarl 0x00070432,lp
ram:00070da2  mov 0xd0400,r17
ram:00070da8  st.w r17,0x70[r29]
ram:00070dac  movea 0x84,r29,r6
ram:00070db0  movea 0x1648,r29,r7
ram:00070db4  st.w r0,0x0[sp]
ram:00070db8  st.w r0,0x4[sp]
ram:00070dbc  movea 0x3e8,r0,r8
ram:00070dc0  mov 0x0,r9
ram:00070dc2  jarl 0x00079222,lp
ram:00070dc6  movea 0x1a4,r29,r6
ram:00070dca  movea 0x1750,r29,r7
ram:00070dce  st.w r0,0x0[sp]
ram:00070dd2  st.w r0,0x4[sp]
ram:00070dd6  movea 0x3e8,r0,r8
ram:00070dda  mov 0x0,r9
ram:00070ddc  jarl 0x00079222,lp
ram:00070de0  movea 0x2cc,r29,r6
ram:00070de4  mov 0x4,r7
ram:00070de6  jarl 0x00081c98,lp
ram:00070dea  st.b r0,0x808[r29]
ram:00070dee  st.b r0,0x809[r29]
ram:00070df2  st.b r0,0x80a[r29]
ram:00070df6  movea 0x80c,r29,r6
ram:00070dfa  jarl 0x00082afc,lp
ram:00070dfe  movea 0xf80,r29,r6
ram:00070e02  st.w r0,0x0[sp]
ram:00070e06  st.w r0,0x4[sp]
ram:00070e0a  mov 0x0,r7
ram:00070e0c  movea 0x3e8,r0,r8
ram:00070e10  mov 0x0,r9
ram:00070e12  jarl 0x00079222,lp
ram:00070e16  st.w r0,0x10a0[r29]
ram:00070e1a  st.w r0,0x10a4[r29]
ram:00070e1e  movea 0x10a8,r29,r6
ram:00070e22  mov 0x0,r7
ram:00070e24  jarl 0x000705fc,lp
ram:00070e28  movea 0x1378,r29,r6
ram:00070e2c  mov 0x1,r7
ram:00070e2e  jarl 0x000705fc,lp
ram:00070e32  movea 0x1648,r29,r6
ram:00070e36  movea 0x1f4,r0,r7
ram:00070e3a  jarl 0x00070a0e,lp
ram:00070e3e  movea 0x1750,r29,r6
ram:00070e42  movea 0xc8,r0,r7
ram:00070e46  jarl 0x0008232c,lp
ram:00070e4a  mov 0xcfca4,r16
ram:00070e50  st.w r16,0x1854[r29]
ram:00070e54  movea 0x3e8,r0,r15
ram:00070e58  st.h r15,0x17f2[r29]
ram:00070e5c  mov 0x2,r14
ram:00070e5e  st.w r14,0x17f8[r29]
ram:00070e62  st.w r0,0x1814[r29]
ram:00070e66  st.w r0,0x1818[r29]
ram:00070e6a  st.b r0,0x181c[r29]
ram:00070e6e  st.w r0,0x1820[r29]
ram:00070e72  mov 0xcfe80,r13
ram:00070e78  st.w r13,0x1830[r29]
ram:00070e7c  movea 0x182c,r29,r6
ram:00070e80  mov 0x1,r7
ram:00070e82  jarl 0x000b0b1a,lp
ram:00070e86  mov 0xd1acc,r12
ram:00070e8c  st.w r12,0x1830[r29]
ram:00070e90  mov 0x5,r11
ram:00070e92  st.w r11,0x1834[r29]
ram:00070e96  mov 0xcfe80,r10
ram:00070e9c  st.w r10,0x183c[r29]
ram:00070ea0  movea 0x1838,r29,r6
ram:00070ea4  mov 0x1,r7
ram:00070ea6  jarl 0x000b0b1a,lp
ram:00070eaa  mov 0xd1aec,r17
ram:00070eb0  st.w r17,0x183c[r29]
ram:00070eb4  st.w r0,0x1840[r29]
ram:00070eb8  st.w r0,0x1844[r29]
ram:00070ebc  st.w r0,0x1848[r29]
ram:00070ec0  st.w r0,0x184c[r29]
ram:00070ec4  st.w r0,0x1850[r29]
ram:00070ec8  mov 0xd1308,r16
ram:00070ece  st.w r16,0x1854[r29]
ram:00070ed2  st.b r0,0x1858[r29]
ram:00070ed6  st.b r0,0x1859[r29]
ram:00070eda  st.w r0,0x185c[r29]
ram:00070ede  movea 0xa0,r0,r15
ram:00070ee2  st.h r15,0x1860[r29]
ram:00070ee6  movea 0x28,r0,r14
ram:00070eea  st.h r14,0x1862[r29]
ram:00070eee  st.b r0,0x1864[r29]
ram:00070ef2  st.b r0,0x1865[r29]
ram:00070ef6  st.b r0,0x1866[r29]
ram:00070efa  mov 0x0,r13
ram:00070efc  st.w r13,0x1868[r29]
ram:00070f00  st.b r0,0x186c[r29]
ram:00070f04  st.b r0,0x186d[r29]
ram:00070f08  st.b r0,0x186e[r29]
ram:00070f0c  mov 0x1,r12
ram:00070f0e  st.b r12,0x186f[r29]
ram:00070f12  mov 0x1,r11
ram:00070f14  st.b r11,0x1870[r29]
ram:00070f18  st.b r0,0x1871[r29]
ram:00070f1c  st.b r0,0x1872[r29]
ram:00070f20  st.h r0,0x1874[r29]
ram:00070f24  mov 0xcfe80,r10
ram:00070f2a  st.w r10,0x187c[r29]
ram:00070f2e  movea 0x1878,r29,r6
ram:00070f32  mov 0x1,r7
ram:00070f34  jarl 0x000b0b1a,lp
ram:00070f38  mov 0xd1b0c,r17
ram:00070f3e  st.w r17,0x187c[r29]
ram:00070f42  mov 0xcfe80,r16
ram:00070f48  st.w r16,0x1884[r29]
ram:00070f4c  movea 0x1880,r29,r6
ram:00070f50  mov 0x1,r7
ram:00070f52  jarl 0x000b0b1a,lp
ram:00070f56  mov 0xd1b6c,r15
ram:00070f5c  st.w r15,0x1884[r29]
ram:00070f60  mov 0xcfea0,r14
ram:00070f66  st.w r14,0x1888[r29]
ram:00070f6a  mov 0xcfe80,r13
ram:00070f70  st.w r13,0x1890[r29]
ram:00070f74  movea 0x188c,r29,r6
ram:00070f78  mov 0x1,r7
ram:00070f7a  jarl 0x000b0b1a,lp
ram:00070f7e  mov 0xd1b8c,r12
ram:00070f84  st.w r12,0x1890[r29]
ram:00070f88  mov 0xcfca4,r11
ram:00070f8e  st.w r11,0x18f8[r29]
ram:00070f92  movea 0x1f4,r0,r10
ram:00070f96  st.h r10,0x1896[r29]
ram:00070f9a  mov 0x3,r17
ram:00070f9c  st.w r17,0x189c[r29]
ram:00070fa0  st.w r0,0x18b8[r29]
ram:00070fa4  st.w r0,0x18bc[r29]
ram:00070fa8  st.b r0,0x18c0[r29]
ram:00070fac  st.w r0,0x18c4[r29]
ram:00070fb0  mov 0xcfe80,r16
ram:00070fb6  st.w r16,0x18d4[r29]
ram:00070fba  movea 0x18d0,r29,r6
ram:00070fbe  mov 0x1,r7
ram:00070fc0  jarl 0x000b0b1a,lp
ram:00070fc4  mov 0xd1acc,r15
ram:00070fca  st.w r15,0x18d4[r29]
ram:00070fce  mov 0x6,r14
ram:00070fd0  st.w r14,0x18d8[r29]
ram:00070fd4  mov 0xcfe80,r13
ram:00070fda  st.w r13,0x18e0[r29]
ram:00070fde  movea 0x18dc,r29,r6
ram:00070fe2  mov 0x1,r7
ram:00070fe4  jarl 0x000b0b1a,lp
ram:00070fe8  mov 0xd1aec,r12
ram:00070fee  st.w r12,0x18e0[r29]
ram:00070ff2  st.w r0,0x18e4[r29]
ram:00070ff6  st.w r0,0x18e8[r29]
ram:00070ffa  st.w r0,0x18ec[r29]
ram:00070ffe  st.w r0,0x18f0[r29]
ram:00071002  st.w r0,0x18f4[r29]
ram:00071006  mov 0xd34f8,r11
ram:0007100c  st.w r11,0x18f8[r29]
ram:00071010  mov 0xcfe80,r10
ram:00071016  st.w r10,0x1900[r29]
ram:0007101a  movea 0x18fc,r29,r6
ram:0007101e  mov 0x1,r7
ram:00071020  jarl 0x000b0b1a,lp
ram:00071024  mov 0xd1b0c,r17
ram:0007102a  st.w r17,0x1900[r29]
ram:0007102e  mov 0xcfe80,r16
ram:00071034  st.w r16,0x1d0c[r29]
ram:00071038  movea 0x1d08,r29,r6
ram:0007103c  mov 0x1,r7
ram:0007103e  jarl 0x000b0b1a,lp
ram:00071042  mov 0xd1bac,r15
ram:00071048  st.w r15,0x1d0c[r29]
ram:0007104c  movea 0x1d60,r29,r6
ram:00071050  mov 0x70570,r9
ram:00071056  mov 0x3,r7
ram:00071058  movea 0x18,r0,r8
ram:0007105c  jarl 0x000b070e,lp
ram:00071060  movea 0x1e04,r29,r6
ram:00071064  jarl 0x00070c46,lp
ram:00071068  movea 0x14,r0,r14
ram:0007106c  st.b r14,0x1e34[r29]
ram:00071070  movea 0x1e38,r29,r6
ram:00071074  jarl 0x00079d66,lp
ram:00071078  movea 0x489c,r29,r6
ram:0007107c  mov 0x1,r7
ram:0007107e  jarl 0x0007b5aa,lp
ram:00071082  mov 0xd1ed8,r13
ram:00071088  st.w r13,0x489c[r29]
ram:0007108c  movea 0x5424,r29,r6
ram:00071090  mov 0x0,r7
ram:00071092  jarl 0x0007b5aa,lp
ram:00071096  mov 0xd2030,r12
ram:0007109c  st.w r12,0x5424[r29]
ram:000710a0  movea 0x5fac,r29,r6
ram:000710a4  mov 0x2,r7
ram:000710a6  jarl 0x0007b5aa,lp
ram:000710aa  mov 0xd244c,r11
ram:000710b0  st.w r11,0x5fac[r29]
ram:000710b4  movea 0x6b34,r29,r6
ram:000710b8  mov 0x3,r7
ram:000710ba  jarl 0x0007b5aa,lp
ram:000710be  mov 0xd22f4,r10
ram:000710c4  st.w r10,0x6b34[r29]
ram:000710c8  movea 0x76bc,r29,r6
ram:000710cc  jarl 0x00070cf8,lp
ram:000710d0  movhi 0x1,r29,r6
ram:000710d4  movea -0x7db4,r6,r6
ram:000710d8  mov 0x4,r7
ram:000710da  jarl 0x0007b5aa,lp
ram:000710de  mov 0xd2198,r17
ram:000710e4  movhi 0x1,r29,r18
ram:000710e8  movea -0x7db4,r18,r18
ram:000710ec  st.w r17,0x0[r18]
ram:000710f0  movhi 0x1,r29,r18
ram:000710f4  movea -0x722c,r18,r18
ram:000710f8  st.b r0,0x0[r18]
ram:000710fc  movhi 0x1,r29,r18
ram:00071100  movea -0x722b,r18,r18
ram:00071104  st.b r0,0x0[r18]
ram:00071108  movhi 0x1,r29,r18
ram:0007110c  movea -0x7228,r18,r18
ram:00071110  st.w r0,0x0[r18]
ram:00071114  movhi 0x1,r29,r18
ram:00071118  movea -0x7224,r18,r18
ram:0007111c  st.w r0,0x0[r18]
ram:00071120  mov 0x4,r16
ram:00071122  movhi 0x1,r29,r18
ram:00071126  movea -0x7220,r18,r18
ram:0007112a  st.w r16,0x0[r18]
ram:0007112e  mov 0xcfe28,r15
ram:00071134  movhi 0x1,r29,r18
ram:00071138  movea -0x721c,r18,r18
ram:0007113c  st.w r15,0x0[r18]
ram:00071140  mov 0xd5440,r14
ram:00071146  movhi 0x1,r29,r18
ram:0007114a  movea -0x721c,r18,r18
ram:0007114e  st.w r14,0x0[r18]
ram:00071152  movhi 0x1,r29,r18
ram:00071156  movea -0x7218,r18,r18
ram:0007115a  st.b r0,0x0[r18]
ram:0007115e  movhi 0x1,r29,r18
ram:00071162  movea -0x7217,r18,r18
ram:00071166  st.b r0,0x0[r18]
ram:0007116a  movhi 0x1,r29,r18
ram:0007116e  movea -0x7216,r18,r18
ram:00071172  st.h r0,0x0[r18]
ram:00071176  mov 0x1,r13
ram:00071178  movhi 0x1,r29,r18
ram:0007117c  movea -0x7214,r18,r18
ram:00071180  st.b r13,0x0[r18]
ram:00071184  mov 0xd5480,r12
ram:0007118a  movhi 0x1,r29,r18
ram:0007118e  movea -0x721c,r18,r18
ram:00071192  st.w r12,0x0[r18]
ram:00071196  movhi 0x1,r29,r18
ram:0007119a  movea -0x7210,r18,r18
ram:0007119e  st.b r0,0x0[r18]
ram:000711a2  movhi 0x1,r29,r10
ram:000711a6  movea -0x7210,r10,r10
ram:000711aa  addi 0x1,r10,r11
ram:000711ae  st.b r0,0x0[r11]
ram:000711b2  mov 0xcfe40,r17
ram:000711b8  movhi 0x1,r29,r18
ram:000711bc  movea -0x721c,r18,r18
ram:000711c0  st.w r17,0x0[r18]
ram:000711c4  mov 0xcfe28,r16
ram:000711ca  movhi 0x1,r29,r18
ram:000711ce  movea -0x700c,r18,r18
ram:000711d2  st.w r16,0x0[r18]
ram:000711d6  mov 0xd5440,r15
ram:000711dc  movhi 0x1,r29,r18
ram:000711e0  movea -0x700c,r18,r18
ram:000711e4  st.w r15,0x0[r18]
ram:000711e8  movhi 0x1,r29,r18
ram:000711ec  movea -0x7008,r18,r18
ram:000711f0  st.b r0,0x0[r18]
ram:000711f4  movhi 0x1,r29,r18
ram:000711f8  movea -0x7007,r18,r18
ram:000711fc  st.b r0,0x0[r18]
ram:00071200  movhi 0x1,r29,r18
ram:00071204  movea -0x7006,r18,r18
ram:00071208  st.h r0,0x0[r18]
ram:0007120c  mov 0x1,r14
ram:0007120e  movhi 0x1,r29,r18
ram:00071212  movea -0x7004,r18,r18
ram:00071216  st.b r14,0x0[r18]
ram:0007121a  mov 0xd5480,r13
ram:00071220  movhi 0x1,r29,r18
ram:00071224  movea -0x700c,r18,r18
ram:00071228  st.w r13,0x0[r18]
ram:0007122c  movhi 0x1,r29,r18
ram:00071230  movea -0x7000,r18,r18
ram:00071234  st.b r0,0x0[r18]
ram:00071238  movhi 0x1,r29,r11
ram:0007123c  movea -0x7000,r11,r11
ram:00071240  addi 0x1,r11,r12
ram:00071244  st.b r0,0x0[r12]
ram:00071248  mov 0xcfe40,r10
ram:0007124e  movhi 0x1,r29,r18
ram:00071252  movea -0x700c,r18,r18
ram:00071256  st.w r10,0x0[r18]
ram:0007125a  mov 0xcfe28,r17
ram:00071260  movhi 0x1,r29,r18
ram:00071264  movea -0x6dfc,r18,r18
ram:00071268  st.w r17,0x0[r18]
ram:0007126c  mov 0xd5440,r16
ram:00071272  movhi 0x1,r29,r18
ram:00071276  movea -0x6dfc,r18,r18
ram:0007127a  st.w r16,0x0[r18]
ram:0007127e  movhi 0x1,r29,r18
ram:00071282  movea -0x6df8,r18,r18
ram:00071286  st.b r0,0x0[r18]
ram:0007128a  movhi 0x1,r29,r18
ram:0007128e  movea -0x6df7,r18,r18
ram:00071292  st.b r0,0x0[r18]
ram:00071296  movhi 0x1,r29,r18
ram:0007129a  movea -0x6df6,r18,r18
ram:0007129e  st.h r0,0x0[r18]
ram:000712a2  mov 0x1,r15
ram:000712a4  movhi 0x1,r29,r18
ram:000712a8  movea -0x6df4,r18,r18
ram:000712ac  st.b r15,0x0[r18]
ram:000712b0  mov 0xd5480,r14
ram:000712b6  movhi 0x1,r29,r18
ram:000712ba  movea -0x6dfc,r18,r18
ram:000712be  st.w r14,0x0[r18]
ram:000712c2  movhi 0x1,r29,r18
ram:000712c6  movea -0x6df0,r18,r18
ram:000712ca  st.b r0,0x0[r18]
ram:000712ce  movhi 0x1,r29,r12
ram:000712d2  movea -0x6df0,r12,r12
ram:000712d6  addi 0x1,r12,r13
ram:000712da  st.b r0,0x0[r13]
ram:000712de  mov 0xcfe40,r11
ram:000712e4  movhi 0x1,r29,r18
ram:000712e8  movea -0x6dfc,r18,r18
ram:000712ec  st.w r11,0x0[r18]
ram:000712f0  mov 0xcfe28,r10
ram:000712f6  movhi 0x1,r29,r18
ram:000712fa  movea -0x6bec,r18,r18
ram:000712fe  st.w r10,0x0[r18]
ram:00071302  mov 0xd5440,r17
ram:00071308  movhi 0x1,r29,r18
ram:0007130c  movea -0x6bec,r18,r18
ram:00071310  st.w r17,0x0[r18]
ram:00071314  movhi 0x1,r29,r18
ram:00071318  movea -0x6be8,r18,r18
ram:0007131c  st.b r0,0x0[r18]
ram:00071320  movhi 0x1,r29,r18
ram:00071324  movea -0x6be7,r18,r18
ram:00071328  st.b r0,0x0[r18]
ram:0007132c  movhi 0x1,r29,r18
ram:00071330  movea -0x6be6,r18,r18
ram:00071334  st.h r0,0x0[r18]
ram:00071338  mov 0x1,r16
ram:0007133a  movhi 0x1,r29,r18
ram:0007133e  movea -0x6be4,r18,r18
ram:00071342  st.b r16,0x0[r18]
ram:00071346  mov 0xd5480,r15
ram:0007134c  movhi 0x1,r29,r18
ram:00071350  movea -0x6bec,r18,r18
ram:00071354  st.w r15,0x0[r18]
ram:00071358  movhi 0x1,r29,r18
ram:0007135c  movea -0x6be0,r18,r18
ram:00071360  st.b r0,0x0[r18]
ram:00071364  movhi 0x1,r29,r13
ram:00071368  movea -0x6be0,r13,r13
ram:0007136c  addi 0x1,r13,r14
ram:00071370  st.b r0,0x0[r14]
ram:00071374  mov 0xcfe40,r12
ram:0007137a  movhi 0x1,r29,r18
ram:0007137e  movea -0x6bec,r18,r18
ram:00071382  st.w r12,0x0[r18]
ram:00071386  mov 0xcfe28,r11
ram:0007138c  movhi 0x1,r29,r18
ram:00071390  movea -0x69dc,r18,r18
ram:00071394  st.w r11,0x0[r18]
ram:00071398  mov 0xd5440,r10
ram:0007139e  movhi 0x1,r29,r18
ram:000713a2  movea -0x69dc,r18,r18
ram:000713a6  st.w r10,0x0[r18]
ram:000713aa  movhi 0x1,r29,r18
ram:000713ae  movea -0x69d8,r18,r18
ram:000713b2  st.b r0,0x0[r18]
ram:000713b6  movhi 0x1,r29,r18
ram:000713ba  movea -0x69d7,r18,r18
ram:000713be  st.b r0,0x0[r18]
ram:000713c2  movhi 0x1,r29,r18
ram:000713c6  movea -0x69d6,r18,r18
ram:000713ca  st.h r0,0x0[r18]
ram:000713ce  mov 0x1,r17
ram:000713d0  movhi 0x1,r29,r18
ram:000713d4  movea -0x69d4,r18,r18
ram:000713d8  st.b r17,0x0[r18]
ram:000713dc  mov 0xd5480,r16
ram:000713e2  movhi 0x1,r29,r18
ram:000713e6  movea -0x69dc,r18,r18
ram:000713ea  st.w r16,0x0[r18]
ram:000713ee  movhi 0x1,r29,r18
ram:000713f2  movea -0x69d0,r18,r18
ram:000713f6  st.b r0,0x0[r18]
ram:000713fa  movhi 0x1,r29,r14
ram:000713fe  movea -0x69d0,r14,r14
ram:00071402  addi 0x1,r14,r15
ram:00071406  st.b r0,0x0[r15]
ram:0007140a  mov 0xcfe40,r13
ram:00071410  movhi 0x1,r29,r18
ram:00071414  movea -0x69dc,r18,r18
ram:00071418  st.w r13,0x0[r18]
ram:0007141c  mov 0xcfe28,r12
ram:00071422  movhi 0x1,r29,r18
ram:00071426  movea -0x67cc,r18,r18
ram:0007142a  st.w r12,0x0[r18]
ram:0007142e  mov 0xd5440,r11
ram:00071434  movhi 0x1,r29,r18
ram:00071438  movea -0x67cc,r18,r18
ram:0007143c  st.w r11,0x0[r18]
ram:00071440  movhi 0x1,r29,r18
ram:00071444  movea -0x67c8,r18,r18
ram:00071448  st.b r0,0x0[r18]
ram:0007144c  movhi 0x1,r29,r18
ram:00071450  movea -0x67c7,r18,r18
ram:00071454  st.b r0,0x0[r18]
ram:00071458  movhi 0x1,r29,r18
ram:0007145c  movea -0x67c6,r18,r18
ram:00071460  st.h r0,0x0[r18]
ram:00071464  mov 0x1,r10
ram:00071466  movhi 0x1,r29,r18
ram:0007146a  movea -0x67c4,r18,r18
ram:0007146e  st.b r10,0x0[r18]
ram:00071472  mov 0xd5480,r17
ram:00071478  movhi 0x1,r29,r18
ram:0007147c  movea -0x67cc,r18,r18
ram:00071480  st.w r17,0x0[r18]
ram:00071484  movhi 0x1,r29,r18
ram:00071488  movea -0x67c0,r18,r18
ram:0007148c  st.b r0,0x0[r18]
ram:00071490  movhi 0x1,r29,r15
ram:00071494  movea -0x67c0,r15,r15
ram:00071498  addi 0x1,r15,r16
ram:0007149c  st.b r0,0x0[r16]
ram:000714a0  mov 0xcfe40,r14
ram:000714a6  movhi 0x1,r29,r18
ram:000714aa  movea -0x67cc,r18,r18
ram:000714ae  st.w r14,0x0[r18]
ram:000714b2  mov 0xcfe28,r13
ram:000714b8  movhi 0x1,r29,r18
ram:000714bc  movea -0x65bc,r18,r18
ram:000714c0  st.w r13,0x0[r18]
ram:000714c4  mov 0xd5440,r12
ram:000714ca  movhi 0x1,r29,r18
ram:000714ce  movea -0x65bc,r18,r18
ram:000714d2  st.w r12,0x0[r18]
ram:000714d6  movhi 0x1,r29,r18
ram:000714da  movea -0x65b8,r18,r18
ram:000714de  st.b r0,0x0[r18]
ram:000714e2  movhi 0x1,r29,r18
ram:000714e6  movea -0x65b7,r18,r18
ram:000714ea  st.b r0,0x0[r18]
ram:000714ee  movhi 0x1,r29,r18
ram:000714f2  movea -0x65b6,r18,r18
ram:000714f6  st.h r0,0x0[r18]
ram:000714fa  mov 0x1,r11
ram:000714fc  movhi 0x1,r29,r18
ram:00071500  movea -0x65b4,r18,r18
ram:00071504  st.b r11,0x0[r18]
ram:00071508  mov 0xd5480,r10
ram:0007150e  movhi 0x1,r29,r18
ram:00071512  movea -0x65bc,r18,r18
ram:00071516  st.w r10,0x0[r18]
ram:0007151a  movhi 0x1,r29,r18
ram:0007151e  movea -0x65b0,r18,r18
ram:00071522  st.b r0,0x0[r18]
ram:00071526  movhi 0x1,r29,r16
ram:0007152a  movea -0x65b0,r16,r16
ram:0007152e  addi 0x1,r16,r17
ram:00071532  st.b r0,0x0[r17]
ram:00071536  mov 0xcfe40,r15
ram:0007153c  movhi 0x1,r29,r18
ram:00071540  movea -0x65bc,r18,r18
ram:00071544  st.w r15,0x0[r18]
ram:00071548  mov 0xcfe28,r14
ram:0007154e  movhi 0x1,r29,r18
ram:00071552  movea -0x63ac,r18,r18
ram:00071556  st.w r14,0x0[r18]
ram:0007155a  mov 0xd5440,r13
ram:00071560  movhi 0x1,r29,r18
ram:00071564  movea -0x63ac,r18,r18
ram:00071568  st.w r13,0x0[r18]
ram:0007156c  movhi 0x1,r29,r18
ram:00071570  movea -0x63a8,r18,r18
ram:00071574  st.b r0,0x0[r18]
ram:00071578  movhi 0x1,r29,r18
ram:0007157c  movea -0x63a7,r18,r18
ram:00071580  st.b r0,0x0[r18]
ram:00071584  movhi 0x1,r29,r18
ram:00071588  movea -0x63a6,r18,r18
ram:0007158c  st.h r0,0x0[r18]
ram:00071590  mov 0x1,r12
ram:00071592  movhi 0x1,r29,r18
ram:00071596  movea -0x63a4,r18,r18
ram:0007159a  st.b r12,0x0[r18]
ram:0007159e  mov 0xd5480,r11
ram:000715a4  movhi 0x1,r29,r18
ram:000715a8  movea -0x63ac,r18,r18
ram:000715ac  st.w r11,0x0[r18]
ram:000715b0  movhi 0x1,r29,r18
ram:000715b4  movea -0x63a0,r18,r18
ram:000715b8  st.b r0,0x0[r18]
ram:000715bc  movhi 0x1,r29,r17
ram:000715c0  movea -0x63a0,r17,r17
ram:000715c4  addi 0x1,r17,r10
ram:000715c8  st.b r0,0x0[r10]
ram:000715cc  mov 0xcfe40,r16
ram:000715d2  movhi 0x1,r29,r18
ram:000715d6  movea -0x63ac,r18,r18
ram:000715da  st.w r16,0x0[r18]
ram:000715de  mov 0xcfe28,r15
ram:000715e4  movhi 0x1,r29,r18
ram:000715e8  movea -0x619c,r18,r18
ram:000715ec  st.w r15,0x0[r18]
ram:000715f0  mov 0xd5440,r14
ram:000715f6  movhi 0x1,r29,r18
ram:000715fa  movea -0x619c,r18,r18
ram:000715fe  st.w r14,0x0[r18]
ram:00071602  movhi 0x1,r29,r18
ram:00071606  movea -0x6198,r18,r18
ram:0007160a  st.b r0,0x0[r18]
ram:0007160e  movhi 0x1,r29,r18
ram:00071612  movea -0x6197,r18,r18
ram:00071616  st.b r0,0x0[r18]
ram:0007161a  movhi 0x1,r29,r18
ram:0007161e  movea -0x6196,r18,r18
ram:00071622  st.h r0,0x0[r18]
ram:00071626  mov 0x1,r13
ram:00071628  movhi 0x1,r29,r18
ram:0007162c  movea -0x6194,r18,r18
ram:00071630  st.b r13,0x0[r18]
ram:00071634  mov 0xd5480,r12
ram:0007163a  movhi 0x1,r29,r18
ram:0007163e  movea -0x619c,r18,r18
ram:00071642  st.w r12,0x0[r18]
ram:00071646  movhi 0x1,r29,r18
ram:0007164a  movea -0x6190,r18,r18
ram:0007164e  st.b r0,0x0[r18]
ram:00071652  movhi 0x1,r29,r10
ram:00071656  movea -0x6190,r10,r10
ram:0007165a  addi 0x1,r10,r11
ram:0007165e  st.b r0,0x0[r11]
ram:00071662  mov 0xcfe40,r17
ram:00071668  movhi 0x1,r29,r18
ram:0007166c  movea -0x619c,r18,r18
ram:00071670  st.w r17,0x0[r18]
ram:00071674  mov 0xcfe28,r16
ram:0007167a  movhi 0x1,r29,r18
ram:0007167e  movea -0x5f8c,r18,r18
ram:00071682  st.w r16,0x0[r18]
ram:00071686  mov 0xd5440,r15
ram:0007168c  movhi 0x1,r29,r18
ram:00071690  movea -0x5f8c,r18,r18
ram:00071694  st.w r15,0x0[r18]
ram:00071698  movhi 0x1,r29,r18
ram:0007169c  movea -0x5f88,r18,r18
ram:000716a0  st.b r0,0x0[r18]
ram:000716a4  movhi 0x1,r29,r18
ram:000716a8  movea -0x5f87,r18,r18
ram:000716ac  st.b r0,0x0[r18]
ram:000716b0  movhi 0x1,r29,r18
ram:000716b4  movea -0x5f86,r18,r18
ram:000716b8  st.h r0,0x0[r18]
ram:000716bc  mov 0x1,r14
ram:000716be  movhi 0x1,r29,r18
ram:000716c2  movea -0x5f84,r18,r18
ram:000716c6  st.b r14,0x0[r18]
ram:000716ca  mov 0xd5480,r13
ram:000716d0  movhi 0x1,r29,r18
ram:000716d4  movea -0x5f8c,r18,r18
ram:000716d8  st.w r13,0x0[r18]
ram:000716dc  movhi 0x1,r29,r18
ram:000716e0  movea -0x5f80,r18,r18
ram:000716e4  st.b r0,0x0[r18]
ram:000716e8  movhi 0x1,r29,r11
ram:000716ec  movea -0x5f80,r11,r11
ram:000716f0  addi 0x1,r11,r12
ram:000716f4  st.b r0,0x0[r12]
ram:000716f8  mov 0xcfe40,r10
ram:000716fe  movhi 0x1,r29,r18
ram:00071702  movea -0x5f8c,r18,r18
ram:00071706  st.w r10,0x0[r18]
ram:0007170a  mov 0xcfe28,r17
ram:00071710  movhi 0x1,r29,r18
ram:00071714  movea -0x5d7c,r18,r18
ram:00071718  st.w r17,0x0[r18]
ram:0007171c  mov 0xd5440,r16
ram:00071722  movhi 0x1,r29,r18
ram:00071726  movea -0x5d7c,r18,r18
ram:0007172a  st.w r16,0x0[r18]
ram:0007172e  movhi 0x1,r29,r18
ram:00071732  movea -0x5d78,r18,r18
ram:00071736  st.b r0,0x0[r18]
ram:0007173a  movhi 0x1,r29,r18
ram:0007173e  movea -0x5d77,r18,r18
ram:00071742  st.b r0,0x0[r18]
ram:00071746  movhi 0x1,r29,r18
ram:0007174a  movea -0x5d76,r18,r18
ram:0007174e  st.h r0,0x0[r18]
ram:00071752  mov 0x1,r15
ram:00071754  movhi 0x1,r29,r18
ram:00071758  movea -0x5d74,r18,r18
ram:0007175c  st.b r15,0x0[r18]
ram:00071760  mov 0xd5480,r14
ram:00071766  movhi 0x1,r29,r18
ram:0007176a  movea -0x5d7c,r18,r18
ram:0007176e  st.w r14,0x0[r18]
ram:00071772  movhi 0x1,r29,r18
ram:00071776  movea -0x5d70,r18,r18
ram:0007177a  st.b r0,0x0[r18]
ram:0007177e  movhi 0x1,r29,r12
ram:00071782  movea -0x5d70,r12,r12
ram:00071786  addi 0x1,r12,r13
ram:0007178a  st.b r0,0x0[r13]
ram:0007178e  mov 0xcfe40,r11
ram:00071794  movhi 0x1,r29,r18
ram:00071798  movea -0x5d7c,r18,r18
ram:0007179c  st.w r11,0x0[r18]
ram:000717a0  mov 0xcfe28,r10
ram:000717a6  movhi 0x1,r29,r18
ram:000717aa  movea -0x5b6c,r18,r18
ram:000717ae  st.w r10,0x0[r18]
ram:000717b2  mov 0xd5440,r17
ram:000717b8  movhi 0x1,r29,r18
ram:000717bc  movea -0x5b6c,r18,r18
ram:000717c0  st.w r17,0x0[r18]
ram:000717c4  movhi 0x1,r29,r18
ram:000717c8  movea -0x5b68,r18,r18
ram:000717cc  st.b r0,0x0[r18]
ram:000717d0  movhi 0x1,r29,r18
ram:000717d4  movea -0x5b67,r18,r18
ram:000717d8  st.b r0,0x0[r18]
ram:000717dc  movhi 0x1,r29,r18
ram:000717e0  movea -0x5b66,r18,r18
ram:000717e4  st.h r0,0x0[r18]
ram:000717e8  mov 0x1,r16
ram:000717ea  movhi 0x1,r29,r18
ram:000717ee  movea -0x5b64,r18,r18
ram:000717f2  st.b r16,0x0[r18]
ram:000717f6  mov 0xd5480,r15
ram:000717fc  movhi 0x1,r29,r18
ram:00071800  movea -0x5b6c,r18,r18
ram:00071804  st.w r15,0x0[r18]
ram:00071808  movhi 0x1,r29,r18
ram:0007180c  movea -0x5b60,r18,r18
ram:00071810  st.b r0,0x0[r18]
ram:00071814  movhi 0x1,r29,r13
ram:00071818  movea -0x5b60,r13,r13
ram:0007181c  addi 0x1,r13,r14
ram:00071820  st.b r0,0x0[r14]
ram:00071824  mov 0xcfe40,r12
ram:0007182a  movhi 0x1,r29,r18
ram:0007182e  movea -0x5b6c,r18,r18
ram:00071832  st.w r12,0x0[r18]
ram:00071836  mov 0xcfe28,r11
ram:0007183c  movhi 0x1,r29,r18
ram:00071840  movea -0x595c,r18,r18
ram:00071844  st.w r11,0x0[r18]
ram:00071848  mov 0xd5440,r10
ram:0007184e  movhi 0x1,r29,r18
ram:00071852  movea -0x595c,r18,r18
ram:00071856  st.w r10,0x0[r18]
ram:0007185a  movhi 0x1,r29,r18
ram:0007185e  movea -0x5958,r18,r18
ram:00071862  st.b r0,0x0[r18]
ram:00071866  movhi 0x1,r29,r18
ram:0007186a  movea -0x5957,r18,r18
ram:0007186e  st.b r0,0x0[r18]
ram:00071872  movhi 0x1,r29,r18
ram:00071876  movea -0x5956,r18,r18
ram:0007187a  st.h r0,0x0[r18]
ram:0007187e  mov 0x1,r17
ram:00071880  movhi 0x1,r29,r18
ram:00071884  movea -0x5954,r18,r18
ram:00071888  st.b r17,0x0[r18]
ram:0007188c  mov 0xd5480,r16
ram:00071892  movhi 0x1,r29,r18
ram:00071896  movea -0x595c,r18,r18
ram:0007189a  st.w r16,0x0[r18]
ram:0007189e  movhi 0x1,r29,r18
ram:000718a2  movea -0x5950,r18,r18
ram:000718a6  st.b r0,0x0[r18]
ram:000718aa  movhi 0x1,r29,r14
ram:000718ae  movea -0x5950,r14,r14
ram:000718b2  addi 0x1,r14,r15
ram:000718b6  st.b r0,0x0[r15]
ram:000718ba  mov 0xcfe40,r13
ram:000718c0  movhi 0x1,r29,r18
ram:000718c4  movea -0x595c,r18,r18
ram:000718c8  st.w r13,0x0[r18]
ram:000718cc  movhi 0x1,r29,r6
ram:000718d0  movea -0x574c,r6,r6
ram:000718d4  mov 0x4,r7
ram:000718d6  jarl 0x00076bfa,lp
ram:000718da  movhi 0x1,r29,r18
ram:000718de  movea -0x5364,r18,r18
ram:000718e2  st.w r0,0x0[r18]
ram:000718e6  mov 0xcfe80,r12
ram:000718ec  movhi 0x1,r29,r18
ram:000718f0  movea -0x535c,r18,r18
ram:000718f4  st.w r12,0x0[r18]
ram:000718f8  movhi 0x1,r29,r6
ram:000718fc  movea -0x5360,r6,r6
ram:00071900  mov 0x1,r7
ram:00071902  jarl 0x000b0b1a,lp
ram:00071906  mov 0xd1aec,r11
ram:0007190c  movhi 0x1,r29,r18
ram:00071910  movea -0x535c,r18,r18
ram:00071914  st.w r11,0x0[r18]
ram:00071918  mov 0x1,r10
ram:0007191a  movhi 0x1,r29,r18
ram:0007191e  movea -0x5358,r18,r18
ram:00071922  st.w r10,0x0[r18]
ram:00071926  mov 0x0,r11
ram:00071928  LAB_ram_00071928: mov r11,r16
ram:0007192a  shl 0x2,r16
ram:0007192c  mov r16,r17
ram:0007192e  movea 0x74,r29,r14
ram:00071932  mov r17,r15
ram:00071934  add r14,r15
ram:00071936  st.w r0,0x0[r15]
ram:0007193a  add 0x1,r11
ram:0007193c  zxb r11
ram:0007193e  mov r11,r13
ram:00071940  cmp 0x2,r13
ram:00071942  bc 0x00071928
ram:00071944  movea 0x10a8,r29,r12
ram:00071948  st.w r12,0x74[r29]
ram:0007194c  movea 0x74,r29,r10
ram:00071950  addi 0x4,r10,r11
ram:00071954  movea 0x1378,r29,r17
ram:00071958  st.w r17,0x0[r11]
ram:0007195c  movea 0x1648,r29,r16
ram:00071960  st.w r16,0x7c[r29]
ram:00071964  movea 0x1750,r29,r15
ram:00071968  st.w r15,0x80[r29]
ram:0007196c  movea 0x17f0,r29,r14
ram:00071970  st.w r14,0x2c4[r29]
ram:00071974  movea 0x1894,r29,r13
ram:00071978  st.w r13,0x2c8[r29]
ram:0007197c  movea 0x1e04,r29,r12
ram:00071980  st.w r12,0x1e30[r29]
ram:00071984  LAB_ram_00071984: mov r29,r11
ram:00071986  mov r11,r10
ram:00071988  ld.w 0xc[sp],lp
ram:0007198c  ld.w 0x8[sp],r29
ram:00071990  addi 0x10,sp,sp
ram:00071994  jmp [lp]
*/

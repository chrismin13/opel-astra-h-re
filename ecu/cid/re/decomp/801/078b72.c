// CTyrePressurePage_ctor @ ram:00078b72  (1190 bytes)

/* Page template 0x32: four tyre pressures */

undefined4 * CTyrePressurePage_ctor(undefined4 *param_1)

{
  undefined **ppuVar1;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x73c), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CBcResetItemBase_vt;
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
    *param_1 = &CTyrePressurePage_vt;
    param_1[0x23] = &CBcResetItemBase_vt;
    param_1[0x23] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined1 *)((int)param_1 + 0x91) = 0;
    *(undefined2 *)((int)param_1 + 0x92) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    param_1[0x23] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    param_1[0x27] = &CBcResetItemBase_vt;
    param_1[0x27] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    *(undefined2 *)((int)param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0x29) = 1;
    param_1[0x27] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    param_1[0x2b] = &CBcResetItemBase_vt;
    param_1[0x2b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)((int)param_1 + 0xb1) = 0;
    *(undefined2 *)((int)param_1 + 0xb2) = 0;
    *(undefined1 *)(param_1 + 0x2d) = 1;
    param_1[0x2b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0xb9) = 0;
    param_1[0x2f] = &CBcResetItemBase_vt;
    param_1[0x2f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0xc1) = 0;
    *(undefined2 *)((int)param_1 + 0xc2) = 0;
    *(undefined1 *)(param_1 + 0x31) = 1;
    param_1[0x2f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x32) = 0;
    *(undefined1 *)((int)param_1 + 0xc9) = 0;
    param_1[0x33] = &CBcResetItemBase_vt;
    param_1[0x33] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x34) = 0;
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
    *(undefined2 *)((int)param_1 + 0xd2) = 0;
    *(undefined1 *)(param_1 + 0x35) = 1;
    param_1[0x33] = &CWodTextItem_vt;
    param_1[0x77] = &CBcResetItemBase_vt;
    param_1[0x77] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x78) = 0;
    *(undefined1 *)((int)param_1 + 0x1e1) = 0;
    *(undefined2 *)((int)param_1 + 0x1e2) = 0;
    *(undefined1 *)(param_1 + 0x79) = 1;
    param_1[0x77] = &CWodTextItem_vt;
    param_1[0xbb] = &CBcResetItemBase_vt;
    param_1[0xbb] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xbc) = 0;
    *(undefined1 *)((int)param_1 + 0x2f1) = 0;
    *(undefined2 *)((int)param_1 + 0x2f2) = 0;
    *(undefined1 *)(param_1 + 0xbd) = 1;
    param_1[0xbb] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0xbe) = 0;
    *(undefined1 *)((int)param_1 + 0x2f9) = 0;
    param_1[0xbf] = &CBcResetItemBase_vt;
    param_1[0xbf] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xc0) = 0;
    *(undefined1 *)((int)param_1 + 0x301) = 0;
    *(undefined2 *)((int)param_1 + 0x302) = 0;
    *(undefined1 *)(param_1 + 0xc1) = 1;
    param_1[0xbf] = &CWodTextItem_vt;
    param_1[0x103] = &CBcResetItemBase_vt;
    param_1[0x103] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x104) = 0;
    *(undefined1 *)((int)param_1 + 0x411) = 0;
    *(undefined2 *)((int)param_1 + 0x412) = 0;
    *(undefined1 *)(param_1 + 0x105) = 1;
    param_1[0x103] = &CWodTextItem_vt;
    param_1[0x147] = &CBcResetItemBase_vt;
    param_1[0x147] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x148) = 0;
    *(undefined1 *)((int)param_1 + 0x521) = 0;
    *(undefined2 *)((int)param_1 + 0x522) = 0;
    *(undefined1 *)(param_1 + 0x149) = 1;
    param_1[0x147] = &CWodTextItem_vt;
    param_1[0x18b] = &CBcResetItemBase_vt;
    param_1[0x18b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x18c) = 0;
    *(undefined1 *)((int)param_1 + 0x631) = 0;
    *(undefined2 *)((int)param_1 + 0x632) = 0;
    *(undefined1 *)(param_1 + 0x18d) = 1;
    param_1[0x18b] = &CWodTextItem_vt;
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
    CWodItem_SetAttribute(param_1 + 0x33,0x200);
    *(undefined1 *)(param_1 + 0x78) = 6;
    CWodItem_SetAttribute(param_1 + 0x77,0x200);
    *(undefined1 *)(param_1 + 0xbc) = 7;
    CWodItem_SetAttribute(param_1 + 0xbb,0);
    CWodItem_SetIconCode(param_1 + 0xbb,0xfe);
    *(undefined1 *)(param_1 + 0xc0) = 8;
    CWodItem_SetAttribute(param_1 + 0xbf,0);
    *(undefined1 *)(param_1 + 0x104) = 9;
    CWodItem_SetAttribute(param_1 + 0x103,0);
    *(undefined1 *)(param_1 + 0x148) = 10;
    CWodItem_SetAttribute(param_1 + 0x147,0);
    *(undefined1 *)(param_1 + 0x18c) = 0xb;
    CWodItem_SetAttribute(param_1 + 0x18b,0);
    if (units_now == 0) {
      ppuVar1 = &PTR_DAT_ram_002e002d_ram_000d16a8;
    }
    else {
      ppuVar1 = (undefined **)L"--.-";
    }
    CWodTextItem_SetTextZ(param_1 + 0xbf,ppuVar1);
    CWodTextItem_SetTextZ(param_1 + 0x103,ppuVar1);
    CWodTextItem_SetTextZ(param_1 + 0x147,ppuVar1);
    CWodTextItem_SetTextZ(param_1 + 0x18b,ppuVar1);
    CTyrePressurePage_SetUnitText(param_1);
    CWodPage_AddItem(param_1,param_1 + 0x23);
    CWodPage_AddItem(param_1,param_1 + 0x27);
    CWodPage_AddItem(param_1,param_1 + 0x2b);
    CWodPage_AddItem(param_1,param_1 + 0x2f);
    CWodPage_AddItem(param_1,param_1 + 0x33);
    CWodPage_AddItem(param_1,param_1 + 0x77);
    CWodPage_AddItem(param_1,param_1 + 0xbb);
    CWodPage_AddItem(param_1,param_1 + 0xbf);
    CWodPage_AddItem(param_1,param_1 + 0x103);
    CWodPage_AddItem(param_1,param_1 + 0x147);
    CWodPage_AddItem(param_1,param_1 + 0x18b);
    *(undefined1 *)(param_1 + 3) = 0x32;
    CWodPage_SetCursor(param_1,0);
    CWodPage_SetSize(param_1,0);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00078b72  add -0xc,sp
ram:00078b74  st.w lp,0x8[sp]
ram:00078b78  st.w r28,0x4[sp]
ram:00078b7c  st.w r29,0x0[sp]
ram:00078b80  mov r6,r29
ram:00078b82  cmp r0,r29
ram:00078b84  bne 0x00078b9a
ram:00078b86  movea 0x73c,r0,r6
ram:00078b8a  jarl 0x000b0a9c,lp
ram:00078b8e  mov r10,r11
ram:00078b90  mov r11,r29
ram:00078b92  cmp r0,r29
ram:00078b94  bne 0x00078b9a
ram:00078b96  jr 0x00079004
ram:00078b9a  LAB_ram_00078b9a: mov 0xd16b0,r17
ram:00078ba0  st.w r17,0x0[r29]
ram:00078ba4  mov 0xd5688,r16
ram:00078baa  st.w r16,0x0[r29]
ram:00078bae  st.w r0,0x4[r29]
ram:00078bb2  st.b r0,0x8[r29]
ram:00078bb6  mov 0x1,r15
ram:00078bb8  st.b r15,0x9[r29]
ram:00078bbc  st.b r0,0xa[r29]
ram:00078bc0  st.b r0,0xb[r29]
ram:00078bc4  st.b r0,0xc[r29]
ram:00078bc8  st.b r0,0xd[r29]
ram:00078bcc  st.b r0,0xe[r29]
ram:00078bd0  st.h r0,0x10[r29]
ram:00078bd4  mov 0xd1764,r14
ram:00078bda  st.w r14,0x0[r29]
ram:00078bde  mov 0xd16b0,r13
ram:00078be4  st.w r13,0x8c[r29]
ram:00078be8  mov 0xd5440,r12
ram:00078bee  st.w r12,0x8c[r29]
ram:00078bf2  st.b r0,0x90[r29]
ram:00078bf6  st.b r0,0x91[r29]
ram:00078bfa  st.h r0,0x92[r29]
ram:00078bfe  mov 0x1,r11
ram:00078c00  st.b r11,0x94[r29]
ram:00078c04  mov 0xd5480,r10
ram:00078c0a  st.w r10,0x8c[r29]
ram:00078c0e  st.b r0,0x98[r29]
ram:00078c12  movea 0x98,r29,r16
ram:00078c16  addi 0x1,r16,r17
ram:00078c1a  st.b r0,0x0[r17]
ram:00078c1e  mov 0xd16b0,r15
ram:00078c24  st.w r15,0x9c[r29]
ram:00078c28  mov 0xd5440,r14
ram:00078c2e  st.w r14,0x9c[r29]
ram:00078c32  st.b r0,0xa0[r29]
ram:00078c36  st.b r0,0xa1[r29]
ram:00078c3a  st.h r0,0xa2[r29]
ram:00078c3e  mov 0x1,r13
ram:00078c40  st.b r13,0xa4[r29]
ram:00078c44  mov 0xd5480,r12
ram:00078c4a  st.w r12,0x9c[r29]
ram:00078c4e  st.b r0,0xa8[r29]
ram:00078c52  movea 0xa8,r29,r10
ram:00078c56  addi 0x1,r10,r11
ram:00078c5a  st.b r0,0x0[r11]
ram:00078c5e  mov 0xd16b0,r17
ram:00078c64  st.w r17,0xac[r29]
ram:00078c68  mov 0xd5440,r16
ram:00078c6e  st.w r16,0xac[r29]
ram:00078c72  st.b r0,0xb0[r29]
ram:00078c76  st.b r0,0xb1[r29]
ram:00078c7a  st.h r0,0xb2[r29]
ram:00078c7e  mov 0x1,r15
ram:00078c80  st.b r15,0xb4[r29]
ram:00078c84  mov 0xd5480,r14
ram:00078c8a  st.w r14,0xac[r29]
ram:00078c8e  st.b r0,0xb8[r29]
ram:00078c92  movea 0xb8,r29,r12
ram:00078c96  addi 0x1,r12,r13
ram:00078c9a  st.b r0,0x0[r13]
ram:00078c9e  mov 0xd16b0,r11
ram:00078ca4  st.w r11,0xbc[r29]
ram:00078ca8  mov 0xd5440,r10
ram:00078cae  st.w r10,0xbc[r29]
ram:00078cb2  st.b r0,0xc0[r29]
ram:00078cb6  st.b r0,0xc1[r29]
ram:00078cba  st.h r0,0xc2[r29]
ram:00078cbe  mov 0x1,r17
ram:00078cc0  st.b r17,0xc4[r29]
ram:00078cc4  mov 0xd5480,r16
ram:00078cca  st.w r16,0xbc[r29]
ram:00078cce  st.b r0,0xc8[r29]
ram:00078cd2  movea 0xc8,r29,r14
ram:00078cd6  addi 0x1,r14,r15
ram:00078cda  st.b r0,0x0[r15]
ram:00078cde  mov 0xd16b0,r13
ram:00078ce4  st.w r13,0xcc[r29]
ram:00078ce8  mov 0xd5440,r12
ram:00078cee  st.w r12,0xcc[r29]
ram:00078cf2  st.b r0,0xd0[r29]
ram:00078cf6  st.b r0,0xd1[r29]
ram:00078cfa  st.h r0,0xd2[r29]
ram:00078cfe  mov 0x1,r11
ram:00078d00  st.b r11,0xd4[r29]
ram:00078d04  mov 0xd5540,r10
ram:00078d0a  st.w r10,0xcc[r29]
ram:00078d0e  mov 0xd16b0,r17
ram:00078d14  st.w r17,0x1dc[r29]
ram:00078d18  mov 0xd5440,r16
ram:00078d1e  st.w r16,0x1dc[r29]
ram:00078d22  st.b r0,0x1e0[r29]
ram:00078d26  st.b r0,0x1e1[r29]
ram:00078d2a  st.h r0,0x1e2[r29]
ram:00078d2e  mov 0x1,r15
ram:00078d30  st.b r15,0x1e4[r29]
ram:00078d34  mov 0xd5540,r14
ram:00078d3a  st.w r14,0x1dc[r29]
ram:00078d3e  mov 0xd16b0,r13
ram:00078d44  st.w r13,0x2ec[r29]
ram:00078d48  mov 0xd5440,r12
ram:00078d4e  st.w r12,0x2ec[r29]
ram:00078d52  st.b r0,0x2f0[r29]
ram:00078d56  st.b r0,0x2f1[r29]
ram:00078d5a  st.h r0,0x2f2[r29]
ram:00078d5e  mov 0x1,r11
ram:00078d60  st.b r11,0x2f4[r29]
ram:00078d64  mov 0xd5480,r10
ram:00078d6a  st.w r10,0x2ec[r29]
ram:00078d6e  st.b r0,0x2f8[r29]
ram:00078d72  movea 0x2f8,r29,r16
ram:00078d76  addi 0x1,r16,r17
ram:00078d7a  st.b r0,0x0[r17]
ram:00078d7e  mov 0xd16b0,r15
ram:00078d84  st.w r15,0x2fc[r29]
ram:00078d88  mov 0xd5440,r14
ram:00078d8e  st.w r14,0x2fc[r29]
ram:00078d92  st.b r0,0x300[r29]
ram:00078d96  st.b r0,0x301[r29]
ram:00078d9a  st.h r0,0x302[r29]
ram:00078d9e  mov 0x1,r13
ram:00078da0  st.b r13,0x304[r29]
ram:00078da4  mov 0xd5540,r12
ram:00078daa  st.w r12,0x2fc[r29]
ram:00078dae  mov 0xd16b0,r11
ram:00078db4  st.w r11,0x40c[r29]
ram:00078db8  mov 0xd5440,r10
ram:00078dbe  st.w r10,0x40c[r29]
ram:00078dc2  st.b r0,0x410[r29]
ram:00078dc6  st.b r0,0x411[r29]
ram:00078dca  st.h r0,0x412[r29]
ram:00078dce  mov 0x1,r17
ram:00078dd0  st.b r17,0x414[r29]
ram:00078dd4  mov 0xd5540,r16
ram:00078dda  st.w r16,0x40c[r29]
ram:00078dde  mov 0xd16b0,r15
ram:00078de4  st.w r15,0x51c[r29]
ram:00078de8  mov 0xd5440,r14
ram:00078dee  st.w r14,0x51c[r29]
ram:00078df2  st.b r0,0x520[r29]
ram:00078df6  st.b r0,0x521[r29]
ram:00078dfa  st.h r0,0x522[r29]
ram:00078dfe  mov 0x1,r13
ram:00078e00  st.b r13,0x524[r29]
ram:00078e04  mov 0xd5540,r12
ram:00078e0a  st.w r12,0x51c[r29]
ram:00078e0e  mov 0xd16b0,r11
ram:00078e14  st.w r11,0x62c[r29]
ram:00078e18  mov 0xd5440,r10
ram:00078e1e  st.w r10,0x62c[r29]
ram:00078e22  st.b r0,0x630[r29]
ram:00078e26  st.b r0,0x631[r29]
ram:00078e2a  st.h r0,0x632[r29]
ram:00078e2e  mov 0x1,r17
ram:00078e30  st.b r17,0x634[r29]
ram:00078e34  mov 0xd5540,r16
ram:00078e3a  st.w r16,0x62c[r29]
ram:00078e3e  mov 0x1,r15
ram:00078e40  st.b r15,0x90[r29]
ram:00078e44  movea 0x8c,r29,r6
ram:00078e48  mov 0x0,r7
ram:00078e4a  jarl 0x0008a598,lp
ram:00078e4e  movea 0x8c,r29,r6
ram:00078e52  movea 0x60,r0,r7
ram:00078e56  mov 0x0,r8
ram:00078e58  jarl 0x0008a712,lp
ram:00078e5c  mov 0x2,r14
ram:00078e5e  st.b r14,0xa0[r29]
ram:00078e62  movea 0x9c,r29,r6
ram:00078e66  mov 0x0,r7
ram:00078e68  jarl 0x0008a598,lp
ram:00078e6c  movea 0x9c,r29,r6
ram:00078e70  mov 0x4,r7
ram:00078e72  mov 0x7,r8
ram:00078e74  jarl 0x0008a6f0,lp
ram:00078e78  mov 0x3,r13
ram:00078e7a  st.b r13,0xb0[r29]
ram:00078e7e  movea 0xac,r29,r6
ram:00078e82  mov 0x0,r7
ram:00078e84  jarl 0x0008a598,lp
ram:00078e88  movea 0xac,r29,r6
ram:00078e8c  mov 0x4,r7
ram:00078e8e  movea 0x22,r0,r8
ram:00078e92  jarl 0x0008a6f0,lp
ram:00078e96  mov 0x4,r12
ram:00078e98  st.b r12,0xc0[r29]
ram:00078e9c  movea 0xbc,r29,r6
ram:00078ea0  mov 0x0,r7
ram:00078ea2  jarl 0x0008a598,lp
ram:00078ea6  movea 0xbc,r29,r6
ram:00078eaa  mov 0xc,r7
ram:00078eac  movea 0x20,r0,r8
ram:00078eb0  jarl 0x0008a6f0,lp
ram:00078eb4  mov 0x5,r11
ram:00078eb6  st.b r11,0xd0[r29]
ram:00078eba  movea 0xcc,r29,r6
ram:00078ebe  movea 0x200,r0,r7
ram:00078ec2  jarl 0x0008a598,lp
ram:00078ec6  mov 0x6,r10
ram:00078ec8  st.b r10,0x1e0[r29]
ram:00078ecc  movea 0x1dc,r29,r6
ram:00078ed0  movea 0x200,r0,r7
ram:00078ed4  jarl 0x0008a598,lp
ram:00078ed8  mov 0x7,r17
ram:00078eda  st.b r17,0x2f0[r29]
ram:00078ede  movea 0x2ec,r29,r6
ram:00078ee2  mov 0x0,r7
ram:00078ee4  jarl 0x0008a598,lp
ram:00078ee8  movea 0x2ec,r29,r6
ram:00078eec  movea 0xfe,r0,r7
ram:00078ef0  jarl 0x0008a734,lp
ram:00078ef4  mov 0x8,r16
ram:00078ef6  st.b r16,0x300[r29]
ram:00078efa  movea 0x2fc,r29,r6
ram:00078efe  mov 0x0,r7
ram:00078f00  jarl 0x0008a598,lp
ram:00078f04  mov 0x9,r15
ram:00078f06  st.b r15,0x410[r29]
ram:00078f0a  movea 0x40c,r29,r6
ram:00078f0e  mov 0x0,r7
ram:00078f10  jarl 0x0008a598,lp
ram:00078f14  mov 0xa,r14
ram:00078f16  st.b r14,0x520[r29]
ram:00078f1a  movea 0x51c,r29,r6
ram:00078f1e  mov 0x0,r7
ram:00078f20  jarl 0x0008a598,lp
ram:00078f24  mov 0xb,r13
ram:00078f26  st.b r13,0x630[r29]
ram:00078f2a  movea 0x62c,r29,r6
ram:00078f2e  mov 0x0,r7
ram:00078f30  jarl 0x0008a598,lp
ram:00078f34  movhi 0x10c,r0,r10
ram:00078f38  ld.w 0x27d0[r10],r10
ram:00078f3c  cmp r0,r10
ram:00078f3e  bne 0x00078f48
ram:00078f40  mov 0xd16a8,r10
ram:00078f46  br 0x00078f4e
ram:00078f48  LAB_ram_00078f48: mov 0xd16c8,r10
ram:00078f4e  LAB_ram_00078f4e: mov r10,r28
ram:00078f50  movea 0x2fc,r29,r6
ram:00078f54  mov r28,r7
ram:00078f56  jarl 0x0008a7de,lp
ram:00078f5a  movea 0x40c,r29,r6
ram:00078f5e  mov r28,r7
ram:00078f60  jarl 0x0008a7de,lp
ram:00078f64  movea 0x51c,r29,r6
ram:00078f68  mov r28,r7
ram:00078f6a  jarl 0x0008a7de,lp
ram:00078f6e  movea 0x62c,r29,r6
ram:00078f72  mov r28,r7
ram:00078f74  jarl 0x0008a7de,lp
ram:00078f78  mov r29,r6
ram:00078f7a  jarl 0x00079044,lp
ram:00078f7e  mov r29,r6
ram:00078f80  movea 0x8c,r29,r7
ram:00078f84  jarl 0x0008d89a,lp
ram:00078f88  mov r29,r6
ram:00078f8a  movea 0x9c,r29,r7
ram:00078f8e  jarl 0x0008d89a,lp
ram:00078f92  mov r29,r6
ram:00078f94  movea 0xac,r29,r7
ram:00078f98  jarl 0x0008d89a,lp
ram:00078f9c  mov r29,r6
ram:00078f9e  movea 0xbc,r29,r7
ram:00078fa2  jarl 0x0008d89a,lp
ram:00078fa6  mov r29,r6
ram:00078fa8  movea 0xcc,r29,r7
ram:00078fac  jarl 0x0008d89a,lp
ram:00078fb0  mov r29,r6
ram:00078fb2  movea 0x1dc,r29,r7
ram:00078fb6  jarl 0x0008d89a,lp
ram:00078fba  mov r29,r6
ram:00078fbc  movea 0x2ec,r29,r7
ram:00078fc0  jarl 0x0008d89a,lp
ram:00078fc4  mov r29,r6
ram:00078fc6  movea 0x2fc,r29,r7
ram:00078fca  jarl 0x0008d89a,lp
ram:00078fce  mov r29,r6
ram:00078fd0  movea 0x40c,r29,r7
ram:00078fd4  jarl 0x0008d89a,lp
ram:00078fd8  mov r29,r6
ram:00078fda  movea 0x51c,r29,r7
ram:00078fde  jarl 0x0008d89a,lp
ram:00078fe2  mov r29,r6
ram:00078fe4  movea 0x62c,r29,r7
ram:00078fe8  jarl 0x0008d89a,lp
ram:00078fec  movea 0x32,r0,r12
ram:00078ff0  st.b r12,0xc[r29]
ram:00078ff4  mov r29,r6
ram:00078ff6  mov 0x0,r7
ram:00078ff8  jarl 0x0008daae,lp
ram:00078ffc  mov r29,r6
ram:00078ffe  mov 0x0,r7
ram:00079000  jarl 0x0008da96,lp
ram:00079004  LAB_ram_00079004: mov r29,r11
ram:00079006  mov r11,r10
ram:00079008  ld.w 0x8[sp],lp
ram:0007900c  ld.w 0x0[sp],r29
ram:00079010  ld.w 0x4[sp],r28
ram:00079014  add 0xc,sp
ram:00079016  jmp [lp]
*/

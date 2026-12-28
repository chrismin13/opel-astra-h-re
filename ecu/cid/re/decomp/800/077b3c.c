// CBcMenuPage_ctor @ ram:00077b3c  (1444 bytes)

/* (BC number) page template 0x30: 4 names, 4 values, "All values" entry */

undefined4 * CBcMenuPage_ctor(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0xae8), param_1 != (undefined4 *)0x0)) {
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
    *param_1 = &CBcMenuPage_vt;
    param_1[0x23] = param_2;
    *(undefined1 *)(param_1 + 0x24) = 0;
    param_1[0x25] = &CBcResetItemBase_vt;
    param_1[0x25] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    *(undefined2 *)((int)param_1 + 0x9a) = 0;
    *(undefined1 *)(param_1 + 0x27) = 1;
    param_1[0x25] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    param_1[0x29] = &CBcResetItemBase_vt;
    param_1[0x29] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    *(undefined2 *)((int)param_1 + 0xaa) = 0;
    *(undefined1 *)(param_1 + 0x2b) = 1;
    param_1[0x29] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)((int)param_1 + 0xb1) = 0;
    param_1[0x2d] = &CBcResetItemBase_vt;
    param_1[0x2d] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0xb9) = 0;
    *(undefined2 *)((int)param_1 + 0xba) = 0;
    *(undefined1 *)(param_1 + 0x2f) = 1;
    param_1[0x2d] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0xc1) = 0;
    param_1[0x31] = &CBcResetItemBase_vt;
    param_1[0x31] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x32) = 0;
    *(undefined1 *)((int)param_1 + 0xc9) = 0;
    *(undefined2 *)((int)param_1 + 0xca) = 0;
    *(undefined1 *)(param_1 + 0x33) = 1;
    param_1[0x31] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x34) = 0;
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
    param_1[0x35] = &CBcResetItemBase_vt;
    param_1[0x35] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x36) = 0;
    *(undefined1 *)((int)param_1 + 0xd9) = 0;
    *(undefined2 *)((int)param_1 + 0xda) = 0;
    *(undefined1 *)(param_1 + 0x37) = 1;
    param_1[0x35] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(undefined1 *)((int)param_1 + 0xe1) = 0;
    param_1[0x39] = &CBcResetItemBase_vt;
    param_1[0x39] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x3a) = 0;
    *(undefined1 *)((int)param_1 + 0xe9) = 0;
    *(undefined2 *)((int)param_1 + 0xea) = 0;
    *(undefined1 *)(param_1 + 0x3b) = 1;
    param_1[0x39] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)((int)param_1 + 0xf1) = 0;
    iVar1 = FuBC_get();
    CBcResetAllItem_ctor(param_1 + 0x3d,*(undefined4 *)(param_2 * 4 + iVar1 + 0x74));
    uVar2 = FuBC_get();
    uVar2 = FuBC_GetFunction(uVar2,param_2,1);
    CBCFunctionItem_ctor(param_1 + 0x82,uVar2,500,0,1,0);
    uVar2 = FuBC_get();
    uVar2 = FuBC_GetFunction(uVar2,param_2,0);
    CBCFunctionItem_ctor(param_1 + 0xca,uVar2,500,1,1,0);
    uVar2 = FuBC_get();
    uVar2 = FuBC_GetFunction(uVar2,param_2,3);
    CBCFunctionItem_ctor(param_1 + 0x112,uVar2,500,0,1,0);
    uVar2 = FuBC_get();
    uVar2 = FuBC_GetFunction(uVar2,param_2,2);
    CBCFunctionItem_ctor(param_1 + 0x15a,uVar2,500,1,1,0);
    uVar2 = FuBC_get();
    uVar2 = FuBC_GetFunction(uVar2,param_2,1);
    param_1[0x1a2] = &CBcResetItemBase_vt;
    param_1[0x1a2] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x1a3) = 0;
    *(undefined1 *)((int)param_1 + 0x68d) = 0;
    *(undefined2 *)((int)param_1 + 0x68e) = 0;
    *(undefined1 *)(param_1 + 0x1a4) = 1;
    param_1[0x1a2] = &CWodTextItem_vt;
    param_1[0x1a2] = &CBcResetNameItem_vt;
    param_1[0x1e6] = uVar2;
    param_1[0x1e7] = 0;
    uVar2 = FuBC_get();
    uVar2 = FuBC_GetFunction(uVar2,param_2,0);
    param_1[0x1e8] = &CBcResetItemBase_vt;
    param_1[0x1e8] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x1e9) = 0;
    *(undefined1 *)((int)param_1 + 0x7a5) = 0;
    *(undefined2 *)((int)param_1 + 0x7a6) = 0;
    *(undefined1 *)(param_1 + 0x1ea) = 1;
    param_1[0x1e8] = &CWodTextItem_vt;
    param_1[0x1e8] = &CBcResetNameItem_vt;
    param_1[0x22c] = uVar2;
    param_1[0x22d] = 0;
    uVar2 = FuBC_get();
    uVar2 = FuBC_GetFunction(uVar2,param_2,3);
    param_1[0x22e] = &CBcResetItemBase_vt;
    param_1[0x22e] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x22f) = 0;
    *(undefined1 *)((int)param_1 + 0x8bd) = 0;
    *(undefined2 *)((int)param_1 + 0x8be) = 0;
    *(undefined1 *)(param_1 + 0x230) = 1;
    param_1[0x22e] = &CWodTextItem_vt;
    param_1[0x22e] = &CBcResetNameItem_vt;
    param_1[0x272] = uVar2;
    param_1[0x273] = 0;
    uVar2 = FuBC_get();
    uVar2 = FuBC_GetFunction(uVar2,param_2,2);
    param_1[0x274] = &CBcResetItemBase_vt;
    param_1[0x274] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x275) = 0;
    *(undefined1 *)((int)param_1 + 0x9d5) = 0;
    *(undefined2 *)((int)param_1 + 0x9d6) = 0;
    *(undefined1 *)(param_1 + 0x276) = 1;
    param_1[0x274] = &CWodTextItem_vt;
    param_1[0x274] = &CBcResetNameItem_vt;
    param_1[0x2b8] = uVar2;
    param_1[0x2b9] = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
    CWodItem_SetAttribute(param_1 + 0x25,0);
    CWodItem_SetIcon(param_1 + 0x25,0x60,0);
    *(undefined1 *)(param_1 + 0x2a) = 2;
    CWodItem_SetAttribute(param_1 + 0x29,0);
    CWodItem_SetTwoBytesA(param_1 + 0x29,4,7);
    *(undefined1 *)(param_1 + 0x2e) = 3;
    CWodItem_SetAttribute(param_1 + 0x2d,0);
    CWodItem_SetTwoBytesA(param_1 + 0x2d,4,0x22);
    *(undefined1 *)(param_1 + 0x32) = 4;
    CWodItem_SetAttribute(param_1 + 0x31,0);
    CWodItem_SetTwoBytesA(param_1 + 0x31,0xc,0x20);
    *(undefined1 *)(param_1 + 0x36) = 5;
    CWodItem_SetIcon(param_1 + 0x35,0x61,1);
    *(undefined1 *)(param_1 + 0x3a) = 6;
    CWodItem_SetIcon(param_1 + 0x39,0x61,0);
    *(undefined1 *)(param_1 + 0x3e) = 7;
    CWodItem_SetAttribute(param_1 + 0x3d,&LAB_ram_00008200);
    *(undefined1 *)(param_1 + 0x83) = 8;
    *(undefined1 *)(param_1 + 0xcb) = 9;
    *(undefined1 *)(param_1 + 0x113) = 10;
    *(undefined1 *)(param_1 + 0x15b) = 0xb;
    *(undefined1 *)(param_1 + 0x1a3) = 0xc;
    *(undefined1 *)(param_1 + 0x1e9) = 0xd;
    *(undefined1 *)(param_1 + 0x22f) = 0xe;
    *(undefined1 *)(param_1 + 0x275) = 0xf;
    CBcMenuPage_SetNames(param_1);
    CWodPage_AddItem(param_1,param_1 + 0x25);
    CWodPage_AddItem(param_1,param_1 + 0x29);
    CWodPage_AddItem(param_1,param_1 + 0x2d);
    CWodPage_AddItem(param_1,param_1 + 0x31);
    CWodPage_AddItem(param_1,param_1 + 0x35);
    CWodPage_AddItem(param_1,param_1 + 0x39);
    CWodPage_AddItem(param_1,param_1 + 0x3d);
    CWodPage_AddItem(param_1,param_1 + 0x82);
    CWodPage_AddItem(param_1,param_1 + 0xca);
    CWodPage_AddItem(param_1,param_1 + 0x112);
    CWodPage_AddItem(param_1,param_1 + 0x15a);
    CWodPage_AddItem(param_1,param_1 + 0x1a2);
    CWodPage_AddItem(param_1,param_1 + 0x1e8);
    CWodPage_AddItem(param_1,param_1 + 0x22e);
    CWodPage_AddItem(param_1,param_1 + 0x274);
    *(undefined1 *)(param_1 + 3) = 0x30;
    CWodPage_SetCursor(param_1,7);
    CWodPage_SetSize(param_1,0);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00077b3c  addi -0x14,sp,sp
ram:00077b40  st.w lp,0x10[sp]
ram:00077b44  st.w r28,0xc[sp]
ram:00077b48  st.w r29,0x8[sp]
ram:00077b4c  mov r6,r29
ram:00077b4e  mov r7,r28
ram:00077b50  cmp r0,r29
ram:00077b52  bne 0x00077b68
ram:00077b54  movea 0xae8,r0,r6
ram:00077b58  jarl 0x000afbec,lp
ram:00077b5c  mov r10,r11
ram:00077b5e  mov r11,r29
ram:00077b60  cmp r0,r29
ram:00077b62  bne 0x00077b68
ram:00077b64  jr 0x000780ca
ram:00077b68  LAB_ram_00077b68: mov 0xd065c,r17
ram:00077b6e  st.w r17,0x0[r29]
ram:00077b72  mov 0xd44f8,r16
ram:00077b78  st.w r16,0x0[r29]
ram:00077b7c  st.w r0,0x4[r29]
ram:00077b80  st.b r0,0x8[r29]
ram:00077b84  mov 0x1,r15
ram:00077b86  st.b r15,0x9[r29]
ram:00077b8a  st.b r0,0xa[r29]
ram:00077b8e  st.b r0,0xb[r29]
ram:00077b92  st.b r0,0xc[r29]
ram:00077b96  st.b r0,0xd[r29]
ram:00077b9a  st.b r0,0xe[r29]
ram:00077b9e  st.h r0,0x10[r29]
ram:00077ba2  mov 0xd06c8,r14
ram:00077ba8  st.w r14,0x0[r29]
ram:00077bac  st.w r28,0x8c[r29]
ram:00077bb0  st.b r0,0x90[r29]
ram:00077bb4  mov 0xd065c,r13
ram:00077bba  st.w r13,0x94[r29]
ram:00077bbe  mov 0xd42b0,r12
ram:00077bc4  st.w r12,0x94[r29]
ram:00077bc8  st.b r0,0x98[r29]
ram:00077bcc  st.b r0,0x99[r29]
ram:00077bd0  st.h r0,0x9a[r29]
ram:00077bd4  mov 0x1,r11
ram:00077bd6  st.b r11,0x9c[r29]
ram:00077bda  mov 0xd42f0,r10
ram:00077be0  st.w r10,0x94[r29]
ram:00077be4  st.b r0,0xa0[r29]
ram:00077be8  movea 0xa0,r29,r16
ram:00077bec  addi 0x1,r16,r17
ram:00077bf0  st.b r0,0x0[r17]
ram:00077bf4  mov 0xd065c,r15
ram:00077bfa  st.w r15,0xa4[r29]
ram:00077bfe  mov 0xd42b0,r14
ram:00077c04  st.w r14,0xa4[r29]
ram:00077c08  st.b r0,0xa8[r29]
ram:00077c0c  st.b r0,0xa9[r29]
ram:00077c10  st.h r0,0xaa[r29]
ram:00077c14  mov 0x1,r13
ram:00077c16  st.b r13,0xac[r29]
ram:00077c1a  mov 0xd42f0,r12
ram:00077c20  st.w r12,0xa4[r29]
ram:00077c24  st.b r0,0xb0[r29]
ram:00077c28  movea 0xb0,r29,r10
ram:00077c2c  addi 0x1,r10,r11
ram:00077c30  st.b r0,0x0[r11]
ram:00077c34  mov 0xd065c,r17
ram:00077c3a  st.w r17,0xb4[r29]
ram:00077c3e  mov 0xd42b0,r16
ram:00077c44  st.w r16,0xb4[r29]
ram:00077c48  st.b r0,0xb8[r29]
ram:00077c4c  st.b r0,0xb9[r29]
ram:00077c50  st.h r0,0xba[r29]
ram:00077c54  mov 0x1,r15
ram:00077c56  st.b r15,0xbc[r29]
ram:00077c5a  mov 0xd42f0,r14
ram:00077c60  st.w r14,0xb4[r29]
ram:00077c64  st.b r0,0xc0[r29]
ram:00077c68  movea 0xc0,r29,r12
ram:00077c6c  addi 0x1,r12,r13
ram:00077c70  st.b r0,0x0[r13]
ram:00077c74  mov 0xd065c,r11
ram:00077c7a  st.w r11,0xc4[r29]
ram:00077c7e  mov 0xd42b0,r10
ram:00077c84  st.w r10,0xc4[r29]
ram:00077c88  st.b r0,0xc8[r29]
ram:00077c8c  st.b r0,0xc9[r29]
ram:00077c90  st.h r0,0xca[r29]
ram:00077c94  mov 0x1,r17
ram:00077c96  st.b r17,0xcc[r29]
ram:00077c9a  mov 0xd42f0,r16
ram:00077ca0  st.w r16,0xc4[r29]
ram:00077ca4  st.b r0,0xd0[r29]
ram:00077ca8  movea 0xd0,r29,r14
ram:00077cac  addi 0x1,r14,r15
ram:00077cb0  st.b r0,0x0[r15]
ram:00077cb4  mov 0xd065c,r13
ram:00077cba  st.w r13,0xd4[r29]
ram:00077cbe  mov 0xd42b0,r12
ram:00077cc4  st.w r12,0xd4[r29]
ram:00077cc8  st.b r0,0xd8[r29]
ram:00077ccc  st.b r0,0xd9[r29]
ram:00077cd0  st.h r0,0xda[r29]
ram:00077cd4  mov 0x1,r11
ram:00077cd6  st.b r11,0xdc[r29]
ram:00077cda  mov 0xd42f0,r10
ram:00077ce0  st.w r10,0xd4[r29]
ram:00077ce4  st.b r0,0xe0[r29]
ram:00077ce8  movea 0xe0,r29,r16
ram:00077cec  addi 0x1,r16,r17
ram:00077cf0  st.b r0,0x0[r17]
ram:00077cf4  mov 0xd065c,r15
ram:00077cfa  st.w r15,0xe4[r29]
ram:00077cfe  mov 0xd42b0,r14
ram:00077d04  st.w r14,0xe4[r29]
ram:00077d08  st.b r0,0xe8[r29]
ram:00077d0c  st.b r0,0xe9[r29]
ram:00077d10  st.h r0,0xea[r29]
ram:00077d14  mov 0x1,r13
ram:00077d16  st.b r13,0xec[r29]
ram:00077d1a  mov 0xd42f0,r12
ram:00077d20  st.w r12,0xe4[r29]
ram:00077d24  st.b r0,0xf0[r29]
ram:00077d28  movea 0xf0,r29,r10
ram:00077d2c  addi 0x1,r10,r11
ram:00077d30  st.b r0,0x0[r11]
ram:00077d34  jarl 0x00071a1c,lp
ram:00077d38  movea 0xf4,r29,r6
ram:00077d3c  mov r28,r16
ram:00077d3e  shl 0x2,r16
ram:00077d40  mov r16,r17
ram:00077d42  movea 0x74,r10,r14
ram:00077d46  mov r17,r15
ram:00077d48  add r14,r15
ram:00077d4a  ld.w 0x0[r15],r7
ram:00077d4e  jarl 0x00079008,lp
ram:00077d52  jarl 0x00071a1c,lp
ram:00077d56  mov r10,r6
ram:00077d58  mov r28,r7
ram:00077d5a  mov 0x1,r8
ram:00077d5c  jarl 0x00072f76,lp
ram:00077d60  movea 0x208,r29,r6
ram:00077d64  mov r10,r7
ram:00077d66  mov 0x1,r13
ram:00077d68  st.w r13,0x0[sp]
ram:00077d6c  st.w r0,0x4[sp]
ram:00077d70  movea 0x1f4,r0,r8
ram:00077d74  mov 0x0,r9
ram:00077d76  jarl 0x00078c98,lp
ram:00077d7a  jarl 0x00071a1c,lp
ram:00077d7e  mov r10,r6
ram:00077d80  mov r28,r7
ram:00077d82  mov 0x0,r8
ram:00077d84  jarl 0x00072f76,lp
ram:00077d88  movea 0x328,r29,r6
ram:00077d8c  mov r10,r7
ram:00077d8e  mov 0x1,r12
ram:00077d90  st.w r12,0x0[sp]
ram:00077d94  st.w r0,0x4[sp]
ram:00077d98  movea 0x1f4,r0,r8
ram:00077d9c  mov 0x1,r9
ram:00077d9e  jarl 0x00078c98,lp
ram:00077da2  jarl 0x00071a1c,lp
ram:00077da6  mov r10,r6
ram:00077da8  mov r28,r7
ram:00077daa  mov 0x3,r8
ram:00077dac  jarl 0x00072f76,lp
ram:00077db0  movea 0x448,r29,r6
ram:00077db4  mov r10,r7
ram:00077db6  mov 0x1,r11
ram:00077db8  st.w r11,0x0[sp]
ram:00077dbc  st.w r0,0x4[sp]
ram:00077dc0  movea 0x1f4,r0,r8
ram:00077dc4  mov 0x0,r9
ram:00077dc6  jarl 0x00078c98,lp
ram:00077dca  jarl 0x00071a1c,lp
ram:00077dce  mov r10,r6
ram:00077dd0  mov r28,r7
ram:00077dd2  mov 0x2,r8
ram:00077dd4  jarl 0x00072f76,lp
ram:00077dd8  movea 0x568,r29,r6
ram:00077ddc  mov r10,r7
ram:00077dde  mov 0x1,r10
ram:00077de0  st.w r10,0x0[sp]
ram:00077de4  st.w r0,0x4[sp]
ram:00077de8  movea 0x1f4,r0,r8
ram:00077dec  mov 0x1,r9
ram:00077dee  jarl 0x00078c98,lp
ram:00077df2  jarl 0x00071a1c,lp
ram:00077df6  mov r10,r6
ram:00077df8  mov r28,r7
ram:00077dfa  mov 0x1,r8
ram:00077dfc  jarl 0x00072f76,lp
ram:00077e00  mov 0xd065c,r17
ram:00077e06  st.w r17,0x688[r29]
ram:00077e0a  mov 0xd42b0,r16
ram:00077e10  st.w r16,0x688[r29]
ram:00077e14  st.b r0,0x68c[r29]
ram:00077e18  st.b r0,0x68d[r29]
ram:00077e1c  st.h r0,0x68e[r29]
ram:00077e20  mov 0x1,r15
ram:00077e22  st.b r15,0x690[r29]
ram:00077e26  mov 0xd43b0,r14
ram:00077e2c  st.w r14,0x688[r29]
ram:00077e30  mov 0xd0860,r13
ram:00077e36  st.w r13,0x688[r29]
ram:00077e3a  st.w r10,0x798[r29]
ram:00077e3e  st.w r0,0x79c[r29]
ram:00077e42  jarl 0x00071a1c,lp
ram:00077e46  mov r10,r6
ram:00077e48  mov r28,r7
ram:00077e4a  mov 0x0,r8
ram:00077e4c  jarl 0x00072f76,lp
ram:00077e50  mov r10,r13
ram:00077e52  mov 0xd065c,r12
ram:00077e58  st.w r12,0x7a0[r29]
ram:00077e5c  mov 0xd42b0,r11
ram:00077e62  st.w r11,0x7a0[r29]
ram:00077e66  st.b r0,0x7a4[r29]
ram:00077e6a  st.b r0,0x7a5[r29]
ram:00077e6e  st.h r0,0x7a6[r29]
ram:00077e72  mov 0x1,r10
ram:00077e74  st.b r10,0x7a8[r29]
ram:00077e78  mov 0xd43b0,r17
ram:00077e7e  st.w r17,0x7a0[r29]
ram:00077e82  mov 0xd0860,r16
ram:00077e88  st.w r16,0x7a0[r29]
ram:00077e8c  st.w r13,0x8b0[r29]
ram:00077e90  st.w r0,0x8b4[r29]
ram:00077e94  jarl 0x00071a1c,lp
ram:00077e98  mov r10,r6
ram:00077e9a  mov r28,r7
ram:00077e9c  mov 0x3,r8
ram:00077e9e  jarl 0x00072f76,lp
ram:00077ea2  mov 0xd065c,r15
ram:00077ea8  st.w r15,0x8b8[r29]
ram:00077eac  mov 0xd42b0,r14
ram:00077eb2  st.w r14,0x8b8[r29]
ram:00077eb6  st.b r0,0x8bc[r29]
ram:00077eba  st.b r0,0x8bd[r29]
ram:00077ebe  st.h r0,0x8be[r29]
ram:00077ec2  mov 0x1,r13
ram:00077ec4  st.b r13,0x8c0[r29]
ram:00077ec8  mov 0xd43b0,r12
ram:00077ece  st.w r12,0x8b8[r29]
ram:00077ed2  mov 0xd0860,r11
ram:00077ed8  st.w r11,0x8b8[r29]
ram:00077edc  st.w r10,0x9c8[r29]
ram:00077ee0  st.w r0,0x9cc[r29]
ram:00077ee4  jarl 0x00071a1c,lp
ram:00077ee8  mov r10,r6
ram:00077eea  mov r28,r7
ram:00077eec  mov 0x2,r8
ram:00077eee  jarl 0x00072f76,lp
ram:00077ef2  mov r10,r11
ram:00077ef4  mov 0xd065c,r10
ram:00077efa  st.w r10,0x9d0[r29]
ram:00077efe  mov 0xd42b0,r17
ram:00077f04  st.w r17,0x9d0[r29]
ram:00077f08  st.b r0,0x9d4[r29]
ram:00077f0c  st.b r0,0x9d5[r29]
ram:00077f10  st.h r0,0x9d6[r29]
ram:00077f14  mov 0x1,r16
ram:00077f16  st.b r16,0x9d8[r29]
ram:00077f1a  mov 0xd43b0,r15
ram:00077f20  st.w r15,0x9d0[r29]
ram:00077f24  mov 0xd0860,r14
ram:00077f2a  st.w r14,0x9d0[r29]
ram:00077f2e  st.w r11,0xae0[r29]
ram:00077f32  st.w r0,0xae4[r29]
ram:00077f36  mov 0x1,r13
ram:00077f38  st.b r13,0x98[r29]
ram:00077f3c  movea 0x94,r29,r6
ram:00077f40  mov 0x0,r7
ram:00077f42  jarl 0x00089aea,lp
ram:00077f46  movea 0x94,r29,r6
ram:00077f4a  movea 0x60,r0,r7
ram:00077f4e  mov 0x0,r8
ram:00077f50  jarl 0x00089c64,lp
ram:00077f54  mov 0x2,r12
ram:00077f56  st.b r12,0xa8[r29]
ram:00077f5a  movea 0xa4,r29,r6
ram:00077f5e  mov 0x0,r7
ram:00077f60  jarl 0x00089aea,lp
ram:00077f64  movea 0xa4,r29,r6
ram:00077f68  mov 0x4,r7
ram:00077f6a  mov 0x7,r8
ram:00077f6c  jarl 0x00089c42,lp
ram:00077f70  mov 0x3,r11
ram:00077f72  st.b r11,0xb8[r29]
ram:00077f76  movea 0xb4,r29,r6
ram:00077f7a  mov 0x0,r7
ram:00077f7c  jarl 0x00089aea,lp
ram:00077f80  movea 0xb4,r29,r6
ram:00077f84  mov 0x4,r7
ram:00077f86  movea 0x22,r0,r8
ram:00077f8a  jarl 0x00089c42,lp
ram:00077f8e  mov 0x4,r10
ram:00077f90  st.b r10,0xc8[r29]
ram:00077f94  movea 0xc4,r29,r6
ram:00077f98  mov 0x0,r7
ram:00077f9a  jarl 0x00089aea,lp
ram:00077f9e  movea 0xc4,r29,r6
ram:00077fa2  mov 0xc,r7
ram:00077fa4  movea 0x20,r0,r8
ram:00077fa8  jarl 0x00089c42,lp
ram:00077fac  mov 0x5,r17
ram:00077fae  st.b r17,0xd8[r29]
ram:00077fb2  movea 0xd4,r29,r6
ram:00077fb6  movea 0x61,r0,r7
ram:00077fba  mov 0x1,r8
ram:00077fbc  jarl 0x00089c64,lp
ram:00077fc0  mov 0x6,r16
ram:00077fc2  st.b r16,0xe8[r29]
ram:00077fc6  movea 0xe4,r29,r6
ram:00077fca  movea 0x61,r0,r7
ram:00077fce  mov 0x0,r8
ram:00077fd0  jarl 0x00089c64,lp
ram:00077fd4  mov 0x7,r15
ram:00077fd6  st.b r15,0xf8[r29]
ram:00077fda  movea 0xf4,r29,r6
ram:00077fde  ori 0x8200,r0,r7
ram:00077fe2  jarl 0x00089aea,lp
ram:00077fe6  mov 0x8,r14
ram:00077fe8  st.b r14,0x20c[r29]
ram:00077fec  mov 0x9,r13
ram:00077fee  st.b r13,0x32c[r29]
ram:00077ff2  mov 0xa,r12
ram:00077ff4  st.b r12,0x44c[r29]
ram:00077ff8  mov 0xb,r11
ram:00077ffa  st.b r11,0x56c[r29]
ram:00077ffe  mov 0xc,r10
ram:00078000  st.b r10,0x68c[r29]
ram:00078004  mov 0xd,r17
ram:00078006  st.b r17,0x7a4[r29]
ram:0007800a  mov 0xe,r16
ram:0007800c  st.b r16,0x8bc[r29]
ram:00078010  mov 0xf,r15
ram:00078012  st.b r15,0x9d4[r29]
ram:00078016  mov r29,r6
ram:00078018  jarl 0x000782bc,lp
ram:0007801c  mov r29,r6
ram:0007801e  movea 0x94,r29,r7
ram:00078022  jarl 0x0008cdec,lp
ram:00078026  mov r29,r6
ram:00078028  movea 0xa4,r29,r7
ram:0007802c  jarl 0x0008cdec,lp
ram:00078030  mov r29,r6
ram:00078032  movea 0xb4,r29,r7
ram:00078036  jarl 0x0008cdec,lp
ram:0007803a  mov r29,r6
ram:0007803c  movea 0xc4,r29,r7
ram:00078040  jarl 0x0008cdec,lp
ram:00078044  mov r29,r6
ram:00078046  movea 0xd4,r29,r7
ram:0007804a  jarl 0x0008cdec,lp
ram:0007804e  mov r29,r6
ram:00078050  movea 0xe4,r29,r7
ram:00078054  jarl 0x0008cdec,lp
ram:00078058  mov r29,r6
ram:0007805a  movea 0xf4,r29,r7
ram:0007805e  jarl 0x0008cdec,lp
ram:00078062  mov r29,r6
ram:00078064  movea 0x208,r29,r7
ram:00078068  jarl 0x0008cdec,lp
ram:0007806c  mov r29,r6
ram:0007806e  movea 0x328,r29,r7
ram:00078072  jarl 0x0008cdec,lp
ram:00078076  mov r29,r6
ram:00078078  movea 0x448,r29,r7
ram:0007807c  jarl 0x0008cdec,lp
ram:00078080  mov r29,r6
ram:00078082  movea 0x568,r29,r7
ram:00078086  jarl 0x0008cdec,lp
ram:0007808a  mov r29,r6
ram:0007808c  movea 0x688,r29,r7
ram:00078090  jarl 0x0008cdec,lp
ram:00078094  mov r29,r6
ram:00078096  movea 0x7a0,r29,r7
ram:0007809a  jarl 0x0008cdec,lp
ram:0007809e  mov r29,r6
ram:000780a0  movea 0x8b8,r29,r7
ram:000780a4  jarl 0x0008cdec,lp
ram:000780a8  mov r29,r6
ram:000780aa  movea 0x9d0,r29,r7
ram:000780ae  jarl 0x0008cdec,lp
ram:000780b2  movea 0x30,r0,r14
ram:000780b6  st.b r14,0xc[r29]
ram:000780ba  mov r29,r6
ram:000780bc  mov 0x7,r7
ram:000780be  jarl 0x0008d000,lp
ram:000780c2  mov r29,r6
ram:000780c4  mov 0x0,r7
ram:000780c6  jarl 0x0008cfe8,lp
ram:000780ca  LAB_ram_000780ca: mov r29,r11
ram:000780cc  mov r11,r10
ram:000780ce  ld.w 0x10[sp],lp
ram:000780d2  ld.w 0x8[sp],r29
ram:000780d6  ld.w 0xc[sp],r28
ram:000780da  addi 0x14,sp,sp
ram:000780de  jmp [lp]
*/

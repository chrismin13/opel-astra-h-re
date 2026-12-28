// CRangePopup_ctor @ ram:00081c98  (870 bytes)

/* Range warning popup, layout 2, 7 items, tone item every 2000 ms */

undefined4 * CRangePopup_ctor(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x53c), param_1 != (undefined4 *)0x0)) {
    CWodPopup_ctor(param_1,param_2);
    *param_1 = &CRangePopup_vt;
    param_1[0x24] = 2000;
    param_1[0x2e] = &CRangePopupItem_vt;
    param_1[0x2e] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x2f) = 0;
    *(undefined1 *)((int)param_1 + 0xbd) = 0;
    *(undefined2 *)((int)param_1 + 0xbe) = 0;
    *(undefined1 *)(param_1 + 0x30) = 1;
    param_1[0x2e] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x31) = 0;
    *(undefined1 *)((int)param_1 + 0xc5) = 0;
    param_1[0x32] = &CRangePopupItem_vt;
    param_1[0x32] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x33) = 0;
    *(undefined1 *)((int)param_1 + 0xcd) = 0;
    *(undefined2 *)((int)param_1 + 0xce) = 0;
    *(undefined1 *)(param_1 + 0x34) = 1;
    param_1[0x32] = &CWodTextItem_vt;
    param_1[0x76] = &CRangePopupItem_vt;
    param_1[0x76] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x77) = 0;
    *(undefined1 *)((int)param_1 + 0x1dd) = 0;
    *(undefined2 *)((int)param_1 + 0x1de) = 0;
    *(undefined1 *)(param_1 + 0x78) = 1;
    param_1[0x76] = &CWodTextItem_vt;
    param_1[0xba] = &CRangePopupItem_vt;
    param_1[0xba] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xbb) = 0;
    *(undefined1 *)((int)param_1 + 0x2ed) = 0;
    *(undefined2 *)((int)param_1 + 0x2ee) = 0;
    *(undefined1 *)(param_1 + 0xbc) = 1;
    param_1[0xba] = &CWodTextItem_vt;
    param_1[0xfe] = &CRangePopupItem_vt;
    param_1[0xfe] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xff) = 0;
    *(undefined1 *)((int)param_1 + 0x3fd) = 0;
    *(undefined2 *)((int)param_1 + 0x3fe) = 0;
    *(undefined1 *)(param_1 + 0x100) = 1;
    param_1[0xfe] = &CWodTextItem_vt;
    param_1[0x142] = &CRangePopupItem_vt;
    param_1[0x142] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x143) = 0;
    *(undefined1 *)((int)param_1 + 0x50d) = 0;
    *(undefined2 *)((int)param_1 + 0x50e) = 0;
    *(undefined1 *)(param_1 + 0x144) = 1;
    param_1[0x142] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x145) = 0;
    *(undefined1 *)((int)param_1 + 0x515) = 0;
    param_1[0x146] = &CRangePopupItem_vt;
    param_1[0x146] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x147) = 0;
    *(undefined1 *)((int)param_1 + 0x51d) = 0;
    *(undefined2 *)((int)param_1 + 0x51e) = 0;
    *(undefined1 *)(param_1 + 0x148) = 1;
    param_1[0x146] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x149) = 0;
    *(undefined1 *)((int)param_1 + 0x525) = 0;
    param_1[0x14a] = &CRangePopupItem_vt;
    param_1[0x14a] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x14b) = 0;
    *(undefined1 *)((int)param_1 + 0x52d) = 0;
    *(undefined2 *)((int)param_1 + 0x52e) = 0;
    *(undefined1 *)(param_1 + 0x14c) = 1;
    param_1[0x14a] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x14d) = 0;
    *(undefined1 *)((int)param_1 + 0x535) = 0;
    param_1[0x14a] = &CRangePopupTone_vt;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)((int)param_1 + 0x97) = 0;
    *(undefined1 *)((int)param_1 + 0x95) = 0;
    *(undefined1 *)((int)param_1 + 0x96) = 0;
    *(undefined2 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 3) = 2;
    CWodPage_SetCursor(param_1,0);
    CWodPage_SetSize(param_1,0);
    *(undefined1 *)(param_1 + 0x2f) = 1;
    CWodItem_SetAttribute(param_1 + 0x2e,0);
    CWodItem_SetIcon(param_1 + 0x2e,0x70,1);
    *(undefined1 *)(param_1 + 0x33) = 2;
    CWodItem_SetAttribute(param_1 + 0x32,0x8000);
    CWodTextItem_SetTextId(param_1 + 0x32,0x29);
    *(undefined1 *)(param_1 + 0x77) = 3;
    CWodItem_SetAttribute(param_1 + 0x76,0x4000);
    CWodTextItem_SetTextId(param_1 + 0x76,0x2b);
    *(undefined1 *)(param_1 + 0xbb) = 4;
    CWodItem_SetAttribute(param_1 + 0xba,0);
    *(undefined1 *)(param_1 + 0xff) = 5;
    CWodItem_SetAttribute(param_1 + 0xfe,0);
    *(undefined1 *)(param_1 + 0x143) = 6;
    CWodItem_SetAttribute(param_1 + 0x142,0x4000);
    CWodItem_SetTwoBytesA(param_1 + 0x142,4,2);
    *(undefined1 *)(param_1 + 0x147) = 7;
    CWodItem_SetAttribute(param_1 + 0x146,0x4000);
    CWodItem_SetTwoBytesA(param_1 + 0x146,4,3);
    CWodPage_AddItem(param_1,param_1 + 0x2e);
    CWodPage_AddItem(param_1,param_1 + 0x32);
    CWodPage_AddItem(param_1,param_1 + 0x76);
    CWodPage_AddItem(param_1,param_1 + 0xba);
    CWodPage_AddItem(param_1,param_1 + 0xfe);
    CWodPage_AddItem(param_1,param_1 + 0x142);
    CWodPage_AddItem(param_1,param_1 + 0x146);
    CWodItem_SetIcon(param_1 + 0x14a,0x70,1);
    *(undefined1 *)(param_1 + 0x14e) = 1;
    *(undefined1 *)((int)param_1 + 0x539) = 4;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00081c98  add -0xc,sp
ram:00081c9a  st.w lp,0x8[sp]
ram:00081c9e  st.w r28,0x4[sp]
ram:00081ca2  st.w r29,0x0[sp]
ram:00081ca6  mov r6,r29
ram:00081ca8  mov r7,r28
ram:00081caa  zxb r28
ram:00081cac  cmp r0,r29
ram:00081cae  bne 0x00081cc4
ram:00081cb0  movea 0x53c,r0,r6
ram:00081cb4  jarl 0x000b0a9c,lp
ram:00081cb8  mov r10,r11
ram:00081cba  mov r11,r29
ram:00081cbc  cmp r0,r29
ram:00081cbe  bne 0x00081cc4
ram:00081cc0  jr 0x00081fea
ram:00081cc4  LAB_ram_00081cc4: mov r29,r6
ram:00081cc6  mov r28,r17
ram:00081cc8  mov r17,r7
ram:00081cca  jarl 0x0008e116,lp
ram:00081cce  mov 0xd35fc,r16
ram:00081cd4  st.w r16,0x0[r29]
ram:00081cd8  movea 0x7d0,r0,r15
ram:00081cdc  st.w r15,0x90[r29]
ram:00081ce0  mov 0xd35a4,r14
ram:00081ce6  st.w r14,0xb8[r29]
ram:00081cea  mov 0xd5440,r13
ram:00081cf0  st.w r13,0xb8[r29]
ram:00081cf4  st.b r0,0xbc[r29]
ram:00081cf8  st.b r0,0xbd[r29]
ram:00081cfc  st.h r0,0xbe[r29]
ram:00081d00  mov 0x1,r12
ram:00081d02  st.b r12,0xc0[r29]
ram:00081d06  mov 0xd5480,r11
ram:00081d0c  st.w r11,0xb8[r29]
ram:00081d10  st.b r0,0xc4[r29]
ram:00081d14  movea 0xc4,r29,r17
ram:00081d18  addi 0x1,r17,r10
ram:00081d1c  st.b r0,0x0[r10]
ram:00081d20  mov 0xd35a4,r16
ram:00081d26  st.w r16,0xc8[r29]
ram:00081d2a  mov 0xd5440,r15
ram:00081d30  st.w r15,0xc8[r29]
ram:00081d34  st.b r0,0xcc[r29]
ram:00081d38  st.b r0,0xcd[r29]
ram:00081d3c  st.h r0,0xce[r29]
ram:00081d40  mov 0x1,r14
ram:00081d42  st.b r14,0xd0[r29]
ram:00081d46  mov 0xd5540,r13
ram:00081d4c  st.w r13,0xc8[r29]
ram:00081d50  mov 0xd35a4,r12
ram:00081d56  st.w r12,0x1d8[r29]
ram:00081d5a  mov 0xd5440,r11
ram:00081d60  st.w r11,0x1d8[r29]
ram:00081d64  st.b r0,0x1dc[r29]
ram:00081d68  st.b r0,0x1dd[r29]
ram:00081d6c  st.h r0,0x1de[r29]
ram:00081d70  mov 0x1,r10
ram:00081d72  st.b r10,0x1e0[r29]
ram:00081d76  mov 0xd5540,r17
ram:00081d7c  st.w r17,0x1d8[r29]
ram:00081d80  mov 0xd35a4,r16
ram:00081d86  st.w r16,0x2e8[r29]
ram:00081d8a  mov 0xd5440,r15
ram:00081d90  st.w r15,0x2e8[r29]
ram:00081d94  st.b r0,0x2ec[r29]
ram:00081d98  st.b r0,0x2ed[r29]
ram:00081d9c  st.h r0,0x2ee[r29]
ram:00081da0  mov 0x1,r14
ram:00081da2  st.b r14,0x2f0[r29]
ram:00081da6  mov 0xd5540,r13
ram:00081dac  st.w r13,0x2e8[r29]
ram:00081db0  mov 0xd35a4,r12
ram:00081db6  st.w r12,0x3f8[r29]
ram:00081dba  mov 0xd5440,r11
ram:00081dc0  st.w r11,0x3f8[r29]
ram:00081dc4  st.b r0,0x3fc[r29]
ram:00081dc8  st.b r0,0x3fd[r29]
ram:00081dcc  st.h r0,0x3fe[r29]
ram:00081dd0  mov 0x1,r10
ram:00081dd2  st.b r10,0x400[r29]
ram:00081dd6  mov 0xd5540,r17
ram:00081ddc  st.w r17,0x3f8[r29]
ram:00081de0  mov 0xd35a4,r16
ram:00081de6  st.w r16,0x508[r29]
ram:00081dea  mov 0xd5440,r15
ram:00081df0  st.w r15,0x508[r29]
ram:00081df4  st.b r0,0x50c[r29]
ram:00081df8  st.b r0,0x50d[r29]
ram:00081dfc  st.h r0,0x50e[r29]
ram:00081e00  mov 0x1,r14
ram:00081e02  st.b r14,0x510[r29]
ram:00081e06  mov 0xd5480,r13
ram:00081e0c  st.w r13,0x508[r29]
ram:00081e10  st.b r0,0x514[r29]
ram:00081e14  movea 0x514,r29,r11
ram:00081e18  addi 0x1,r11,r12
ram:00081e1c  st.b r0,0x0[r12]
ram:00081e20  mov 0xd35a4,r10
ram:00081e26  st.w r10,0x518[r29]
ram:00081e2a  mov 0xd5440,r17
ram:00081e30  st.w r17,0x518[r29]
ram:00081e34  st.b r0,0x51c[r29]
ram:00081e38  st.b r0,0x51d[r29]
ram:00081e3c  st.h r0,0x51e[r29]
ram:00081e40  mov 0x1,r16
ram:00081e42  st.b r16,0x520[r29]
ram:00081e46  mov 0xd5480,r15
ram:00081e4c  st.w r15,0x518[r29]
ram:00081e50  st.b r0,0x524[r29]
ram:00081e54  movea 0x524,r29,r13
ram:00081e58  addi 0x1,r13,r14
ram:00081e5c  st.b r0,0x0[r14]
ram:00081e60  mov 0xd35a4,r12
ram:00081e66  st.w r12,0x528[r29]
ram:00081e6a  mov 0xd5440,r11
ram:00081e70  st.w r11,0x528[r29]
ram:00081e74  st.b r0,0x52c[r29]
ram:00081e78  st.b r0,0x52d[r29]
ram:00081e7c  st.h r0,0x52e[r29]
ram:00081e80  mov 0x1,r10
ram:00081e82  st.b r10,0x530[r29]
ram:00081e86  mov 0xd5480,r17
ram:00081e8c  st.w r17,0x528[r29]
ram:00081e90  st.b r0,0x534[r29]
ram:00081e94  movea 0x534,r29,r15
ram:00081e98  addi 0x1,r15,r16
ram:00081e9c  st.b r0,0x0[r16]
ram:00081ea0  mov 0xd35bc,r14
ram:00081ea6  st.w r14,0x528[r29]
ram:00081eaa  st.b r0,0x94[r29]
ram:00081eae  st.b r0,0x97[r29]
ram:00081eb2  st.b r0,0x95[r29]
ram:00081eb6  st.b r0,0x96[r29]
ram:00081eba  st.h r0,0x98[r29]
ram:00081ebe  mov 0x2,r13
ram:00081ec0  st.b r13,0xc[r29]
ram:00081ec4  mov r29,r6
ram:00081ec6  mov 0x0,r7
ram:00081ec8  jarl 0x0008daae,lp
ram:00081ecc  mov r29,r6
ram:00081ece  mov 0x0,r7
ram:00081ed0  jarl 0x0008da96,lp
ram:00081ed4  mov 0x1,r12
ram:00081ed6  st.b r12,0xbc[r29]
ram:00081eda  movea 0xb8,r29,r6
ram:00081ede  mov 0x0,r7
ram:00081ee0  jarl 0x0008a598,lp
ram:00081ee4  movea 0xb8,r29,r6
ram:00081ee8  movea 0x70,r0,r7
ram:00081eec  mov 0x1,r8
ram:00081eee  jarl 0x0008a712,lp
ram:00081ef2  mov 0x2,r11
ram:00081ef4  st.b r11,0xcc[r29]
ram:00081ef8  movea 0xc8,r29,r6
ram:00081efc  ori 0x8000,r0,r7
ram:00081f00  jarl 0x0008a598,lp
ram:00081f04  movea 0xc8,r29,r6
ram:00081f08  movea 0x29,r0,r7
ram:00081f0c  jarl 0x0008a810,lp
ram:00081f10  mov 0x3,r10
ram:00081f12  st.b r10,0x1dc[r29]
ram:00081f16  movea 0x1d8,r29,r6
ram:00081f1a  movea 0x4000,r0,r7
ram:00081f1e  jarl 0x0008a598,lp
ram:00081f22  movea 0x1d8,r29,r6
ram:00081f26  movea 0x2b,r0,r7
ram:00081f2a  jarl 0x0008a810,lp
ram:00081f2e  mov 0x4,r17
ram:00081f30  st.b r17,0x2ec[r29]
ram:00081f34  movea 0x2e8,r29,r6
ram:00081f38  mov 0x0,r7
ram:00081f3a  jarl 0x0008a598,lp
ram:00081f3e  mov 0x5,r16
ram:00081f40  st.b r16,0x3fc[r29]
ram:00081f44  movea 0x3f8,r29,r6
ram:00081f48  mov 0x0,r7
ram:00081f4a  jarl 0x0008a598,lp
ram:00081f4e  mov 0x6,r15
ram:00081f50  st.b r15,0x50c[r29]
ram:00081f54  movea 0x508,r29,r6
ram:00081f58  movea 0x4000,r0,r7
ram:00081f5c  jarl 0x0008a598,lp
ram:00081f60  movea 0x508,r29,r6
ram:00081f64  mov 0x4,r7
ram:00081f66  mov 0x2,r8
ram:00081f68  jarl 0x0008a6f0,lp
ram:00081f6c  mov 0x7,r14
ram:00081f6e  st.b r14,0x51c[r29]
ram:00081f72  movea 0x518,r29,r6
ram:00081f76  movea 0x4000,r0,r7
ram:00081f7a  jarl 0x0008a598,lp
ram:00081f7e  movea 0x518,r29,r6
ram:00081f82  mov 0x4,r7
ram:00081f84  mov 0x3,r8
ram:00081f86  jarl 0x0008a6f0,lp
ram:00081f8a  mov r29,r6
ram:00081f8c  movea 0xb8,r29,r7
ram:00081f90  jarl 0x0008d89a,lp
ram:00081f94  mov r29,r6
ram:00081f96  movea 0xc8,r29,r7
ram:00081f9a  jarl 0x0008d89a,lp
ram:00081f9e  mov r29,r6
ram:00081fa0  movea 0x1d8,r29,r7
ram:00081fa4  jarl 0x0008d89a,lp
ram:00081fa8  mov r29,r6
ram:00081faa  movea 0x2e8,r29,r7
ram:00081fae  jarl 0x0008d89a,lp
ram:00081fb2  mov r29,r6
ram:00081fb4  movea 0x3f8,r29,r7
ram:00081fb8  jarl 0x0008d89a,lp
ram:00081fbc  mov r29,r6
ram:00081fbe  movea 0x508,r29,r7
ram:00081fc2  jarl 0x0008d89a,lp
ram:00081fc6  mov r29,r6
ram:00081fc8  movea 0x518,r29,r7
ram:00081fcc  jarl 0x0008d89a,lp
ram:00081fd0  movea 0x528,r29,r6
ram:00081fd4  movea 0x70,r0,r7
ram:00081fd8  mov 0x1,r8
ram:00081fda  jarl 0x0008a712,lp
ram:00081fde  mov 0x1,r13
ram:00081fe0  st.b r13,0x538[r29]
ram:00081fe4  mov 0x4,r12
ram:00081fe6  st.b r12,0x539[r29]
ram:00081fea  LAB_ram_00081fea: mov r29,r11
ram:00081fec  mov r11,r10
ram:00081fee  ld.w 0x8[sp],lp
ram:00081ff2  ld.w 0x0[sp],r29
ram:00081ff6  ld.w 0x4[sp],r28
ram:00081ffa  add 0xc,sp
ram:00081ffc  jmp [lp]
*/

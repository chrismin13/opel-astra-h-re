// CMainPageNavi_ctor @ ram:00094b0c  (814 bytes)

/* Page 4 navigation; inferred: read in the code, not tried in the emulator */

undefined4 * CMainPageNavi_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x15c), param_1 != (undefined4 *)0x0)) {
    CMainPage_ctor(param_1);
    *param_1 = &CMainPageNavi_vt;
    param_1[0x3b] = &CMainPageNaviItem_vt;
    param_1[0x3b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)((int)param_1 + 0xf1) = 0;
    *(undefined2 *)((int)param_1 + 0xf2) = 0;
    *(undefined1 *)(param_1 + 0x3d) = 1;
    param_1[0x3b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x3e) = 0;
    *(undefined1 *)((int)param_1 + 0xf9) = 0;
    param_1[0x3f] = &CMainPageNaviItem_vt;
    param_1[0x3f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x40) = 0;
    *(undefined1 *)((int)param_1 + 0x101) = 0;
    *(undefined2 *)((int)param_1 + 0x102) = 0;
    *(undefined1 *)(param_1 + 0x41) = 1;
    param_1[0x3f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x42) = 0;
    *(undefined1 *)((int)param_1 + 0x109) = 0;
    param_1[0x43] = &CMainPageNaviItem_vt;
    param_1[0x43] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x44) = 0;
    *(undefined1 *)((int)param_1 + 0x111) = 0;
    *(undefined2 *)((int)param_1 + 0x112) = 0;
    *(undefined1 *)(param_1 + 0x45) = 1;
    param_1[0x43] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x46) = 0;
    *(undefined1 *)((int)param_1 + 0x119) = 0;
    param_1[0x47] = &CMainPageNaviItem_vt;
    param_1[0x47] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x48) = 0;
    *(undefined1 *)((int)param_1 + 0x121) = 0;
    *(undefined2 *)((int)param_1 + 0x122) = 0;
    *(undefined1 *)(param_1 + 0x49) = 1;
    param_1[0x47] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x4a) = 0;
    *(undefined1 *)((int)param_1 + 0x129) = 0;
    param_1[0x4b] = &CMainPageNaviItem_vt;
    param_1[0x4b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x4c) = 0;
    *(undefined1 *)((int)param_1 + 0x131) = 0;
    *(undefined2 *)((int)param_1 + 0x132) = 0;
    *(undefined1 *)(param_1 + 0x4d) = 1;
    param_1[0x4b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x4e) = 0;
    *(undefined1 *)((int)param_1 + 0x139) = 0;
    param_1[0x4f] = &CMainPageNaviItem_vt;
    param_1[0x4f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x50) = 0;
    *(undefined1 *)((int)param_1 + 0x141) = 0;
    *(undefined2 *)((int)param_1 + 0x142) = 0;
    *(undefined1 *)(param_1 + 0x51) = 1;
    param_1[0x4f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x52) = 0;
    *(undefined1 *)((int)param_1 + 0x149) = 0;
    param_1[0x53] = &CMainPageNaviItem_vt;
    param_1[0x53] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x54) = 0;
    *(undefined1 *)((int)param_1 + 0x151) = 0;
    *(undefined2 *)((int)param_1 + 0x152) = 0;
    *(undefined1 *)(param_1 + 0x55) = 1;
    param_1[0x53] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x56) = 0;
    *(undefined1 *)((int)param_1 + 0x159) = 0;
    *(undefined1 *)(param_1 + 0x3c) = 7;
    CWodItem_SetAttribute(param_1 + 0x3b,0);
    CWodItem_SetTwoBytesA(param_1 + 0x3b,9,0x33);
    *(undefined1 *)(param_1 + 0x40) = 8;
    CWodItem_SetAttribute(param_1 + 0x3f,0);
    CWodItem_SetIconCode(param_1 + 0x3f,0xb0);
    *(undefined1 *)(param_1 + 0x44) = 9;
    CWodItem_SetAttribute(param_1 + 0x43,0);
    CWodItem_SetIconCode(param_1 + 0x43,0xb1);
    *(undefined1 *)(param_1 + 0x48) = 10;
    CWodItem_SetAttribute(param_1 + 0x47,0);
    CWodItem_SetIcon(param_1 + 0x47,0x31,0);
    *(undefined1 *)(param_1 + 0x4c) = 0xb;
    CWodItem_SetAttribute(param_1 + 0x4b,0);
    CWodItem_SetIcon(param_1 + 0x4b,0x32,0);
    *(undefined1 *)(param_1 + 0x50) = 0xc;
    CWodItem_SetAttribute(param_1 + 0x4f,0);
    CWodItem_SetTwoBytesA(param_1 + 0x4f,9,0x31);
    *(undefined1 *)(param_1 + 0x54) = 0xd;
    CWodItem_SetAttribute(param_1 + 0x53,0);
    CWodItem_SetTwoBytesA(param_1 + 0x53,9,0x33);
    *(undefined1 *)(param_1 + 3) = 4;
    CWodPage_SetCursor(param_1,1);
    CWodPage_SetSize(param_1,0);
    CWodPage_AddItem(param_1,param_1 + 0x3b);
    CWodPage_AddItem(param_1,param_1 + 0x3f);
    CWodPage_AddItem(param_1,param_1 + 0x43);
    CWodPage_AddItem(param_1,param_1 + 0x47);
    CWodPage_AddItem(param_1,param_1 + 0x4b);
    CWodPage_AddItem(param_1,param_1 + 0x4f);
    CWodPage_AddItem(param_1,param_1 + 0x53);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00094b0c  add -0x8,sp
ram:00094b0e  st.w lp,0x4[sp]
ram:00094b12  st.w r29,0x0[sp]
ram:00094b16  mov r6,r29
ram:00094b18  cmp r0,r29
ram:00094b1a  bne 0x00094b30
ram:00094b1c  movea 0x15c,r0,r6
ram:00094b20  jarl 0x000b0a9c,lp
ram:00094b24  mov r10,r11
ram:00094b26  mov r11,r29
ram:00094b28  cmp r0,r29
ram:00094b2a  bne 0x00094b30
ram:00094b2c  jr 0x00094e2a
ram:00094b30  LAB_ram_00094b30: mov r29,r6
ram:00094b32  jarl 0x00093dd6,lp
ram:00094b36  mov 0xd6534,r17
ram:00094b3c  st.w r17,0x0[r29]
ram:00094b40  mov 0xd651c,r16
ram:00094b46  st.w r16,0xec[r29]
ram:00094b4a  mov 0xd5440,r15
ram:00094b50  st.w r15,0xec[r29]
ram:00094b54  st.b r0,0xf0[r29]
ram:00094b58  st.b r0,0xf1[r29]
ram:00094b5c  st.h r0,0xf2[r29]
ram:00094b60  mov 0x1,r14
ram:00094b62  st.b r14,0xf4[r29]
ram:00094b66  mov 0xd5480,r13
ram:00094b6c  st.w r13,0xec[r29]
ram:00094b70  st.b r0,0xf8[r29]
ram:00094b74  movea 0xf8,r29,r11
ram:00094b78  addi 0x1,r11,r12
ram:00094b7c  st.b r0,0x0[r12]
ram:00094b80  mov 0xd651c,r10
ram:00094b86  st.w r10,0xfc[r29]
ram:00094b8a  mov 0xd5440,r17
ram:00094b90  st.w r17,0xfc[r29]
ram:00094b94  st.b r0,0x100[r29]
ram:00094b98  st.b r0,0x101[r29]
ram:00094b9c  st.h r0,0x102[r29]
ram:00094ba0  mov 0x1,r16
ram:00094ba2  st.b r16,0x104[r29]
ram:00094ba6  mov 0xd5480,r15
ram:00094bac  st.w r15,0xfc[r29]
ram:00094bb0  st.b r0,0x108[r29]
ram:00094bb4  movea 0x108,r29,r13
ram:00094bb8  addi 0x1,r13,r14
ram:00094bbc  st.b r0,0x0[r14]
ram:00094bc0  mov 0xd651c,r12
ram:00094bc6  st.w r12,0x10c[r29]
ram:00094bca  mov 0xd5440,r11
ram:00094bd0  st.w r11,0x10c[r29]
ram:00094bd4  st.b r0,0x110[r29]
ram:00094bd8  st.b r0,0x111[r29]
ram:00094bdc  st.h r0,0x112[r29]
ram:00094be0  mov 0x1,r10
ram:00094be2  st.b r10,0x114[r29]
ram:00094be6  mov 0xd5480,r17
ram:00094bec  st.w r17,0x10c[r29]
ram:00094bf0  st.b r0,0x118[r29]
ram:00094bf4  movea 0x118,r29,r15
ram:00094bf8  addi 0x1,r15,r16
ram:00094bfc  st.b r0,0x0[r16]
ram:00094c00  mov 0xd651c,r14
ram:00094c06  st.w r14,0x11c[r29]
ram:00094c0a  mov 0xd5440,r13
ram:00094c10  st.w r13,0x11c[r29]
ram:00094c14  st.b r0,0x120[r29]
ram:00094c18  st.b r0,0x121[r29]
ram:00094c1c  st.h r0,0x122[r29]
ram:00094c20  mov 0x1,r12
ram:00094c22  st.b r12,0x124[r29]
ram:00094c26  mov 0xd5480,r11
ram:00094c2c  st.w r11,0x11c[r29]
ram:00094c30  st.b r0,0x128[r29]
ram:00094c34  movea 0x128,r29,r17
ram:00094c38  addi 0x1,r17,r10
ram:00094c3c  st.b r0,0x0[r10]
ram:00094c40  mov 0xd651c,r16
ram:00094c46  st.w r16,0x12c[r29]
ram:00094c4a  mov 0xd5440,r15
ram:00094c50  st.w r15,0x12c[r29]
ram:00094c54  st.b r0,0x130[r29]
ram:00094c58  st.b r0,0x131[r29]
ram:00094c5c  st.h r0,0x132[r29]
ram:00094c60  mov 0x1,r14
ram:00094c62  st.b r14,0x134[r29]
ram:00094c66  mov 0xd5480,r13
ram:00094c6c  st.w r13,0x12c[r29]
ram:00094c70  st.b r0,0x138[r29]
ram:00094c74  movea 0x138,r29,r11
ram:00094c78  addi 0x1,r11,r12
ram:00094c7c  st.b r0,0x0[r12]
ram:00094c80  mov 0xd651c,r10
ram:00094c86  st.w r10,0x13c[r29]
ram:00094c8a  mov 0xd5440,r17
ram:00094c90  st.w r17,0x13c[r29]
ram:00094c94  st.b r0,0x140[r29]
ram:00094c98  st.b r0,0x141[r29]
ram:00094c9c  st.h r0,0x142[r29]
ram:00094ca0  mov 0x1,r16
ram:00094ca2  st.b r16,0x144[r29]
ram:00094ca6  mov 0xd5480,r15
ram:00094cac  st.w r15,0x13c[r29]
ram:00094cb0  st.b r0,0x148[r29]
ram:00094cb4  movea 0x148,r29,r13
ram:00094cb8  addi 0x1,r13,r14
ram:00094cbc  st.b r0,0x0[r14]
ram:00094cc0  mov 0xd651c,r12
ram:00094cc6  st.w r12,0x14c[r29]
ram:00094cca  mov 0xd5440,r11
ram:00094cd0  st.w r11,0x14c[r29]
ram:00094cd4  st.b r0,0x150[r29]
ram:00094cd8  st.b r0,0x151[r29]
ram:00094cdc  st.h r0,0x152[r29]
ram:00094ce0  mov 0x1,r10
ram:00094ce2  st.b r10,0x154[r29]
ram:00094ce6  mov 0xd5480,r17
ram:00094cec  st.w r17,0x14c[r29]
ram:00094cf0  st.b r0,0x158[r29]
ram:00094cf4  movea 0x158,r29,r15
ram:00094cf8  addi 0x1,r15,r16
ram:00094cfc  st.b r0,0x0[r16]
ram:00094d00  mov 0x7,r14
ram:00094d02  st.b r14,0xf0[r29]
ram:00094d06  movea 0xec,r29,r6
ram:00094d0a  mov 0x0,r7
ram:00094d0c  jarl 0x0008a598,lp
ram:00094d10  movea 0xec,r29,r6
ram:00094d14  mov 0x9,r7
ram:00094d16  movea 0x33,r0,r8
ram:00094d1a  jarl 0x0008a6f0,lp
ram:00094d1e  mov 0x8,r13
ram:00094d20  st.b r13,0x100[r29]
ram:00094d24  movea 0xfc,r29,r6
ram:00094d28  mov 0x0,r7
ram:00094d2a  jarl 0x0008a598,lp
ram:00094d2e  movea 0xfc,r29,r6
ram:00094d32  movea 0xb0,r0,r7
ram:00094d36  jarl 0x0008a734,lp
ram:00094d3a  mov 0x9,r12
ram:00094d3c  st.b r12,0x110[r29]
ram:00094d40  movea 0x10c,r29,r6
ram:00094d44  mov 0x0,r7
ram:00094d46  jarl 0x0008a598,lp
ram:00094d4a  movea 0x10c,r29,r6
ram:00094d4e  movea 0xb1,r0,r7
ram:00094d52  jarl 0x0008a734,lp
ram:00094d56  mov 0xa,r11
ram:00094d58  st.b r11,0x120[r29]
ram:00094d5c  movea 0x11c,r29,r6
ram:00094d60  mov 0x0,r7
ram:00094d62  jarl 0x0008a598,lp
ram:00094d66  movea 0x11c,r29,r6
ram:00094d6a  movea 0x31,r0,r7
ram:00094d6e  mov 0x0,r8
ram:00094d70  jarl 0x0008a712,lp
ram:00094d74  mov 0xb,r10
ram:00094d76  st.b r10,0x130[r29]
ram:00094d7a  movea 0x12c,r29,r6
ram:00094d7e  mov 0x0,r7
ram:00094d80  jarl 0x0008a598,lp
ram:00094d84  movea 0x12c,r29,r6
ram:00094d88  movea 0x32,r0,r7
ram:00094d8c  mov 0x0,r8
ram:00094d8e  jarl 0x0008a712,lp
ram:00094d92  mov 0xc,r17
ram:00094d94  st.b r17,0x140[r29]
ram:00094d98  movea 0x13c,r29,r6
ram:00094d9c  mov 0x0,r7
ram:00094d9e  jarl 0x0008a598,lp
ram:00094da2  movea 0x13c,r29,r6
ram:00094da6  mov 0x9,r7
ram:00094da8  movea 0x31,r0,r8
ram:00094dac  jarl 0x0008a6f0,lp
ram:00094db0  mov 0xd,r16
ram:00094db2  st.b r16,0x150[r29]
ram:00094db6  movea 0x14c,r29,r6
ram:00094dba  mov 0x0,r7
ram:00094dbc  jarl 0x0008a598,lp
ram:00094dc0  movea 0x14c,r29,r6
ram:00094dc4  mov 0x9,r7
ram:00094dc6  movea 0x33,r0,r8
ram:00094dca  jarl 0x0008a6f0,lp
ram:00094dce  mov 0x4,r15
ram:00094dd0  st.b r15,0xc[r29]
ram:00094dd4  mov r29,r6
ram:00094dd6  mov 0x1,r7
ram:00094dd8  jarl 0x0008daae,lp
ram:00094ddc  mov r29,r6
ram:00094dde  mov 0x0,r7
ram:00094de0  jarl 0x0008da96,lp
ram:00094de4  mov r29,r6
ram:00094de6  movea 0xec,r29,r7
ram:00094dea  jarl 0x0008d89a,lp
ram:00094dee  mov r29,r6
ram:00094df0  movea 0xfc,r29,r7
ram:00094df4  jarl 0x0008d89a,lp
ram:00094df8  mov r29,r6
ram:00094dfa  movea 0x10c,r29,r7
ram:00094dfe  jarl 0x0008d89a,lp
ram:00094e02  mov r29,r6
ram:00094e04  movea 0x11c,r29,r7
ram:00094e08  jarl 0x0008d89a,lp
ram:00094e0c  mov r29,r6
ram:00094e0e  movea 0x12c,r29,r7
ram:00094e12  jarl 0x0008d89a,lp
ram:00094e16  mov r29,r6
ram:00094e18  movea 0x13c,r29,r7
ram:00094e1c  jarl 0x0008d89a,lp
ram:00094e20  mov r29,r6
ram:00094e22  movea 0x14c,r29,r7
ram:00094e26  jarl 0x0008d89a,lp
ram:00094e2a  LAB_ram_00094e2a: mov r29,r11
ram:00094e2c  mov r11,r10
ram:00094e2e  ld.w 0x4[sp],lp
ram:00094e32  ld.w 0x0[sp],r29
ram:00094e36  add 0x8,sp
ram:00094e38  jmp [lp]
*/

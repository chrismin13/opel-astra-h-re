// CBcScreen_ctor @ ram:00079d66  (870 bytes)

/* The board computer application: main menu, BC1, BC2, timer, tyres */

undefined4 * CBcScreen_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x2a64), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CBcScreenItem_vt;
    *param_1 = &CWodScreen_vt;
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[2] = 0;
    *param_1 = &CBcScreen_vt;
    CTimerPage_ctor(param_1 + 3);
    CTyrePressurePage_ctor(param_1 + 0x192);
    CBcMainMenu_ctor(param_1 + 0x361);
    CBcMenuPage_ctor(param_1 + 0x486,0);
    CBcMenuPage_ctor(param_1 + 0x740,1);
    param_1[0x9fa] = 500;
    param_1[0x9fb] = 2000;
    param_1[0x9fc] = &CBcScreenItem_vt;
    param_1[0x9fc] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x9fd) = 0;
    *(undefined1 *)((int)param_1 + 0x27f5) = 0;
    *(undefined2 *)((int)param_1 + 0x27f6) = 0;
    *(undefined1 *)(param_1 + 0x9fe) = 1;
    param_1[0x9fc] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x9ff) = 0;
    *(undefined1 *)((int)param_1 + 0x27fd) = 0;
    param_1[0x9fc] = &CBcScreenTitle_vt;
    param_1[0xa80] = &CBcScreenItem_vt;
    param_1[0xa80] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xa81) = 0;
    *(undefined1 *)((int)param_1 + 0x2a05) = 0;
    *(undefined2 *)((int)param_1 + 0x2a06) = 0;
    *(undefined1 *)(param_1 + 0xa82) = 1;
    param_1[0xa80] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0xa83) = 0;
    *(undefined1 *)((int)param_1 + 0x2a0d) = 0;
    param_1[0xa80] = &CBcScreenIcon_vt;
    param_1[0xa85] = &CBcScreenItem_vt;
    param_1[0xa85] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xa86) = 0;
    *(undefined1 *)((int)param_1 + 0x2a19) = 0;
    *(undefined2 *)((int)param_1 + 0x2a1a) = 0;
    *(undefined1 *)(param_1 + 0xa87) = 1;
    param_1[0xa85] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0xa88) = 0;
    *(undefined1 *)((int)param_1 + 0x2a21) = 0;
    param_1[0xa85] = &CBcScreenIcon_vt;
    param_1[0xa8a] = &CBcScreenItem_vt;
    param_1[0xa8a] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xa8b) = 0;
    *(undefined1 *)((int)param_1 + 0x2a2d) = 0;
    *(undefined2 *)((int)param_1 + 0x2a2e) = 0;
    *(undefined1 *)(param_1 + 0xa8c) = 1;
    param_1[0xa8a] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0xa8d) = 0;
    *(undefined1 *)((int)param_1 + 0x2a35) = 0;
    param_1[0xa8a] = &CBcScreenIcon_vt;
    param_1[0xa8f] = &CBcScreenItem_vt;
    param_1[0xa8f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xa90) = 0;
    *(undefined1 *)((int)param_1 + 0x2a41) = 0;
    *(undefined2 *)((int)param_1 + 0x2a42) = 0;
    *(undefined1 *)(param_1 + 0xa91) = 1;
    param_1[0xa8f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0xa92) = 0;
    *(undefined1 *)((int)param_1 + 0x2a49) = 0;
    param_1[0xa8f] = &CBcScreenIcon_vt;
    param_1[0xa94] = &CBcScreenItem_vt;
    param_1[0xa94] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xa95) = 0;
    *(undefined1 *)((int)param_1 + 0x2a55) = 0;
    *(undefined2 *)((int)param_1 + 0x2a56) = 0;
    *(undefined1 *)(param_1 + 0xa96) = 1;
    param_1[0xa94] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0xa97) = 0;
    *(undefined1 *)((int)param_1 + 0x2a5d) = 0;
    param_1[0xa94] = &CBcScreenIcon_vt;
    *(undefined1 *)(param_1 + 1) = 4;
    param_1[2] = param_1 + 0x361;
    CWodMenuEntry_SetPage(param_1[0x482],param_1 + 0x486);
    CWodMenuEntry_SetPage(param_1[0x483],param_1 + 0x740);
    CWodMenuEntry_SetPage(param_1[0x484],param_1 + 3);
    CWodMenuEntry_SetPage(param_1[0x485],param_1 + 0x192);
    param_1[0x487] = param_1 + 0x361;
    param_1[0x741] = param_1 + 0x361;
    param_1[4] = param_1 + 0x361;
    param_1[0x193] = param_1 + 0x361;
    CWodItem_SetIcon(param_1 + 0xa80,0x60,0);
    *(undefined1 *)(param_1 + 0xa84) = 1;
    *(undefined1 *)((int)param_1 + 0x2a11) = 4;
    CWodItem_SetIcon(param_1 + 0xa8a,0x61,1);
    *(undefined1 *)(param_1 + 0xa8e) = 1;
    *(undefined1 *)((int)param_1 + 0x2a39) = 4;
    CWodItem_SetIcon(param_1 + 0xa85,0x61,0);
    *(undefined1 *)(param_1 + 0xa89) = 1;
    *(undefined1 *)((int)param_1 + 0x2a25) = 4;
    CWodItem_SetIcon(param_1 + 0xa8f,0x62,0);
    *(undefined1 *)(param_1 + 0xa93) = 1;
    *(undefined1 *)((int)param_1 + 0x2a4d) = 4;
    CWodItem_SetTwoBytesA(param_1 + 0x9fc,4,7);
    CWodTitleItem_SetTextId(param_1 + 0x9fc,0);
    CWodItem_SetIconCode(param_1 + 0xa94,0xfe);
    *(undefined1 *)((int)param_1 + 0x2a61) = 4;
    *(undefined1 *)(param_1 + 0xa98) = 7;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00079d66  add -0x8,sp
ram:00079d68  st.w lp,0x4[sp]
ram:00079d6c  st.w r29,0x0[sp]
ram:00079d70  mov r6,r29
ram:00079d72  cmp r0,r29
ram:00079d74  bne 0x00079d8a
ram:00079d76  movea 0x2a64,r0,r6
ram:00079d7a  jarl 0x000b0a9c,lp
ram:00079d7e  mov r10,r11
ram:00079d80  mov r11,r29
ram:00079d82  cmp r0,r29
ram:00079d84  bne 0x00079d8a
ram:00079d86  jr 0x0007a0bc
ram:00079d8a  LAB_ram_00079d8a: mov 0xd199c,r17
ram:00079d90  st.w r17,0x0[r29]
ram:00079d94  mov 0xd5718,r16
ram:00079d9a  st.w r16,0x0[r29]
ram:00079d9e  st.b r0,0x4[r29]
ram:00079da2  st.w r0,0x8[r29]
ram:00079da6  mov 0xd1a7c,r15
ram:00079dac  st.w r15,0x0[r29]
ram:00079db0  movea 0xc,r29,r6
ram:00079db4  jarl 0x0007e3de,lp
ram:00079db8  movea 0x648,r29,r6
ram:00079dbc  jarl 0x00078b72,lp
ram:00079dc0  movea 0xd84,r29,r6
ram:00079dc4  jarl 0x000796e6,lp
ram:00079dc8  movea 0x1218,r29,r6
ram:00079dcc  mov 0x0,r7
ram:00079dce  jarl 0x000780c6,lp
ram:00079dd2  movea 0x1d00,r29,r6
ram:00079dd6  mov 0x1,r7
ram:00079dd8  jarl 0x000780c6,lp
ram:00079ddc  movea 0x1f4,r0,r14
ram:00079de0  st.w r14,0x27e8[r29]
ram:00079de4  movea 0x7d0,r0,r13
ram:00079de8  st.w r13,0x27ec[r29]
ram:00079dec  mov 0xd199c,r12
ram:00079df2  st.w r12,0x27f0[r29]
ram:00079df6  mov 0xd5440,r11
ram:00079dfc  st.w r11,0x27f0[r29]
ram:00079e00  st.b r0,0x27f4[r29]
ram:00079e04  st.b r0,0x27f5[r29]
ram:00079e08  st.h r0,0x27f6[r29]
ram:00079e0c  mov 0x1,r10
ram:00079e0e  st.b r10,0x27f8[r29]
ram:00079e12  mov 0xd5480,r17
ram:00079e18  st.w r17,0x27f0[r29]
ram:00079e1c  st.b r0,0x27fc[r29]
ram:00079e20  movea 0x27fc,r29,r15
ram:00079e24  addi 0x1,r15,r16
ram:00079e28  st.b r0,0x0[r16]
ram:00079e2c  mov 0xd19f4,r14
ram:00079e32  st.w r14,0x27f0[r29]
ram:00079e36  mov 0xd199c,r13
ram:00079e3c  st.w r13,0x2a00[r29]
ram:00079e40  mov 0xd5440,r12
ram:00079e46  st.w r12,0x2a00[r29]
ram:00079e4a  st.b r0,0x2a04[r29]
ram:00079e4e  st.b r0,0x2a05[r29]
ram:00079e52  st.h r0,0x2a06[r29]
ram:00079e56  mov 0x1,r11
ram:00079e58  st.b r11,0x2a08[r29]
ram:00079e5c  mov 0xd5480,r10
ram:00079e62  st.w r10,0x2a00[r29]
ram:00079e66  st.b r0,0x2a0c[r29]
ram:00079e6a  movea 0x2a0c,r29,r16
ram:00079e6e  addi 0x1,r16,r17
ram:00079e72  st.b r0,0x0[r17]
ram:00079e76  mov 0xd19b4,r15
ram:00079e7c  st.w r15,0x2a00[r29]
ram:00079e80  mov 0xd199c,r14
ram:00079e86  st.w r14,0x2a14[r29]
ram:00079e8a  mov 0xd5440,r13
ram:00079e90  st.w r13,0x2a14[r29]
ram:00079e94  st.b r0,0x2a18[r29]
ram:00079e98  st.b r0,0x2a19[r29]
ram:00079e9c  st.h r0,0x2a1a[r29]
ram:00079ea0  mov 0x1,r12
ram:00079ea2  st.b r12,0x2a1c[r29]
ram:00079ea6  mov 0xd5480,r11
ram:00079eac  st.w r11,0x2a14[r29]
ram:00079eb0  st.b r0,0x2a20[r29]
ram:00079eb4  movea 0x2a20,r29,r17
ram:00079eb8  addi 0x1,r17,r10
ram:00079ebc  st.b r0,0x0[r10]
ram:00079ec0  mov 0xd19b4,r16
ram:00079ec6  st.w r16,0x2a14[r29]
ram:00079eca  mov 0xd199c,r15
ram:00079ed0  st.w r15,0x2a28[r29]
ram:00079ed4  mov 0xd5440,r14
ram:00079eda  st.w r14,0x2a28[r29]
ram:00079ede  st.b r0,0x2a2c[r29]
ram:00079ee2  st.b r0,0x2a2d[r29]
ram:00079ee6  st.h r0,0x2a2e[r29]
ram:00079eea  mov 0x1,r13
ram:00079eec  st.b r13,0x2a30[r29]
ram:00079ef0  mov 0xd5480,r12
ram:00079ef6  st.w r12,0x2a28[r29]
ram:00079efa  st.b r0,0x2a34[r29]
ram:00079efe  movea 0x2a34,r29,r10
ram:00079f02  addi 0x1,r10,r11
ram:00079f06  st.b r0,0x0[r11]
ram:00079f0a  mov 0xd19b4,r17
ram:00079f10  st.w r17,0x2a28[r29]
ram:00079f14  mov 0xd199c,r16
ram:00079f1a  st.w r16,0x2a3c[r29]
ram:00079f1e  mov 0xd5440,r15
ram:00079f24  st.w r15,0x2a3c[r29]
ram:00079f28  st.b r0,0x2a40[r29]
ram:00079f2c  st.b r0,0x2a41[r29]
ram:00079f30  st.h r0,0x2a42[r29]
ram:00079f34  mov 0x1,r14
ram:00079f36  st.b r14,0x2a44[r29]
ram:00079f3a  mov 0xd5480,r13
ram:00079f40  st.w r13,0x2a3c[r29]
ram:00079f44  st.b r0,0x2a48[r29]
ram:00079f48  movea 0x2a48,r29,r11
ram:00079f4c  addi 0x1,r11,r12
ram:00079f50  st.b r0,0x0[r12]
ram:00079f54  mov 0xd19b4,r10
ram:00079f5a  st.w r10,0x2a3c[r29]
ram:00079f5e  mov 0xd199c,r17
ram:00079f64  st.w r17,0x2a50[r29]
ram:00079f68  mov 0xd5440,r16
ram:00079f6e  st.w r16,0x2a50[r29]
ram:00079f72  st.b r0,0x2a54[r29]
ram:00079f76  st.b r0,0x2a55[r29]
ram:00079f7a  st.h r0,0x2a56[r29]
ram:00079f7e  mov 0x1,r15
ram:00079f80  st.b r15,0x2a58[r29]
ram:00079f84  mov 0xd5480,r14
ram:00079f8a  st.w r14,0x2a50[r29]
ram:00079f8e  st.b r0,0x2a5c[r29]
ram:00079f92  movea 0x2a5c,r29,r12
ram:00079f96  addi 0x1,r12,r13
ram:00079f9a  st.b r0,0x0[r13]
ram:00079f9e  mov 0xd19b4,r11
ram:00079fa4  st.w r11,0x2a50[r29]
ram:00079fa8  mov 0x4,r10
ram:00079faa  st.b r10,0x4[r29]
ram:00079fae  movea 0xd84,r29,r17
ram:00079fb2  st.w r17,0x8[r29]
ram:00079fb6  ld.w 0x1208[r29],r16
ram:00079fba  mov r16,r6
ram:00079fbc  movea 0x1218,r29,r7
ram:00079fc0  jarl 0x0008ce70,lp
ram:00079fc4  movea 0x1208,r29,r14
ram:00079fc8  addi 0x4,r14,r15
ram:00079fcc  ld.w 0x0[r15],r13
ram:00079fd0  mov r13,r6
ram:00079fd2  movea 0x1d00,r29,r7
ram:00079fd6  jarl 0x0008ce70,lp
ram:00079fda  movea 0x1208,r29,r11
ram:00079fde  addi 0x8,r11,r12
ram:00079fe2  ld.w 0x0[r12],r10
ram:00079fe6  mov r10,r6
ram:00079fe8  movea 0xc,r29,r7
ram:00079fec  jarl 0x0008ce70,lp
ram:00079ff0  movea 0x1208,r29,r16
ram:00079ff4  addi 0xc,r16,r17
ram:00079ff8  ld.w 0x0[r17],r15
ram:00079ffc  mov r15,r6
ram:00079ffe  movea 0x648,r29,r7
ram:0007a002  jarl 0x0008ce70,lp
ram:0007a006  movea 0xd84,r29,r14
ram:0007a00a  st.w r14,0x121c[r29]
ram:0007a00e  movea 0xd84,r29,r13
ram:0007a012  st.w r13,0x1d04[r29]
ram:0007a016  movea 0xd84,r29,r12
ram:0007a01a  st.w r12,0x10[r29]
ram:0007a01e  movea 0xd84,r29,r11
ram:0007a022  st.w r11,0x64c[r29]
ram:0007a026  movea 0x2a00,r29,r6
ram:0007a02a  movea 0x60,r0,r7
ram:0007a02e  mov 0x0,r8
ram:0007a030  jarl 0x0008a712,lp
ram:0007a034  mov 0x1,r10
ram:0007a036  st.b r10,0x2a10[r29]
ram:0007a03a  mov 0x4,r17
ram:0007a03c  st.b r17,0x2a11[r29]
ram:0007a040  movea 0x2a28,r29,r6
ram:0007a044  movea 0x61,r0,r7
ram:0007a048  mov 0x1,r8
ram:0007a04a  jarl 0x0008a712,lp
ram:0007a04e  mov 0x1,r16
ram:0007a050  st.b r16,0x2a38[r29]
ram:0007a054  mov 0x4,r15
ram:0007a056  st.b r15,0x2a39[r29]
ram:0007a05a  movea 0x2a14,r29,r6
ram:0007a05e  movea 0x61,r0,r7
ram:0007a062  mov 0x0,r8
ram:0007a064  jarl 0x0008a712,lp
ram:0007a068  mov 0x1,r14
ram:0007a06a  st.b r14,0x2a24[r29]
ram:0007a06e  mov 0x4,r13
ram:0007a070  st.b r13,0x2a25[r29]
ram:0007a074  movea 0x2a3c,r29,r6
ram:0007a078  movea 0x62,r0,r7
ram:0007a07c  mov 0x0,r8
ram:0007a07e  jarl 0x0008a712,lp
ram:0007a082  mov 0x1,r12
ram:0007a084  st.b r12,0x2a4c[r29]
ram:0007a088  mov 0x4,r11
ram:0007a08a  st.b r11,0x2a4d[r29]
ram:0007a08e  movea 0x27f0,r29,r6
ram:0007a092  mov 0x4,r7
ram:0007a094  mov 0x7,r8
ram:0007a096  jarl 0x0008a6f0,lp
ram:0007a09a  movea 0x27f0,r29,r6
ram:0007a09e  mov 0x0,r7
ram:0007a0a0  jarl 0x0008b056,lp
ram:0007a0a4  movea 0x2a50,r29,r6
ram:0007a0a8  movea 0xfe,r0,r7
ram:0007a0ac  jarl 0x0008a734,lp
ram:0007a0b0  mov 0x4,r10
ram:0007a0b2  st.b r10,0x2a61[r29]
ram:0007a0b6  mov 0x7,r17
ram:0007a0b8  st.b r17,0x2a60[r29]
ram:0007a0bc  LAB_ram_0007a0bc: mov r29,r11
ram:0007a0be  mov r11,r10
ram:0007a0c0  ld.w 0x4[sp],lp
ram:0007a0c4  ld.w 0x0[sp],r29
ram:0007a0c8  add 0x8,sp
ram:0007a0ca  jmp [lp]
*/

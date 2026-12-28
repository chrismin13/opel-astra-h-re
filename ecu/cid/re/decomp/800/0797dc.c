// CBcScreen_ctor @ ram:000797dc  (870 bytes)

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
ram:000797dc  add -0x8,sp
ram:000797de  st.w lp,0x4[sp]
ram:000797e2  st.w r29,0x0[sp]
ram:000797e6  mov r6,r29
ram:000797e8  cmp r0,r29
ram:000797ea  bne 0x00079800
ram:000797ec  movea 0x2a64,r0,r6
ram:000797f0  jarl 0x000afbec,lp
ram:000797f4  mov r10,r11
ram:000797f6  mov r11,r29
ram:000797f8  cmp r0,r29
ram:000797fa  bne 0x00079800
ram:000797fc  jr 0x00079b32
ram:00079800  LAB_ram_00079800: mov 0xd0948,r17
ram:00079806  st.w r17,0x0[r29]
ram:0007980a  mov 0xd4588,r16
ram:00079810  st.w r16,0x0[r29]
ram:00079814  st.b r0,0x4[r29]
ram:00079818  st.w r0,0x8[r29]
ram:0007981c  mov 0xd0a28,r15
ram:00079822  st.w r15,0x0[r29]
ram:00079826  movea 0xc,r29,r6
ram:0007982a  jarl 0x0007de54,lp
ram:0007982e  movea 0x648,r29,r6
ram:00079832  jarl 0x000785e8,lp
ram:00079836  movea 0xd84,r29,r6
ram:0007983a  jarl 0x0007915c,lp
ram:0007983e  movea 0x1218,r29,r6
ram:00079842  mov 0x0,r7
ram:00079844  jarl 0x00077b3c,lp
ram:00079848  movea 0x1d00,r29,r6
ram:0007984c  mov 0x1,r7
ram:0007984e  jarl 0x00077b3c,lp
ram:00079852  movea 0x1f4,r0,r14
ram:00079856  st.w r14,0x27e8[r29]
ram:0007985a  movea 0x7d0,r0,r13
ram:0007985e  st.w r13,0x27ec[r29]
ram:00079862  mov 0xd0948,r12
ram:00079868  st.w r12,0x27f0[r29]
ram:0007986c  mov 0xd42b0,r11
ram:00079872  st.w r11,0x27f0[r29]
ram:00079876  st.b r0,0x27f4[r29]
ram:0007987a  st.b r0,0x27f5[r29]
ram:0007987e  st.h r0,0x27f6[r29]
ram:00079882  mov 0x1,r10
ram:00079884  st.b r10,0x27f8[r29]
ram:00079888  mov 0xd42f0,r17
ram:0007988e  st.w r17,0x27f0[r29]
ram:00079892  st.b r0,0x27fc[r29]
ram:00079896  movea 0x27fc,r29,r15
ram:0007989a  addi 0x1,r15,r16
ram:0007989e  st.b r0,0x0[r16]
ram:000798a2  mov 0xd09a0,r14
ram:000798a8  st.w r14,0x27f0[r29]
ram:000798ac  mov 0xd0948,r13
ram:000798b2  st.w r13,0x2a00[r29]
ram:000798b6  mov 0xd42b0,r12
ram:000798bc  st.w r12,0x2a00[r29]
ram:000798c0  st.b r0,0x2a04[r29]
ram:000798c4  st.b r0,0x2a05[r29]
ram:000798c8  st.h r0,0x2a06[r29]
ram:000798cc  mov 0x1,r11
ram:000798ce  st.b r11,0x2a08[r29]
ram:000798d2  mov 0xd42f0,r10
ram:000798d8  st.w r10,0x2a00[r29]
ram:000798dc  st.b r0,0x2a0c[r29]
ram:000798e0  movea 0x2a0c,r29,r16
ram:000798e4  addi 0x1,r16,r17
ram:000798e8  st.b r0,0x0[r17]
ram:000798ec  mov 0xd0960,r15
ram:000798f2  st.w r15,0x2a00[r29]
ram:000798f6  mov 0xd0948,r14
ram:000798fc  st.w r14,0x2a14[r29]
ram:00079900  mov 0xd42b0,r13
ram:00079906  st.w r13,0x2a14[r29]
ram:0007990a  st.b r0,0x2a18[r29]
ram:0007990e  st.b r0,0x2a19[r29]
ram:00079912  st.h r0,0x2a1a[r29]
ram:00079916  mov 0x1,r12
ram:00079918  st.b r12,0x2a1c[r29]
ram:0007991c  mov 0xd42f0,r11
ram:00079922  st.w r11,0x2a14[r29]
ram:00079926  st.b r0,0x2a20[r29]
ram:0007992a  movea 0x2a20,r29,r17
ram:0007992e  addi 0x1,r17,r10
ram:00079932  st.b r0,0x0[r10]
ram:00079936  mov 0xd0960,r16
ram:0007993c  st.w r16,0x2a14[r29]
ram:00079940  mov 0xd0948,r15
ram:00079946  st.w r15,0x2a28[r29]
ram:0007994a  mov 0xd42b0,r14
ram:00079950  st.w r14,0x2a28[r29]
ram:00079954  st.b r0,0x2a2c[r29]
ram:00079958  st.b r0,0x2a2d[r29]
ram:0007995c  st.h r0,0x2a2e[r29]
ram:00079960  mov 0x1,r13
ram:00079962  st.b r13,0x2a30[r29]
ram:00079966  mov 0xd42f0,r12
ram:0007996c  st.w r12,0x2a28[r29]
ram:00079970  st.b r0,0x2a34[r29]
ram:00079974  movea 0x2a34,r29,r10
ram:00079978  addi 0x1,r10,r11
ram:0007997c  st.b r0,0x0[r11]
ram:00079980  mov 0xd0960,r17
ram:00079986  st.w r17,0x2a28[r29]
ram:0007998a  mov 0xd0948,r16
ram:00079990  st.w r16,0x2a3c[r29]
ram:00079994  mov 0xd42b0,r15
ram:0007999a  st.w r15,0x2a3c[r29]
ram:0007999e  st.b r0,0x2a40[r29]
ram:000799a2  st.b r0,0x2a41[r29]
ram:000799a6  st.h r0,0x2a42[r29]
ram:000799aa  mov 0x1,r14
ram:000799ac  st.b r14,0x2a44[r29]
ram:000799b0  mov 0xd42f0,r13
ram:000799b6  st.w r13,0x2a3c[r29]
ram:000799ba  st.b r0,0x2a48[r29]
ram:000799be  movea 0x2a48,r29,r11
ram:000799c2  addi 0x1,r11,r12
ram:000799c6  st.b r0,0x0[r12]
ram:000799ca  mov 0xd0960,r10
ram:000799d0  st.w r10,0x2a3c[r29]
ram:000799d4  mov 0xd0948,r17
ram:000799da  st.w r17,0x2a50[r29]
ram:000799de  mov 0xd42b0,r16
ram:000799e4  st.w r16,0x2a50[r29]
ram:000799e8  st.b r0,0x2a54[r29]
ram:000799ec  st.b r0,0x2a55[r29]
ram:000799f0  st.h r0,0x2a56[r29]
ram:000799f4  mov 0x1,r15
ram:000799f6  st.b r15,0x2a58[r29]
ram:000799fa  mov 0xd42f0,r14
ram:00079a00  st.w r14,0x2a50[r29]
ram:00079a04  st.b r0,0x2a5c[r29]
ram:00079a08  movea 0x2a5c,r29,r12
ram:00079a0c  addi 0x1,r12,r13
ram:00079a10  st.b r0,0x0[r13]
ram:00079a14  mov 0xd0960,r11
ram:00079a1a  st.w r11,0x2a50[r29]
ram:00079a1e  mov 0x4,r10
ram:00079a20  st.b r10,0x4[r29]
ram:00079a24  movea 0xd84,r29,r17
ram:00079a28  st.w r17,0x8[r29]
ram:00079a2c  ld.w 0x1208[r29],r16
ram:00079a30  mov r16,r6
ram:00079a32  movea 0x1218,r29,r7
ram:00079a36  jarl 0x0008c3c2,lp
ram:00079a3a  movea 0x1208,r29,r14
ram:00079a3e  addi 0x4,r14,r15
ram:00079a42  ld.w 0x0[r15],r13
ram:00079a46  mov r13,r6
ram:00079a48  movea 0x1d00,r29,r7
ram:00079a4c  jarl 0x0008c3c2,lp
ram:00079a50  movea 0x1208,r29,r11
ram:00079a54  addi 0x8,r11,r12
ram:00079a58  ld.w 0x0[r12],r10
ram:00079a5c  mov r10,r6
ram:00079a5e  movea 0xc,r29,r7
ram:00079a62  jarl 0x0008c3c2,lp
ram:00079a66  movea 0x1208,r29,r16
ram:00079a6a  addi 0xc,r16,r17
ram:00079a6e  ld.w 0x0[r17],r15
ram:00079a72  mov r15,r6
ram:00079a74  movea 0x648,r29,r7
ram:00079a78  jarl 0x0008c3c2,lp
ram:00079a7c  movea 0xd84,r29,r14
ram:00079a80  st.w r14,0x121c[r29]
ram:00079a84  movea 0xd84,r29,r13
ram:00079a88  st.w r13,0x1d04[r29]
ram:00079a8c  movea 0xd84,r29,r12
ram:00079a90  st.w r12,0x10[r29]
ram:00079a94  movea 0xd84,r29,r11
ram:00079a98  st.w r11,0x64c[r29]
ram:00079a9c  movea 0x2a00,r29,r6
ram:00079aa0  movea 0x60,r0,r7
ram:00079aa4  mov 0x0,r8
ram:00079aa6  jarl 0x00089c64,lp
ram:00079aaa  mov 0x1,r10
ram:00079aac  st.b r10,0x2a10[r29]
ram:00079ab0  mov 0x4,r17
ram:00079ab2  st.b r17,0x2a11[r29]
ram:00079ab6  movea 0x2a28,r29,r6
ram:00079aba  movea 0x61,r0,r7
ram:00079abe  mov 0x1,r8
ram:00079ac0  jarl 0x00089c64,lp
ram:00079ac4  mov 0x1,r16
ram:00079ac6  st.b r16,0x2a38[r29]
ram:00079aca  mov 0x4,r15
ram:00079acc  st.b r15,0x2a39[r29]
ram:00079ad0  movea 0x2a14,r29,r6
ram:00079ad4  movea 0x61,r0,r7
ram:00079ad8  mov 0x0,r8
ram:00079ada  jarl 0x00089c64,lp
ram:00079ade  mov 0x1,r14
ram:00079ae0  st.b r14,0x2a24[r29]
ram:00079ae4  mov 0x4,r13
ram:00079ae6  st.b r13,0x2a25[r29]
ram:00079aea  movea 0x2a3c,r29,r6
ram:00079aee  movea 0x62,r0,r7
ram:00079af2  mov 0x0,r8
ram:00079af4  jarl 0x00089c64,lp
ram:00079af8  mov 0x1,r12
ram:00079afa  st.b r12,0x2a4c[r29]
ram:00079afe  mov 0x4,r11
ram:00079b00  st.b r11,0x2a4d[r29]
ram:00079b04  movea 0x27f0,r29,r6
ram:00079b08  mov 0x4,r7
ram:00079b0a  mov 0x7,r8
ram:00079b0c  jarl 0x00089c42,lp
ram:00079b10  movea 0x27f0,r29,r6
ram:00079b14  mov 0x0,r7
ram:00079b16  jarl 0x0008a5a8,lp
ram:00079b1a  movea 0x2a50,r29,r6
ram:00079b1e  movea 0xfe,r0,r7
ram:00079b22  jarl 0x00089c86,lp
ram:00079b26  mov 0x4,r10
ram:00079b28  st.b r10,0x2a61[r29]
ram:00079b2c  mov 0x7,r17
ram:00079b2e  st.b r17,0x2a60[r29]
ram:00079b32  LAB_ram_00079b32: mov r29,r11
ram:00079b34  mov r11,r10
ram:00079b36  ld.w 0x4[sp],lp
ram:00079b3a  ld.w 0x0[sp],r29
ram:00079b3e  add 0x8,sp
ram:00079b40  jmp [lp]
*/

// FuMain_build_tab_list @ ram:00093164  (1432 bytes)

/* Tabs by the kind of radio */

void FuMain_build_tab_list(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  
  uStack_1e = DAT_ram_000d624c;
  uStack_1c = DAT_ram_000d624e;
  uStack_1a = DAT_ram_000d6250;
  uStack_18 = DAT_ram_000d6252;
  uStack_16 = DAT_ram_000d6254;
  uVar5 = 1;
  memset(param_1 + 0x2090,0,0x10);
  *(undefined2 *)(param_1 + 0x20a0) = 0;
  iVar1 = FuRuCom_GetActiveFusMask();
  CMainPageAudio_Setup(param_1 + 0xca4);
  CMainPageBc_Setup(param_1 + 0x10f8);
  CMainPageDriving_Setup(param_1 + 0x1274);
  uVar2 = radio_type();
  iVar3 = cfg_e0_bit0();
  if (iVar3 != 0) {
    CMainPageBlank_Setup(param_1 + 0x16e8);
    *(undefined1 *)(param_1 + 0xb24) = 1;
    CWodItem_SetAttribute(param_1 + 0xb20,0x8000);
    CWodTextItem_SetText(param_1 + 0xb20,0,1);
    CWodMenu_AddEntry(param_1 + 0xc38,param_1 + 0xb20);
    CWodMenuEntry_SetPage(param_1 + 0xb20,param_1 + 0x16e8);
    CWodMenu_SetAttribute(param_1 + 0xc38,0x6008);
    *(undefined1 *)(param_1 + 0xc3f) = 1;
    menu_set_cursor(param_1 + 0xc38,1);
  }
  iVar3 = cfg_e0_bit0();
  if (((iVar3 == 0) && (iVar3 = radio_is_type_8(), iVar3 == 0)) ||
     (iVar3 = radio_type_bit1(), iVar3 != 0)) {
    if ((uVar2 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x2090) = 3;
      *(undefined1 *)(param_1 + 0x10) = 1;
      if (iVar1 << 0x1c < 0) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      CWodItem_SetAttribute(param_1 + 0xc,uVar4);
      CWodTextItem_SetText(param_1 + 0xc,&uStack_1e,1);
      CWodMenu_AddEntry(param_1 + 0xafc,param_1 + 0xc);
      CWodMenuEntry_SetPage(param_1 + 0xc,param_1 + 0xca4);
      uVar5 = 2;
    }
    if ((uVar2 & 2) != 0) {
      *(undefined4 *)(uVar5 * 4 + param_1 + 0x208c) = 7;
      *(char *)(param_1 + 0x128) = (char)uVar5;
      if (iVar1 << 0x18 < 0) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      CWodItem_SetAttribute(param_1 + 0x124,uVar4);
      CWodTextItem_SetText(param_1 + 0x124,&uStack_1a,1);
      CWodMenu_AddEntry(param_1 + 0xafc,param_1 + 0x124);
      CWodMenuEntry_SetPage(param_1 + 0x124,param_1 + 0xe40);
      uVar5 = uVar5 + 1;
    }
    if ((uVar2 & 4) != 0) {
      *(undefined4 *)(uVar5 * 4 + param_1 + 0x208c) = 9;
      *(char *)(param_1 + 0x240) = (char)uVar5;
      if (iVar1 << 0x16 < 0) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      CWodItem_SetAttribute(param_1 + 0x23c,uVar4);
      CWodTextItem_SetText(param_1 + 0x23c,&uStack_18,1);
      CWodMenu_AddEntry(param_1 + 0xafc,param_1 + 0x23c);
      CWodMenuEntry_SetPage(param_1 + 0x23c,param_1 + 0xf9c);
      uVar5 = uVar5 + 1;
    }
    if ((uVar2 & 8) != 0) {
      *(undefined4 *)(uVar5 * 4 + param_1 + 0x208c) = 4;
      *(char *)(param_1 + 0x358) = (char)uVar5;
      if (iVar1 << 0x1b < 0) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      CWodItem_SetAttribute(param_1 + 0x354,uVar4);
      CWodTextItem_SetText(param_1 + 0x354,&uStack_1c,1);
      CWodMenu_AddEntry(param_1 + 0xafc,param_1 + 0x354);
      CWodMenuEntry_SetPage(param_1 + 0x354,param_1 + 0x10f8);
      uVar5 = uVar5 + 1;
    }
    for (; uVar5 < 3; uVar5 = uVar5 + 1 & 0xff) {
      *(undefined4 *)(uVar5 * 4 + param_1 + 0x208c) = 0;
      *(char *)(uVar5 * 0x118 + param_1 + 0x470) = (char)uVar5;
      if (uVar5 == 1) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      CWodItem_SetAttribute(uVar5 * 0x118 + param_1 + 0x46c,uVar4);
      CWodTextItem_SetText(uVar5 * 0x118 + param_1 + 0x46c,0,1);
      CWodMenu_AddEntry(param_1 + 0xafc,uVar5 * 0x118 + param_1 + 0x46c);
      *(undefined1 *)(param_1 + 0x13fc) = 5;
      CWodPage_SetCursor(param_1 + 0x13f0,1);
      CWodPage_SetSize(param_1 + 0x13f0,0);
      CWodMenuEntry_SetPage(uVar5 * 0x118 + param_1 + 0x46c,param_1 + 0x13f0);
    }
    CWodMenu_SetAttribute(param_1 + 0xafc,(uVar5 - 1 & 0x3f) << 10);
  }
  else {
    iVar3 = cfg_e0_bit0();
    if ((iVar3 == 0) && (iVar3 = radio_is_type_8(), iVar3 != 0)) {
      *(undefined4 *)(param_1 + 0x2090) = 0xd;
      *(undefined1 *)(param_1 + 0x470) = 1;
      CWodItem_SetAttribute(param_1 + 0x46c,0x8000);
      CWodTextItem_SetText(param_1 + 0x46c,&uStack_16,1);
      CWodMenu_AddEntry(param_1 + 0xafc,param_1 + 0x46c);
      CWodMenuEntry_SetPage(param_1 + 0x46c,param_1 + 0x1274);
      *(undefined4 *)(param_1 + 0x2094) = 4;
      *(undefined1 *)(param_1 + 0x358) = 2;
      if (iVar1 << 0x1b < 0) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      CWodItem_SetAttribute(param_1 + 0x354,uVar4);
      CWodTextItem_SetText(param_1 + 0x354,&uStack_1c,1);
      CWodMenu_AddEntry(param_1 + 0xafc,param_1 + 0x354);
      CWodMenuEntry_SetPage(param_1 + 0x354,param_1 + 0x10f8);
      CWodMenu_SetAttribute(param_1 + 0xafc,0x800);
    }
    else {
      CMainPageCombo_Setup(param_1 + 0x14dc);
      *(undefined4 *)(param_1 + 0x2090) = 0;
      *(undefined1 *)(param_1 + 0x7b8) = 1;
      CWodItem_SetAttribute(param_1 + 0x7b4,0x8000);
      CWodTextItem_SetText(param_1 + 0x7b4,0,1);
      CWodMenu_AddEntry(param_1 + 0xafc,param_1 + 0x7b4);
      CWodMenuEntry_SetPage(param_1 + 0x7b4,param_1 + 0x14dc);
      CWodMenu_SetAttribute(param_1 + 0xafc,0x6200);
    }
  }
  *(undefined1 *)(param_1 + 0xb03) = 1;
  iVar1 = FuMain_fu_to_tab(param_1,3);
  if ((iVar1 == 0) && (iVar1 = FuMain_fu_to_tab(param_1,4), iVar1 == 0)) {
    iVar1 = 1;
  }
  menu_set_cursor(param_1 + 0xafc,iVar1);
  *(undefined1 *)(param_1 + 4) = 0xc;
  *(int *)(param_1 + 8) = param_1 + 0xafc;
  CWodItem_SetTwoBytesA(param_1 + 0x1a4c,0xc,0x20);
  CWodItem_SetTwoBytesA(param_1 + 0x1c5c,0xc,0x21);
  CWodItem_SetTwoBytesA(param_1 + 0x1e6c,4,1);
  CWodItem_SetIcon(param_1 + 0x207c,0x21,0);
  *(undefined1 *)(param_1 + 0x208c) = 1;
  *(undefined1 *)(param_1 + 0x208d) = 0xc;
  *(undefined1 *)(param_1 + 0x20a2) = 0;
  return;
}


/* ---- disassembly ----
ram:00093164  addi -0x20,sp,sp
ram:00093168  st.w lp,0x1c[sp]
ram:0009316c  st.w r26,0x18[sp]
ram:00093170  st.w r27,0x14[sp]
ram:00093174  st.w r28,0x10[sp]
ram:00093178  st.w r29,0xc[sp]
ram:0009317c  mov r6,r29
ram:0009317e  movhi 0xd,r0,r17
ram:00093182  ld.hu 0x624c[r17],r17
ram:00093186  st.h r17,0x2[sp]
ram:0009318a  movhi 0xd,r0,r16
ram:0009318e  ld.hu 0x624e[r16],r16
ram:00093192  st.h r16,0x4[sp]
ram:00093196  movhi 0xd,r0,r15
ram:0009319a  ld.hu 0x6250[r15],r15
ram:0009319e  st.h r15,0x6[sp]
ram:000931a2  movhi 0xd,r0,r14
ram:000931a6  ld.hu 0x6252[r14],r14
ram:000931aa  st.h r14,0x8[sp]
ram:000931ae  movhi 0xd,r0,r13
ram:000931b2  ld.hu 0x6254[r13],r13
ram:000931b6  st.h r13,0xa[sp]
ram:000931ba  mov 0x1,r28
ram:000931bc  movea 0x2090,r29,r6
ram:000931c0  mov 0x0,r7
ram:000931c2  movea 0x10,r0,r8
ram:000931c6  jarl 0x000aad42,lp
ram:000931ca  st.h r0,0x20a0[r29]
ram:000931ce  jarl 0x0006d4a8,lp
ram:000931d2  mov r10,r26
ram:000931d4  movea 0xca4,r29,r6
ram:000931d8  jarl 0x000940f0,lp
ram:000931dc  movea 0x10f8,r29,r6
ram:000931e0  jarl 0x00094356,lp
ram:000931e4  movea 0x1274,r29,r6
ram:000931e8  jarl 0x00095ffa,lp
ram:000931ec  jarl 0x000391d8,lp
ram:000931f0  mov r10,r27
ram:000931f2  andi 0xf,r27,r27
ram:000931f6  zxb r27
ram:000931f8  jarl 0x000392aa,lp
ram:000931fc  cmp r0,r10
ram:000931fe  be 0x0009325a
ram:00093200  movea 0x16e8,r29,r6
ram:00093204  jarl 0x00095dc0,lp
ram:00093208  mov 0x1,r12
ram:0009320a  st.b r12,0xb24[r29]
ram:0009320e  movea 0xb20,r29,r6
ram:00093212  ori 0x8000,r0,r7
ram:00093216  jarl 0x0008a598,lp
ram:0009321a  movea 0xb20,r29,r6
ram:0009321e  mov 0x0,r7
ram:00093220  mov 0x1,r8
ram:00093222  jarl 0x0008a754,lp
ram:00093226  movea 0xc38,r29,r6
ram:0009322a  movea 0xb20,r29,r7
ram:0009322e  jarl 0x0008cf4a,lp
ram:00093232  movea 0xb20,r29,r6
ram:00093236  movea 0x16e8,r29,r7
ram:0009323a  jarl 0x0008ce70,lp
ram:0009323e  movea 0xc38,r29,r6
ram:00093242  movea 0x6008,r0,r7
ram:00093246  jarl 0x0008cf7c,lp
ram:0009324a  mov 0x1,r11
ram:0009324c  st.b r11,0xc3f[r29]
ram:00093250  movea 0xc38,r29,r6
ram:00093254  mov 0x1,r7
ram:00093256  jarl 0x0008cf94,lp
ram:0009325a  LAB_ram_0009325a: jarl 0x000392aa,lp
ram:0009325e  cmp r0,r10
ram:00093260  bne 0x0009326a
ram:00093262  jarl 0x000391bc,lp
ram:00093266  cmp r0,r10
ram:00093268  be 0x00093276
ram:0009326a  LAB_ram_0009326a: jarl 0x00039202,lp
ram:0009326e  cmp r0,r10
ram:00093270  bne 0x00093276
ram:00093272  jr 0x0009351c
ram:00093276  LAB_ram_00093276: andi 0x1,r27,r10
ram:0009327a  cmp r0,r10
ram:0009327c  be 0x000932e2
ram:0009327e  movea 0x2090,r29,r16
ram:00093282  addi -0x4,r16,r17
ram:00093286  mov r28,r14
ram:00093288  shl 0x2,r14
ram:0009328a  mov r14,r15
ram:0009328c  mov r15,r13
ram:0009328e  add r17,r13
ram:00093290  mov 0x3,r12
ram:00093292  st.w r12,0x0[r13]
ram:00093296  st.b r28,0x10[r29]
ram:0009329a  mov r26,r11
ram:0009329c  shl 0x1c,r11
ram:0009329e  shr 0x1f,r11
ram:000932a0  cmp r0,r11
ram:000932a2  be 0x000932aa
ram:000932a4  ori 0x8000,r0,r10
ram:000932a8  br 0x000932ae
ram:000932aa  LAB_ram_000932aa: movea 0x4000,r0,r10
ram:000932ae  LAB_ram_000932ae: movea 0xc,r29,r6
ram:000932b2  mov r10,r7
ram:000932b4  jarl 0x0008a598,lp
ram:000932b8  movea 0xc,r29,r6
ram:000932bc  movea 0x2,sp,r7
ram:000932c0  mov 0x1,r8
ram:000932c2  jarl 0x0008a754,lp
ram:000932c6  movea 0xafc,r29,r6
ram:000932ca  movea 0xc,r29,r7
ram:000932ce  jarl 0x0008cf4a,lp
ram:000932d2  movea 0xc,r29,r6
ram:000932d6  movea 0xca4,r29,r7
ram:000932da  jarl 0x0008ce70,lp
ram:000932de  add 0x1,r28
ram:000932e0  zxb r28
ram:000932e2  LAB_ram_000932e2: andi 0x2,r27,r17
ram:000932e6  cmp r0,r17
ram:000932e8  be 0x00093350
ram:000932ea  movea 0x2090,r29,r15
ram:000932ee  addi -0x4,r15,r16
ram:000932f2  mov r28,r13
ram:000932f4  shl 0x2,r13
ram:000932f6  mov r13,r14
ram:000932f8  mov r14,r12
ram:000932fa  add r16,r12
ram:000932fc  mov 0x7,r11
ram:000932fe  st.w r11,0x0[r12]
ram:00093302  st.b r28,0x128[r29]
ram:00093306  mov r26,r10
ram:00093308  shl 0x18,r10
ram:0009330a  shr 0x1f,r10
ram:0009330c  cmp r0,r10
ram:0009330e  be 0x00093316
ram:00093310  ori 0x8000,r0,r10
ram:00093314  br 0x0009331a
ram:00093316  LAB_ram_00093316: movea 0x4000,r0,r10
ram:0009331a  LAB_ram_0009331a: movea 0x124,r29,r6
ram:0009331e  mov r10,r17
ram:00093320  mov r17,r7
ram:00093322  jarl 0x0008a598,lp
ram:00093326  movea 0x124,r29,r6
ram:0009332a  movea 0x6,sp,r7
ram:0009332e  mov 0x1,r8
ram:00093330  jarl 0x0008a754,lp
ram:00093334  movea 0xafc,r29,r6
ram:00093338  movea 0x124,r29,r7
ram:0009333c  jarl 0x0008cf4a,lp
ram:00093340  movea 0x124,r29,r6
ram:00093344  movea 0xe40,r29,r7
ram:00093348  jarl 0x0008ce70,lp
ram:0009334c  add 0x1,r28
ram:0009334e  zxb r28
ram:00093350  LAB_ram_00093350: andi 0x4,r27,r16
ram:00093354  cmp r0,r16
ram:00093356  be 0x000933be
ram:00093358  movea 0x2090,r29,r14
ram:0009335c  addi -0x4,r14,r15
ram:00093360  mov r28,r12
ram:00093362  shl 0x2,r12
ram:00093364  mov r12,r13
ram:00093366  mov r13,r11
ram:00093368  add r15,r11
ram:0009336a  mov 0x9,r10
ram:0009336c  st.w r10,0x0[r11]
ram:00093370  st.b r28,0x240[r29]
ram:00093374  mov r26,r17
ram:00093376  shl 0x16,r17
ram:00093378  shr 0x1f,r17
ram:0009337a  cmp r0,r17
ram:0009337c  be 0x00093384
ram:0009337e  ori 0x8000,r0,r10
ram:00093382  br 0x00093388
ram:00093384  LAB_ram_00093384: movea 0x4000,r0,r10
ram:00093388  LAB_ram_00093388: movea 0x23c,r29,r6
ram:0009338c  mov r10,r16
ram:0009338e  mov r16,r7
ram:00093390  jarl 0x0008a598,lp
ram:00093394  movea 0x23c,r29,r6
ram:00093398  movea 0x8,sp,r7
ram:0009339c  mov 0x1,r8
ram:0009339e  jarl 0x0008a754,lp
ram:000933a2  movea 0xafc,r29,r6
ram:000933a6  movea 0x23c,r29,r7
ram:000933aa  jarl 0x0008cf4a,lp
ram:000933ae  movea 0x23c,r29,r6
ram:000933b2  movea 0xf9c,r29,r7
ram:000933b6  jarl 0x0008ce70,lp
ram:000933ba  add 0x1,r28
ram:000933bc  zxb r28
ram:000933be  LAB_ram_000933be: andi 0x8,r27,r15
ram:000933c2  cmp r0,r15
ram:000933c4  bne 0x000933ca
ram:000933c6  jr 0x000934f4
ram:000933ca  LAB_ram_000933ca: movea 0x2090,r29,r13
ram:000933ce  addi -0x4,r13,r14
ram:000933d2  mov r28,r11
ram:000933d4  shl 0x2,r11
ram:000933d6  mov r11,r12
ram:000933d8  mov r12,r10
ram:000933da  add r14,r10
ram:000933dc  mov 0x4,r17
ram:000933de  st.w r17,0x0[r10]
ram:000933e2  st.b r28,0x358[r29]
ram:000933e6  mov r26,r16
ram:000933e8  shl 0x1b,r16
ram:000933ea  shr 0x1f,r16
ram:000933ec  cmp r0,r16
ram:000933ee  be 0x000933f6
ram:000933f0  ori 0x8000,r0,r10
ram:000933f4  br 0x000933fa
ram:000933f6  LAB_ram_000933f6: movea 0x4000,r0,r10
ram:000933fa  LAB_ram_000933fa: movea 0x354,r29,r6
ram:000933fe  mov r10,r15
ram:00093400  mov r15,r7
ram:00093402  jarl 0x0008a598,lp
ram:00093406  movea 0x354,r29,r6
ram:0009340a  movea 0x4,sp,r7
ram:0009340e  mov 0x1,r8
ram:00093410  jarl 0x0008a754,lp
ram:00093414  movea 0xafc,r29,r6
ram:00093418  movea 0x354,r29,r7
ram:0009341c  jarl 0x0008cf4a,lp
ram:00093420  movea 0x354,r29,r6
ram:00093424  movea 0x10f8,r29,r7
ram:00093428  jarl 0x0008ce70,lp
ram:0009342c  add 0x1,r28
ram:0009342e  zxb r28
ram:00093430  br 0x000934f4
ram:00093432  LAB_ram_00093432: movea 0x2090,r29,r13
ram:00093436  addi -0x4,r13,r14
ram:0009343a  mov r28,r11
ram:0009343c  shl 0x2,r11
ram:0009343e  mov r11,r12
ram:00093440  mov r12,r10
ram:00093442  add r14,r10
ram:00093444  st.w r0,0x0[r10]
ram:00093448  movea 0x584,r29,r16
ram:0009344c  addi -0x118,r16,r17
ram:00093450  mulhi 0x118,r28,r15
ram:00093454  mov r15,r14
ram:00093456  add r17,r14
ram:00093458  mov r14,r10
ram:0009345a  st.b r28,0x4[r10]
ram:0009345e  mov r28,r13
ram:00093460  cmp 0x1,r13
ram:00093462  bne 0x0009346a
ram:00093464  ori 0x8000,r0,r13
ram:00093468  br 0x0009346e
ram:0009346a  LAB_ram_0009346a: movea 0x4000,r0,r13
ram:0009346e  LAB_ram_0009346e: movea 0x584,r29,r11
ram:00093472  addi -0x118,r11,r12
ram:00093476  mulhi 0x118,r28,r10
ram:0009347a  mov r10,r17
ram:0009347c  add r12,r17
ram:0009347e  mov r17,r6
ram:00093480  mov r13,r16
ram:00093482  mov r16,r7
ram:00093484  jarl 0x0008a598,lp
ram:00093488  movea 0x584,r29,r14
ram:0009348c  addi -0x118,r14,r15
ram:00093490  mulhi 0x118,r28,r13
ram:00093494  mov r13,r12
ram:00093496  add r15,r12
ram:00093498  mov r12,r6
ram:0009349a  mov 0x0,r7
ram:0009349c  mov 0x1,r8
ram:0009349e  jarl 0x0008a754,lp
ram:000934a2  movea 0xafc,r29,r6
ram:000934a6  movea 0x584,r29,r10
ram:000934aa  addi -0x118,r10,r11
ram:000934ae  mulhi 0x118,r28,r17
ram:000934b2  mov r17,r16
ram:000934b4  add r11,r16
ram:000934b6  mov r16,r7
ram:000934b8  jarl 0x0008cf4a,lp
ram:000934bc  mov 0x5,r15
ram:000934be  st.b r15,0x13fc[r29]
ram:000934c2  movea 0x13f0,r29,r6
ram:000934c6  mov 0x1,r7
ram:000934c8  jarl 0x0008daae,lp
ram:000934cc  movea 0x13f0,r29,r6
ram:000934d0  mov 0x0,r7
ram:000934d2  jarl 0x0008da96,lp
ram:000934d6  movea 0x584,r29,r13
ram:000934da  addi -0x118,r13,r14
ram:000934de  mulhi 0x118,r28,r12
ram:000934e2  mov r12,r11
ram:000934e4  add r14,r11
ram:000934e6  mov r11,r6
ram:000934e8  movea 0x13f0,r29,r7
ram:000934ec  jarl 0x0008ce70,lp
ram:000934f0  add 0x1,r28
ram:000934f2  zxb r28
ram:000934f4  LAB_ram_000934f4: mov r28,r10
ram:000934f6  cmp 0x3,r10
ram:000934f8  bc 0x00093432
ram:000934fa  add -0x1,r28
ram:000934fc  zxb r28
ram:000934fe  movea 0xafc,r29,r6
ram:00093502  mov r28,r16
ram:00093504  shl 0x2,r16
ram:00093506  mov r16,r17
ram:00093508  mov r17,r15
ram:0009350a  shl 0x8,r15
ram:0009350c  mov r15,r14
ram:0009350e  zxh r14
ram:00093510  mov r14,r13
ram:00093512  mov r13,r7
ram:00093514  jarl 0x0008cf7c,lp
ram:00093518  jr 0x0009365a
ram:0009351c  LAB_ram_0009351c: jarl 0x000392aa,lp
ram:00093520  cmp r0,r10
ram:00093522  bne 0x000935fc
ram:00093524  jarl 0x000391bc,lp
ram:00093528  cmp r0,r10
ram:0009352a  be 0x000935fc
ram:0009352c  movea 0x2090,r29,r11
ram:00093530  addi -0x4,r11,r12
ram:00093534  mov r28,r17
ram:00093536  shl 0x2,r17
ram:00093538  mov r17,r10
ram:0009353a  mov r10,r16
ram:0009353c  add r12,r16
ram:0009353e  mov 0xd,r15
ram:00093540  st.w r15,0x0[r16]
ram:00093544  st.b r28,0x470[r29]
ram:00093548  movea 0x46c,r29,r6
ram:0009354c  ori 0x8000,r0,r7
ram:00093550  jarl 0x0008a598,lp
ram:00093554  movea 0x46c,r29,r6
ram:00093558  movea 0xa,sp,r7
ram:0009355c  mov 0x1,r8
ram:0009355e  jarl 0x0008a754,lp
ram:00093562  movea 0xafc,r29,r6
ram:00093566  movea 0x46c,r29,r7
ram:0009356a  jarl 0x0008cf4a,lp
ram:0009356e  movea 0x46c,r29,r6
ram:00093572  movea 0x1274,r29,r7
ram:00093576  jarl 0x0008ce70,lp
ram:0009357a  add 0x1,r28
ram:0009357c  zxb r28
ram:0009357e  movea 0x2090,r29,r13
ram:00093582  addi -0x4,r13,r14
ram:00093586  mov r28,r11
ram:00093588  shl 0x2,r11
ram:0009358a  mov r11,r12
ram:0009358c  mov r12,r10
ram:0009358e  add r14,r10
ram:00093590  mov 0x4,r17
ram:00093592  st.w r17,0x0[r10]
ram:00093596  st.b r28,0x358[r29]
ram:0009359a  mov r26,r16
ram:0009359c  shl 0x1b,r16
ram:0009359e  shr 0x1f,r16
ram:000935a0  cmp r0,r16
ram:000935a2  be 0x000935aa
ram:000935a4  ori 0x8000,r0,r10
ram:000935a8  br 0x000935ae
ram:000935aa  LAB_ram_000935aa: movea 0x4000,r0,r10
ram:000935ae  LAB_ram_000935ae: movea 0x354,r29,r6
ram:000935b2  mov r10,r15
ram:000935b4  mov r15,r7
ram:000935b6  jarl 0x0008a598,lp
ram:000935ba  movea 0x354,r29,r6
ram:000935be  movea 0x4,sp,r7
ram:000935c2  mov 0x1,r8
ram:000935c4  jarl 0x0008a754,lp
ram:000935c8  movea 0xafc,r29,r6
ram:000935cc  movea 0x354,r29,r7
ram:000935d0  jarl 0x0008cf4a,lp
ram:000935d4  movea 0x354,r29,r6
ram:000935d8  movea 0x10f8,r29,r7
ram:000935dc  jarl 0x0008ce70,lp
ram:000935e0  movea 0xafc,r29,r6
ram:000935e4  mov r28,r13
ram:000935e6  shl 0x2,r13
ram:000935e8  mov r13,r14
ram:000935ea  mov r14,r12
ram:000935ec  shl 0x8,r12
ram:000935ee  mov r12,r11
ram:000935f0  zxh r11
ram:000935f2  mov r11,r10
ram:000935f4  mov r10,r7
ram:000935f6  jarl 0x0008cf7c,lp
ram:000935fa  br 0x0009365a
ram:000935fc  LAB_ram_000935fc: movea 0x14dc,r29,r6
ram:00093600  jarl 0x00095466,lp
ram:00093604  movea 0x2090,r29,r16
ram:00093608  addi -0x4,r16,r17
ram:0009360c  mov r28,r14
ram:0009360e  shl 0x2,r14
ram:00093610  mov r14,r15
ram:00093612  mov r15,r13
ram:00093614  add r17,r13
ram:00093616  st.w r0,0x0[r13]
ram:0009361a  st.b r28,0x7b8[r29]
ram:0009361e  movea 0x7b4,r29,r6
ram:00093622  ori 0x8000,r0,r7
ram:00093626  jarl 0x0008a598,lp
ram:0009362a  movea 0x7b4,r29,r6
ram:0009362e  mov 0x0,r7
ram:00093630  mov 0x1,r8
ram:00093632  jarl 0x0008a754,lp
ram:00093636  movea 0xafc,r29,r6
ram:0009363a  movea 0x7b4,r29,r7
ram:0009363e  jarl 0x0008cf4a,lp
ram:00093642  movea 0x7b4,r29,r6
ram:00093646  movea 0x14dc,r29,r7
ram:0009364a  jarl 0x0008ce70,lp
ram:0009364e  movea 0xafc,r29,r6
ram:00093652  movea 0x6200,r0,r7
ram:00093656  jarl 0x0008cf7c,lp
ram:0009365a  LAB_ram_0009365a: mov 0x1,r12
ram:0009365c  st.b r12,0xb03[r29]
ram:00093660  mov r29,r6
ram:00093662  mov 0x3,r7
ram:00093664  jarl 0x00093d1e,lp
ram:00093668  mov r10,r12
ram:0009366a  mov r12,r11
ram:0009366c  cmp r0,r11
ram:0009366e  bne 0x00093682
ram:00093670  mov r29,r6
ram:00093672  mov 0x4,r7
ram:00093674  jarl 0x00093d1e,lp
ram:00093678  mov r10,r12
ram:0009367a  mov r12,r10
ram:0009367c  cmp r0,r10
ram:0009367e  bne 0x00093682
ram:00093680  mov 0x1,r12
ram:00093682  LAB_ram_00093682: movea 0xafc,r29,r6
ram:00093686  mov r12,r17
ram:00093688  mov r17,r7
ram:0009368a  jarl 0x0008cf94,lp
ram:0009368e  mov 0xc,r16
ram:00093690  st.b r16,0x4[r29]
ram:00093694  movea 0xafc,r29,r15
ram:00093698  st.w r15,0x8[r29]
ram:0009369c  movea 0x1a4c,r29,r6
ram:000936a0  mov 0xc,r7
ram:000936a2  movea 0x20,r0,r8
ram:000936a6  jarl 0x0008a6f0,lp
ram:000936aa  movea 0x1c5c,r29,r6
ram:000936ae  mov 0xc,r7
ram:000936b0  movea 0x21,r0,r8
ram:000936b4  jarl 0x0008a6f0,lp
ram:000936b8  movea 0x1e6c,r29,r6
ram:000936bc  mov 0x4,r7
ram:000936be  mov 0x1,r8
ram:000936c0  jarl 0x0008a6f0,lp
ram:000936c4  movea 0x207c,r29,r6
ram:000936c8  movea 0x21,r0,r7
ram:000936cc  mov 0x0,r8
ram:000936ce  jarl 0x0008a712,lp
ram:000936d2  mov 0x1,r14
ram:000936d4  st.b r14,0x208c[r29]
ram:000936d8  mov 0xc,r13
ram:000936da  st.b r13,0x208d[r29]
ram:000936de  st.b r0,0x20a2[r29]
ram:000936e2  ld.w 0x1c[sp],lp
ram:000936e6  ld.w 0xc[sp],r29
ram:000936ea  ld.w 0x10[sp],r28
ram:000936ee  ld.w 0x14[sp],r27
ram:000936f2  ld.w 0x18[sp],r26
ram:000936f6  addi 0x20,sp,sp
ram:000936fa  jmp [lp]
*/

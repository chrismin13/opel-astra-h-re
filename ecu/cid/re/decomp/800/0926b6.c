// FuMain_build_tab_list @ ram:000926b6  (1432 bytes)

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
  
  uStack_1e = DAT_ram_000d50bc;
  uStack_1c = DAT_ram_000d50be;
  uStack_1a = DAT_ram_000d50c0;
  uStack_18 = DAT_ram_000d50c2;
  uStack_16 = DAT_ram_000d50c4;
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
ram:000926b6  addi -0x20,sp,sp
ram:000926ba  st.w lp,0x1c[sp]
ram:000926be  st.w r26,0x18[sp]
ram:000926c2  st.w r27,0x14[sp]
ram:000926c6  st.w r28,0x10[sp]
ram:000926ca  st.w r29,0xc[sp]
ram:000926ce  mov r6,r29
ram:000926d0  movhi 0xd,r0,r17
ram:000926d4  ld.hu 0x50bc[r17],r17
ram:000926d8  st.h r17,0x2[sp]
ram:000926dc  movhi 0xd,r0,r16
ram:000926e0  ld.hu 0x50be[r16],r16
ram:000926e4  st.h r16,0x4[sp]
ram:000926e8  movhi 0xd,r0,r15
ram:000926ec  ld.hu 0x50c0[r15],r15
ram:000926f0  st.h r15,0x6[sp]
ram:000926f4  movhi 0xd,r0,r14
ram:000926f8  ld.hu 0x50c2[r14],r14
ram:000926fc  st.h r14,0x8[sp]
ram:00092700  movhi 0xd,r0,r13
ram:00092704  ld.hu 0x50c4[r13],r13
ram:00092708  st.h r13,0xa[sp]
ram:0009270c  mov 0x1,r28
ram:0009270e  movea 0x2090,r29,r6
ram:00092712  mov 0x0,r7
ram:00092714  movea 0x10,r0,r8
ram:00092718  jarl 0x000a9e92,lp
ram:0009271c  st.h r0,0x20a0[r29]
ram:00092720  jarl 0x0006d304,lp
ram:00092724  mov r10,r26
ram:00092726  movea 0xca4,r29,r6
ram:0009272a  jarl 0x00093642,lp
ram:0009272e  movea 0x10f8,r29,r6
ram:00092732  jarl 0x000938a8,lp
ram:00092736  movea 0x1274,r29,r6
ram:0009273a  jarl 0x00095148,lp
ram:0009273e  jarl 0x000391c6,lp
ram:00092742  mov r10,r27
ram:00092744  andi 0xf,r27,r27
ram:00092748  zxb r27
ram:0009274a  jarl 0x00039298,lp
ram:0009274e  cmp r0,r10
ram:00092750  be 0x000927ac
ram:00092752  movea 0x16e8,r29,r6
ram:00092756  jarl 0x00094f0e,lp
ram:0009275a  mov 0x1,r12
ram:0009275c  st.b r12,0xb24[r29]
ram:00092760  movea 0xb20,r29,r6
ram:00092764  ori 0x8000,r0,r7
ram:00092768  jarl 0x00089aea,lp
ram:0009276c  movea 0xb20,r29,r6
ram:00092770  mov 0x0,r7
ram:00092772  mov 0x1,r8
ram:00092774  jarl 0x00089ca6,lp
ram:00092778  movea 0xc38,r29,r6
ram:0009277c  movea 0xb20,r29,r7
ram:00092780  jarl 0x0008c49c,lp
ram:00092784  movea 0xb20,r29,r6
ram:00092788  movea 0x16e8,r29,r7
ram:0009278c  jarl 0x0008c3c2,lp
ram:00092790  movea 0xc38,r29,r6
ram:00092794  movea 0x6008,r0,r7
ram:00092798  jarl 0x0008c4ce,lp
ram:0009279c  mov 0x1,r11
ram:0009279e  st.b r11,0xc3f[r29]
ram:000927a2  movea 0xc38,r29,r6
ram:000927a6  mov 0x1,r7
ram:000927a8  jarl 0x0008c4e6,lp
ram:000927ac  LAB_ram_000927ac: jarl 0x00039298,lp
ram:000927b0  cmp r0,r10
ram:000927b2  bne 0x000927bc
ram:000927b4  jarl 0x000391aa,lp
ram:000927b8  cmp r0,r10
ram:000927ba  be 0x000927c8
ram:000927bc  LAB_ram_000927bc: jarl 0x000391f0,lp
ram:000927c0  cmp r0,r10
ram:000927c2  bne 0x000927c8
ram:000927c4  jr 0x00092a6e
ram:000927c8  LAB_ram_000927c8: andi 0x1,r27,r10
ram:000927cc  cmp r0,r10
ram:000927ce  be 0x00092834
ram:000927d0  movea 0x2090,r29,r16
ram:000927d4  addi -0x4,r16,r17
ram:000927d8  mov r28,r14
ram:000927da  shl 0x2,r14
ram:000927dc  mov r14,r15
ram:000927de  mov r15,r13
ram:000927e0  add r17,r13
ram:000927e2  mov 0x3,r12
ram:000927e4  st.w r12,0x0[r13]
ram:000927e8  st.b r28,0x10[r29]
ram:000927ec  mov r26,r11
ram:000927ee  shl 0x1c,r11
ram:000927f0  shr 0x1f,r11
ram:000927f2  cmp r0,r11
ram:000927f4  be 0x000927fc
ram:000927f6  ori 0x8000,r0,r10
ram:000927fa  br 0x00092800
ram:000927fc  LAB_ram_000927fc: movea 0x4000,r0,r10
ram:00092800  LAB_ram_00092800: movea 0xc,r29,r6
ram:00092804  mov r10,r7
ram:00092806  jarl 0x00089aea,lp
ram:0009280a  movea 0xc,r29,r6
ram:0009280e  movea 0x2,sp,r7
ram:00092812  mov 0x1,r8
ram:00092814  jarl 0x00089ca6,lp
ram:00092818  movea 0xafc,r29,r6
ram:0009281c  movea 0xc,r29,r7
ram:00092820  jarl 0x0008c49c,lp
ram:00092824  movea 0xc,r29,r6
ram:00092828  movea 0xca4,r29,r7
ram:0009282c  jarl 0x0008c3c2,lp
ram:00092830  add 0x1,r28
ram:00092832  zxb r28
ram:00092834  LAB_ram_00092834: andi 0x2,r27,r17
ram:00092838  cmp r0,r17
ram:0009283a  be 0x000928a2
ram:0009283c  movea 0x2090,r29,r15
ram:00092840  addi -0x4,r15,r16
ram:00092844  mov r28,r13
ram:00092846  shl 0x2,r13
ram:00092848  mov r13,r14
ram:0009284a  mov r14,r12
ram:0009284c  add r16,r12
ram:0009284e  mov 0x7,r11
ram:00092850  st.w r11,0x0[r12]
ram:00092854  st.b r28,0x128[r29]
ram:00092858  mov r26,r10
ram:0009285a  shl 0x18,r10
ram:0009285c  shr 0x1f,r10
ram:0009285e  cmp r0,r10
ram:00092860  be 0x00092868
ram:00092862  ori 0x8000,r0,r10
ram:00092866  br 0x0009286c
ram:00092868  LAB_ram_00092868: movea 0x4000,r0,r10
ram:0009286c  LAB_ram_0009286c: movea 0x124,r29,r6
ram:00092870  mov r10,r17
ram:00092872  mov r17,r7
ram:00092874  jarl 0x00089aea,lp
ram:00092878  movea 0x124,r29,r6
ram:0009287c  movea 0x6,sp,r7
ram:00092880  mov 0x1,r8
ram:00092882  jarl 0x00089ca6,lp
ram:00092886  movea 0xafc,r29,r6
ram:0009288a  movea 0x124,r29,r7
ram:0009288e  jarl 0x0008c49c,lp
ram:00092892  movea 0x124,r29,r6
ram:00092896  movea 0xe40,r29,r7
ram:0009289a  jarl 0x0008c3c2,lp
ram:0009289e  add 0x1,r28
ram:000928a0  zxb r28
ram:000928a2  LAB_ram_000928a2: andi 0x4,r27,r16
ram:000928a6  cmp r0,r16
ram:000928a8  be 0x00092910
ram:000928aa  movea 0x2090,r29,r14
ram:000928ae  addi -0x4,r14,r15
ram:000928b2  mov r28,r12
ram:000928b4  shl 0x2,r12
ram:000928b6  mov r12,r13
ram:000928b8  mov r13,r11
ram:000928ba  add r15,r11
ram:000928bc  mov 0x9,r10
ram:000928be  st.w r10,0x0[r11]
ram:000928c2  st.b r28,0x240[r29]
ram:000928c6  mov r26,r17
ram:000928c8  shl 0x16,r17
ram:000928ca  shr 0x1f,r17
ram:000928cc  cmp r0,r17
ram:000928ce  be 0x000928d6
ram:000928d0  ori 0x8000,r0,r10
ram:000928d4  br 0x000928da
ram:000928d6  LAB_ram_000928d6: movea 0x4000,r0,r10
ram:000928da  LAB_ram_000928da: movea 0x23c,r29,r6
ram:000928de  mov r10,r16
ram:000928e0  mov r16,r7
ram:000928e2  jarl 0x00089aea,lp
ram:000928e6  movea 0x23c,r29,r6
ram:000928ea  movea 0x8,sp,r7
ram:000928ee  mov 0x1,r8
ram:000928f0  jarl 0x00089ca6,lp
ram:000928f4  movea 0xafc,r29,r6
ram:000928f8  movea 0x23c,r29,r7
ram:000928fc  jarl 0x0008c49c,lp
ram:00092900  movea 0x23c,r29,r6
ram:00092904  movea 0xf9c,r29,r7
ram:00092908  jarl 0x0008c3c2,lp
ram:0009290c  add 0x1,r28
ram:0009290e  zxb r28
ram:00092910  LAB_ram_00092910: andi 0x8,r27,r15
ram:00092914  cmp r0,r15
ram:00092916  bne 0x0009291c
ram:00092918  jr 0x00092a46
ram:0009291c  LAB_ram_0009291c: movea 0x2090,r29,r13
ram:00092920  addi -0x4,r13,r14
ram:00092924  mov r28,r11
ram:00092926  shl 0x2,r11
ram:00092928  mov r11,r12
ram:0009292a  mov r12,r10
ram:0009292c  add r14,r10
ram:0009292e  mov 0x4,r17
ram:00092930  st.w r17,0x0[r10]
ram:00092934  st.b r28,0x358[r29]
ram:00092938  mov r26,r16
ram:0009293a  shl 0x1b,r16
ram:0009293c  shr 0x1f,r16
ram:0009293e  cmp r0,r16
ram:00092940  be 0x00092948
ram:00092942  ori 0x8000,r0,r10
ram:00092946  br 0x0009294c
ram:00092948  LAB_ram_00092948: movea 0x4000,r0,r10
ram:0009294c  LAB_ram_0009294c: movea 0x354,r29,r6
ram:00092950  mov r10,r15
ram:00092952  mov r15,r7
ram:00092954  jarl 0x00089aea,lp
ram:00092958  movea 0x354,r29,r6
ram:0009295c  movea 0x4,sp,r7
ram:00092960  mov 0x1,r8
ram:00092962  jarl 0x00089ca6,lp
ram:00092966  movea 0xafc,r29,r6
ram:0009296a  movea 0x354,r29,r7
ram:0009296e  jarl 0x0008c49c,lp
ram:00092972  movea 0x354,r29,r6
ram:00092976  movea 0x10f8,r29,r7
ram:0009297a  jarl 0x0008c3c2,lp
ram:0009297e  add 0x1,r28
ram:00092980  zxb r28
ram:00092982  br 0x00092a46
ram:00092984  LAB_ram_00092984: movea 0x2090,r29,r13
ram:00092988  addi -0x4,r13,r14
ram:0009298c  mov r28,r11
ram:0009298e  shl 0x2,r11
ram:00092990  mov r11,r12
ram:00092992  mov r12,r10
ram:00092994  add r14,r10
ram:00092996  st.w r0,0x0[r10]
ram:0009299a  movea 0x584,r29,r16
ram:0009299e  addi -0x118,r16,r17
ram:000929a2  mulhi 0x118,r28,r15
ram:000929a6  mov r15,r14
ram:000929a8  add r17,r14
ram:000929aa  mov r14,r10
ram:000929ac  st.b r28,0x4[r10]
ram:000929b0  mov r28,r13
ram:000929b2  cmp 0x1,r13
ram:000929b4  bne 0x000929bc
ram:000929b6  ori 0x8000,r0,r13
ram:000929ba  br 0x000929c0
ram:000929bc  LAB_ram_000929bc: movea 0x4000,r0,r13
ram:000929c0  LAB_ram_000929c0: movea 0x584,r29,r11
ram:000929c4  addi -0x118,r11,r12
ram:000929c8  mulhi 0x118,r28,r10
ram:000929cc  mov r10,r17
ram:000929ce  add r12,r17
ram:000929d0  mov r17,r6
ram:000929d2  mov r13,r16
ram:000929d4  mov r16,r7
ram:000929d6  jarl 0x00089aea,lp
ram:000929da  movea 0x584,r29,r14
ram:000929de  addi -0x118,r14,r15
ram:000929e2  mulhi 0x118,r28,r13
ram:000929e6  mov r13,r12
ram:000929e8  add r15,r12
ram:000929ea  mov r12,r6
ram:000929ec  mov 0x0,r7
ram:000929ee  mov 0x1,r8
ram:000929f0  jarl 0x00089ca6,lp
ram:000929f4  movea 0xafc,r29,r6
ram:000929f8  movea 0x584,r29,r10
ram:000929fc  addi -0x118,r10,r11
ram:00092a00  mulhi 0x118,r28,r17
ram:00092a04  mov r17,r16
ram:00092a06  add r11,r16
ram:00092a08  mov r16,r7
ram:00092a0a  jarl 0x0008c49c,lp
ram:00092a0e  mov 0x5,r15
ram:00092a10  st.b r15,0x13fc[r29]
ram:00092a14  movea 0x13f0,r29,r6
ram:00092a18  mov 0x1,r7
ram:00092a1a  jarl 0x0008d000,lp
ram:00092a1e  movea 0x13f0,r29,r6
ram:00092a22  mov 0x0,r7
ram:00092a24  jarl 0x0008cfe8,lp
ram:00092a28  movea 0x584,r29,r13
ram:00092a2c  addi -0x118,r13,r14
ram:00092a30  mulhi 0x118,r28,r12
ram:00092a34  mov r12,r11
ram:00092a36  add r14,r11
ram:00092a38  mov r11,r6
ram:00092a3a  movea 0x13f0,r29,r7
ram:00092a3e  jarl 0x0008c3c2,lp
ram:00092a42  add 0x1,r28
ram:00092a44  zxb r28
ram:00092a46  LAB_ram_00092a46: mov r28,r10
ram:00092a48  cmp 0x3,r10
ram:00092a4a  bc 0x00092984
ram:00092a4c  add -0x1,r28
ram:00092a4e  zxb r28
ram:00092a50  movea 0xafc,r29,r6
ram:00092a54  mov r28,r16
ram:00092a56  shl 0x2,r16
ram:00092a58  mov r16,r17
ram:00092a5a  mov r17,r15
ram:00092a5c  shl 0x8,r15
ram:00092a5e  mov r15,r14
ram:00092a60  zxh r14
ram:00092a62  mov r14,r13
ram:00092a64  mov r13,r7
ram:00092a66  jarl 0x0008c4ce,lp
ram:00092a6a  jr 0x00092bac
ram:00092a6e  LAB_ram_00092a6e: jarl 0x00039298,lp
ram:00092a72  cmp r0,r10
ram:00092a74  bne 0x00092b4e
ram:00092a76  jarl 0x000391aa,lp
ram:00092a7a  cmp r0,r10
ram:00092a7c  be 0x00092b4e
ram:00092a7e  movea 0x2090,r29,r11
ram:00092a82  addi -0x4,r11,r12
ram:00092a86  mov r28,r17
ram:00092a88  shl 0x2,r17
ram:00092a8a  mov r17,r10
ram:00092a8c  mov r10,r16
ram:00092a8e  add r12,r16
ram:00092a90  mov 0xd,r15
ram:00092a92  st.w r15,0x0[r16]
ram:00092a96  st.b r28,0x470[r29]
ram:00092a9a  movea 0x46c,r29,r6
ram:00092a9e  ori 0x8000,r0,r7
ram:00092aa2  jarl 0x00089aea,lp
ram:00092aa6  movea 0x46c,r29,r6
ram:00092aaa  movea 0xa,sp,r7
ram:00092aae  mov 0x1,r8
ram:00092ab0  jarl 0x00089ca6,lp
ram:00092ab4  movea 0xafc,r29,r6
ram:00092ab8  movea 0x46c,r29,r7
ram:00092abc  jarl 0x0008c49c,lp
ram:00092ac0  movea 0x46c,r29,r6
ram:00092ac4  movea 0x1274,r29,r7
ram:00092ac8  jarl 0x0008c3c2,lp
ram:00092acc  add 0x1,r28
ram:00092ace  zxb r28
ram:00092ad0  movea 0x2090,r29,r13
ram:00092ad4  addi -0x4,r13,r14
ram:00092ad8  mov r28,r11
ram:00092ada  shl 0x2,r11
ram:00092adc  mov r11,r12
ram:00092ade  mov r12,r10
ram:00092ae0  add r14,r10
ram:00092ae2  mov 0x4,r17
ram:00092ae4  st.w r17,0x0[r10]
ram:00092ae8  st.b r28,0x358[r29]
ram:00092aec  mov r26,r16
ram:00092aee  shl 0x1b,r16
ram:00092af0  shr 0x1f,r16
ram:00092af2  cmp r0,r16
ram:00092af4  be 0x00092afc
ram:00092af6  ori 0x8000,r0,r10
ram:00092afa  br 0x00092b00
ram:00092afc  LAB_ram_00092afc: movea 0x4000,r0,r10
ram:00092b00  LAB_ram_00092b00: movea 0x354,r29,r6
ram:00092b04  mov r10,r15
ram:00092b06  mov r15,r7
ram:00092b08  jarl 0x00089aea,lp
ram:00092b0c  movea 0x354,r29,r6
ram:00092b10  movea 0x4,sp,r7
ram:00092b14  mov 0x1,r8
ram:00092b16  jarl 0x00089ca6,lp
ram:00092b1a  movea 0xafc,r29,r6
ram:00092b1e  movea 0x354,r29,r7
ram:00092b22  jarl 0x0008c49c,lp
ram:00092b26  movea 0x354,r29,r6
ram:00092b2a  movea 0x10f8,r29,r7
ram:00092b2e  jarl 0x0008c3c2,lp
ram:00092b32  movea 0xafc,r29,r6
ram:00092b36  mov r28,r13
ram:00092b38  shl 0x2,r13
ram:00092b3a  mov r13,r14
ram:00092b3c  mov r14,r12
ram:00092b3e  shl 0x8,r12
ram:00092b40  mov r12,r11
ram:00092b42  zxh r11
ram:00092b44  mov r11,r10
ram:00092b46  mov r10,r7
ram:00092b48  jarl 0x0008c4ce,lp
ram:00092b4c  br 0x00092bac
ram:00092b4e  LAB_ram_00092b4e: movea 0x14dc,r29,r6
ram:00092b52  jarl 0x00094874,lp
ram:00092b56  movea 0x2090,r29,r16
ram:00092b5a  addi -0x4,r16,r17
ram:00092b5e  mov r28,r14
ram:00092b60  shl 0x2,r14
ram:00092b62  mov r14,r15
ram:00092b64  mov r15,r13
ram:00092b66  add r17,r13
ram:00092b68  st.w r0,0x0[r13]
ram:00092b6c  st.b r28,0x7b8[r29]
ram:00092b70  movea 0x7b4,r29,r6
ram:00092b74  ori 0x8000,r0,r7
ram:00092b78  jarl 0x00089aea,lp
ram:00092b7c  movea 0x7b4,r29,r6
ram:00092b80  mov 0x0,r7
ram:00092b82  mov 0x1,r8
ram:00092b84  jarl 0x00089ca6,lp
ram:00092b88  movea 0xafc,r29,r6
ram:00092b8c  movea 0x7b4,r29,r7
ram:00092b90  jarl 0x0008c49c,lp
ram:00092b94  movea 0x7b4,r29,r6
ram:00092b98  movea 0x14dc,r29,r7
ram:00092b9c  jarl 0x0008c3c2,lp
ram:00092ba0  movea 0xafc,r29,r6
ram:00092ba4  movea 0x6200,r0,r7
ram:00092ba8  jarl 0x0008c4ce,lp
ram:00092bac  LAB_ram_00092bac: mov 0x1,r12
ram:00092bae  st.b r12,0xb03[r29]
ram:00092bb2  mov r29,r6
ram:00092bb4  mov 0x3,r7
ram:00092bb6  jarl 0x00093270,lp
ram:00092bba  mov r10,r12
ram:00092bbc  mov r12,r11
ram:00092bbe  cmp r0,r11
ram:00092bc0  bne 0x00092bd4
ram:00092bc2  mov r29,r6
ram:00092bc4  mov 0x4,r7
ram:00092bc6  jarl 0x00093270,lp
ram:00092bca  mov r10,r12
ram:00092bcc  mov r12,r10
ram:00092bce  cmp r0,r10
ram:00092bd0  bne 0x00092bd4
ram:00092bd2  mov 0x1,r12
ram:00092bd4  LAB_ram_00092bd4: movea 0xafc,r29,r6
ram:00092bd8  mov r12,r17
ram:00092bda  mov r17,r7
ram:00092bdc  jarl 0x0008c4e6,lp
ram:00092be0  mov 0xc,r16
ram:00092be2  st.b r16,0x4[r29]
ram:00092be6  movea 0xafc,r29,r15
ram:00092bea  st.w r15,0x8[r29]
ram:00092bee  movea 0x1a4c,r29,r6
ram:00092bf2  mov 0xc,r7
ram:00092bf4  movea 0x20,r0,r8
ram:00092bf8  jarl 0x00089c42,lp
ram:00092bfc  movea 0x1c5c,r29,r6
ram:00092c00  mov 0xc,r7
ram:00092c02  movea 0x21,r0,r8
ram:00092c06  jarl 0x00089c42,lp
ram:00092c0a  movea 0x1e6c,r29,r6
ram:00092c0e  mov 0x4,r7
ram:00092c10  mov 0x1,r8
ram:00092c12  jarl 0x00089c42,lp
ram:00092c16  movea 0x207c,r29,r6
ram:00092c1a  movea 0x21,r0,r7
ram:00092c1e  mov 0x0,r8
ram:00092c20  jarl 0x00089c64,lp
ram:00092c24  mov 0x1,r14
ram:00092c26  st.b r14,0x208c[r29]
ram:00092c2a  mov 0xc,r13
ram:00092c2c  st.b r13,0x208d[r29]
ram:00092c30  st.b r0,0x20a2[r29]
ram:00092c34  ld.w 0x1c[sp],lp
ram:00092c38  ld.w 0xc[sp],r29
ram:00092c3c  ld.w 0x10[sp],r28
ram:00092c40  ld.w 0x14[sp],r27
ram:00092c44  ld.w 0x18[sp],r26
ram:00092c48  addi 0x20,sp,sp
ram:00092c4c  jmp [lp]
*/

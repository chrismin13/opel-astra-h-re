// CSettingsScreen_Setup @ ram:0009c440  (628 bytes)

/* Time, language, units, day/night, ignition logic; no contrast entry */

void CSettingsScreen_Setup(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  CWodItem_SetIcon(param_1 + 0x5e1c,0x21,0);
  *(undefined1 *)(param_1 + 0x5e2c) = 1;
  *(undefined1 *)(param_1 + 0x5e2d) = 0xd;
  CWodItem_SetAttribute(param_1 + 0x6058,0);
  CWodItem_SetTwoBytesA(param_1 + 0x6058,0xd,1);
  CWodTitleItem_SetTextId(param_1 + 0x6058,0x11);
  *(undefined1 *)(param_1 + 0x5e48) = 4;
  CWodItem_SetAttribute(param_1 + 0x5e44,0);
  CWodItem_SetTwoBytesA(param_1 + 0x5e44,0xc,0x20);
  uVar2 = SettingsDB_Instance();
  bVar1 = SettingsDB_GetIgnitionLogic(uVar2);
  DAT_ram_010d40d4 = DAT_ram_010d40d4 & 0xfe | bVar1 & 1;
  *(undefined4 *)(param_1 + 0x6054) = 2000;
  CSetTimePage_Setup(param_1 + 0x6c4);
  *(int *)(param_1 + 0x6c8) = param_1 + 0x6a0;
  *(undefined1 *)(param_1 + 0x14) = 1;
  CWodItem_SetAttribute(param_1 + 0x10,0x8000);
  CWodTextItem_SetTextId(param_1 + 0x10,0x12);
  CWodMenu_AddEntry(param_1 + 0x6a0,param_1 + 0x10);
  CWodMenuEntry_SetPage(param_1 + 0x10,param_1 + 0x6c4);
  *(int *)(param_1 + 0x124) = param_1 + 0x6a0;
  CSetLanguagePage_Setup(param_1 + 0x11a4);
  *(int *)(param_1 + 0x11a8) = param_1 + 0x6a0;
  *(undefined1 *)(param_1 + 300) = 2;
  CWodItem_SetAttribute(param_1 + 0x128,0x8000);
  CWodTextItem_SetTextId(param_1 + 0x128,0x13);
  CWodMenu_AddEntry(param_1 + 0x6a0,param_1 + 0x128);
  CWodMenuEntry_SetPage(param_1 + 0x128,param_1 + 0x11a4);
  *(int *)(param_1 + 0x23c) = param_1 + 0x6a0;
  CSetUnitsPage_Setup(param_1 + 0x4b10);
  *(int *)(param_1 + 0x4b14) = param_1 + 0x6a0;
  *(undefined1 *)(param_1 + 0x244) = 3;
  CWodItem_SetAttribute(param_1 + 0x240,0x8000);
  CWodTextItem_SetTextId(param_1 + 0x240,0x14);
  CWodMenu_AddEntry(param_1 + 0x6a0,param_1 + 0x240);
  CWodMenuEntry_SetPage(param_1 + 0x240,param_1 + 0x4b10);
  *(int *)(param_1 + 0x354) = param_1 + 0x6a0;
  CSetDayNightPage_Setup(param_1 + 0x5a1c);
  *(int *)(param_1 + 0x5a20) = param_1 + 0x6a0;
  *(undefined1 *)(param_1 + 0x58c) = 4;
  CWodItem_SetAttribute(param_1 + 0x588,0x8000);
  CWodTextItem_SetTextId(param_1 + 0x588,0x16);
  CWodMenu_AddEntry(param_1 + 0x6a0,param_1 + 0x588);
  CWodMenuEntry_SetPage(param_1 + 0x588,param_1 + 0x5a1c);
  *(int *)(param_1 + 0x69c) = param_1 + 0x6a0;
  iVar3 = radio_is_type_8();
  if (iVar3 == 0) {
    CSetIgnitionPage_Setup(param_1 + 0x5510);
    *(int *)(param_1 + 0x5514) = param_1 + 0x6a0;
    *(undefined1 *)(param_1 + 0x474) = 5;
    CWodItem_SetAttribute(param_1 + 0x470,&DAT_ram_00008012);
    uVar2 = SettingsDB_Instance();
    iVar3 = SettingsDB_GetIgnitionLogic(uVar2);
    if (iVar3 != 0) {
      CWodItem_SetAttribute(param_1 + 0x470,&DAT_ram_0000801a);
    }
    CWodTextItem_SetTextId(param_1 + 0x470,0x17);
    CWodMenu_AddEntry(param_1 + 0x6a0,param_1 + 0x470);
    CWodMenuEntry_SetPage(param_1 + 0x470,param_1 + 0x5510);
    *(int *)(param_1 + 0x584) = param_1 + 0x6a0;
  }
  *(undefined1 *)(param_1 + 4) = 0xd;
  *(int *)(param_1 + 8) = param_1 + 0x6a0;
  *(undefined1 *)(param_1 + 0x6a7) = 1;
  CWodMenu_SetAttribute(param_1 + 0x6a0,0x140);
  menu_set_cursor(param_1 + 0x6a0,1);
  return;
}


/* ---- disassembly ----
ram:0009c440  add -0x8,sp
ram:0009c442  st.w lp,0x4[sp]
ram:0009c446  st.w r29,0x0[sp]
ram:0009c44a  mov r6,r29
ram:0009c44c  movea 0x5e1c,r29,r6
ram:0009c450  movea 0x21,r0,r7
ram:0009c454  mov 0x0,r8
ram:0009c456  jarl 0x00089c64,lp
ram:0009c45a  mov 0x1,r17
ram:0009c45c  st.b r17,0x5e2c[r29]
ram:0009c460  mov 0xd,r16
ram:0009c462  st.b r16,0x5e2d[r29]
ram:0009c466  movea 0x6058,r29,r6
ram:0009c46a  mov 0x0,r7
ram:0009c46c  jarl 0x00089aea,lp
ram:0009c470  movea 0x6058,r29,r6
ram:0009c474  mov 0xd,r7
ram:0009c476  mov 0x1,r8
ram:0009c478  jarl 0x00089c42,lp
ram:0009c47c  movea 0x6058,r29,r6
ram:0009c480  movea 0x11,r0,r7
ram:0009c484  jarl 0x0008a5a8,lp
ram:0009c488  mov 0x4,r15
ram:0009c48a  st.b r15,0x5e48[r29]
ram:0009c48e  movea 0x5e44,r29,r6
ram:0009c492  mov 0x0,r7
ram:0009c494  jarl 0x00089aea,lp
ram:0009c498  movea 0x5e44,r29,r6
ram:0009c49c  mov 0xc,r7
ram:0009c49e  movea 0x20,r0,r8
ram:0009c4a2  jarl 0x00089c42,lp
ram:0009c4a6  jarl 0x0009cb10,lp
ram:0009c4aa  mov r10,r6
ram:0009c4ac  jarl 0x0009cbec,lp
ram:0009c4b0  mov r10,r11
ram:0009c4b2  movhi 0x10d,r0,r10
ram:0009c4b6  ld.b 0x40d4[r10],r10
ram:0009c4ba  movea 0xfe,r0,r18
ram:0009c4be  and r18,r10
ram:0009c4c0  andi 0x1,r11,r11
ram:0009c4c4  or r11,r10
ram:0009c4c6  movhi 0x10d,r0,r1
ram:0009c4ca  st.b r10,0x40d4[r1]
ram:0009c4ce  movea 0x7d0,r0,r14
ram:0009c4d2  st.w r14,0x6054[r29]
ram:0009c4d6  movea 0x6c4,r29,r6
ram:0009c4da  jarl 0x00098c64,lp
ram:0009c4de  movea 0x6a0,r29,r13
ram:0009c4e2  st.w r13,0x6c8[r29]
ram:0009c4e6  mov 0x1,r12
ram:0009c4e8  st.b r12,0x14[r29]
ram:0009c4ec  movea 0x10,r29,r6
ram:0009c4f0  ori 0x8000,r0,r7
ram:0009c4f4  jarl 0x00089aea,lp
ram:0009c4f8  movea 0x10,r29,r6
ram:0009c4fc  movea 0x12,r0,r7
ram:0009c500  jarl 0x00089d62,lp
ram:0009c504  movea 0x6a0,r29,r6
ram:0009c508  movea 0x10,r29,r7
ram:0009c50c  jarl 0x0008c49c,lp
ram:0009c510  movea 0x10,r29,r6
ram:0009c514  movea 0x6c4,r29,r7
ram:0009c518  jarl 0x0008c3c2,lp
ram:0009c51c  movea 0x6a0,r29,r11
ram:0009c520  st.w r11,0x124[r29]
ram:0009c524  movea 0x11a4,r29,r6
ram:0009c528  jarl 0x00099f32,lp
ram:0009c52c  movea 0x6a0,r29,r10
ram:0009c530  st.w r10,0x11a8[r29]
ram:0009c534  mov 0x2,r17
ram:0009c536  st.b r17,0x12c[r29]
ram:0009c53a  movea 0x128,r29,r6
ram:0009c53e  ori 0x8000,r0,r7
ram:0009c542  jarl 0x00089aea,lp
ram:0009c546  movea 0x128,r29,r6
ram:0009c54a  movea 0x13,r0,r7
ram:0009c54e  jarl 0x00089d62,lp
ram:0009c552  movea 0x6a0,r29,r6
ram:0009c556  movea 0x128,r29,r7
ram:0009c55a  jarl 0x0008c49c,lp
ram:0009c55e  movea 0x128,r29,r6
ram:0009c562  movea 0x11a4,r29,r7
ram:0009c566  jarl 0x0008c3c2,lp
ram:0009c56a  movea 0x6a0,r29,r16
ram:0009c56e  st.w r16,0x23c[r29]
ram:0009c572  movea 0x4b10,r29,r6
ram:0009c576  jarl 0x000998b2,lp
ram:0009c57a  movea 0x6a0,r29,r15
ram:0009c57e  st.w r15,0x4b14[r29]
ram:0009c582  mov 0x3,r14
ram:0009c584  st.b r14,0x244[r29]
ram:0009c588  movea 0x240,r29,r6
ram:0009c58c  ori 0x8000,r0,r7
ram:0009c590  jarl 0x00089aea,lp
ram:0009c594  movea 0x240,r29,r6
ram:0009c598  movea 0x14,r0,r7
ram:0009c59c  jarl 0x00089d62,lp
ram:0009c5a0  movea 0x6a0,r29,r6
ram:0009c5a4  movea 0x240,r29,r7
ram:0009c5a8  jarl 0x0008c49c,lp
ram:0009c5ac  movea 0x240,r29,r6
ram:0009c5b0  movea 0x4b10,r29,r7
ram:0009c5b4  jarl 0x0008c3c2,lp
ram:0009c5b8  movea 0x6a0,r29,r13
ram:0009c5bc  st.w r13,0x354[r29]
ram:0009c5c0  movea 0x5a1c,r29,r6
ram:0009c5c4  jarl 0x0009a654,lp
ram:0009c5c8  movea 0x6a0,r29,r12
ram:0009c5cc  st.w r12,0x5a20[r29]
ram:0009c5d0  mov 0x4,r11
ram:0009c5d2  st.b r11,0x58c[r29]
ram:0009c5d6  movea 0x588,r29,r6
ram:0009c5da  ori 0x8000,r0,r7
ram:0009c5de  jarl 0x00089aea,lp
ram:0009c5e2  movea 0x588,r29,r6
ram:0009c5e6  movea 0x16,r0,r7
ram:0009c5ea  jarl 0x00089d62,lp
ram:0009c5ee  movea 0x6a0,r29,r6
ram:0009c5f2  movea 0x588,r29,r7
ram:0009c5f6  jarl 0x0008c49c,lp
ram:0009c5fa  movea 0x588,r29,r6
ram:0009c5fe  movea 0x5a1c,r29,r7
ram:0009c602  jarl 0x0008c3c2,lp
ram:0009c606  movea 0x6a0,r29,r10
ram:0009c60a  st.w r10,0x69c[r29]
ram:0009c60e  jarl 0x000391aa,lp
ram:0009c612  cmp r0,r10
ram:0009c614  bne 0x0009c67e
ram:0009c616  movea 0x5510,r29,r6
ram:0009c61a  jarl 0x0009abac,lp
ram:0009c61e  movea 0x6a0,r29,r17
ram:0009c622  st.w r17,0x5514[r29]
ram:0009c626  mov 0x5,r16
ram:0009c628  st.b r16,0x474[r29]
ram:0009c62c  movea 0x470,r29,r6
ram:0009c630  ori 0x8012,r0,r7
ram:0009c634  jarl 0x00089aea,lp
ram:0009c638  jarl 0x0009cb10,lp
ram:0009c63c  mov r10,r6
ram:0009c63e  jarl 0x0009cbec,lp
ram:0009c642  cmp r0,r10
ram:0009c644  be 0x0009c652
ram:0009c646  movea 0x470,r29,r6
ram:0009c64a  ori 0x801a,r0,r7
ram:0009c64e  jarl 0x00089aea,lp
ram:0009c652  LAB_ram_0009c652: movea 0x470,r29,r6
ram:0009c656  movea 0x17,r0,r7
ram:0009c65a  jarl 0x00089d62,lp
ram:0009c65e  movea 0x6a0,r29,r6
ram:0009c662  movea 0x470,r29,r7
ram:0009c666  jarl 0x0008c49c,lp
ram:0009c66a  movea 0x470,r29,r6
ram:0009c66e  movea 0x5510,r29,r7
ram:0009c672  jarl 0x0008c3c2,lp
ram:0009c676  movea 0x6a0,r29,r15
ram:0009c67a  st.w r15,0x584[r29]
ram:0009c67e  LAB_ram_0009c67e: mov 0xd,r14
ram:0009c680  st.b r14,0x4[r29]
ram:0009c684  movea 0x6a0,r29,r13
ram:0009c688  st.w r13,0x8[r29]
ram:0009c68c  mov 0x1,r12
ram:0009c68e  st.b r12,0x6a7[r29]
ram:0009c692  movea 0x6a0,r29,r6
ram:0009c696  movea 0x140,r0,r7
ram:0009c69a  jarl 0x0008c4ce,lp
ram:0009c69e  movea 0x6a0,r29,r6
ram:0009c6a2  mov 0x1,r7
ram:0009c6a4  jarl 0x0008c4e6,lp
ram:0009c6a8  ld.w 0x4[sp],lp
ram:0009c6ac  ld.w 0x0[sp],r29
ram:0009c6b0  add 0x8,sp
ram:0009c6b2  jmp [lp]
*/

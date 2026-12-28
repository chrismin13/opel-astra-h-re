// CSettingsScreen_Setup @ ram:0009d2f2  (628 bytes)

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
  DAT_ram_010d49fc = DAT_ram_010d49fc & 0xfe | bVar1 & 1;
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
ram:0009d2f2  add -0x8,sp
ram:0009d2f4  st.w lp,0x4[sp]
ram:0009d2f8  st.w r29,0x0[sp]
ram:0009d2fc  mov r6,r29
ram:0009d2fe  movea 0x5e1c,r29,r6
ram:0009d302  movea 0x21,r0,r7
ram:0009d306  mov 0x0,r8
ram:0009d308  jarl 0x0008a712,lp
ram:0009d30c  mov 0x1,r17
ram:0009d30e  st.b r17,0x5e2c[r29]
ram:0009d312  mov 0xd,r16
ram:0009d314  st.b r16,0x5e2d[r29]
ram:0009d318  movea 0x6058,r29,r6
ram:0009d31c  mov 0x0,r7
ram:0009d31e  jarl 0x0008a598,lp
ram:0009d322  movea 0x6058,r29,r6
ram:0009d326  mov 0xd,r7
ram:0009d328  mov 0x1,r8
ram:0009d32a  jarl 0x0008a6f0,lp
ram:0009d32e  movea 0x6058,r29,r6
ram:0009d332  movea 0x11,r0,r7
ram:0009d336  jarl 0x0008b056,lp
ram:0009d33a  mov 0x4,r15
ram:0009d33c  st.b r15,0x5e48[r29]
ram:0009d340  movea 0x5e44,r29,r6
ram:0009d344  mov 0x0,r7
ram:0009d346  jarl 0x0008a598,lp
ram:0009d34a  movea 0x5e44,r29,r6
ram:0009d34e  mov 0xc,r7
ram:0009d350  movea 0x20,r0,r8
ram:0009d354  jarl 0x0008a6f0,lp
ram:0009d358  jarl 0x0009d9c2,lp
ram:0009d35c  mov r10,r6
ram:0009d35e  jarl 0x0009da9e,lp
ram:0009d362  mov r10,r11
ram:0009d364  movhi 0x10d,r0,r10
ram:0009d368  ld.b 0x49fc[r10],r10
ram:0009d36c  movea 0xfe,r0,r18
ram:0009d370  and r18,r10
ram:0009d372  andi 0x1,r11,r11
ram:0009d376  or r11,r10
ram:0009d378  movhi 0x10d,r0,r1
ram:0009d37c  st.b r10,0x49fc[r1]
ram:0009d380  movea 0x7d0,r0,r14
ram:0009d384  st.w r14,0x6054[r29]
ram:0009d388  movea 0x6c4,r29,r6
ram:0009d38c  jarl 0x00099b16,lp
ram:0009d390  movea 0x6a0,r29,r13
ram:0009d394  st.w r13,0x6c8[r29]
ram:0009d398  mov 0x1,r12
ram:0009d39a  st.b r12,0x14[r29]
ram:0009d39e  movea 0x10,r29,r6
ram:0009d3a2  ori 0x8000,r0,r7
ram:0009d3a6  jarl 0x0008a598,lp
ram:0009d3aa  movea 0x10,r29,r6
ram:0009d3ae  movea 0x12,r0,r7
ram:0009d3b2  jarl 0x0008a810,lp
ram:0009d3b6  movea 0x6a0,r29,r6
ram:0009d3ba  movea 0x10,r29,r7
ram:0009d3be  jarl 0x0008cf4a,lp
ram:0009d3c2  movea 0x10,r29,r6
ram:0009d3c6  movea 0x6c4,r29,r7
ram:0009d3ca  jarl 0x0008ce70,lp
ram:0009d3ce  movea 0x6a0,r29,r11
ram:0009d3d2  st.w r11,0x124[r29]
ram:0009d3d6  movea 0x11a4,r29,r6
ram:0009d3da  jarl 0x0009ade4,lp
ram:0009d3de  movea 0x6a0,r29,r10
ram:0009d3e2  st.w r10,0x11a8[r29]
ram:0009d3e6  mov 0x2,r17
ram:0009d3e8  st.b r17,0x12c[r29]
ram:0009d3ec  movea 0x128,r29,r6
ram:0009d3f0  ori 0x8000,r0,r7
ram:0009d3f4  jarl 0x0008a598,lp
ram:0009d3f8  movea 0x128,r29,r6
ram:0009d3fc  movea 0x13,r0,r7
ram:0009d400  jarl 0x0008a810,lp
ram:0009d404  movea 0x6a0,r29,r6
ram:0009d408  movea 0x128,r29,r7
ram:0009d40c  jarl 0x0008cf4a,lp
ram:0009d410  movea 0x128,r29,r6
ram:0009d414  movea 0x11a4,r29,r7
ram:0009d418  jarl 0x0008ce70,lp
ram:0009d41c  movea 0x6a0,r29,r16
ram:0009d420  st.w r16,0x23c[r29]
ram:0009d424  movea 0x4b10,r29,r6
ram:0009d428  jarl 0x0009a764,lp
ram:0009d42c  movea 0x6a0,r29,r15
ram:0009d430  st.w r15,0x4b14[r29]
ram:0009d434  mov 0x3,r14
ram:0009d436  st.b r14,0x244[r29]
ram:0009d43a  movea 0x240,r29,r6
ram:0009d43e  ori 0x8000,r0,r7
ram:0009d442  jarl 0x0008a598,lp
ram:0009d446  movea 0x240,r29,r6
ram:0009d44a  movea 0x14,r0,r7
ram:0009d44e  jarl 0x0008a810,lp
ram:0009d452  movea 0x6a0,r29,r6
ram:0009d456  movea 0x240,r29,r7
ram:0009d45a  jarl 0x0008cf4a,lp
ram:0009d45e  movea 0x240,r29,r6
ram:0009d462  movea 0x4b10,r29,r7
ram:0009d466  jarl 0x0008ce70,lp
ram:0009d46a  movea 0x6a0,r29,r13
ram:0009d46e  st.w r13,0x354[r29]
ram:0009d472  movea 0x5a1c,r29,r6
ram:0009d476  jarl 0x0009b506,lp
ram:0009d47a  movea 0x6a0,r29,r12
ram:0009d47e  st.w r12,0x5a20[r29]
ram:0009d482  mov 0x4,r11
ram:0009d484  st.b r11,0x58c[r29]
ram:0009d488  movea 0x588,r29,r6
ram:0009d48c  ori 0x8000,r0,r7
ram:0009d490  jarl 0x0008a598,lp
ram:0009d494  movea 0x588,r29,r6
ram:0009d498  movea 0x16,r0,r7
ram:0009d49c  jarl 0x0008a810,lp
ram:0009d4a0  movea 0x6a0,r29,r6
ram:0009d4a4  movea 0x588,r29,r7
ram:0009d4a8  jarl 0x0008cf4a,lp
ram:0009d4ac  movea 0x588,r29,r6
ram:0009d4b0  movea 0x5a1c,r29,r7
ram:0009d4b4  jarl 0x0008ce70,lp
ram:0009d4b8  movea 0x6a0,r29,r10
ram:0009d4bc  st.w r10,0x69c[r29]
ram:0009d4c0  jarl 0x000391bc,lp
ram:0009d4c4  cmp r0,r10
ram:0009d4c6  bne 0x0009d530
ram:0009d4c8  movea 0x5510,r29,r6
ram:0009d4cc  jarl 0x0009ba5e,lp
ram:0009d4d0  movea 0x6a0,r29,r17
ram:0009d4d4  st.w r17,0x5514[r29]
ram:0009d4d8  mov 0x5,r16
ram:0009d4da  st.b r16,0x474[r29]
ram:0009d4de  movea 0x470,r29,r6
ram:0009d4e2  ori 0x8012,r0,r7
ram:0009d4e6  jarl 0x0008a598,lp
ram:0009d4ea  jarl 0x0009d9c2,lp
ram:0009d4ee  mov r10,r6
ram:0009d4f0  jarl 0x0009da9e,lp
ram:0009d4f4  cmp r0,r10
ram:0009d4f6  be 0x0009d504
ram:0009d4f8  movea 0x470,r29,r6
ram:0009d4fc  ori 0x801a,r0,r7
ram:0009d500  jarl 0x0008a598,lp
ram:0009d504  LAB_ram_0009d504: movea 0x470,r29,r6
ram:0009d508  movea 0x17,r0,r7
ram:0009d50c  jarl 0x0008a810,lp
ram:0009d510  movea 0x6a0,r29,r6
ram:0009d514  movea 0x470,r29,r7
ram:0009d518  jarl 0x0008cf4a,lp
ram:0009d51c  movea 0x470,r29,r6
ram:0009d520  movea 0x5510,r29,r7
ram:0009d524  jarl 0x0008ce70,lp
ram:0009d528  movea 0x6a0,r29,r15
ram:0009d52c  st.w r15,0x584[r29]
ram:0009d530  LAB_ram_0009d530: mov 0xd,r14
ram:0009d532  st.b r14,0x4[r29]
ram:0009d536  movea 0x6a0,r29,r13
ram:0009d53a  st.w r13,0x8[r29]
ram:0009d53e  mov 0x1,r12
ram:0009d540  st.b r12,0x6a7[r29]
ram:0009d544  movea 0x6a0,r29,r6
ram:0009d548  movea 0x140,r0,r7
ram:0009d54c  jarl 0x0008cf7c,lp
ram:0009d550  movea 0x6a0,r29,r6
ram:0009d554  mov 0x1,r7
ram:0009d556  jarl 0x0008cf94,lp
ram:0009d55a  ld.w 0x4[sp],lp
ram:0009d55e  ld.w 0x0[sp],r29
ram:0009d562  add 0x8,sp
ram:0009d564  jmp [lp]
*/

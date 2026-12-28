// CSettingsScreen_OnSettingsChanged @ ram:0009d848  (232 bytes)

/* Marks and texts */

void CSettingsScreen_OnSettingsChanged(int param_1,ushort param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = radio_is_type_8();
  if ((iVar1 == 0) && ((param_2 & 8) != 0)) {
    uVar2 = SettingsDB_Instance();
    uVar2 = SettingsDB_GetIgnitionLogic(uVar2);
    CSetIgnitionPage_SetTexts(param_1 + 0x5510,uVar2);
    uVar2 = SettingsDB_Instance();
    iVar1 = SettingsDB_GetIgnitionLogic(uVar2);
    if (iVar1 == 0) {
      CWodItem_SetAttribute(param_1 + 0x470,&DAT_ram_00008012);
    }
    else {
      CWodItem_SetAttribute(param_1 + 0x470,&DAT_ram_0000801a);
    }
  }
  CSetLanguagePage_OnSettingsChanged(param_1 + 0x11a4,param_2);
  CSetUnitsPage_OnSettingsChanged(param_1 + 0x4b10,param_2);
  CSetContrastPage_OnSettingsChanged(param_1 + 0x5020,param_2);
  CSetDayNightPage_OnSettingsChanged(param_1 + 0x5a1c,param_2);
  if ((param_2 & 2) != 0) {
    CWodTextItem_SetTextId(param_1 + 0x10,0x12);
    CWodTextItem_SetTextId(param_1 + 0x128,0x13);
    CWodTextItem_SetTextId(param_1 + 0x240,0x14);
    CWodTextItem_SetTextId(param_1 + 0x588,0x16);
    CWodTextItem_SetTextId(param_1 + 0x470,0x17);
  }
  return;
}


/* ---- disassembly ----
ram:0009d848  add -0xc,sp
ram:0009d84a  st.w lp,0x8[sp]
ram:0009d84e  st.w r28,0x4[sp]
ram:0009d852  st.w r29,0x0[sp]
ram:0009d856  mov r6,r29
ram:0009d858  mov r7,r28
ram:0009d85a  zxh r28
ram:0009d85c  jarl 0x000391bc,lp
ram:0009d860  cmp r0,r10
ram:0009d862  bne 0x0009d8aa
ram:0009d864  mov r28,r17
ram:0009d866  andi 0x8,r17,r16
ram:0009d86a  cmp r0,r16
ram:0009d86c  be 0x0009d8aa
ram:0009d86e  jarl 0x0009d9c2,lp
ram:0009d872  mov r10,r6
ram:0009d874  jarl 0x0009da9e,lp
ram:0009d878  movea 0x5510,r29,r6
ram:0009d87c  mov r10,r7
ram:0009d87e  jarl 0x0009bbae,lp
ram:0009d882  jarl 0x0009d9c2,lp
ram:0009d886  mov r10,r6
ram:0009d888  jarl 0x0009da9e,lp
ram:0009d88c  cmp r0,r10
ram:0009d88e  be 0x0009d89e
ram:0009d890  movea 0x470,r29,r6
ram:0009d894  ori 0x801a,r0,r7
ram:0009d898  jarl 0x0008a598,lp
ram:0009d89c  br 0x0009d8aa
ram:0009d89e  LAB_ram_0009d89e: movea 0x470,r29,r6
ram:0009d8a2  ori 0x8012,r0,r7
ram:0009d8a6  jarl 0x0008a598,lp
ram:0009d8aa  LAB_ram_0009d8aa: movea 0x11a4,r29,r6
ram:0009d8ae  mov r28,r15
ram:0009d8b0  mov r15,r7
ram:0009d8b2  jarl 0x0009b3fc,lp
ram:0009d8b6  movea 0x4b10,r29,r6
ram:0009d8ba  mov r28,r14
ram:0009d8bc  mov r14,r7
ram:0009d8be  jarl 0x0009a8cc,lp
ram:0009d8c2  movea 0x5020,r29,r6
ram:0009d8c6  mov r28,r13
ram:0009d8c8  mov r13,r7
ram:0009d8ca  jarl 0x0009c1c8,lp
ram:0009d8ce  movea 0x5a1c,r29,r6
ram:0009d8d2  mov r28,r12
ram:0009d8d4  mov r12,r7
ram:0009d8d6  jarl 0x0009b640,lp
ram:0009d8da  mov r28,r11
ram:0009d8dc  andi 0x2,r11,r10
ram:0009d8e0  cmp r0,r10
ram:0009d8e2  be 0x0009d920
ram:0009d8e4  movea 0x10,r29,r6
ram:0009d8e8  movea 0x12,r0,r7
ram:0009d8ec  jarl 0x0008a810,lp
ram:0009d8f0  movea 0x128,r29,r6
ram:0009d8f4  movea 0x13,r0,r7
ram:0009d8f8  jarl 0x0008a810,lp
ram:0009d8fc  movea 0x240,r29,r6
ram:0009d900  movea 0x14,r0,r7
ram:0009d904  jarl 0x0008a810,lp
ram:0009d908  movea 0x588,r29,r6
ram:0009d90c  movea 0x16,r0,r7
ram:0009d910  jarl 0x0008a810,lp
ram:0009d914  movea 0x470,r29,r6
ram:0009d918  movea 0x17,r0,r7
ram:0009d91c  jarl 0x0008a810,lp
ram:0009d920  LAB_ram_0009d920: ld.w 0x8[sp],lp
ram:0009d924  ld.w 0x0[sp],r29
ram:0009d928  ld.w 0x4[sp],r28
ram:0009d92c  add 0xc,sp
ram:0009d92e  jmp [lp]
*/

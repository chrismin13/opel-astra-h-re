// CSettingsScreen_OnSettingsChanged @ ram:0009c996  (232 bytes)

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
ram:0009c996  add -0xc,sp
ram:0009c998  st.w lp,0x8[sp]
ram:0009c99c  st.w r28,0x4[sp]
ram:0009c9a0  st.w r29,0x0[sp]
ram:0009c9a4  mov r6,r29
ram:0009c9a6  mov r7,r28
ram:0009c9a8  zxh r28
ram:0009c9aa  jarl 0x000391aa,lp
ram:0009c9ae  cmp r0,r10
ram:0009c9b0  bne 0x0009c9f8
ram:0009c9b2  mov r28,r17
ram:0009c9b4  andi 0x8,r17,r16
ram:0009c9b8  cmp r0,r16
ram:0009c9ba  be 0x0009c9f8
ram:0009c9bc  jarl 0x0009cb10,lp
ram:0009c9c0  mov r10,r6
ram:0009c9c2  jarl 0x0009cbec,lp
ram:0009c9c6  movea 0x5510,r29,r6
ram:0009c9ca  mov r10,r7
ram:0009c9cc  jarl 0x0009acfc,lp
ram:0009c9d0  jarl 0x0009cb10,lp
ram:0009c9d4  mov r10,r6
ram:0009c9d6  jarl 0x0009cbec,lp
ram:0009c9da  cmp r0,r10
ram:0009c9dc  be 0x0009c9ec
ram:0009c9de  movea 0x470,r29,r6
ram:0009c9e2  ori 0x801a,r0,r7
ram:0009c9e6  jarl 0x00089aea,lp
ram:0009c9ea  br 0x0009c9f8
ram:0009c9ec  LAB_ram_0009c9ec: movea 0x470,r29,r6
ram:0009c9f0  ori 0x8012,r0,r7
ram:0009c9f4  jarl 0x00089aea,lp
ram:0009c9f8  LAB_ram_0009c9f8: movea 0x11a4,r29,r6
ram:0009c9fc  mov r28,r15
ram:0009c9fe  mov r15,r7
ram:0009ca00  jarl 0x0009a54a,lp
ram:0009ca04  movea 0x4b10,r29,r6
ram:0009ca08  mov r28,r14
ram:0009ca0a  mov r14,r7
ram:0009ca0c  jarl 0x00099a1a,lp
ram:0009ca10  movea 0x5020,r29,r6
ram:0009ca14  mov r28,r13
ram:0009ca16  mov r13,r7
ram:0009ca18  jarl 0x0009b316,lp
ram:0009ca1c  movea 0x5a1c,r29,r6
ram:0009ca20  mov r28,r12
ram:0009ca22  mov r12,r7
ram:0009ca24  jarl 0x0009a78e,lp
ram:0009ca28  mov r28,r11
ram:0009ca2a  andi 0x2,r11,r10
ram:0009ca2e  cmp r0,r10
ram:0009ca30  be 0x0009ca6e
ram:0009ca32  movea 0x10,r29,r6
ram:0009ca36  movea 0x12,r0,r7
ram:0009ca3a  jarl 0x00089d62,lp
ram:0009ca3e  movea 0x128,r29,r6
ram:0009ca42  movea 0x13,r0,r7
ram:0009ca46  jarl 0x00089d62,lp
ram:0009ca4a  movea 0x240,r29,r6
ram:0009ca4e  movea 0x14,r0,r7
ram:0009ca52  jarl 0x00089d62,lp
ram:0009ca56  movea 0x588,r29,r6
ram:0009ca5a  movea 0x16,r0,r7
ram:0009ca5e  jarl 0x00089d62,lp
ram:0009ca62  movea 0x470,r29,r6
ram:0009ca66  movea 0x17,r0,r7
ram:0009ca6a  jarl 0x00089d62,lp
ram:0009ca6e  LAB_ram_0009ca6e: ld.w 0x8[sp],lp
ram:0009ca72  ld.w 0x0[sp],r29
ram:0009ca76  ld.w 0x4[sp],r28
ram:0009ca7a  add 0xc,sp
ram:0009ca7c  jmp [lp]
*/

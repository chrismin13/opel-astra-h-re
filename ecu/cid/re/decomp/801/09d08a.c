// CSettingsScreen_Reset @ ram:0009d08a  (160 bytes)

/* Closes all pages, texts 18-23, header Settings */

void CSettingsScreen_Reset(int param_1)

{
  CSetTimePage_OnClose(param_1 + 0x6c4);
  CSetUnitsPage_OnClose(param_1 + 0x4b10);
  CSetDayNightPage_OnClose(param_1 + 0x5a1c);
  CSetLanguagePage_OnClose(param_1 + 0x11a4);
  CWodTextItem_SetTextId(param_1 + 0x10,0x12);
  CWodTextItem_SetTextId(param_1 + 0x128,0x13);
  CWodTextItem_SetTextId(param_1 + 0x240,0x14);
  CWodTextItem_SetTextId(param_1 + 0x588,0x16);
  CWodTextItem_SetTextId(param_1 + 0x470,0x17);
  CWodMenu_SetAttribute(param_1 + 0x6a0,0x140);
  CWodMenu_SetOpenEntry(param_1 + 0x6a0,0);
  menu_set_cursor(param_1 + 0x6a0,1);
  CWodTitleItem_SetTextId(param_1 + 0x6058,0x11);
  return;
}


/* ---- disassembly ----
ram:0009d08a  add -0x8,sp
ram:0009d08c  st.w lp,0x4[sp]
ram:0009d090  st.w r29,0x0[sp]
ram:0009d094  mov r6,r29
ram:0009d096  movea 0x6c4,r29,r6
ram:0009d09a  jarl 0x0009a43c,lp
ram:0009d09e  movea 0x4b10,r29,r6
ram:0009d0a2  jarl 0x0009ab2c,lp
ram:0009d0a6  movea 0x5a1c,r29,r6
ram:0009d0aa  jarl 0x0009ba10,lp
ram:0009d0ae  movea 0x11a4,r29,r6
ram:0009d0b2  jarl 0x0009b49a,lp
ram:0009d0b6  movea 0x10,r29,r6
ram:0009d0ba  movea 0x12,r0,r7
ram:0009d0be  jarl 0x0008a810,lp
ram:0009d0c2  movea 0x128,r29,r6
ram:0009d0c6  movea 0x13,r0,r7
ram:0009d0ca  jarl 0x0008a810,lp
ram:0009d0ce  movea 0x240,r29,r6
ram:0009d0d2  movea 0x14,r0,r7
ram:0009d0d6  jarl 0x0008a810,lp
ram:0009d0da  movea 0x588,r29,r6
ram:0009d0de  movea 0x16,r0,r7
ram:0009d0e2  jarl 0x0008a810,lp
ram:0009d0e6  movea 0x470,r29,r6
ram:0009d0ea  movea 0x17,r0,r7
ram:0009d0ee  jarl 0x0008a810,lp
ram:0009d0f2  movea 0x6a0,r29,r6
ram:0009d0f6  movea 0x140,r0,r7
ram:0009d0fa  jarl 0x0008cf7c,lp
ram:0009d0fe  movea 0x6a0,r29,r6
ram:0009d102  mov 0x0,r7
ram:0009d104  jarl 0x0008d340,lp
ram:0009d108  movea 0x6a0,r29,r6
ram:0009d10c  mov 0x1,r7
ram:0009d10e  jarl 0x0008cf94,lp
ram:0009d112  movea 0x6058,r29,r6
ram:0009d116  movea 0x11,r0,r7
ram:0009d11a  jarl 0x0008b056,lp
ram:0009d11e  ld.w 0x4[sp],lp
ram:0009d122  ld.w 0x0[sp],r29
ram:0009d126  add 0x8,sp
ram:0009d128  jmp [lp]
*/

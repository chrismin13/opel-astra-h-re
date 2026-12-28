// CSettingsScreen_Reset @ ram:0009c1d8  (160 bytes)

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
ram:0009c1d8  add -0x8,sp
ram:0009c1da  st.w lp,0x4[sp]
ram:0009c1de  st.w r29,0x0[sp]
ram:0009c1e2  mov r6,r29
ram:0009c1e4  movea 0x6c4,r29,r6
ram:0009c1e8  jarl 0x0009958a,lp
ram:0009c1ec  movea 0x4b10,r29,r6
ram:0009c1f0  jarl 0x00099c7a,lp
ram:0009c1f4  movea 0x5a1c,r29,r6
ram:0009c1f8  jarl 0x0009ab5e,lp
ram:0009c1fc  movea 0x11a4,r29,r6
ram:0009c200  jarl 0x0009a5e8,lp
ram:0009c204  movea 0x10,r29,r6
ram:0009c208  movea 0x12,r0,r7
ram:0009c20c  jarl 0x00089d62,lp
ram:0009c210  movea 0x128,r29,r6
ram:0009c214  movea 0x13,r0,r7
ram:0009c218  jarl 0x00089d62,lp
ram:0009c21c  movea 0x240,r29,r6
ram:0009c220  movea 0x14,r0,r7
ram:0009c224  jarl 0x00089d62,lp
ram:0009c228  movea 0x588,r29,r6
ram:0009c22c  movea 0x16,r0,r7
ram:0009c230  jarl 0x00089d62,lp
ram:0009c234  movea 0x470,r29,r6
ram:0009c238  movea 0x17,r0,r7
ram:0009c23c  jarl 0x00089d62,lp
ram:0009c240  movea 0x6a0,r29,r6
ram:0009c244  movea 0x140,r0,r7
ram:0009c248  jarl 0x0008c4ce,lp
ram:0009c24c  movea 0x6a0,r29,r6
ram:0009c250  mov 0x0,r7
ram:0009c252  jarl 0x0008c892,lp
ram:0009c256  movea 0x6a0,r29,r6
ram:0009c25a  mov 0x1,r7
ram:0009c25c  jarl 0x0008c4e6,lp
ram:0009c260  movea 0x6058,r29,r6
ram:0009c264  movea 0x11,r0,r7
ram:0009c268  jarl 0x0008a5a8,lp
ram:0009c26c  ld.w 0x4[sp],lp
ram:0009c270  ld.w 0x0[sp],r29
ram:0009c274  add 0x8,sp
ram:0009c276  jmp [lp]
*/

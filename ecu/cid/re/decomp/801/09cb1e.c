// CSettingsRootScreen_Reset @ ram:0009cb1e  (62 bytes)

/* Header Audio Settings, menu level */

void CSettingsRootScreen_Reset(int param_1)

{
  CWodTitleItem_SetText(param_1 + 0x1490,&DAT_ram_000d6c2c,0xe);
  CWodMenu_SetAttribute(param_1 + 0x10,0x140);
  CWodMenu_SetOpenEntry(param_1 + 0x10,0);
  return;
}


/* ---- disassembly ----
ram:0009cb1e  add -0x8,sp
ram:0009cb20  st.w lp,0x4[sp]
ram:0009cb24  st.w r29,0x0[sp]
ram:0009cb28  mov r6,r29
ram:0009cb2a  movea 0x1490,r29,r6
ram:0009cb2e  mov 0xd6c2c,r7
ram:0009cb34  mov 0xe,r8
ram:0009cb36  jarl 0x0008aea0,lp
ram:0009cb3a  movea 0x10,r29,r6
ram:0009cb3e  movea 0x140,r0,r7
ram:0009cb42  jarl 0x0008cf7c,lp
ram:0009cb46  movea 0x10,r29,r6
ram:0009cb4a  mov 0x0,r7
ram:0009cb4c  jarl 0x0008d340,lp
ram:0009cb50  ld.w 0x4[sp],lp
ram:0009cb54  ld.w 0x0[sp],r29
ram:0009cb58  add 0x8,sp
ram:0009cb5a  jmp [lp]
*/

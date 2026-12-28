// CSettingsRootScreen_Reset @ ram:0009bc6c  (62 bytes)

/* Header Audio Settings, menu level */

void CSettingsRootScreen_Reset(int param_1)

{
  CWodTitleItem_SetText(param_1 + 0x1490,&DAT_ram_000d5a9c,0xe);
  CWodMenu_SetAttribute(param_1 + 0x10,0x140);
  CWodMenu_SetOpenEntry(param_1 + 0x10,0);
  return;
}


/* ---- disassembly ----
ram:0009bc6c  add -0x8,sp
ram:0009bc6e  st.w lp,0x4[sp]
ram:0009bc72  st.w r29,0x0[sp]
ram:0009bc76  mov r6,r29
ram:0009bc78  movea 0x1490,r29,r6
ram:0009bc7c  mov 0xd5a9c,r7
ram:0009bc82  mov 0xe,r8
ram:0009bc84  jarl 0x0008a3f2,lp
ram:0009bc88  movea 0x10,r29,r6
ram:0009bc8c  movea 0x140,r0,r7
ram:0009bc90  jarl 0x0008c4ce,lp
ram:0009bc94  movea 0x10,r29,r6
ram:0009bc98  mov 0x0,r7
ram:0009bc9a  jarl 0x0008c892,lp
ram:0009bc9e  ld.w 0x4[sp],lp
ram:0009bca2  ld.w 0x0[sp],r29
ram:0009bca6  add 0x8,sp
ram:0009bca8  jmp [lp]
*/

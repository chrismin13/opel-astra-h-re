// CSettingsRootScreen_Refresh @ ram:0009ca9c  (38 bytes)

/* Texts and clock */

void CSettingsRootScreen_Refresh(int param_1)

{
  CSystemSettingsPage_SetTexts(param_1 + 0xaac);
  CSettingsRootScreen_UpdateClock(param_1);
  return;
}


/* ---- disassembly ----
ram:0009ca9c  add -0x8,sp
ram:0009ca9e  st.w lp,0x4[sp]
ram:0009caa2  st.w r29,0x0[sp]
ram:0009caa6  mov r6,r29
ram:0009caa8  movea 0xaac,r29,r6
ram:0009caac  jarl 0x0009c884,lp
ram:0009cab0  mov r29,r6
ram:0009cab2  jarl 0x0009ce5e,lp
ram:0009cab6  ld.w 0x4[sp],lp
ram:0009caba  ld.w 0x0[sp],r29
ram:0009cabe  add 0x8,sp
ram:0009cac0  jmp [lp]
*/

// CSettingsRootScreen_Refresh @ ram:0009bbea  (38 bytes)

/* Texts and clock */

void CSettingsRootScreen_Refresh(int param_1)

{
  CSystemSettingsPage_SetTexts(param_1 + 0xaac);
  CSettingsRootScreen_UpdateClock(param_1);
  return;
}


/* ---- disassembly ----
ram:0009bbea  add -0x8,sp
ram:0009bbec  st.w lp,0x4[sp]
ram:0009bbf0  st.w r29,0x0[sp]
ram:0009bbf4  mov r6,r29
ram:0009bbf6  movea 0xaac,r29,r6
ram:0009bbfa  jarl 0x0009b9d2,lp
ram:0009bbfe  mov r29,r6
ram:0009bc00  jarl 0x0009bfac,lp
ram:0009bc04  ld.w 0x4[sp],lp
ram:0009bc08  ld.w 0x0[sp],r29
ram:0009bc0c  add 0x8,sp
ram:0009bc0e  jmp [lp]
*/

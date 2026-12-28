// CSettingsScreen_Refresh @ ram:0009c136  (70 bytes)

/* Clock and all pages */

void CSettingsScreen_Refresh(int param_1)

{
  CSettingsScreen_UpdateClock(param_1);
  CSetTimePage_Refresh(param_1 + 0x6c4);
  CSetLanguagePage_Refresh(param_1 + 0x11a4);
  CSetUnitsPage_Refresh(param_1 + 0x4b10);
  CSetIgnitionPage_Refresh(param_1 + 0x5510);
  CSetDayNightPage_Refresh(param_1 + 0x5a1c);
  return;
}


/* ---- disassembly ----
ram:0009c136  add -0x8,sp
ram:0009c138  st.w lp,0x4[sp]
ram:0009c13c  st.w r29,0x0[sp]
ram:0009c140  mov r6,r29
ram:0009c142  mov r29,r6
ram:0009c144  jarl 0x0009ca7e,lp
ram:0009c148  movea 0x6c4,r29,r6
ram:0009c14c  jarl 0x00099588,lp
ram:0009c150  movea 0x11a4,r29,r6
ram:0009c154  jarl 0x0009a5e6,lp
ram:0009c158  movea 0x4b10,r29,r6
ram:0009c15c  jarl 0x00099c78,lp
ram:0009c160  movea 0x5510,r29,r6
ram:0009c164  jarl 0x0009af58,lp
ram:0009c168  movea 0x5a1c,r29,r6
ram:0009c16c  jarl 0x0009a9ca,lp
ram:0009c170  ld.w 0x4[sp],lp
ram:0009c174  ld.w 0x0[sp],r29
ram:0009c178  add 0x8,sp
ram:0009c17a  jmp [lp]
*/

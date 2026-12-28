// CSettingsScreen_Refresh @ ram:0009cfe8  (70 bytes)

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
ram:0009cfe8  add -0x8,sp
ram:0009cfea  st.w lp,0x4[sp]
ram:0009cfee  st.w r29,0x0[sp]
ram:0009cff2  mov r6,r29
ram:0009cff4  mov r29,r6
ram:0009cff6  jarl 0x0009d930,lp
ram:0009cffa  movea 0x6c4,r29,r6
ram:0009cffe  jarl 0x0009a43a,lp
ram:0009d002  movea 0x11a4,r29,r6
ram:0009d006  jarl 0x0009b498,lp
ram:0009d00a  movea 0x4b10,r29,r6
ram:0009d00e  jarl 0x0009ab2a,lp
ram:0009d012  movea 0x5510,r29,r6
ram:0009d016  jarl 0x0009be0a,lp
ram:0009d01a  movea 0x5a1c,r29,r6
ram:0009d01e  jarl 0x0009b87c,lp
ram:0009d022  ld.w 0x4[sp],lp
ram:0009d026  ld.w 0x0[sp],r29
ram:0009d02a  add 0x8,sp
ram:0009d02c  jmp [lp]
*/

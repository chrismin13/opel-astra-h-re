// CBcScreen_ApplyConfig @ ram:00079dbe  (56 bytes)

/* Applies the EEPROM configuration to all pages */

void CBcScreen_ApplyConfig(int param_1)

{
  CBcMainMenu_ApplyConfig(param_1 + 0xd84);
  CTimerPage_LoadMode(param_1 + 0xc);
  CBcMenuPage_ApplyConfig(param_1 + 0x1218);
  CBcMenuPage_ApplyConfig(param_1 + 0x1d00);
  return;
}


/* ---- disassembly ----
ram:00079dbe  add -0x8,sp
ram:00079dc0  st.w lp,0x4[sp]
ram:00079dc4  st.w r29,0x0[sp]
ram:00079dc8  mov r6,r29
ram:00079dca  movea 0xd84,r29,r6
ram:00079dce  jarl 0x000793cc,lp
ram:00079dd2  movea 0xc,r29,r6
ram:00079dd6  jarl 0x0007e6ba,lp
ram:00079dda  movea 0x1218,r29,r6
ram:00079dde  jarl 0x0007836e,lp
ram:00079de2  movea 0x1d00,r29,r6
ram:00079de6  jarl 0x0007836e,lp
ram:00079dea  ld.w 0x4[sp],lp
ram:00079dee  ld.w 0x0[sp],r29
ram:00079df2  add 0x8,sp
ram:00079df4  jmp [lp]
*/

// CBcScreen_ApplyConfig @ ram:0007a348  (56 bytes)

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
ram:0007a348  add -0x8,sp
ram:0007a34a  st.w lp,0x4[sp]
ram:0007a34e  st.w r29,0x0[sp]
ram:0007a352  mov r6,r29
ram:0007a354  movea 0xd84,r29,r6
ram:0007a358  jarl 0x00079956,lp
ram:0007a35c  movea 0xc,r29,r6
ram:0007a360  jarl 0x0007ec44,lp
ram:0007a364  movea 0x1218,r29,r6
ram:0007a368  jarl 0x000788f8,lp
ram:0007a36c  movea 0x1d00,r29,r6
ram:0007a370  jarl 0x000788f8,lp
ram:0007a374  ld.w 0x4[sp],lp
ram:0007a378  ld.w 0x0[sp],r29
ram:0007a37c  add 0x8,sp
ram:0007a37e  jmp [lp]
*/

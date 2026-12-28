// CBcScreen_SetTexts @ ram:0007a380  (64 bytes)

/* Texts of all pages in the present language */

void CBcScreen_SetTexts(int param_1)

{
  CBcMenuPage_SetNames(param_1 + 0x1218);
  CBcMenuPage_SetNames(param_1 + 0x1d00);
  CBcMainMenu_SetTexts(param_1 + 0xd84);
  CTimerPage_SetTexts(param_1 + 0xc);
  CTyrePressurePage_SetUnitText(param_1 + 0x648);
  return;
}


/* ---- disassembly ----
ram:0007a380  add -0x8,sp
ram:0007a382  st.w lp,0x4[sp]
ram:0007a386  st.w r29,0x0[sp]
ram:0007a38a  mov r6,r29
ram:0007a38c  movea 0x1218,r29,r6
ram:0007a390  jarl 0x00078846,lp
ram:0007a394  movea 0x1d00,r29,r6
ram:0007a398  jarl 0x00078846,lp
ram:0007a39c  movea 0xd84,r29,r6
ram:0007a3a0  jarl 0x00079a64,lp
ram:0007a3a4  movea 0xc,r29,r6
ram:0007a3a8  jarl 0x0007ec88,lp
ram:0007a3ac  movea 0x648,r29,r6
ram:0007a3b0  jarl 0x00079044,lp
ram:0007a3b4  ld.w 0x4[sp],lp
ram:0007a3b8  ld.w 0x0[sp],r29
ram:0007a3bc  add 0x8,sp
ram:0007a3be  jmp [lp]
*/

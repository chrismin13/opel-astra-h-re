// CBcScreen_SetTexts @ ram:00079df6  (64 bytes)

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
ram:00079df6  add -0x8,sp
ram:00079df8  st.w lp,0x4[sp]
ram:00079dfc  st.w r29,0x0[sp]
ram:00079e00  mov r6,r29
ram:00079e02  movea 0x1218,r29,r6
ram:00079e06  jarl 0x000782bc,lp
ram:00079e0a  movea 0x1d00,r29,r6
ram:00079e0e  jarl 0x000782bc,lp
ram:00079e12  movea 0xd84,r29,r6
ram:00079e16  jarl 0x000794da,lp
ram:00079e1a  movea 0xc,r29,r6
ram:00079e1e  jarl 0x0007e6fe,lp
ram:00079e22  movea 0x648,r29,r6
ram:00079e26  jarl 0x00078aba,lp
ram:00079e2a  ld.w 0x4[sp],lp
ram:00079e2e  ld.w 0x0[sp],r29
ram:00079e32  add 0x8,sp
ram:00079e34  jmp [lp]
*/

// CTimerPage_SetTexts @ ram:0007e6fe  (54 bytes)

/* Start, Reset, Options in the present language */

void CTimerPage_SetTexts(int param_1)

{
  CWodTextItem_SetTextId(param_1 + 0x2ec,6);
  CWodTextItem_SetTextId(param_1 + 0x400,7);
  CWodTextItem_SetTextId(param_1 + 0x514,8);
  return;
}


/* ---- disassembly ----
ram:0007e6fe  add -0x8,sp
ram:0007e700  st.w lp,0x4[sp]
ram:0007e704  st.w r29,0x0[sp]
ram:0007e708  mov r6,r29
ram:0007e70a  movea 0x2ec,r29,r6
ram:0007e70e  mov 0x6,r7
ram:0007e710  jarl 0x00089d62,lp
ram:0007e714  movea 0x400,r29,r6
ram:0007e718  mov 0x7,r7
ram:0007e71a  jarl 0x00089d62,lp
ram:0007e71e  movea 0x514,r29,r6
ram:0007e722  mov 0x8,r7
ram:0007e724  jarl 0x00089d62,lp
ram:0007e728  ld.w 0x4[sp],lp
ram:0007e72c  ld.w 0x0[sp],r29
ram:0007e730  add 0x8,sp
ram:0007e732  jmp [lp]
*/

// CTimerOptScreen_SetTexts @ ram:00082cdc  (42 bytes)

/* Texts in the present language */

void CTimerOptScreen_SetTexts(int param_1)

{
  CWodTitleItem_SetTextId(param_1 + 0x550,8);
  CTimerOptPage_SetTexts(param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:00082cdc  add -0x8,sp
ram:00082cde  st.w lp,0x4[sp]
ram:00082ce2  st.w r29,0x0[sp]
ram:00082ce6  mov r6,r29
ram:00082ce8  movea 0x550,r29,r6
ram:00082cec  mov 0x8,r7
ram:00082cee  jarl 0x0008b056,lp
ram:00082cf2  movea 0xc,r29,r6
ram:00082cf6  jarl 0x000831ee,lp
ram:00082cfa  ld.w 0x4[sp],lp
ram:00082cfe  ld.w 0x0[sp],r29
ram:00082d02  add 0x8,sp
ram:00082d04  jmp [lp]
*/

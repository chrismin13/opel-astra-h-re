// CTimerOptScreen_SetTexts @ ram:0008222e  (42 bytes)

/* Texts in the present language */

void CTimerOptScreen_SetTexts(int param_1)

{
  CWodTitleItem_SetTextId(param_1 + 0x550,8);
  CTimerOptPage_SetTexts(param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:0008222e  add -0x8,sp
ram:00082230  st.w lp,0x4[sp]
ram:00082234  st.w r29,0x0[sp]
ram:00082238  mov r6,r29
ram:0008223a  movea 0x550,r29,r6
ram:0008223e  mov 0x8,r7
ram:00082240  jarl 0x0008a5a8,lp
ram:00082244  movea 0xc,r29,r6
ram:00082248  jarl 0x00082740,lp
ram:0008224c  ld.w 0x4[sp],lp
ram:00082250  ld.w 0x0[sp],r29
ram:00082254  add 0x8,sp
ram:00082256  jmp [lp]
*/

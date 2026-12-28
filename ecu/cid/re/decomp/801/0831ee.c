// CTimerOptPage_SetTexts @ ram:000831ee  (66 bytes)

/* Texts 11 driving time excl. stops, 12 incl. stops, 13 travel time */

void CTimerOptPage_SetTexts(int param_1)

{
  CWodTextItem_SetTextId(param_1 + 0xcc,0xb);
  CWodTextItem_SetTextId(param_1 + 0x1dc,0xc);
  CWodTextItem_SetTextId(param_1 + 0x2ec,0xd);
  return;
}


/* ---- disassembly ----
ram:000831ee  add -0x8,sp
ram:000831f0  st.w lp,0x4[sp]
ram:000831f4  st.w r29,0x0[sp]
ram:000831f8  mov r6,r29
ram:000831fa  movea 0xcc,r29,r6
ram:000831fe  mov 0xb,r7
ram:00083200  jarl 0x0008a810,lp
ram:00083204  movea 0xcc,r29,r16
ram:00083208  addi 0x110,r16,r17
ram:0008320c  mov r17,r6
ram:0008320e  mov 0xc,r7
ram:00083210  jarl 0x0008a810,lp
ram:00083214  movea 0xcc,r29,r14
ram:00083218  addi 0x220,r14,r15
ram:0008321c  mov r15,r6
ram:0008321e  mov 0xd,r7
ram:00083220  jarl 0x0008a810,lp
ram:00083224  ld.w 0x4[sp],lp
ram:00083228  ld.w 0x0[sp],r29
ram:0008322c  add 0x8,sp
ram:0008322e  jmp [lp]
*/

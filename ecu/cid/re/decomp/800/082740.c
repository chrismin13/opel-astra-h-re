// CTimerOptPage_SetTexts @ ram:00082740  (66 bytes)

/* Texts 11 driving time excl. stops, 12 incl. stops, 13 travel time */

void CTimerOptPage_SetTexts(int param_1)

{
  CWodTextItem_SetTextId(param_1 + 0xcc,0xb);
  CWodTextItem_SetTextId(param_1 + 0x1dc,0xc);
  CWodTextItem_SetTextId(param_1 + 0x2ec,0xd);
  return;
}


/* ---- disassembly ----
ram:00082740  add -0x8,sp
ram:00082742  st.w lp,0x4[sp]
ram:00082746  st.w r29,0x0[sp]
ram:0008274a  mov r6,r29
ram:0008274c  movea 0xcc,r29,r6
ram:00082750  mov 0xb,r7
ram:00082752  jarl 0x00089d62,lp
ram:00082756  movea 0xcc,r29,r16
ram:0008275a  addi 0x110,r16,r17
ram:0008275e  mov r17,r6
ram:00082760  mov 0xc,r7
ram:00082762  jarl 0x00089d62,lp
ram:00082766  movea 0xcc,r29,r14
ram:0008276a  addi 0x220,r14,r15
ram:0008276e  mov r15,r6
ram:00082770  mov 0xd,r7
ram:00082772  jarl 0x00089d62,lp
ram:00082776  ld.w 0x4[sp],lp
ram:0008277a  ld.w 0x0[sp],r29
ram:0008277e  add 0x8,sp
ram:00082780  jmp [lp]
*/

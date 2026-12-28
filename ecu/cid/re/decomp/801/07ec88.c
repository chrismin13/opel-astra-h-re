// CTimerPage_SetTexts @ ram:0007ec88  (54 bytes)

/* Start, Reset, Options in the present language */

void CTimerPage_SetTexts(int param_1)

{
  CWodTextItem_SetTextId(param_1 + 0x2ec,6);
  CWodTextItem_SetTextId(param_1 + 0x400,7);
  CWodTextItem_SetTextId(param_1 + 0x514,8);
  return;
}


/* ---- disassembly ----
ram:0007ec88  add -0x8,sp
ram:0007ec8a  st.w lp,0x4[sp]
ram:0007ec8e  st.w r29,0x0[sp]
ram:0007ec92  mov r6,r29
ram:0007ec94  movea 0x2ec,r29,r6
ram:0007ec98  mov 0x6,r7
ram:0007ec9a  jarl 0x0008a810,lp
ram:0007ec9e  movea 0x400,r29,r6
ram:0007eca2  mov 0x7,r7
ram:0007eca4  jarl 0x0008a810,lp
ram:0007eca8  movea 0x514,r29,r6
ram:0007ecac  mov 0x8,r7
ram:0007ecae  jarl 0x0008a810,lp
ram:0007ecb2  ld.w 0x4[sp],lp
ram:0007ecb6  ld.w 0x0[sp],r29
ram:0007ecba  add 0x8,sp
ram:0007ecbc  jmp [lp]
*/

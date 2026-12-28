// CBcMainMenu_SetTexts @ ram:00079a64  (68 bytes)

/* Entry texts in the present language */

void CBcMainMenu_SetTexts(int param_1)

{
  CWodTextItem_SetTextId(param_1 + 0x24,0x84);
  CWodTextItem_SetTextId(param_1 + 0x13c,0x85);
  CWodTextItem_SetTextId(param_1 + 0x254,2);
  CWodTextItem_SetTextId(param_1 + 0x36c,3);
  return;
}


/* ---- disassembly ----
ram:00079a64  add -0x8,sp
ram:00079a66  st.w lp,0x4[sp]
ram:00079a6a  st.w r29,0x0[sp]
ram:00079a6e  mov r6,r29
ram:00079a70  movea 0x24,r29,r6
ram:00079a74  movea 0x84,r0,r7
ram:00079a78  jarl 0x0008a810,lp
ram:00079a7c  movea 0x13c,r29,r6
ram:00079a80  movea 0x85,r0,r7
ram:00079a84  jarl 0x0008a810,lp
ram:00079a88  movea 0x254,r29,r6
ram:00079a8c  mov 0x2,r7
ram:00079a8e  jarl 0x0008a810,lp
ram:00079a92  movea 0x36c,r29,r6
ram:00079a96  mov 0x3,r7
ram:00079a98  jarl 0x0008a810,lp
ram:00079a9c  ld.w 0x4[sp],lp
ram:00079aa0  ld.w 0x0[sp],r29
ram:00079aa4  add 0x8,sp
ram:00079aa6  jmp [lp]
*/

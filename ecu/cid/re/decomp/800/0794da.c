// CBcMainMenu_SetTexts @ ram:000794da  (68 bytes)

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
ram:000794da  add -0x8,sp
ram:000794dc  st.w lp,0x4[sp]
ram:000794e0  st.w r29,0x0[sp]
ram:000794e4  mov r6,r29
ram:000794e6  movea 0x24,r29,r6
ram:000794ea  movea 0x84,r0,r7
ram:000794ee  jarl 0x00089d62,lp
ram:000794f2  movea 0x13c,r29,r6
ram:000794f6  movea 0x85,r0,r7
ram:000794fa  jarl 0x00089d62,lp
ram:000794fe  movea 0x254,r29,r6
ram:00079502  mov 0x2,r7
ram:00079504  jarl 0x00089d62,lp
ram:00079508  movea 0x36c,r29,r6
ram:0007950c  mov 0x3,r7
ram:0007950e  jarl 0x00089d62,lp
ram:00079512  ld.w 0x4[sp],lp
ram:00079516  ld.w 0x0[sp],r29
ram:0007951a  add 0x8,sp
ram:0007951c  jmp [lp]
*/

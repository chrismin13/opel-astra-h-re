// CBcMenuPage_Refresh @ ram:000787a8  (62 bytes)

/* Recalculates the 4 values and the names */

void CBcMenuPage_Refresh(int param_1)

{
  CBCFunctionItem_Execute(param_1 + 0x208);
  CBCFunctionItem_Execute(param_1 + 0x328);
  CBCFunctionItem_Execute(param_1 + 0x448);
  CBCFunctionItem_Execute(param_1 + 0x568);
  CBcMenuPage_SetNames(param_1);
  return;
}


/* ---- disassembly ----
ram:000787a8  add -0x8,sp
ram:000787aa  st.w lp,0x4[sp]
ram:000787ae  st.w r29,0x0[sp]
ram:000787b2  mov r6,r29
ram:000787b4  movea 0x208,r29,r6
ram:000787b8  jarl 0x000792dc,lp
ram:000787bc  movea 0x328,r29,r6
ram:000787c0  jarl 0x000792dc,lp
ram:000787c4  movea 0x448,r29,r6
ram:000787c8  jarl 0x000792dc,lp
ram:000787cc  movea 0x568,r29,r6
ram:000787d0  jarl 0x000792dc,lp
ram:000787d4  mov r29,r6
ram:000787d6  jarl 0x00078846,lp
ram:000787da  ld.w 0x4[sp],lp
ram:000787de  ld.w 0x0[sp],r29
ram:000787e2  add 0x8,sp
ram:000787e4  jmp [lp]
*/

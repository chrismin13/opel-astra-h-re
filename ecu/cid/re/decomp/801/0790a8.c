// CTyrePressurePage_OnClose @ ram:000790a8  (24 bytes)

/* Marks the page as changed */

void CTyrePressurePage_OnClose(undefined4 param_1)

{
  CWodPage_SetCursor(param_1,0);
  return;
}


/* ---- disassembly ----
ram:000790a8  add -0x4,sp
ram:000790aa  st.w lp,0x0[sp]
ram:000790ae  mov r6,r10
ram:000790b0  mov r10,r6
ram:000790b2  mov 0x0,r7
ram:000790b4  jarl 0x0008daae,lp
ram:000790b8  ld.w 0x0[sp],lp
ram:000790bc  add 0x4,sp
ram:000790be  jmp [lp]
*/

// CDisplayManager_OnMenuClosed @ ram:0004ede0  (42 bytes)

/* message 7A: back from page mode */

void CDisplayManager_OnMenuClosed(int param_1)

{
  CPopupCtrlPanel_OnOwnerChanged(param_1 + 0x15c14);
  CDisplayManager_UpdateBoxes(param_1);
  return;
}


/* ---- disassembly ----
ram:0004ede0  add -0x8,sp
ram:0004ede2  st.w lp,0x4[sp]
ram:0004ede6  st.w r29,0x0[sp]
ram:0004edea  mov r6,r29
ram:0004edec  movhi 0x1,r29,r6
ram:0004edf0  movea 0x5c14,r6,r6
ram:0004edf4  jarl 0x000584f0,lp
ram:0004edf8  mov r29,r6
ram:0004edfa  jarl 0x0004ec6c,lp
ram:0004edfe  ld.w 0x0[sp],r29
ram:0004ee02  ld.w 0x4[sp],lp
ram:0004ee06  add 0x8,sp
ram:0004ee08  jmp [lp]
*/

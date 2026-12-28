// CDisplayManager_OnMenuClosed @ ram:0004ecd6  (42 bytes)

/* message 7A: back from page mode */

void CDisplayManager_OnMenuClosed(int param_1)

{
  CPopupCtrlPanel_OnOwnerChanged(param_1 + 0x15c14);
  CDisplayManager_UpdateBoxes(param_1);
  return;
}


/* ---- disassembly ----
ram:0004ecd6  add -0x8,sp
ram:0004ecd8  st.w lp,0x4[sp]
ram:0004ecdc  st.w r29,0x0[sp]
ram:0004ece0  mov r6,r29
ram:0004ece2  movhi 0x1,r29,r6
ram:0004ece6  movea 0x5c14,r6,r6
ram:0004ecea  jarl 0x000583ce,lp
ram:0004ecee  mov r29,r6
ram:0004ecf0  jarl 0x0004eb62,lp
ram:0004ecf4  ld.w 0x0[sp],r29
ram:0004ecf8  ld.w 0x4[sp],lp
ram:0004ecfc  add 0x8,sp
ram:0004ecfe  jmp [lp]
*/

// CMainScreen_ShowTabs @ ram:0009315a  (10 bytes)

/* Switches to the tab menu */

void CMainScreen_ShowTabs(int param_1)

{
  *(int *)(param_1 + 8) = param_1 + 0xafc;
  return;
}


/* ---- disassembly ----
ram:0009315a  movea 0xafc,r6,r17
ram:0009315e  st.w r17,0x8[r6]
ram:00093162  jmp [lp]
*/

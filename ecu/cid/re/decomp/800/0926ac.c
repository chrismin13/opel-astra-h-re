// CMainScreen_ShowTabs @ ram:000926ac  (10 bytes)

/* Switches to the tab menu */

void CMainScreen_ShowTabs(int param_1)

{
  *(int *)(param_1 + 8) = param_1 + 0xafc;
  return;
}


/* ---- disassembly ----
ram:000926ac  movea 0xafc,r6,r17
ram:000926b0  st.w r17,0x8[r6]
ram:000926b4  jmp [lp]
*/

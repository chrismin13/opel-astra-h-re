// CPanelMgr_LeavePageMode @ ram:0004d680  (8 bytes)

void CPanelMgr_LeavePageMode(int param_1)

{
  *(undefined1 *)(param_1 + 0x1342) = 0;
  CCtrlPanel_DeactivateAll();
  return;
}


/* ---- disassembly ----
ram:0004d680  st.b r0,0x1342[r6]
ram:0004d684  jr 0x0004caec
*/

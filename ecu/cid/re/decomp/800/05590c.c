// CMenuCtrlPanel_OnCollapseTimer @ ram:0005590c  (34 bytes)

void CMenuCtrlPanel_OnCollapseTimer(void)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  CMenuCtrlPanel_Collapse(iVar1 + 0x15da4);
  return;
}


/* ---- disassembly ----
ram:0005590c  add -0x4,sp
ram:0005590e  st.w lp,0x0[sp]
ram:00055912  jarl 0x0004e1e0,lp
ram:00055916  movhi 0x1,r10,r10
ram:0005591a  movea 0x5c14,r10,r10
ram:0005591e  movea 0x190,r10,r6
ram:00055922  jarl 0x000558a0,lp
ram:00055926  ld.w 0x0[sp],lp
ram:0005592a  add 0x4,sp
ram:0005592c  jmp [lp]
*/

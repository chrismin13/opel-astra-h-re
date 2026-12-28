// CMenuCtrlPanel_OnCollapseTimer @ ram:00055a2e  (34 bytes)

void CMenuCtrlPanel_OnCollapseTimer(void)

{
  int iVar1;
  
  iVar1 = CDisplayManager_Get();
  CMenuCtrlPanel_Collapse(iVar1 + 0x15da4);
  return;
}


/* ---- disassembly ----
ram:00055a2e  add -0x4,sp
ram:00055a30  st.w lp,0x0[sp]
ram:00055a34  jarl 0x0004e2ea,lp
ram:00055a38  movhi 0x1,r10,r10
ram:00055a3c  movea 0x5c14,r10,r10
ram:00055a40  movea 0x190,r10,r6
ram:00055a44  jarl 0x000559c2,lp
ram:00055a48  ld.w 0x0[sp],lp
ram:00055a4c  add 0x4,sp
ram:00055a4e  jmp [lp]
*/

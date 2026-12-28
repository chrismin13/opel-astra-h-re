// CPopupCtrlPanel_OnOwnerChanged @ ram:000583ce  (106 bytes)

/* popup unit 0/7F = no popup: page mode ends */

void CPopupCtrlPanel_OnOwnerChanged(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_2 + 4);
  if ((cVar1 == '\0') || (cVar1 == '\x7f')) {
    iVar2 = CDisplayManager_Get();
    CPanelMgr_ReportIfCtrl(iVar2 + 0x15c14);
    iVar2 = CDisplayManager_Get();
    CPanelMgr_LeavePageMode(iVar2 + 0x15c14);
  }
  else if (cVar1 != *(char *)(param_1 + 0x17c)) {
    iVar2 = CDisplayManager_Get();
    CPanelMgr_ReportIfCtrl(iVar2 + 0x15c14);
    *(undefined1 *)(param_1 + 0x188) = 0;
  }
  CWnd_Invalidate(param_1);
  return;
}


/* ---- disassembly ----
ram:000583ce  add -0x8,sp
ram:000583d0  st.w lp,0x4[sp]
ram:000583d4  st.w r29,0x0[sp]
ram:000583d8  ld.bu 0x4[r7],r15
ram:000583dc  mov r6,r29
ram:000583de  cmp r0,r15
ram:000583e0  be 0x000583e8
ram:000583e2  addi -0x7f,r15,r0
ram:000583e6  bne 0x0005840a
ram:000583e8  LAB_ram_000583e8: jarl 0x0004e1e0,lp
ram:000583ec  movhi 0x1,r10,r6
ram:000583f0  movea 0x5c14,r6,r6
ram:000583f4  jarl 0x0004d248,lp
ram:000583f8  jarl 0x0004e1e0,lp
ram:000583fc  movhi 0x1,r10,r6
ram:00058400  movea 0x5c14,r6,r6
ram:00058404  jarl 0x0004d576,lp
ram:00058408  br 0x00058426
ram:0005840a  LAB_ram_0005840a: ld.bu 0x17c[r29],r14
ram:0005840e  cmp r14,r15
ram:00058410  be 0x00058426
ram:00058412  jarl 0x0004e1e0,lp
ram:00058416  movhi 0x1,r10,r6
ram:0005841a  movea 0x5c14,r6,r6
ram:0005841e  jarl 0x0004d248,lp
ram:00058422  st.b r0,0x188[r29]
ram:00058426  LAB_ram_00058426: mov r29,r6
ram:00058428  jarl 0x00066e68,lp
ram:0005842c  ld.w 0x0[sp],r29
ram:00058430  ld.w 0x4[sp],lp
ram:00058434  add 0x8,sp
ram:00058436  jmp [lp]
*/

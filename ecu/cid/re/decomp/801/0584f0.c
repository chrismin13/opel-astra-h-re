// CPopupCtrlPanel_OnOwnerChanged @ ram:000584f0  (106 bytes)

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
ram:000584f0  add -0x8,sp
ram:000584f2  st.w lp,0x4[sp]
ram:000584f6  st.w r29,0x0[sp]
ram:000584fa  ld.bu 0x4[r7],r15
ram:000584fe  mov r6,r29
ram:00058500  cmp r0,r15
ram:00058502  be 0x0005850a
ram:00058504  addi -0x7f,r15,r0
ram:00058508  bne 0x0005852c
ram:0005850a  LAB_ram_0005850a: jarl 0x0004e2ea,lp
ram:0005850e  movhi 0x1,r10,r6
ram:00058512  movea 0x5c14,r6,r6
ram:00058516  jarl 0x0004d352,lp
ram:0005851a  jarl 0x0004e2ea,lp
ram:0005851e  movhi 0x1,r10,r6
ram:00058522  movea 0x5c14,r6,r6
ram:00058526  jarl 0x0004d680,lp
ram:0005852a  br 0x00058548
ram:0005852c  LAB_ram_0005852c: ld.bu 0x17c[r29],r14
ram:00058530  cmp r14,r15
ram:00058532  be 0x00058548
ram:00058534  jarl 0x0004e2ea,lp
ram:00058538  movhi 0x1,r10,r6
ram:0005853c  movea 0x5c14,r6,r6
ram:00058540  jarl 0x0004d352,lp
ram:00058544  st.b r0,0x188[r29]
ram:00058548  LAB_ram_00058548: mov r29,r6
ram:0005854a  jarl 0x00066f8a,lp
ram:0005854e  ld.w 0x0[sp],r29
ram:00058552  ld.w 0x4[sp],lp
ram:00058556  add 0x8,sp
ram:00058558  jmp [lp]
*/

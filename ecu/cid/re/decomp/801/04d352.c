// CPanelMgr_ReportIfCtrl @ ram:0004d352  (16 bytes)

/* report only if a page has been set */

void CPanelMgr_ReportIfCtrl(int param_1)

{
  if (*(char *)(param_1 + 0x188) != '\0') {
    CPanelMgr_ReportPage();
    return;
  }
  return;
}


/* ---- disassembly ----
ram:0004d352  mov r6,r7
ram:0004d354  ld.bu 0x188[r7],r17
ram:0004d358  cmp r0,r17
ram:0004d35a  be 0x0004d360
ram:0004d35c  jr 0x0004d21e
ram:0004d360  LAB_ram_0004d360: jmp [lp]
*/

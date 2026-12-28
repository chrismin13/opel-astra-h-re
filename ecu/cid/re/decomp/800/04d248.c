// CPanelMgr_ReportIfCtrl @ ram:0004d248  (16 bytes)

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
ram:0004d248  mov r6,r7
ram:0004d24a  ld.bu 0x188[r7],r17
ram:0004d24e  cmp r0,r17
ram:0004d250  be 0x0004d256
ram:0004d252  jr 0x0004d114
ram:0004d256  LAB_ram_0004d256: jmp [lp]
*/

// CPanelMgr_ReportCurrent @ ram:0004d284  (48 bytes)

void CPanelMgr_ReportCurrent(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = CPanelMgr_PanelByNo(param_1,((int)*(short *)(param_1 + 0x31a) & 0x38U) >> 3);
  CPanelMgr_ReportPage(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:0004d284  add -0x8,sp
ram:0004d286  st.w lp,0x4[sp]
ram:0004d28a  st.w r29,0x0[sp]
ram:0004d28e  mov r6,r29
ram:0004d290  ld.h 0x31a[r29],r17
ram:0004d294  andi 0x38,r17,r7
ram:0004d298  shr 0x3,r7
ram:0004d29a  zxb r7
ram:0004d29c  jarl 0x0004d258,lp
ram:0004d2a0  mov r29,r6
ram:0004d2a2  mov r10,r7
ram:0004d2a4  jarl 0x0004d114,lp
ram:0004d2a8  ld.w 0x0[sp],r29
ram:0004d2ac  ld.w 0x4[sp],lp
ram:0004d2b0  add 0x8,sp
ram:0004d2b2  jmp [lp]
*/

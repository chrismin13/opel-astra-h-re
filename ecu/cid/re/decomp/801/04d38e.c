// CPanelMgr_ReportCurrent @ ram:0004d38e  (48 bytes)

void CPanelMgr_ReportCurrent(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = CPanelMgr_PanelByNo(param_1,((int)*(short *)(param_1 + 0x31a) & 0x38U) >> 3);
  CPanelMgr_ReportPage(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:0004d38e  add -0x8,sp
ram:0004d390  st.w lp,0x4[sp]
ram:0004d394  st.w r29,0x0[sp]
ram:0004d398  mov r6,r29
ram:0004d39a  ld.h 0x31a[r29],r17
ram:0004d39e  andi 0x38,r17,r7
ram:0004d3a2  shr 0x3,r7
ram:0004d3a4  zxb r7
ram:0004d3a6  jarl 0x0004d362,lp
ram:0004d3aa  mov r29,r6
ram:0004d3ac  mov r10,r7
ram:0004d3ae  jarl 0x0004d21e,lp
ram:0004d3b2  ld.w 0x0[sp],r29
ram:0004d3b6  ld.w 0x4[sp],lp
ram:0004d3ba  add 0x8,sp
ram:0004d3bc  jmp [lp]
*/

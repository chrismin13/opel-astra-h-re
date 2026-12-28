// CPanelMgr_ActivePanel @ ram:0004d3da  (36 bytes)

void CPanelMgr_ActivePanel(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = CPanelMgr_ActiveNo();
  CPanelMgr_PanelByNo(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:0004d3da  add -0x8,sp
ram:0004d3dc  st.w lp,0x4[sp]
ram:0004d3e0  st.w r29,0x0[sp]
ram:0004d3e4  mov r6,r29
ram:0004d3e6  jarl 0x0004d3be,lp
ram:0004d3ea  mov r10,r7
ram:0004d3ec  mov r29,r6
ram:0004d3ee  jarl 0x0004d362,lp
ram:0004d3f2  ld.w 0x0[sp],r29
ram:0004d3f6  ld.w 0x4[sp],lp
ram:0004d3fa  add 0x8,sp
ram:0004d3fc  jmp [lp]
*/

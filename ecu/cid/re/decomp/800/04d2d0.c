// CPanelMgr_ActivePanel @ ram:0004d2d0  (36 bytes)

void CPanelMgr_ActivePanel(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = CPanelMgr_ActiveNo();
  CPanelMgr_PanelByNo(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:0004d2d0  add -0x8,sp
ram:0004d2d2  st.w lp,0x4[sp]
ram:0004d2d6  st.w r29,0x0[sp]
ram:0004d2da  mov r6,r29
ram:0004d2dc  jarl 0x0004d2b4,lp
ram:0004d2e0  mov r10,r7
ram:0004d2e2  mov r29,r6
ram:0004d2e4  jarl 0x0004d258,lp
ram:0004d2e8  ld.w 0x0[sp],r29
ram:0004d2ec  ld.w 0x4[sp],lp
ram:0004d2f0  add 0x8,sp
ram:0004d2f2  jmp [lp]
*/

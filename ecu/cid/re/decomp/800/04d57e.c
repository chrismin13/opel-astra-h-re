// CPanelMgr_EnterPageMode @ ram:0004d57e  (34 bytes)

/* page without menu (+1342) */

void CPanelMgr_EnterPageMode(int param_1)

{
  CCtrlPanel_ActivateAll();
  *(undefined1 *)(param_1 + 0x1342) = 1;
  return;
}


/* ---- disassembly ----
ram:0004d57e  add -0x8,sp
ram:0004d580  st.w lp,0x4[sp]
ram:0004d584  st.w r29,0x0[sp]
ram:0004d588  mov r6,r29
ram:0004d58a  jarl 0x0004c96c,lp
ram:0004d58e  mov 0x1,r17
ram:0004d590  st.b r17,0x1342[r29]
ram:0004d594  ld.w 0x0[sp],r29
ram:0004d598  ld.w 0x4[sp],lp
ram:0004d59c  add 0x8,sp
ram:0004d59e  jmp [lp]
*/

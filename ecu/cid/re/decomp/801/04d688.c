// CPanelMgr_EnterPageMode @ ram:0004d688  (34 bytes)

/* page without menu (+1342) */

void CPanelMgr_EnterPageMode(int param_1)

{
  CCtrlPanel_ActivateAll();
  *(undefined1 *)(param_1 + 0x1342) = 1;
  return;
}


/* ---- disassembly ----
ram:0004d688  add -0x8,sp
ram:0004d68a  st.w lp,0x4[sp]
ram:0004d68e  st.w r29,0x0[sp]
ram:0004d692  mov r6,r29
ram:0004d694  jarl 0x0004ca76,lp
ram:0004d698  mov 0x1,r17
ram:0004d69a  st.b r17,0x1342[r29]
ram:0004d69e  ld.w 0x0[sp],r29
ram:0004d6a2  ld.w 0x4[sp],lp
ram:0004d6a6  add 0x8,sp
ram:0004d6a8  jmp [lp]
*/

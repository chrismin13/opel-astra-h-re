// CMainScreen_ShowSecondMenu @ ram:0009313a  (32 bytes)

/* Not called */

void CMainScreen_ShowSecondMenu(int param_1)

{
  *(int *)(param_1 + 8) = param_1 + 0xc80;
  FuMain_select_tab(param_1,1);
  return;
}


/* ---- disassembly ----
ram:0009313a  add -0x4,sp
ram:0009313c  st.w lp,0x0[sp]
ram:00093140  mov r6,r10
ram:00093142  movea 0xc80,r10,r17
ram:00093146  st.w r17,0x8[r10]
ram:0009314a  mov r10,r6
ram:0009314c  mov 0x1,r7
ram:0009314e  jarl 0x00093856,lp
ram:00093152  ld.w 0x0[sp],lp
ram:00093156  add 0x4,sp
ram:00093158  jmp [lp]
*/

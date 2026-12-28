// CMainScreen_ShowSecondMenu @ ram:0009268c  (32 bytes)

/* Not called */

void CMainScreen_ShowSecondMenu(int param_1)

{
  *(int *)(param_1 + 8) = param_1 + 0xc80;
  FuMain_select_tab(param_1,1);
  return;
}


/* ---- disassembly ----
ram:0009268c  add -0x4,sp
ram:0009268e  st.w lp,0x0[sp]
ram:00092692  mov r6,r10
ram:00092694  movea 0xc80,r10,r17
ram:00092698  st.w r17,0x8[r10]
ram:0009269c  mov r10,r6
ram:0009269e  mov 0x1,r7
ram:000926a0  jarl 0x00092da8,lp
ram:000926a4  ld.w 0x0[sp],lp
ram:000926a8  add 0x4,sp
ram:000926aa  jmp [lp]
*/

// CTestPageCc_Line4 @ ram:0007dbbe  (44 bytes)

/* Store: stored warnings */

void CTestPageCc_Line4(undefined4 param_1,undefined4 param_2)

{
  CTestPageCc_PrintLine(param_1,param_2,"Store:",CFuCC_GetStoredBits,4);
  return;
}


/* ---- disassembly ----
ram:0007dbbe  add -0x8,sp
ram:0007dbc0  st.w lp,0x4[sp]
ram:0007dbc4  mov r6,r10
ram:0007dbc6  mov r7,r11
ram:0007dbc8  mov r10,r6
ram:0007dbca  mov r11,r7
ram:0007dbcc  mov 0x89132,r9
ram:0007dbd2  mov 0x4,r17
ram:0007dbd4  st.w r17,0x0[sp]
ram:0007dbd8  mov 0xd2514,r8
ram:0007dbde  jarl 0x0007d9a0,lp
ram:0007dbe2  ld.w 0x4[sp],lp
ram:0007dbe6  add 0x8,sp
ram:0007dbe8  jmp [lp]
*/

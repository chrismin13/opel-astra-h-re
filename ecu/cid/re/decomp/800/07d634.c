// CTestPageCc_Line4 @ ram:0007d634  (44 bytes)

/* Store: stored warnings */

void CTestPageCc_Line4(undefined4 param_1,undefined4 param_2)

{
  CTestPageCc_PrintLine(param_1,param_2,"Store:",CFuCC_GetStoredBits,4);
  return;
}


/* ---- disassembly ----
ram:0007d634  add -0x8,sp
ram:0007d636  st.w lp,0x4[sp]
ram:0007d63a  mov r6,r10
ram:0007d63c  mov r7,r11
ram:0007d63e  mov r10,r6
ram:0007d640  mov r11,r7
ram:0007d642  mov 0x88684,r9
ram:0007d648  mov 0x4,r17
ram:0007d64a  st.w r17,0x0[sp]
ram:0007d64e  mov 0xd14c0,r8
ram:0007d654  jarl 0x0007d416,lp
ram:0007d658  ld.w 0x4[sp],lp
ram:0007d65c  add 0x8,sp
ram:0007d65e  jmp [lp]
*/

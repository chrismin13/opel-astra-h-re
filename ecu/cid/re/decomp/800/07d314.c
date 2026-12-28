// CTestPageClock_Line5 @ ram:0007d314  (26 bytes)

/* Empty */

void CTestPageClock_Line5(undefined4 param_1,undefined4 param_2)

{
  CWodTextItem_SetText(param_2,0,0);
  return;
}


/* ---- disassembly ----
ram:0007d314  add -0x4,sp
ram:0007d316  st.w lp,0x0[sp]
ram:0007d31a  mov r7,r10
ram:0007d31c  mov r10,r6
ram:0007d31e  mov 0x0,r7
ram:0007d320  mov 0x0,r8
ram:0007d322  jarl 0x00089ca6,lp
ram:0007d326  ld.w 0x0[sp],lp
ram:0007d32a  add 0x4,sp
ram:0007d32c  jmp [lp]
*/

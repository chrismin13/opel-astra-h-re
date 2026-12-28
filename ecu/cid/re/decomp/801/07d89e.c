// CTestPageClock_Line5 @ ram:0007d89e  (26 bytes)

/* Empty */

void CTestPageClock_Line5(undefined4 param_1,undefined4 param_2)

{
  CWodTextItem_SetText(param_2,0,0);
  return;
}


/* ---- disassembly ----
ram:0007d89e  add -0x4,sp
ram:0007d8a0  st.w lp,0x0[sp]
ram:0007d8a4  mov r7,r10
ram:0007d8a6  mov r10,r6
ram:0007d8a8  mov 0x0,r7
ram:0007d8aa  mov 0x0,r8
ram:0007d8ac  jarl 0x0008a754,lp
ram:0007d8b0  ld.w 0x0[sp],lp
ram:0007d8b4  add 0x4,sp
ram:0007d8b6  jmp [lp]
*/

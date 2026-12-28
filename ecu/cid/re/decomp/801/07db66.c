// CTestPageCc_Line2 @ ram:0007db66  (44 bytes)

/* Warn: warnings active after debounce */

void CTestPageCc_Line2(undefined4 param_1,undefined4 param_2)

{
  CTestPageCc_PrintLine(param_1,param_2,"Warn:",CFuCC_GetLatchedBits,2);
  return;
}


/* ---- disassembly ----
ram:0007db66  add -0x8,sp
ram:0007db68  st.w lp,0x4[sp]
ram:0007db6c  mov r6,r10
ram:0007db6e  mov r7,r11
ram:0007db70  mov r10,r6
ram:0007db72  mov r11,r7
ram:0007db74  mov 0x89102,r9
ram:0007db7a  mov 0x2,r17
ram:0007db7c  st.w r17,0x0[sp]
ram:0007db80  mov 0xd2504,r8
ram:0007db86  jarl 0x0007d9a0,lp
ram:0007db8a  ld.w 0x4[sp],lp
ram:0007db8e  add 0x8,sp
ram:0007db90  jmp [lp]
*/

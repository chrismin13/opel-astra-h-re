// CTestPageDimming_Line5 @ ram:0007c04a  (68 bytes)

/* DelayA: DelayB: (no values) */

void CTestPageDimming_Line5(undefined4 param_1,undefined4 param_2)

{
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"DelayA:");
  CWodTextItem_AppendSpacing(param_2,1,0xe);
  CWodTextItem_AppendAscii(param_2,"DelayB:");
  return;
}


/* ---- disassembly ----
ram:0007c04a  add -0x8,sp
ram:0007c04c  st.w lp,0x4[sp]
ram:0007c050  st.w r29,0x0[sp]
ram:0007c054  mov r7,r29
ram:0007c056  mov r29,r6
ram:0007c058  mov 0x0,r7
ram:0007c05a  mov 0x0,r8
ram:0007c05c  jarl 0x00089ca6,lp
ram:0007c060  mov r29,r6
ram:0007c062  mov 0xd0fcc,r7
ram:0007c068  jarl 0x0008a058,lp
ram:0007c06c  mov r29,r6
ram:0007c06e  mov 0x1,r7
ram:0007c070  mov 0xe,r8
ram:0007c072  jarl 0x0008a1ac,lp
ram:0007c076  mov r29,r6
ram:0007c078  mov 0xd0fd4,r7
ram:0007c07e  jarl 0x0008a058,lp
ram:0007c082  ld.w 0x4[sp],lp
ram:0007c086  ld.w 0x0[sp],r29
ram:0007c08a  add 0x8,sp
ram:0007c08c  jmp [lp]
*/

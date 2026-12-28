// CTestPageDimming_Line5 @ ram:0007c5d4  (68 bytes)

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
ram:0007c5d4  add -0x8,sp
ram:0007c5d6  st.w lp,0x4[sp]
ram:0007c5da  st.w r29,0x0[sp]
ram:0007c5de  mov r7,r29
ram:0007c5e0  mov r29,r6
ram:0007c5e2  mov 0x0,r7
ram:0007c5e4  mov 0x0,r8
ram:0007c5e6  jarl 0x0008a754,lp
ram:0007c5ea  mov r29,r6
ram:0007c5ec  mov 0xd2020,r7
ram:0007c5f2  jarl 0x0008ab06,lp
ram:0007c5f6  mov r29,r6
ram:0007c5f8  mov 0x1,r7
ram:0007c5fa  mov 0xe,r8
ram:0007c5fc  jarl 0x0008ac5a,lp
ram:0007c600  mov r29,r6
ram:0007c602  mov 0xd2028,r7
ram:0007c608  jarl 0x0008ab06,lp
ram:0007c60c  ld.w 0x4[sp],lp
ram:0007c610  ld.w 0x0[sp],r29
ram:0007c614  add 0x8,sp
ram:0007c616  jmp [lp]
*/

// CTestPageCc_Line3 @ ram:0007db92  (44 bytes)

/* Ack: acknowledged warnings */

void CTestPageCc_Line3(undefined4 param_1,undefined4 param_2)

{
  CTestPageCc_PrintLine(param_1,param_2,&DAT_ram_000d250c,CFuCC_GetAcknowledgedBits,3);
  return;
}


/* ---- disassembly ----
ram:0007db92  add -0x8,sp
ram:0007db94  st.w lp,0x4[sp]
ram:0007db98  mov r6,r10
ram:0007db9a  mov r7,r11
ram:0007db9c  mov r10,r6
ram:0007db9e  mov r11,r7
ram:0007dba0  mov 0x8911a,r9
ram:0007dba6  mov 0x3,r17
ram:0007dba8  st.w r17,0x0[sp]
ram:0007dbac  mov 0xd250c,r8
ram:0007dbb2  jarl 0x0007d9a0,lp
ram:0007dbb6  ld.w 0x4[sp],lp
ram:0007dbba  add 0x8,sp
ram:0007dbbc  jmp [lp]
*/

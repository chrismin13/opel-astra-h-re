// CTestPageCc_Line3 @ ram:0007d608  (44 bytes)

/* Ack: acknowledged warnings */

void CTestPageCc_Line3(undefined4 param_1,undefined4 param_2)

{
  CTestPageCc_PrintLine(param_1,param_2,&DAT_ram_000d14b8,CFuCC_GetAcknowledgedBits,3);
  return;
}


/* ---- disassembly ----
ram:0007d608  add -0x8,sp
ram:0007d60a  st.w lp,0x4[sp]
ram:0007d60e  mov r6,r10
ram:0007d610  mov r7,r11
ram:0007d612  mov r10,r6
ram:0007d614  mov r11,r7
ram:0007d616  mov 0x8866c,r9
ram:0007d61c  mov 0x3,r17
ram:0007d61e  st.w r17,0x0[sp]
ram:0007d622  mov 0xd14b8,r8
ram:0007d628  jarl 0x0007d416,lp
ram:0007d62c  ld.w 0x4[sp],lp
ram:0007d630  add 0x8,sp
ram:0007d632  jmp [lp]
*/

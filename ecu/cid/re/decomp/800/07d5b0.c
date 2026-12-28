// CTestPageCc_Line1 @ ram:0007d5b0  (44 bytes)

/* Bus: warnings on the bus */

void CTestPageCc_Line1(undefined4 param_1,undefined4 param_2)

{
  CTestPageCc_PrintLine(param_1,param_2,&DAT_ram_000d14a8,CFuCC_GetSignalBits,1);
  return;
}


/* ---- disassembly ----
ram:0007d5b0  add -0x8,sp
ram:0007d5b2  st.w lp,0x4[sp]
ram:0007d5b6  mov r6,r10
ram:0007d5b8  mov r7,r11
ram:0007d5ba  mov r10,r6
ram:0007d5bc  mov r11,r7
ram:0007d5be  mov 0x8863c,r9
ram:0007d5c4  mov 0x1,r17
ram:0007d5c6  st.w r17,0x0[sp]
ram:0007d5ca  mov 0xd14a8,r8
ram:0007d5d0  jarl 0x0007d416,lp
ram:0007d5d4  ld.w 0x4[sp],lp
ram:0007d5d8  add 0x8,sp
ram:0007d5da  jmp [lp]
*/

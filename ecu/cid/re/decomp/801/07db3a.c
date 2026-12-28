// CTestPageCc_Line1 @ ram:0007db3a  (44 bytes)

/* Bus: warnings on the bus */

void CTestPageCc_Line1(undefined4 param_1,undefined4 param_2)

{
  CTestPageCc_PrintLine(param_1,param_2,&DAT_ram_000d24fc,CFuCC_GetSignalBits,1);
  return;
}


/* ---- disassembly ----
ram:0007db3a  add -0x8,sp
ram:0007db3c  st.w lp,0x4[sp]
ram:0007db40  mov r6,r10
ram:0007db42  mov r7,r11
ram:0007db44  mov r10,r6
ram:0007db46  mov r11,r7
ram:0007db48  mov 0x890ea,r9
ram:0007db4e  mov 0x1,r17
ram:0007db50  st.w r17,0x0[sp]
ram:0007db54  mov 0xd24fc,r8
ram:0007db5a  jarl 0x0007d9a0,lp
ram:0007db5e  ld.w 0x4[sp],lp
ram:0007db62  add 0x8,sp
ram:0007db64  jmp [lp]
*/

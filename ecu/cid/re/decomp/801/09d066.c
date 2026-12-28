// CSettingsScreen_SendHeader @ ram:0009d066  (36 bytes)

/* Header line */

undefined2 CSettingsScreen_SendHeader(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = CWodTitleItem_Build(param_1 + 0x6058,4,param_2);
  return uVar1;
}


/* ---- disassembly ----
ram:0009d066  add -0x4,sp
ram:0009d068  st.w lp,0x0[sp]
ram:0009d06c  mov r6,r10
ram:0009d06e  mov r7,r11
ram:0009d070  movea 0x6058,r10,r6
ram:0009d074  mov r11,r8
ram:0009d076  mov 0x4,r7
ram:0009d078  jarl 0x0008b15c,lp
ram:0009d07c  mov r10,r11
ram:0009d07e  zxh r11
ram:0009d080  mov r11,r10
ram:0009d082  ld.w 0x0[sp],lp
ram:0009d086  add 0x4,sp
ram:0009d088  jmp [lp]
*/

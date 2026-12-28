// CSettingsScreen_SendHeader @ ram:0009c1b4  (36 bytes)

/* Header line */

undefined2 CSettingsScreen_SendHeader(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = CWodTitleItem_Build(param_1 + 0x6058,4,param_2);
  return uVar1;
}


/* ---- disassembly ----
ram:0009c1b4  add -0x4,sp
ram:0009c1b6  st.w lp,0x0[sp]
ram:0009c1ba  mov r6,r10
ram:0009c1bc  mov r7,r11
ram:0009c1be  movea 0x6058,r10,r6
ram:0009c1c2  mov r11,r8
ram:0009c1c4  mov 0x4,r7
ram:0009c1c6  jarl 0x0008a6ae,lp
ram:0009c1ca  mov r10,r11
ram:0009c1cc  zxh r11
ram:0009c1ce  mov r11,r10
ram:0009c1d0  ld.w 0x0[sp],lp
ram:0009c1d4  add 0x4,sp
ram:0009c1d6  jmp [lp]
*/

// CSettingsRootScreen_SendHeader @ ram:0009bc48  (36 bytes)

/* Header line */

undefined2 CSettingsRootScreen_SendHeader(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = CWodTitleItem_Build(param_1 + 0x1490,4,param_2);
  return uVar1;
}


/* ---- disassembly ----
ram:0009bc48  add -0x4,sp
ram:0009bc4a  st.w lp,0x0[sp]
ram:0009bc4e  mov r6,r10
ram:0009bc50  mov r7,r11
ram:0009bc52  movea 0x1490,r10,r6
ram:0009bc56  mov r11,r8
ram:0009bc58  mov 0x4,r7
ram:0009bc5a  jarl 0x0008a6ae,lp
ram:0009bc5e  mov r10,r11
ram:0009bc60  zxh r11
ram:0009bc62  mov r11,r10
ram:0009bc64  ld.w 0x0[sp],lp
ram:0009bc68  add 0x4,sp
ram:0009bc6a  jmp [lp]
*/

// CSettingsRootScreen_SendHeader @ ram:0009cafa  (36 bytes)

/* Header line */

undefined2 CSettingsRootScreen_SendHeader(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = CWodTitleItem_Build(param_1 + 0x1490,4,param_2);
  return uVar1;
}


/* ---- disassembly ----
ram:0009cafa  add -0x4,sp
ram:0009cafc  st.w lp,0x0[sp]
ram:0009cb00  mov r6,r10
ram:0009cb02  mov r7,r11
ram:0009cb04  movea 0x1490,r10,r6
ram:0009cb08  mov r11,r8
ram:0009cb0a  mov 0x4,r7
ram:0009cb0c  jarl 0x0008b15c,lp
ram:0009cb10  mov r10,r11
ram:0009cb12  zxh r11
ram:0009cb14  mov r11,r10
ram:0009cb16  ld.w 0x0[sp],lp
ram:0009cb1a  add 0x4,sp
ram:0009cb1c  jmp [lp]
*/

// CTestPageCc_ToSeconds @ ram:0007de02  (42 bytes)

/* Units of 2.5 s to s and 0.1 s */

uint CTestPageCc_ToSeconds(undefined4 param_1,undefined2 *param_2,undefined1 *param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = (param_4 & 0xff) * 0x19;
  *param_2 = (short)(uVar1 / 10);
  *param_3 = (char)(uVar1 % 10);
  return uVar1 / 10;
}


/* ---- disassembly ----
ram:0007de02  zxb r9
ram:0007de04  mulhi 0x19,r9,r17
ram:0007de08  mov r17,r16
ram:0007de0a  zxh r16
ram:0007de0c  mov r16,r10
ram:0007de0e  mov 0xa,r14
ram:0007de10  mov r10,r15
ram:0007de12  divh r14,r15
ram:0007de14  mov r15,r13
ram:0007de16  zxh r13
ram:0007de18  st.h r13,0x0[r7]
ram:0007de1c  mov 0xa,r11
ram:0007de1e  divh r11,r10,r12
ram:0007de22  mov r12,r17
ram:0007de24  zxb r17
ram:0007de26  st.b r17,0x0[r8]
ram:0007de2a  jmp [lp]
*/

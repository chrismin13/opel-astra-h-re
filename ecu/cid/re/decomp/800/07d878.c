// CTestPageCc_ToSeconds @ ram:0007d878  (42 bytes)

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
ram:0007d878  zxb r9
ram:0007d87a  mulhi 0x19,r9,r17
ram:0007d87e  mov r17,r16
ram:0007d880  zxh r16
ram:0007d882  mov r16,r10
ram:0007d884  mov 0xa,r14
ram:0007d886  mov r10,r15
ram:0007d888  divh r14,r15
ram:0007d88a  mov r15,r13
ram:0007d88c  zxh r13
ram:0007d88e  st.h r13,0x0[r7]
ram:0007d892  mov 0xa,r11
ram:0007d894  divh r11,r10,r12
ram:0007d898  mov r12,r17
ram:0007d89a  zxb r17
ram:0007d89c  st.b r17,0x0[r8]
ram:0007d8a0  jmp [lp]
*/

// FUN_ram_0007f16c @ ram:0007f16c  (42 bytes)

uint FUN_ram_0007f16c(undefined4 param_1,undefined2 *param_2,undefined1 *param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = (param_4 & 0xff) * 0x19;
  *param_2 = (short)(uVar1 / 10);
  *param_3 = (char)(uVar1 % 10);
  return uVar1 / 10;
}


/* ---- disassembly ----
ram:0007f16c  zxb r9
ram:0007f16e  mulhi 0x19,r9,r17
ram:0007f172  mov r17,r16
ram:0007f174  zxh r16
ram:0007f176  mov r16,r10
ram:0007f178  mov 0xa,r14
ram:0007f17a  mov r10,r15
ram:0007f17c  divh r14,r15
ram:0007f17e  mov r15,r13
ram:0007f180  zxh r13
ram:0007f182  st.h r13,0x0[r7]
ram:0007f186  mov 0xa,r11
ram:0007f188  divh r11,r10,r12
ram:0007f18c  mov r12,r17
ram:0007f18e  zxb r17
ram:0007f190  st.b r17,0x0[r8]
ram:0007f194  jmp [lp]
*/

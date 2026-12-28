// FUN_ram_0007f60e @ ram:0007f60e  (42 bytes)

uint FUN_ram_0007f60e(undefined4 param_1,undefined2 *param_2,undefined1 *param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = (param_4 & 0xff) * 0x19;
  *param_2 = (short)(uVar1 / 10);
  *param_3 = (char)(uVar1 % 10);
  return uVar1 / 10;
}


/* ---- disassembly ----
ram:0007f60e  zxb r9
ram:0007f610  mulhi 0x19,r9,r17
ram:0007f614  mov r17,r16
ram:0007f616  zxh r16
ram:0007f618  mov r16,r10
ram:0007f61a  mov 0xa,r14
ram:0007f61c  mov r10,r15
ram:0007f61e  divh r14,r15
ram:0007f620  mov r15,r13
ram:0007f622  zxh r13
ram:0007f624  st.h r13,0x0[r7]
ram:0007f628  mov 0xa,r11
ram:0007f62a  divh r11,r10,r12
ram:0007f62e  mov r12,r17
ram:0007f630  zxb r17
ram:0007f632  st.b r17,0x0[r8]
ram:0007f636  jmp [lp]
*/

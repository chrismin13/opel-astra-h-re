// FUN_ram_00087dbe @ ram:00087dbe  (52 bytes)

void FUN_ram_00087dbe(uint param_1,undefined1 *param_2,undefined1 *param_3)

{
  uint uVar1;
  
  uVar1 = ((param_1 & 0xffff) + 5) / 10;
  *param_2 = (char)(uVar1 / 10);
  *param_3 = (char)(uVar1 % 10);
  return;
}


/* ---- disassembly ----
ram:00087dbe  zxh r6
ram:00087dc0  mov r6,r17
ram:00087dc2  addi 0x5,r17,r16
ram:00087dc6  mov 0xa,r14
ram:00087dc8  mov r16,r13
ram:00087dca  divh r14,r13
ram:00087dcc  mov r13,r15
ram:00087dce  mov r15,r12
ram:00087dd0  zxh r12
ram:00087dd2  mov 0xa,r10
ram:00087dd4  mov r12,r11
ram:00087dd6  divh r10,r11
ram:00087dd8  mov r11,r17
ram:00087dda  zxb r17
ram:00087ddc  st.b r17,0x0[r7]
ram:00087de0  mov 0xa,r15
ram:00087de2  mov r12,r14
ram:00087de4  divh r15,r14,r16
ram:00087de8  mov r16,r13
ram:00087dea  zxb r13
ram:00087dec  st.b r13,0x0[r8]
ram:00087df0  jmp [lp]
*/

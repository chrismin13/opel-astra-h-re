// CFuCC_GetEntry @ ram:00088daa  (40 bytes)

/* Entry of message 1-46 */

int CFuCC_GetEntry(int param_1,uint param_2)

{
  int iVar1;
  
  param_2 = param_2 & 0xff;
  if ((param_2 == 0) || (0x2e < param_2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 * 0x18 + param_1 + 0x598;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00088daa  zxb r7
ram:00088dac  mov r7,r17
ram:00088dae  cmp 0x1,r17
ram:00088db0  bc 0x00088dcc
ram:00088db2  mov r7,r16
ram:00088db4  addi -0x2f,r16,r0
ram:00088db8  bc 0x00088dcc
ram:00088dba  movea 0x5b0,r6,r14
ram:00088dbe  addi -0x18,r14,r15
ram:00088dc2  mulhi 0x18,r7,r13
ram:00088dc6  mov r13,r11
ram:00088dc8  add r15,r11
ram:00088dca  br 0x00088dce
ram:00088dcc  LAB_ram_00088dcc: mov 0x0,r11
ram:00088dce  LAB_ram_00088dce: mov r11,r10
ram:00088dd0  jmp [lp]
*/

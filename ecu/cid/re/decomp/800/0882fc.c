// CFuCC_GetEntry @ ram:000882fc  (40 bytes)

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
ram:000882fc  zxb r7
ram:000882fe  mov r7,r17
ram:00088300  cmp 0x1,r17
ram:00088302  bc 0x0008831e
ram:00088304  mov r7,r16
ram:00088306  addi -0x2f,r16,r0
ram:0008830a  bc 0x0008831e
ram:0008830c  movea 0x5b0,r6,r14
ram:00088310  addi -0x18,r14,r15
ram:00088314  mulhi 0x18,r7,r13
ram:00088318  mov r13,r11
ram:0008831a  add r15,r11
ram:0008831c  br 0x00088320
ram:0008831e  LAB_ram_0008831e: mov 0x0,r11
ram:00088320  LAB_ram_00088320: mov r11,r10
ram:00088322  jmp [lp]
*/

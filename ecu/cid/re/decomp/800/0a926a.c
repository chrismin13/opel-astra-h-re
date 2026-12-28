// to_bcd_2 @ ram:000a926a  (56 bytes)

/* Binary to BCD, at most 99 */

uint to_bcd_2(uint param_1)

{
  uint uVar1;
  
  param_1 = param_1 & 0xff;
  if (param_1 < 100) {
    uVar1 = param_1 % 10 + (param_1 / 10) * 0x10 & 0xff;
  }
  else {
    uVar1 = 0x99;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a926a  zxb r6
ram:000a926c  mov r6,r17
ram:000a926e  addi -0x64,r17,r0
ram:000a9272  bnc 0x000a927a
ram:000a9274  movea 0x99,r0,r11
ram:000a9278  br 0x000a929e
ram:000a927a  LAB_ram_000a927a: mov 0xa,r15
ram:000a927c  mov r6,r14
ram:000a927e  divh r15,r14
ram:000a9280  mov r14,r16
ram:000a9282  mov r16,r12
ram:000a9284  shl 0x4,r12
ram:000a9286  mov r12,r13
ram:000a9288  mov 0xa,r10
ram:000a928a  mov r6,r17
ram:000a928c  divh r10,r17,r11
ram:000a9290  mov r11,r16
ram:000a9292  add r13,r16
ram:000a9294  mov r16,r15
ram:000a9296  zxb r15
ram:000a9298  mov r15,r14
ram:000a929a  mov r14,r11
ram:000a929c  zxb r11
ram:000a929e  LAB_ram_000a929e: mov r11,r10
ram:000a92a0  jmp [lp]
*/

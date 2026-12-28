// to_bcd_2 @ ram:000aa11c  (56 bytes)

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
ram:000aa11c  zxb r6
ram:000aa11e  mov r6,r17
ram:000aa120  addi -0x64,r17,r0
ram:000aa124  bnc 0x000aa12c
ram:000aa126  movea 0x99,r0,r11
ram:000aa12a  br 0x000aa150
ram:000aa12c  LAB_ram_000aa12c: mov 0xa,r15
ram:000aa12e  mov r6,r14
ram:000aa130  divh r15,r14
ram:000aa132  mov r14,r16
ram:000aa134  mov r16,r12
ram:000aa136  shl 0x4,r12
ram:000aa138  mov r12,r13
ram:000aa13a  mov 0xa,r10
ram:000aa13c  mov r6,r17
ram:000aa13e  divh r10,r17,r11
ram:000aa142  mov r11,r16
ram:000aa144  add r13,r16
ram:000aa146  mov r16,r15
ram:000aa148  zxb r15
ram:000aa14a  mov r15,r14
ram:000aa14c  mov r14,r11
ram:000aa14e  zxb r11
ram:000aa150  LAB_ram_000aa150: mov r11,r10
ram:000aa152  jmp [lp]
*/

// to_bcd3 @ ram:000aa154  (70 bytes)

/* Binary to BCD, three digits */

int to_bcd3(uint param_1)

{
  param_1 = param_1 & 0xff;
  return param_1 % 10 + ((param_1 % 100) / 10) * 0x10 + (param_1 / 100) * 0x100;
}


/* ---- disassembly ----
ram:000aa154  zxb r6
ram:000aa156  movea 0x64,r0,r16
ram:000aa15a  mov r6,r15
ram:000aa15c  divh r16,r15
ram:000aa15e  mov r15,r17
ram:000aa160  mov r17,r13
ram:000aa162  shl 0x8,r13
ram:000aa164  mov r13,r14
ram:000aa166  movea 0x64,r0,r11
ram:000aa16a  mov r6,r10
ram:000aa16c  divh r11,r10,r12
ram:000aa170  mov 0xa,r16
ram:000aa172  mov r12,r17
ram:000aa174  divh r16,r17
ram:000aa176  mov r17,r13
ram:000aa178  shl 0x4,r13
ram:000aa17a  mov r13,r15
ram:000aa17c  mov r15,r12
ram:000aa17e  add r14,r12
ram:000aa180  mov 0xa,r10
ram:000aa182  mov r6,r17
ram:000aa184  divh r10,r17,r11
ram:000aa188  mov r11,r16
ram:000aa18a  add r12,r16
ram:000aa18c  mov r16,r15
ram:000aa18e  zxh r15
ram:000aa190  mov r15,r14
ram:000aa192  mov r14,r11
ram:000aa194  zxh r11
ram:000aa196  mov r11,r10
ram:000aa198  jmp [lp]
*/

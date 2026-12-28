// days_before_year @ ram:000a8c36  (56 bytes)

/* (year) */

int days_before_year(uint param_1)

{
  param_1 = param_1 & 0xffff;
  return param_1 / 400 + (((param_1 >> 2) + param_1 * 0x16d) - param_1 / 100);
}


/* ---- disassembly ----
ram:000a8c36  zxh r6
ram:000a8c38  movea 0x16d,r0,r15
ram:000a8c3c  mov r15,r16
ram:000a8c3e  mul r6,r16,r0
ram:000a8c42  mov r16,r17
ram:000a8c44  mov r6,r14
ram:000a8c46  shr 0x2,r14
ram:000a8c48  mov r14,r13
ram:000a8c4a  mov r13,r12
ram:000a8c4c  add r17,r12
ram:000a8c4e  movea 0x64,r0,r10
ram:000a8c52  mov r6,r17
ram:000a8c54  divh r10,r17
ram:000a8c56  mov r17,r11
ram:000a8c58  mov r12,r16
ram:000a8c5a  sub r11,r16
ram:000a8c5c  movea 0x190,r0,r14
ram:000a8c60  mov r6,r13
ram:000a8c62  divh r14,r13
ram:000a8c64  mov r13,r15
ram:000a8c66  mov r15,r11
ram:000a8c68  add r16,r11
ram:000a8c6a  mov r11,r10
ram:000a8c6c  jmp [lp]
*/

// to_bcd3 @ ram:000a92a2  (70 bytes)

/* Binary to BCD, three digits */

int to_bcd3(uint param_1)

{
  param_1 = param_1 & 0xff;
  return param_1 % 10 + ((param_1 % 100) / 10) * 0x10 + (param_1 / 100) * 0x100;
}


/* ---- disassembly ----
ram:000a92a2  zxb r6
ram:000a92a4  movea 0x64,r0,r16
ram:000a92a8  mov r6,r15
ram:000a92aa  divh r16,r15
ram:000a92ac  mov r15,r17
ram:000a92ae  mov r17,r13
ram:000a92b0  shl 0x8,r13
ram:000a92b2  mov r13,r14
ram:000a92b4  movea 0x64,r0,r11
ram:000a92b8  mov r6,r10
ram:000a92ba  divh r11,r10,r12
ram:000a92be  mov 0xa,r16
ram:000a92c0  mov r12,r17
ram:000a92c2  divh r16,r17
ram:000a92c4  mov r17,r13
ram:000a92c6  shl 0x4,r13
ram:000a92c8  mov r13,r15
ram:000a92ca  mov r15,r12
ram:000a92cc  add r14,r12
ram:000a92ce  mov 0xa,r10
ram:000a92d0  mov r6,r17
ram:000a92d2  divh r10,r17,r11
ram:000a92d6  mov r11,r16
ram:000a92d8  add r12,r16
ram:000a92da  mov r16,r15
ram:000a92dc  zxh r15
ram:000a92de  mov r15,r14
ram:000a92e0  mov r14,r11
ram:000a92e2  zxh r11
ram:000a92e4  mov r11,r10
ram:000a92e6  jmp [lp]
*/

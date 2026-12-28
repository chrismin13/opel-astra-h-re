// to_bcd @ ram:000a6598  (42 bytes)

/* Binary to BCD */

uint to_bcd(uint param_1)

{
  return ((param_1 & 0xff) / 10) * 0x10 + (param_1 & 0xff) % 10 & 0xff;
}


/* ---- disassembly ----
ram:000a6598  zxb r6
ram:000a659a  mov 0xa,r16
ram:000a659c  mov r6,r15
ram:000a659e  divh r16,r15,r17
ram:000a65a2  mov 0xa,r13
ram:000a65a4  mov r6,r12
ram:000a65a6  divh r13,r12
ram:000a65a8  mov r12,r14
ram:000a65aa  mov r14,r10
ram:000a65ac  shl 0x4,r10
ram:000a65ae  mov r10,r11
ram:000a65b0  mov r11,r16
ram:000a65b2  add r17,r16
ram:000a65b4  mov r16,r15
ram:000a65b6  zxb r15
ram:000a65b8  mov r15,r14
ram:000a65ba  mov r14,r11
ram:000a65bc  zxb r11
ram:000a65be  mov r11,r10
ram:000a65c0  jmp [lp]
*/

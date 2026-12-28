// to_bcd @ ram:000a56e6  (42 bytes)

/* Binary to BCD */

uint to_bcd(uint param_1)

{
  return ((param_1 & 0xff) / 10) * 0x10 + (param_1 & 0xff) % 10 & 0xff;
}


/* ---- disassembly ----
ram:000a56e6  zxb r6
ram:000a56e8  mov 0xa,r16
ram:000a56ea  mov r6,r15
ram:000a56ec  divh r16,r15,r17
ram:000a56f0  mov 0xa,r13
ram:000a56f2  mov r6,r12
ram:000a56f4  divh r13,r12
ram:000a56f6  mov r12,r14
ram:000a56f8  mov r14,r10
ram:000a56fa  shl 0x4,r10
ram:000a56fc  mov r10,r11
ram:000a56fe  mov r11,r16
ram:000a5700  add r17,r16
ram:000a5702  mov r16,r15
ram:000a5704  zxb r15
ram:000a5706  mov r15,r14
ram:000a5708  mov r14,r11
ram:000a570a  zxb r11
ram:000a570c  mov r11,r10
ram:000a570e  jmp [lp]
*/

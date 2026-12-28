// from_bcd_2 @ ram:000a9242  (40 bytes)

/* BCD to binary */

uint from_bcd_2(uint param_1)

{
  return (param_1 & 0xf) + ((param_1 & 0xff) >> 4) * 10 & 0xff;
}


/* ---- disassembly ----
ram:000a9242  zxb r6
ram:000a9244  mov r6,r17
ram:000a9246  shr 0x4,r17
ram:000a9248  mov r17,r16
ram:000a924a  mov r16,r14
ram:000a924c  mul 0xa,r14,r0
ram:000a9250  mov r14,r15
ram:000a9252  andi 0xf,r6,r13
ram:000a9256  mov r13,r12
ram:000a9258  mov r12,r11
ram:000a925a  add r15,r11
ram:000a925c  mov r11,r10
ram:000a925e  zxb r10
ram:000a9260  mov r10,r17
ram:000a9262  mov r17,r11
ram:000a9264  zxb r11
ram:000a9266  mov r11,r10
ram:000a9268  jmp [lp]
*/

// from_bcd @ ram:000a65c2  (40 bytes)

/* BCD to binary */

uint from_bcd(uint param_1)

{
  return ((param_1 & 0xff) >> 4) * 10 + (param_1 & 0xf) & 0xff;
}


/* ---- disassembly ----
ram:000a65c2  zxb r6
ram:000a65c4  andi 0xf,r6,r17
ram:000a65c8  mov r17,r16
ram:000a65ca  mov r6,r15
ram:000a65cc  shr 0x4,r15
ram:000a65ce  mov r15,r14
ram:000a65d0  mov r14,r12
ram:000a65d2  mul 0xa,r12,r0
ram:000a65d6  mov r12,r13
ram:000a65d8  mov r13,r11
ram:000a65da  add r16,r11
ram:000a65dc  mov r11,r10
ram:000a65de  zxb r10
ram:000a65e0  mov r10,r17
ram:000a65e2  mov r17,r11
ram:000a65e4  zxb r11
ram:000a65e6  mov r11,r10
ram:000a65e8  jmp [lp]
*/

// from_bcd @ ram:000a5710  (40 bytes)

/* BCD to binary */

uint from_bcd(uint param_1)

{
  return ((param_1 & 0xff) >> 4) * 10 + (param_1 & 0xf) & 0xff;
}


/* ---- disassembly ----
ram:000a5710  zxb r6
ram:000a5712  andi 0xf,r6,r17
ram:000a5716  mov r17,r16
ram:000a5718  mov r6,r15
ram:000a571a  shr 0x4,r15
ram:000a571c  mov r15,r14
ram:000a571e  mov r14,r12
ram:000a5720  mul 0xa,r12,r0
ram:000a5724  mov r12,r13
ram:000a5726  mov r13,r11
ram:000a5728  add r16,r11
ram:000a572a  mov r11,r10
ram:000a572c  zxb r10
ram:000a572e  mov r10,r17
ram:000a5730  mov r17,r11
ram:000a5732  zxb r11
ram:000a5734  mov r11,r10
ram:000a5736  jmp [lp]
*/

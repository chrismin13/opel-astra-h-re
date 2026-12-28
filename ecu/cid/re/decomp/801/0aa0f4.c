// from_bcd_2 @ ram:000aa0f4  (40 bytes)

/* BCD to binary */

uint from_bcd_2(uint param_1)

{
  return (param_1 & 0xf) + ((param_1 & 0xff) >> 4) * 10 & 0xff;
}


/* ---- disassembly ----
ram:000aa0f4  zxb r6
ram:000aa0f6  mov r6,r17
ram:000aa0f8  shr 0x4,r17
ram:000aa0fa  mov r17,r16
ram:000aa0fc  mov r16,r14
ram:000aa0fe  mul 0xa,r14,r0
ram:000aa102  mov r14,r15
ram:000aa104  andi 0xf,r6,r13
ram:000aa108  mov r13,r12
ram:000aa10a  mov r12,r11
ram:000aa10c  add r15,r11
ram:000aa10e  mov r11,r10
ram:000aa110  zxb r10
ram:000aa112  mov r10,r17
ram:000aa114  mov r17,r11
ram:000aa116  zxb r11
ram:000aa118  mov r11,r10
ram:000aa11a  jmp [lp]
*/

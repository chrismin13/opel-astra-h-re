// bit_mask @ ram:00024e00  (28 bytes)

/* (n) 1 << n */

uint bit_mask(uint param_1)

{
  return 1 << (param_1 & 0x1f) & 0xffff;
}


/* ---- disassembly ----
ram:00024e00  zxb r6
ram:00024e02  mov 0x1,r10
ram:00024e04  mov r10,r17
ram:00024e06  mov r6,r16
ram:00024e08  mov r17,r15
ram:00024e0a  shl r16,r15
ram:00024e0e  mov r15,r14
ram:00024e10  zxh r14
ram:00024e12  mov r14,r13
ram:00024e14  mov r13,r11
ram:00024e16  zxh r11
ram:00024e18  mov r11,r10
ram:00024e1a  jmp [lp]
*/

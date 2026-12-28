// bit_mask @ ram:00024dee  (28 bytes)

/* (n) 1 << n */

uint bit_mask(uint param_1)

{
  return 1 << (param_1 & 0x1f) & 0xffff;
}


/* ---- disassembly ----
ram:00024dee  zxb r6
ram:00024df0  mov 0x1,r10
ram:00024df2  mov r10,r17
ram:00024df4  mov r6,r16
ram:00024df6  mov r17,r15
ram:00024df8  shl r16,r15
ram:00024dfc  mov r15,r14
ram:00024dfe  zxh r14
ram:00024e00  mov r14,r13
ram:00024e02  mov r13,r11
ram:00024e04  zxh r11
ram:00024e06  mov r11,r10
ram:00024e08  jmp [lp]
*/

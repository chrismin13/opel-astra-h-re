// FUN_ram_00024f94 @ ram:00024f94  (28 bytes)

uint FUN_ram_00024f94(uint param_1)

{
  return 1 << (param_1 & 0x1f) & 0xffff;
}


/* ---- disassembly ----
ram:00024f94  zxb r6
ram:00024f96  mov 0x1,r10
ram:00024f98  mov r10,r17
ram:00024f9a  mov r6,r16
ram:00024f9c  mov r17,r15
ram:00024f9e  shl r16,r15
ram:00024fa2  mov r15,r14
ram:00024fa4  zxh r14
ram:00024fa6  mov r14,r13
ram:00024fa8  mov r13,r11
ram:00024faa  zxh r11
ram:00024fac  mov r11,r10
ram:00024fae  jmp [lp]
*/

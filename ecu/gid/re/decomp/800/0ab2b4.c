// FUN_ram_000ab2b4 @ ram:000ab2b4  (70 bytes)

int FUN_ram_000ab2b4(uint param_1)

{
  param_1 = param_1 & 0xff;
  return param_1 % 10 + ((param_1 % 100) / 10) * 0x10 + (param_1 / 100) * 0x100;
}


/* ---- disassembly ----
ram:000ab2b4  zxb r6
ram:000ab2b6  movea 0x64,r0,r16
ram:000ab2ba  mov r6,r15
ram:000ab2bc  divh r16,r15
ram:000ab2be  mov r15,r17
ram:000ab2c0  mov r17,r13
ram:000ab2c2  shl 0x8,r13
ram:000ab2c4  mov r13,r14
ram:000ab2c6  movea 0x64,r0,r11
ram:000ab2ca  mov r6,r10
ram:000ab2cc  divh r11,r10,r12
ram:000ab2d0  mov 0xa,r16
ram:000ab2d2  mov r12,r17
ram:000ab2d4  divh r16,r17
ram:000ab2d6  mov r17,r13
ram:000ab2d8  shl 0x4,r13
ram:000ab2da  mov r13,r15
ram:000ab2dc  mov r15,r12
ram:000ab2de  add r14,r12
ram:000ab2e0  mov 0xa,r10
ram:000ab2e2  mov r6,r17
ram:000ab2e4  divh r10,r17,r11
ram:000ab2e8  mov r11,r16
ram:000ab2ea  add r12,r16
ram:000ab2ec  mov r16,r15
ram:000ab2ee  zxh r15
ram:000ab2f0  mov r15,r14
ram:000ab2f2  mov r14,r11
ram:000ab2f4  zxh r11
ram:000ab2f6  mov r11,r10
ram:000ab2f8  jmp [lp]
*/

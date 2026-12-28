// FUN_ram_000ac172 @ ram:000ac172  (70 bytes)

int FUN_ram_000ac172(uint param_1)

{
  param_1 = param_1 & 0xff;
  return param_1 % 10 + ((param_1 % 100) / 10) * 0x10 + (param_1 / 100) * 0x100;
}


/* ---- disassembly ----
ram:000ac172  zxb r6
ram:000ac174  movea 0x64,r0,r16
ram:000ac178  mov r6,r15
ram:000ac17a  divh r16,r15
ram:000ac17c  mov r15,r17
ram:000ac17e  mov r17,r13
ram:000ac180  shl 0x8,r13
ram:000ac182  mov r13,r14
ram:000ac184  movea 0x64,r0,r11
ram:000ac188  mov r6,r10
ram:000ac18a  divh r11,r10,r12
ram:000ac18e  mov 0xa,r16
ram:000ac190  mov r12,r17
ram:000ac192  divh r16,r17
ram:000ac194  mov r17,r13
ram:000ac196  shl 0x4,r13
ram:000ac198  mov r13,r15
ram:000ac19a  mov r15,r12
ram:000ac19c  add r14,r12
ram:000ac19e  mov 0xa,r10
ram:000ac1a0  mov r6,r17
ram:000ac1a2  divh r10,r17,r11
ram:000ac1a6  mov r11,r16
ram:000ac1a8  add r12,r16
ram:000ac1aa  mov r16,r15
ram:000ac1ac  zxh r15
ram:000ac1ae  mov r15,r14
ram:000ac1b0  mov r14,r11
ram:000ac1b2  zxh r11
ram:000ac1b4  mov r11,r10
ram:000ac1b6  jmp [lp]
*/

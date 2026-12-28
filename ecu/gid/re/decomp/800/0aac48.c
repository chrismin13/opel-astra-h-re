// FUN_ram_000aac48 @ ram:000aac48  (56 bytes)

int FUN_ram_000aac48(uint param_1)

{
  param_1 = param_1 & 0xffff;
  return param_1 / 400 + (((param_1 >> 2) + param_1 * 0x16d) - param_1 / 100);
}


/* ---- disassembly ----
ram:000aac48  zxh r6
ram:000aac4a  movea 0x16d,r0,r15
ram:000aac4e  mov r15,r16
ram:000aac50  mul r6,r16,r0
ram:000aac54  mov r16,r17
ram:000aac56  mov r6,r14
ram:000aac58  shr 0x2,r14
ram:000aac5a  mov r14,r13
ram:000aac5c  mov r13,r12
ram:000aac5e  add r17,r12
ram:000aac60  movea 0x64,r0,r10
ram:000aac64  mov r6,r17
ram:000aac66  divh r10,r17
ram:000aac68  mov r17,r11
ram:000aac6a  mov r12,r16
ram:000aac6c  sub r11,r16
ram:000aac6e  movea 0x190,r0,r14
ram:000aac72  mov r6,r13
ram:000aac74  divh r14,r13
ram:000aac76  mov r13,r15
ram:000aac78  mov r15,r11
ram:000aac7a  add r16,r11
ram:000aac7c  mov r11,r10
ram:000aac7e  jmp [lp]
*/

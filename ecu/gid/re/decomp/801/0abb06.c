// FUN_ram_000abb06 @ ram:000abb06  (56 bytes)

int FUN_ram_000abb06(uint param_1)

{
  param_1 = param_1 & 0xffff;
  return param_1 / 400 + (((param_1 >> 2) + param_1 * 0x16d) - param_1 / 100);
}


/* ---- disassembly ----
ram:000abb06  zxh r6
ram:000abb08  movea 0x16d,r0,r15
ram:000abb0c  mov r15,r16
ram:000abb0e  mul r6,r16,r0
ram:000abb12  mov r16,r17
ram:000abb14  mov r6,r14
ram:000abb16  shr 0x2,r14
ram:000abb18  mov r14,r13
ram:000abb1a  mov r13,r12
ram:000abb1c  add r17,r12
ram:000abb1e  movea 0x64,r0,r10
ram:000abb22  mov r6,r17
ram:000abb24  divh r10,r17
ram:000abb26  mov r17,r11
ram:000abb28  mov r12,r16
ram:000abb2a  sub r11,r16
ram:000abb2c  movea 0x190,r0,r14
ram:000abb30  mov r6,r13
ram:000abb32  divh r14,r13
ram:000abb34  mov r13,r15
ram:000abb36  mov r15,r11
ram:000abb38  add r16,r11
ram:000abb3a  mov r11,r10
ram:000abb3c  jmp [lp]
*/

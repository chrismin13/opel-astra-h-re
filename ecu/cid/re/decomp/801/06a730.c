// eeprom_chip_address @ ram:0006a730  (36 bytes)

/* Logical address a -> a + 2 (a / 30) + 32 */

uint eeprom_chip_address(uint param_1)

{
  return (param_1 & 0xffff) + ((param_1 & 0xffff) / 0x1e) * 2 + 0x20 & 0xffff;
}


/* ---- disassembly ----
ram:0006a730  zxh r6
ram:0006a732  mov r6,r10
ram:0006a734  movea 0x1e,r0,r16
ram:0006a738  mov r6,r15
ram:0006a73a  divh r16,r15
ram:0006a73c  mov r15,r17
ram:0006a73e  mov r17,r13
ram:0006a740  shl 0x1,r13
ram:0006a742  mov r13,r14
ram:0006a744  addi 0x20,r14,r12
ram:0006a748  add r12,r10
ram:0006a74a  zxh r10
ram:0006a74c  mov r10,r11
ram:0006a74e  zxh r11
ram:0006a750  mov r11,r10
ram:0006a752  jmp [lp]
*/

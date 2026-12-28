// eeprom_chip_address @ ram:0006a5a2  (36 bytes)

/* Logical address a -> a + 2 (a / 30) + 32 */

uint eeprom_chip_address(uint param_1)

{
  return (param_1 & 0xffff) + ((param_1 & 0xffff) / 0x1e) * 2 + 0x20 & 0xffff;
}


/* ---- disassembly ----
ram:0006a5a2  zxh r6
ram:0006a5a4  mov r6,r10
ram:0006a5a6  movea 0x1e,r0,r16
ram:0006a5aa  mov r6,r15
ram:0006a5ac  divh r16,r15
ram:0006a5ae  mov r15,r17
ram:0006a5b0  mov r17,r13
ram:0006a5b2  shl 0x1,r13
ram:0006a5b4  mov r13,r14
ram:0006a5b6  addi 0x20,r14,r12
ram:0006a5ba  add r12,r10
ram:0006a5bc  zxh r10
ram:0006a5be  mov r10,r11
ram:0006a5c0  zxh r11
ram:0006a5c2  mov r11,r10
ram:0006a5c4  jmp [lp]
*/

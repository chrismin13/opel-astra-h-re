// eeprom_delphi_mark @ ram:0006a6c4  (32 bytes)

/* Chip byte 0x1F = 0xA5 */

bool eeprom_delphi_mark(void)

{
  return DAT_ram_03ffa193 == -0x5b;
}


/* ---- disassembly ----
ram:0006a6c4  mov 0x3ffa174,r16
ram:0006a6ca  addi 0x1f,r16,r17
ram:0006a6ce  ld.bu 0x0[r17],r15
ram:0006a6d2  addi -0xa5,r15,r0
ram:0006a6d6  setfe r10
ram:0006a6da  mov r10,r14
ram:0006a6dc  mov r14,r11
ram:0006a6de  zxb r11
ram:0006a6e0  mov r11,r10
ram:0006a6e2  jmp [lp]
*/

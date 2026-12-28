// eeprom_delphi_mark @ ram:0006a536  (32 bytes)

/* Chip byte 0x1F = 0xA5 */

bool eeprom_delphi_mark(void)

{
  return DAT_ram_03ffa193 == -0x5b;
}


/* ---- disassembly ----
ram:0006a536  mov 0x3ffa174,r16
ram:0006a53c  addi 0x1f,r16,r17
ram:0006a540  ld.bu 0x0[r17],r15
ram:0006a544  addi -0xa5,r15,r0
ram:0006a548  setfe r10
ram:0006a54c  mov r10,r14
ram:0006a54e  mov r14,r11
ram:0006a550  zxb r11
ram:0006a552  mov r11,r10
ram:0006a554  jmp [lp]
*/

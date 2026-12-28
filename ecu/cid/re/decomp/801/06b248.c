// eeprom_get_force @ ram:0006b248  (16 bytes)

/* State of that */

undefined1 eeprom_get_force(void)

{
  return DAT_ram_010808a0;
}


/* ---- disassembly ----
ram:0006b248  movhi 0x108,r0,r17
ram:0006b24c  ld.bu 0x8a0[r17],r17
ram:0006b250  mov r17,r11
ram:0006b252  zxb r11
ram:0006b254  mov r11,r10
ram:0006b256  jmp [lp]
*/

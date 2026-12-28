// eeprom_get_force @ ram:0006b0a4  (16 bytes)

/* State of that */

undefined1 eeprom_get_force(void)

{
  return DAT_ram_010808a0;
}


/* ---- disassembly ----
ram:0006b0a4  movhi 0x108,r0,r17
ram:0006b0a8  ld.bu 0x8a0[r17],r17
ram:0006b0ac  mov r17,r11
ram:0006b0ae  zxb r11
ram:0006b0b0  mov r11,r10
ram:0006b0b2  jmp [lp]
*/

// eeprom_writes_blocked @ ram:0006ad94  (12 bytes)

/* State of that */

undefined4 eeprom_writes_blocked(void)

{
  return DAT_ram_010aa528;
}


/* ---- disassembly ----
ram:0006ad94  movhi 0x10b,r0,r11
ram:0006ad98  ld.w -0x5ad8[r11],r11
ram:0006ad9c  mov r11,r10
ram:0006ad9e  jmp [lp]
*/

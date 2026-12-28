// eeprom_writes_blocked @ ram:0006ac06  (12 bytes)

/* State of that */

undefined4 eeprom_writes_blocked(void)

{
  return DAT_ram_010aa3fc;
}


/* ---- disassembly ----
ram:0006ac06  movhi 0x10b,r0,r11
ram:0006ac0a  ld.w -0x5c04[r11],r11
ram:0006ac0e  mov r11,r10
ram:0006ac10  jmp [lp]
*/

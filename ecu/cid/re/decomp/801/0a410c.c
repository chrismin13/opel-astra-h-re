// eeprom_select @ ram:000a410c  (14 bytes)

/* Chip select P4.6 low */

void eeprom_select(void)

{
  DAT_ram_fffff428 = DAT_ram_fffff428 & 0xbf;
  DAT_ram_fffff448 = DAT_ram_fffff448 & 0xbf;
  DAT_ram_fffff408 = DAT_ram_fffff408 & 0xbf;
  return;
}


/* ---- disassembly ----
ram:000a410c  clr1 0x6,-0xbd8[r0]
ram:000a4110  clr1 0x6,-0xbb8[r0]
ram:000a4114  clr1 0x6,-0xbf8[r0]
ram:000a4118  jmp [lp]
*/

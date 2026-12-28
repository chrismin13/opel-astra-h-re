// eeprom_deselect @ ram:000a411a  (14 bytes)

/* Chip select P4.6 high */

void eeprom_deselect(void)

{
  DAT_ram_fffff428 = DAT_ram_fffff428 & 0xbf;
  DAT_ram_fffff448 = DAT_ram_fffff448 & 0xbf;
  DAT_ram_fffff408 = DAT_ram_fffff408 | 0x40;
  return;
}


/* ---- disassembly ----
ram:000a411a  clr1 0x6,-0xbd8[r0]
ram:000a411e  clr1 0x6,-0xbb8[r0]
ram:000a4122  set1 0x6,-0xbf8[r0]
ram:000a4126  jmp [lp]
*/

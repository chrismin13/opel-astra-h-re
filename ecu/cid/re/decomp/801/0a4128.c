// panel_pin_p4_0_set @ ram:000a4128  (28 bytes)

/* From bit 2 of EEPROM 005 */

void panel_pin_p4_0_set(char param_1)

{
  DAT_ram_fffff428 = DAT_ram_fffff428 & 0xfe;
  DAT_ram_fffff448 = DAT_ram_fffff448 & 0xfe;
  if (param_1 == '\0') {
    DAT_ram_fffff408 = DAT_ram_fffff408 & 0xfe;
  }
  else {
    DAT_ram_fffff408 = DAT_ram_fffff408 | 1;
  }
  return;
}


/* ---- disassembly ----
ram:000a4128  zxb r6
ram:000a412a  clr1 0x0,-0xbd8[r0]
ram:000a412e  clr1 0x0,-0xbb8[r0]
ram:000a4132  mov r6,r17
ram:000a4134  cmp r0,r17
ram:000a4136  be 0x000a413e
ram:000a4138  set1 0x0,-0xbf8[r0]
ram:000a413c  br 0x000a4142
ram:000a413e  LAB_ram_000a413e: clr1 0x0,-0xbf8[r0]
ram:000a4142  LAB_ram_000a4142: jmp [lp]
*/

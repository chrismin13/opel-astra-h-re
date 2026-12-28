// panel_pin_p4_0_set @ ram:000a3276  (28 bytes)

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
ram:000a3276  zxb r6
ram:000a3278  clr1 0x0,-0xbd8[r0]
ram:000a327c  clr1 0x0,-0xbb8[r0]
ram:000a3280  mov r6,r17
ram:000a3282  cmp r0,r17
ram:000a3284  be 0x000a328c
ram:000a3286  set1 0x0,-0xbf8[r0]
ram:000a328a  br 0x000a3290
ram:000a328c  LAB_ram_000a328c: clr1 0x0,-0xbf8[r0]
ram:000a3290  LAB_ram_000a3290: jmp [lp]
*/

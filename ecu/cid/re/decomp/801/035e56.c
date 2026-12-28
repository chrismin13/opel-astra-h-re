// clock_country_mask @ ram:00035e56  (12 bytes)

/* EEPROM 0x8C/0x8D */

undefined2 clock_country_mask(int param_1)

{
  return *(undefined2 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00035e56  ld.hu 0x4[r6],r17
ram:00035e5a  mov r17,r11
ram:00035e5c  zxh r11
ram:00035e5e  mov r11,r10
ram:00035e60  jmp [lp]
*/

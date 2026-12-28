// clock_country_mask @ ram:00035e44  (12 bytes)

/* EEPROM 0x8C/0x8D */

undefined2 clock_country_mask(int param_1)

{
  return *(undefined2 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00035e44  ld.hu 0x4[r6],r17
ram:00035e48  mov r17,r11
ram:00035e4a  zxh r11
ram:00035e4c  mov r11,r10
ram:00035e4e  jmp [lp]
*/

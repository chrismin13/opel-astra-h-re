// clock_offset_min @ ram:00035e86  (12 bytes)

/* EEPROM 0x87, signed */

int clock_offset_min(int param_1)

{
  return (int)*(char *)(param_1 + 9);
}


/* ---- disassembly ----
ram:00035e86  ld.b 0x9[r6],r17
ram:00035e8a  mov r17,r11
ram:00035e8c  sxb r11
ram:00035e8e  mov r11,r10
ram:00035e90  jmp [lp]
*/

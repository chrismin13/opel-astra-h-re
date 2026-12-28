// clock_offset_min @ ram:00035e74  (12 bytes)

/* EEPROM 0x87, signed */

int clock_offset_min(int param_1)

{
  return (int)*(char *)(param_1 + 9);
}


/* ---- disassembly ----
ram:00035e74  ld.b 0x9[r6],r17
ram:00035e78  mov r17,r11
ram:00035e7a  sxb r11
ram:00035e7c  mov r11,r10
ram:00035e7e  jmp [lp]
*/

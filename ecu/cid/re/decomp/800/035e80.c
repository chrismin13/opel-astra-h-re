// clock_offset_hour @ ram:00035e80  (12 bytes)

/* EEPROM 0x88, signed */

int clock_offset_hour(int param_1)

{
  return (int)*(char *)(param_1 + 10);
}


/* ---- disassembly ----
ram:00035e80  ld.b 0xa[r6],r17
ram:00035e84  mov r17,r11
ram:00035e86  sxb r11
ram:00035e88  mov r11,r10
ram:00035e8a  jmp [lp]
*/

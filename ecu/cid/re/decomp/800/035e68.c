// clock_build_day @ ram:00035e68  (12 bytes)

/* From EEPROM 0x116 */

undefined1 clock_build_day(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}


/* ---- disassembly ----
ram:00035e68  ld.bu 0x8[r6],r17
ram:00035e6c  mov r17,r11
ram:00035e6e  zxb r11
ram:00035e70  mov r11,r10
ram:00035e72  jmp [lp]
*/

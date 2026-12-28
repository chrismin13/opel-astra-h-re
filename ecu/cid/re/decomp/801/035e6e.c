// clock_build_month @ ram:00035e6e  (12 bytes)

/* From EEPROM 0x116 */

undefined1 clock_build_month(int param_1)

{
  return *(undefined1 *)(param_1 + 7);
}


/* ---- disassembly ----
ram:00035e6e  ld.bu 0x7[r6],r17
ram:00035e72  mov r17,r11
ram:00035e74  zxb r11
ram:00035e76  mov r11,r10
ram:00035e78  jmp [lp]
*/

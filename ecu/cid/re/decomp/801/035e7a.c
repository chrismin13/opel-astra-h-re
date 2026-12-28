// clock_build_day @ ram:00035e7a  (12 bytes)

/* From EEPROM 0x116 */

undefined1 clock_build_day(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}


/* ---- disassembly ----
ram:00035e7a  ld.bu 0x8[r6],r17
ram:00035e7e  mov r17,r11
ram:00035e80  zxb r11
ram:00035e82  mov r11,r10
ram:00035e84  jmp [lp]
*/

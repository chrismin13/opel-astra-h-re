// clock_build_year @ ram:00035e62  (12 bytes)

/* From EEPROM 0x116 */

undefined1 clock_build_year(int param_1)

{
  return *(undefined1 *)(param_1 + 6);
}


/* ---- disassembly ----
ram:00035e62  ld.bu 0x6[r6],r17
ram:00035e66  mov r17,r11
ram:00035e68  zxb r11
ram:00035e6a  mov r11,r10
ram:00035e6c  jmp [lp]
*/

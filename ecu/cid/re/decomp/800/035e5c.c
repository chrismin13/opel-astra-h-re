// clock_build_month @ ram:00035e5c  (12 bytes)

/* From EEPROM 0x116 */

undefined1 clock_build_month(int param_1)

{
  return *(undefined1 *)(param_1 + 7);
}


/* ---- disassembly ----
ram:00035e5c  ld.bu 0x7[r6],r17
ram:00035e60  mov r17,r11
ram:00035e62  zxb r11
ram:00035e64  mov r11,r10
ram:00035e66  jmp [lp]
*/

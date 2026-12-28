// clock_cfg_gps @ ram:00035e38  (12 bytes)

/* EEPROM 0x8A bit 6 */

undefined1 clock_cfg_gps(int param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


/* ---- disassembly ----
ram:00035e38  ld.bu 0x3[r6],r17
ram:00035e3c  mov r17,r11
ram:00035e3e  zxb r11
ram:00035e40  mov r11,r10
ram:00035e42  jmp [lp]
*/

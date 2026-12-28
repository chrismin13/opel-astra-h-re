// clock_cfg_gps @ ram:00035e4a  (12 bytes)

/* EEPROM 0x8A bit 6 */

undefined1 clock_cfg_gps(int param_1)

{
  return *(undefined1 *)(param_1 + 3);
}


/* ---- disassembly ----
ram:00035e4a  ld.bu 0x3[r6],r17
ram:00035e4e  mov r17,r11
ram:00035e50  zxb r11
ram:00035e52  mov r11,r10
ram:00035e54  jmp [lp]
*/

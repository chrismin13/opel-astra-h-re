// clock_gps_wait @ ram:00035e98  (12 bytes)

/* EEPROM 0x8B, minutes */

undefined1 clock_gps_wait(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}


/* ---- disassembly ----
ram:00035e98  ld.bu 0xc[r6],r17
ram:00035e9c  mov r17,r11
ram:00035e9e  zxb r11
ram:00035ea0  mov r11,r10
ram:00035ea2  jmp [lp]
*/

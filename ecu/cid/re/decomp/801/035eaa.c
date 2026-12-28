// clock_gps_wait @ ram:00035eaa  (12 bytes)

/* EEPROM 0x8B, minutes */

undefined1 clock_gps_wait(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}


/* ---- disassembly ----
ram:00035eaa  ld.bu 0xc[r6],r17
ram:00035eae  mov r17,r11
ram:00035eb0  zxb r11
ram:00035eb2  mov r11,r10
ram:00035eb4  jmp [lp]
*/

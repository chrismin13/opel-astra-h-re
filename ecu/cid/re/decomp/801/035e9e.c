// clock_label_time @ ram:00035e9e  (12 bytes)

/* EEPROM 0x89: how long the RDS label is shown, x 500 ms; 0 never, 0xFF always */

undefined1 clock_label_time(int param_1)

{
  return *(undefined1 *)(param_1 + 0xb);
}


/* ---- disassembly ----
ram:00035e9e  ld.bu 0xb[r6],r17
ram:00035ea2  mov r17,r11
ram:00035ea4  zxb r11
ram:00035ea6  mov r11,r10
ram:00035ea8  jmp [lp]
*/

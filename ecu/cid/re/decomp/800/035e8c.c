// clock_label_time @ ram:00035e8c  (12 bytes)

/* EEPROM 0x89: how long the RDS label is shown, x 500 ms; 0 never, 0xFF always */

undefined1 clock_label_time(int param_1)

{
  return *(undefined1 *)(param_1 + 0xb);
}


/* ---- disassembly ----
ram:00035e8c  ld.bu 0xb[r6],r17
ram:00035e90  mov r17,r11
ram:00035e92  zxb r11
ram:00035e94  mov r11,r10
ram:00035e96  jmp [lp]
*/

// clock_max_rds_diff @ ram:00035e26  (12 bytes)

/* EEPROM 0x8A bits 0-3: largest accepted RDS difference in minutes */

undefined1 clock_max_rds_diff(undefined1 *param_1)

{
  return *param_1;
}


/* ---- disassembly ----
ram:00035e26  ld.bu 0x0[r6],r17
ram:00035e2a  mov r17,r11
ram:00035e2c  zxb r11
ram:00035e2e  mov r11,r10
ram:00035e30  jmp [lp]
*/

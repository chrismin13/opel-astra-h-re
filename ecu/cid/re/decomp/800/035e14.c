// clock_max_rds_diff @ ram:00035e14  (12 bytes)

/* EEPROM 0x8A bits 0-3: largest accepted RDS difference in minutes */

undefined1 clock_max_rds_diff(undefined1 *param_1)

{
  return *param_1;
}


/* ---- disassembly ----
ram:00035e14  ld.bu 0x0[r6],r17
ram:00035e18  mov r17,r11
ram:00035e1a  zxb r11
ram:00035e1c  mov r11,r10
ram:00035e1e  jmp [lp]
*/

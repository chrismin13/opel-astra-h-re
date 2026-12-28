// clock_rds_time @ ram:00035acc  (20 bytes)

/* Last RDS time, or 0 */

int clock_rds_time(int param_1)

{
  if (*(char *)(param_1 + 4) == '\0') {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00035acc  ld.bu 0x4[r6],r17
ram:00035ad0  cmp r0,r17
ram:00035ad2  be 0x00035ada
ram:00035ad4  movea 0x20,r6,r11
ram:00035ad8  br 0x00035adc
ram:00035ada  LAB_ram_00035ada: mov 0x0,r11
ram:00035adc  LAB_ram_00035adc: mov r11,r10
ram:00035ade  jmp [lp]
*/

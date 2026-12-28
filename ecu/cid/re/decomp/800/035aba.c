// clock_rds_time @ ram:00035aba  (20 bytes)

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
ram:00035aba  ld.bu 0x4[r6],r17
ram:00035abe  cmp r0,r17
ram:00035ac0  be 0x00035ac8
ram:00035ac2  movea 0x20,r6,r11
ram:00035ac6  br 0x00035aca
ram:00035ac8  LAB_ram_00035ac8: mov 0x0,r11
ram:00035aca  LAB_ram_00035aca: mov r11,r10
ram:00035acc  jmp [lp]
*/

// clock_gps_time @ ram:00035ab8  (20 bytes)

/* Last GPS time, or 0 */

int clock_gps_time(int param_1)

{
  if (*(char *)(param_1 + 5) == '\0') {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + 0x18;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00035ab8  ld.bu 0x5[r6],r17
ram:00035abc  cmp r0,r17
ram:00035abe  be 0x00035ac6
ram:00035ac0  movea 0x18,r6,r11
ram:00035ac4  br 0x00035ac8
ram:00035ac6  LAB_ram_00035ac6: mov 0x0,r11
ram:00035ac8  LAB_ram_00035ac8: mov r11,r10
ram:00035aca  jmp [lp]
*/

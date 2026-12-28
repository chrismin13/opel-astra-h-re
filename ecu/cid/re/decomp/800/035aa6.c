// clock_gps_time @ ram:00035aa6  (20 bytes)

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
ram:00035aa6  ld.bu 0x5[r6],r17
ram:00035aaa  cmp r0,r17
ram:00035aac  be 0x00035ab4
ram:00035aae  movea 0x18,r6,r11
ram:00035ab2  br 0x00035ab6
ram:00035ab4  LAB_ram_00035ab4: mov 0x0,r11
ram:00035ab6  LAB_ram_00035ab6: mov r11,r10
ram:00035ab8  jmp [lp]
*/

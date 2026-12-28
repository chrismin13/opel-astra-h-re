// SettingsDB_GetDayNight @ ram:0009cbf8  (8 bytes)

/* 0 day, 1 night, 2 automatic */

undefined4 SettingsDB_GetDayNight(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}


/* ---- disassembly ----
ram:0009cbf8  ld.w 0x10[r6],r11
ram:0009cbfc  mov r11,r10
ram:0009cbfe  jmp [lp]
*/

// SettingsDB_GetDayNight @ ram:0009daaa  (8 bytes)

/* 0 day, 1 night, 2 automatic */

undefined4 SettingsDB_GetDayNight(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}


/* ---- disassembly ----
ram:0009daaa  ld.w 0x10[r6],r11
ram:0009daae  mov r11,r10
ram:0009dab0  jmp [lp]
*/

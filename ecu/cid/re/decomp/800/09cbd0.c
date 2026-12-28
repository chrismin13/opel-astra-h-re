// SettingsDB_GetContrast @ ram:0009cbd0  (12 bytes)

/* -12 to 12 */

int SettingsDB_GetContrast(char *param_1)

{
  return (int)*param_1;
}


/* ---- disassembly ----
ram:0009cbd0  ld.b 0x0[r6],r17
ram:0009cbd4  mov r17,r11
ram:0009cbd6  sxb r11
ram:0009cbd8  mov r11,r10
ram:0009cbda  jmp [lp]
*/

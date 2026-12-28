// SettingsDB_GetContrast @ ram:0009da82  (12 bytes)

/* -12 to 12 */

int SettingsDB_GetContrast(char *param_1)

{
  return (int)*param_1;
}


/* ---- disassembly ----
ram:0009da82  ld.b 0x0[r6],r17
ram:0009da86  mov r17,r11
ram:0009da88  sxb r11
ram:0009da8a  mov r11,r10
ram:0009da8c  jmp [lp]
*/

// SettingsDB_GetLanguage @ ram:0009da8e  (8 bytes)

/* 0-13 */

undefined4 SettingsDB_GetLanguage(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0009da8e  ld.w 0x4[r6],r11
ram:0009da92  mov r11,r10
ram:0009da94  jmp [lp]
*/

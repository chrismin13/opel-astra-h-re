// SettingsDB_GetIgnitionLogic @ ram:0009da9e  (12 bytes)

/* 1 = radio follows the ignition */

undefined1 SettingsDB_GetIgnitionLogic(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}


/* ---- disassembly ----
ram:0009da9e  ld.bu 0xc[r6],r17
ram:0009daa2  mov r17,r11
ram:0009daa4  zxb r11
ram:0009daa6  mov r11,r10
ram:0009daa8  jmp [lp]
*/

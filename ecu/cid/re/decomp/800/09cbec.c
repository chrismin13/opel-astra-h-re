// SettingsDB_GetIgnitionLogic @ ram:0009cbec  (12 bytes)

/* 1 = radio follows the ignition */

undefined1 SettingsDB_GetIgnitionLogic(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}


/* ---- disassembly ----
ram:0009cbec  ld.bu 0xc[r6],r17
ram:0009cbf0  mov r17,r11
ram:0009cbf2  zxb r11
ram:0009cbf4  mov r11,r10
ram:0009cbf6  jmp [lp]
*/

// SettingsDB_GetUnits @ ram:0009da96  (8 bytes)

/* 0 Europe SI, 1 Japan, 2 Great Britain, 3 USA */

undefined4 SettingsDB_GetUnits(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


/* ---- disassembly ----
ram:0009da96  ld.w 0x8[r6],r11
ram:0009da9a  mov r11,r10
ram:0009da9c  jmp [lp]
*/

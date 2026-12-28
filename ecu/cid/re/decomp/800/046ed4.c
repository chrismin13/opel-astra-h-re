// BoardTempCalc_HasError @ ram:00046ed4  (12 bytes)

/* Byte +1A */

undefined1 BoardTempCalc_HasError(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1a);
}


/* ---- disassembly ----
ram:00046ed4  ld.bu 0x1a[r6],r17
ram:00046ed8  mov r17,r11
ram:00046eda  zxb r11
ram:00046edc  mov r11,r10
ram:00046ede  jmp [lp]
*/

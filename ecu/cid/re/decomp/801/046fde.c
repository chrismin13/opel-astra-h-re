// BoardTempCalc_HasError @ ram:00046fde  (12 bytes)

/* Byte +1A */

undefined1 BoardTempCalc_HasError(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1a);
}


/* ---- disassembly ----
ram:00046fde  ld.bu 0x1a[r6],r17
ram:00046fe2  mov r17,r11
ram:00046fe4  zxb r11
ram:00046fe6  mov r11,r10
ram:00046fe8  jmp [lp]
*/

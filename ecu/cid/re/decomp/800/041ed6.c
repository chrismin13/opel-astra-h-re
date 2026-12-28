// TempCalcBase_HasError_b @ ram:00041ed6  (12 bytes)

/* Byte +1A */

undefined1 TempCalcBase_HasError_b(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1a);
}


/* ---- disassembly ----
ram:00041ed6  ld.bu 0x1a[r6],r17
ram:00041eda  mov r17,r11
ram:00041edc  zxb r11
ram:00041ede  mov r11,r10
ram:00041ee0  jmp [lp]
*/

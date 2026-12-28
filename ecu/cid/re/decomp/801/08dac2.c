// CWodPage_GetCursor @ ram:0008dac2  (12 bytes)

/* Cursor item */

undefined1 CWodPage_GetCursor(int param_1)

{
  return *(undefined1 *)(param_1 + 0xe);
}


/* ---- disassembly ----
ram:0008dac2  ld.bu 0xe[r6],r17
ram:0008dac6  mov r17,r11
ram:0008dac8  zxb r11
ram:0008daca  mov r11,r10
ram:0008dacc  jmp [lp]
*/

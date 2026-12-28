// CSetLanguagePage_GetChoice @ ram:0009b318  (12 bytes)

/* Last chosen row, 0xFF = back */

undefined1 CSetLanguagePage_GetChoice(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8c);
}


/* ---- disassembly ----
ram:0009b318  ld.bu 0x8c[r6],r17
ram:0009b31c  mov r17,r11
ram:0009b31e  zxb r11
ram:0009b320  mov r11,r10
ram:0009b322  jmp [lp]
*/

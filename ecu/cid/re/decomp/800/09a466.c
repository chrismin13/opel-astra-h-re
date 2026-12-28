// CSetLanguagePage_GetChoice @ ram:0009a466  (12 bytes)

/* Last chosen row, 0xFF = back */

undefined1 CSetLanguagePage_GetChoice(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8c);
}


/* ---- disassembly ----
ram:0009a466  ld.bu 0x8c[r6],r17
ram:0009a46a  mov r17,r11
ram:0009a46c  zxb r11
ram:0009a46e  mov r11,r10
ram:0009a470  jmp [lp]
*/

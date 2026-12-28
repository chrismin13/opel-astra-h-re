// CSetLanguagePage_IsOpen @ ram:0009a45a  (12 bytes)

/* State */

undefined1 CSetLanguagePage_IsOpen(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8d);
}


/* ---- disassembly ----
ram:0009a45a  ld.bu 0x8d[r6],r17
ram:0009a45e  mov r17,r11
ram:0009a460  zxb r11
ram:0009a462  mov r11,r10
ram:0009a464  jmp [lp]
*/

// CSetLanguagePage_IsOpen @ ram:0009b30c  (12 bytes)

/* State */

undefined1 CSetLanguagePage_IsOpen(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8d);
}


/* ---- disassembly ----
ram:0009b30c  ld.bu 0x8d[r6],r17
ram:0009b310  mov r17,r11
ram:0009b312  zxb r11
ram:0009b314  mov r11,r10
ram:0009b316  jmp [lp]
*/

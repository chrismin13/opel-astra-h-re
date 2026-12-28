// CSetDayNightPage_IsOpen @ ram:0009a9cc  (12 bytes)

/* State */

undefined1 CSetDayNightPage_IsOpen(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8c);
}


/* ---- disassembly ----
ram:0009a9cc  ld.bu 0x8c[r6],r17
ram:0009a9d0  mov r17,r11
ram:0009a9d2  zxb r11
ram:0009a9d4  mov r11,r10
ram:0009a9d6  jmp [lp]
*/

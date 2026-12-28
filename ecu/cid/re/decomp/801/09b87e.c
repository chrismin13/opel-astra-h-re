// CSetDayNightPage_IsOpen @ ram:0009b87e  (12 bytes)

/* State */

undefined1 CSetDayNightPage_IsOpen(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8c);
}


/* ---- disassembly ----
ram:0009b87e  ld.bu 0x8c[r6],r17
ram:0009b882  mov r17,r11
ram:0009b884  zxb r11
ram:0009b886  mov r11,r10
ram:0009b888  jmp [lp]
*/

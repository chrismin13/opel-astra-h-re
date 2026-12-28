// CSetUnitsPage_IsOpen @ ram:00099c90  (12 bytes)

/* State */

undefined1 CSetUnitsPage_IsOpen(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8c);
}


/* ---- disassembly ----
ram:00099c90  ld.bu 0x8c[r6],r17
ram:00099c94  mov r17,r11
ram:00099c96  zxb r11
ram:00099c98  mov r11,r10
ram:00099c9a  jmp [lp]
*/

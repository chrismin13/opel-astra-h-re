// CSetUnitsPage_IsOpen @ ram:0009ab42  (12 bytes)

/* State */

undefined1 CSetUnitsPage_IsOpen(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8c);
}


/* ---- disassembly ----
ram:0009ab42  ld.bu 0x8c[r6],r17
ram:0009ab46  mov r17,r11
ram:0009ab48  zxb r11
ram:0009ab4a  mov r11,r10
ram:0009ab4c  jmp [lp]
*/

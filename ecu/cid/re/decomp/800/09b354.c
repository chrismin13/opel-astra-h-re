// CSetContrastPage_IsOpen @ ram:0009b354  (12 bytes)

/* State */

undefined1 CSetContrastPage_IsOpen(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8c);
}


/* ---- disassembly ----
ram:0009b354  ld.bu 0x8c[r6],r17
ram:0009b358  mov r17,r11
ram:0009b35a  zxb r11
ram:0009b35c  mov r11,r10
ram:0009b35e  jmp [lp]
*/

// CSetContrastPage_IsOpen @ ram:0009c206  (12 bytes)

/* State */

undefined1 CSetContrastPage_IsOpen(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8c);
}


/* ---- disassembly ----
ram:0009c206  ld.bu 0x8c[r6],r17
ram:0009c20a  mov r17,r11
ram:0009c20c  zxb r11
ram:0009c20e  mov r11,r10
ram:0009c210  jmp [lp]
*/

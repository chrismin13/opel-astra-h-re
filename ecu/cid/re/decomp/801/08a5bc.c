// CWodItem_IsChanged @ ram:0008a5bc  (12 bytes)

/* Changed flag */

undefined1 CWodItem_IsChanged(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}


/* ---- disassembly ----
ram:0008a5bc  ld.bu 0x8[r6],r17
ram:0008a5c0  mov r17,r11
ram:0008a5c2  zxb r11
ram:0008a5c4  mov r11,r10
ram:0008a5c6  jmp [lp]
*/

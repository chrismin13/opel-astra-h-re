// CWodItem_IsChanged @ ram:00089b0e  (12 bytes)

/* Changed flag */

undefined1 CWodItem_IsChanged(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}


/* ---- disassembly ----
ram:00089b0e  ld.bu 0x8[r6],r17
ram:00089b12  mov r17,r11
ram:00089b14  zxb r11
ram:00089b16  mov r11,r10
ram:00089b18  jmp [lp]
*/

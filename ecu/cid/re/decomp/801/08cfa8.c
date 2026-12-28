// CWodMenu_GetCursor @ ram:0008cfa8  (12 bytes)

/* Cursor */

undefined1 CWodMenu_GetCursor(int param_1)

{
  return *(undefined1 *)(param_1 + 10);
}


/* ---- disassembly ----
ram:0008cfa8  ld.bu 0xa[r6],r17
ram:0008cfac  mov r17,r11
ram:0008cfae  zxb r11
ram:0008cfb0  mov r11,r10
ram:0008cfb2  jmp [lp]
*/

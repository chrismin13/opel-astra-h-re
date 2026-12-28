// CWodMenu_GetCursor @ ram:0008c4fa  (12 bytes)

/* Cursor */

undefined1 CWodMenu_GetCursor(int param_1)

{
  return *(undefined1 *)(param_1 + 10);
}


/* ---- disassembly ----
ram:0008c4fa  ld.bu 0xa[r6],r17
ram:0008c4fe  mov r17,r11
ram:0008c500  zxb r11
ram:0008c502  mov r11,r10
ram:0008c504  jmp [lp]
*/

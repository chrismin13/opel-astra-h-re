// CCcMonitor_IsLatched @ ram:00083438  (12 bytes)

/* 1 = warning active after debounce */

undefined1 CCcMonitor_IsLatched(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}


/* ---- disassembly ----
ram:00083438  ld.bu 0x8[r6],r17
ram:0008343c  mov r17,r11
ram:0008343e  zxb r11
ram:00083440  mov r11,r10
ram:00083442  jmp [lp]
*/

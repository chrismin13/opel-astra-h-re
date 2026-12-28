// CCcMonitor_IsLatched @ ram:0008298a  (12 bytes)

/* 1 = warning active after debounce */

undefined1 CCcMonitor_IsLatched(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}


/* ---- disassembly ----
ram:0008298a  ld.bu 0x8[r6],r17
ram:0008298e  mov r17,r11
ram:00082990  zxb r11
ram:00082992  mov r11,r10
ram:00082994  jmp [lp]
*/

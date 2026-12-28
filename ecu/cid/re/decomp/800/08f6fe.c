// CMainTone_V6_Get @ ram:0008f6fe  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CMainTone_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0008f6fe  ld.bu 0x4[r6],r17
ram:0008f702  mov r17,r11
ram:0008f704  zxb r11
ram:0008f706  mov r11,r10
ram:0008f708  jmp [lp]
*/

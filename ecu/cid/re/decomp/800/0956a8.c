// CSettingsTone_V6_Get @ ram:000956a8  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CSettingsTone_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:000956a8  ld.bu 0x4[r6],r17
ram:000956ac  mov r17,r11
ram:000956ae  zxb r11
ram:000956b0  mov r11,r10
ram:000956b2  jmp [lp]
*/

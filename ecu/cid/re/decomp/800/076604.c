// CIceWarningTextItem_V6_Get @ ram:00076604  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CIceWarningTextItem_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00076604  ld.bu 0x4[r6],r17
ram:00076608  mov r17,r11
ram:0007660a  zxb r11
ram:0007660c  mov r11,r10
ram:0007660e  jmp [lp]
*/

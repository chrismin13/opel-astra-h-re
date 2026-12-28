// CCcPopupItemB_V6_Get @ ram:00084e22  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CCcPopupItemB_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00084e22  ld.bu 0x4[r6],r17
ram:00084e26  mov r17,r11
ram:00084e28  zxb r11
ram:00084e2a  mov r11,r10
ram:00084e2c  jmp [lp]
*/

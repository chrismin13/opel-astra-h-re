// CBcResetAllItem_V6_Get @ ram:00077a4e  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CBcResetAllItem_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00077a4e  ld.bu 0x4[r6],r17
ram:00077a52  mov r17,r11
ram:00077a54  zxb r11
ram:00077a56  mov r11,r10
ram:00077a58  jmp [lp]
*/

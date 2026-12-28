// CCcPopupItemB_V6_Get @ ram:000858d0  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CCcPopupItemB_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:000858d0  ld.bu 0x4[r6],r17
ram:000858d4  mov r17,r11
ram:000858d6  zxb r11
ram:000858d8  mov r11,r10
ram:000858da  jmp [lp]
*/

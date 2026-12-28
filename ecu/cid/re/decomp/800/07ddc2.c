// CTimerTextItem_V6_Get @ ram:0007ddc2  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CTimerTextItem_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0007ddc2  ld.bu 0x4[r6],r17
ram:0007ddc6  mov r17,r11
ram:0007ddc8  zxb r11
ram:0007ddca  mov r11,r10
ram:0007ddcc  jmp [lp]
*/

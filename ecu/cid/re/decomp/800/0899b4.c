// CWodItem_V6_Get @ ram:000899b4  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CWodItem_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:000899b4  ld.bu 0x4[r6],r17
ram:000899b8  mov r17,r11
ram:000899ba  zxb r11
ram:000899bc  mov r11,r10
ram:000899be  jmp [lp]
*/

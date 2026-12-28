// CTestHeaderItem_V6_Get @ ram:0007aba8  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CTestHeaderItem_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0007aba8  ld.bu 0x4[r6],r17
ram:0007abac  mov r17,r11
ram:0007abae  zxb r11
ram:0007abb0  mov r11,r10
ram:0007abb2  jmp [lp]
*/

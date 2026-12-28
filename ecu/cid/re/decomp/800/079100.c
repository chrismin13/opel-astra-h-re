// CBcSubmenuItem_V6_Get @ ram:00079100  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CBcSubmenuItem_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00079100  ld.bu 0x4[r6],r17
ram:00079104  mov r17,r11
ram:00079106  zxb r11
ram:00079108  mov r11,r10
ram:0007910a  jmp [lp]
*/

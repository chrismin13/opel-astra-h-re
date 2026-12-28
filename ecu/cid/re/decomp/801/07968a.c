// CBcSubmenuItem_V6_Get @ ram:0007968a  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CBcSubmenuItem_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0007968a  ld.bu 0x4[r6],r17
ram:0007968e  mov r17,r11
ram:00079690  zxb r11
ram:00079692  mov r11,r10
ram:00079694  jmp [lp]
*/

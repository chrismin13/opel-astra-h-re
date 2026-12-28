// CBcFunctionNameItem_V6_Get @ ram:00078c04  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CBcFunctionNameItem_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00078c04  ld.bu 0x4[r6],r17
ram:00078c08  mov r17,r11
ram:00078c0a  zxb r11
ram:00078c0c  mov r11,r10
ram:00078c0e  jmp [lp]
*/

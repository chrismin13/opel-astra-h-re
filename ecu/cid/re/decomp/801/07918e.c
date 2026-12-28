// CBcFunctionNameItem_V6_Get @ ram:0007918e  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CBcFunctionNameItem_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0007918e  ld.bu 0x4[r6],r17
ram:00079192  mov r17,r11
ram:00079194  zxb r11
ram:00079196  mov r11,r10
ram:00079198  jmp [lp]
*/

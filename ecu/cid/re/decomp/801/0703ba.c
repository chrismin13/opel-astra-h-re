// CBcTitleItem_V6_Get @ ram:000703ba  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CBcTitleItem_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:000703ba  ld.bu 0x4[r6],r17
ram:000703be  mov r17,r11
ram:000703c0  zxb r11
ram:000703c2  mov r11,r10
ram:000703c4  jmp [lp]
*/

// CRange_GetTestText @ ram:0007eca8  (8 bytes)

/* Range text without the low-fuel dashes */

int CRange_GetTestText(int param_1)

{
  return param_1 + 0x560;
}


/* ---- disassembly ----
ram:0007eca8  movea 0x560,r6,r11
ram:0007ecac  mov r11,r10
ram:0007ecae  jmp [lp]
*/

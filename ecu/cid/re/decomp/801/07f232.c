// CRange_GetTestText @ ram:0007f232  (8 bytes)

/* Range text without the low-fuel dashes */

int CRange_GetTestText(int param_1)

{
  return param_1 + 0x560;
}


/* ---- disassembly ----
ram:0007f232  movea 0x560,r6,r11
ram:0007f236  mov r11,r10
ram:0007f238  jmp [lp]
*/

// CWodSpeller_GetValue @ ram:0008aefe  (12 bytes)

/* 16-bit value */

int CWodSpeller_GetValue(int param_1)

{
  return (int)*(short *)(param_1 + 0xdc);
}


/* ---- disassembly ----
ram:0008aefe  ld.h 0xdc[r6],r17
ram:0008af02  mov r17,r11
ram:0008af04  sxh r11
ram:0008af06  mov r11,r10
ram:0008af08  jmp [lp]
*/

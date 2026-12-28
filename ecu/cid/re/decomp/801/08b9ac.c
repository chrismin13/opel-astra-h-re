// CWodSpeller_GetValue @ ram:0008b9ac  (12 bytes)

/* 16-bit value */

int CWodSpeller_GetValue(int param_1)

{
  return (int)*(short *)(param_1 + 0xdc);
}


/* ---- disassembly ----
ram:0008b9ac  ld.h 0xdc[r6],r17
ram:0008b9b0  mov r17,r11
ram:0008b9b2  sxh r11
ram:0008b9b4  mov r11,r10
ram:0008b9b6  jmp [lp]
*/

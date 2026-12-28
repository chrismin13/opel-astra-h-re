// LCD_L0_GetRect @ ram:000b31ee  (26 bytes)

/* 0,0 to 207,127 */

void LCD_L0_GetRect(undefined2 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 399;
  param_1[3] = 0xe9;
  return;
}


/* ---- disassembly ----
ram:000b31ee  st.h r0,0x0[r6]
ram:000b31f2  st.h r0,0x2[r6]
ram:000b31f6  movea 0x18f,r0,r17
ram:000b31fa  st.h r17,0x4[r6]
ram:000b31fe  movea 0xe9,r0,r16
ram:000b3202  st.h r16,0x6[r6]
ram:000b3206  jmp [lp]
*/

// CWodPage_SetCursor @ ram:0008daae  (20 bytes)

/* Cursor item */

void CWodPage_SetCursor(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xe) = param_2;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 9) = 1;
  return;
}


/* ---- disassembly ----
ram:0008daae  zxb r7
ram:0008dab0  st.b r7,0xe[r6]
ram:0008dab4  mov 0x1,r17
ram:0008dab6  st.b r17,0x8[r6]
ram:0008daba  mov 0x1,r16
ram:0008dabc  st.b r16,0x9[r6]
ram:0008dac0  jmp [lp]
*/

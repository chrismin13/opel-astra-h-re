// CBcFunction_SetErrorDisplayable @ ram:0006f0a6  (6 bytes)

/* Setter of word +0x5C */

void CBcFunction_SetErrorDisplayable(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:0006f0a6  st.w r7,0x5c[r6]
ram:0006f0aa  jmp [lp]
*/

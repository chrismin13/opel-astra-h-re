// IC_SetErrorDisplayable @ ram:00074806  (6 bytes)

/* Setter of word +0x5C */

void IC_SetErrorDisplayable(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:00074806  st.w r7,0x5c[r6]
ram:0007480a  jmp [lp]
*/

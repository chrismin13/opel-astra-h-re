// CAverageSpeed_SetErrorDisplayable @ ram:0006eaca  (6 bytes)

/* Setter of word +0x5C */

void CAverageSpeed_SetErrorDisplayable(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:0006eaca  st.w r7,0x5c[r6]
ram:0006eace  jmp [lp]
*/

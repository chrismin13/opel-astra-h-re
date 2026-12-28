// CAverageSpeed_SetErrorDisplayable @ ram:0006e926  (6 bytes)

/* Setter of word +0x5C */

void CAverageSpeed_SetErrorDisplayable(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:0006e926  st.w r7,0x5c[r6]
ram:0006e92a  jmp [lp]
*/

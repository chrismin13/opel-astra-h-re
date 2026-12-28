// CAvgConsumption_SetErrorDisplayable @ ram:000775fe  (6 bytes)

/* Setter of word +0x5C */

void CAvgConsumption_SetErrorDisplayable(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:000775fe  st.w r7,0x5c[r6]
ram:00077602  jmp [lp]
*/

// CAbsConsumption_SetErrorDisplayable @ ram:00076fc0  (6 bytes)

/* Setter of word +0x5C */

void CAbsConsumption_SetErrorDisplayable(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:00076fc0  st.w r7,0x5c[r6]
ram:00076fc4  jmp [lp]
*/

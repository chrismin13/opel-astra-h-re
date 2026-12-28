// CConsumptionBase_SetErrorDisplayable @ ram:000744dc  (6 bytes)

/* Setter of word +0x5C */

void CConsumptionBase_SetErrorDisplayable(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:000744dc  st.w r7,0x5c[r6]
ram:000744e0  jmp [lp]
*/

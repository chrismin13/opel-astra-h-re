// CConsumptionBase_SetErrorDisplayable @ ram:00073f52  (6 bytes)

/* Setter of word +0x5C */

void CConsumptionBase_SetErrorDisplayable(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:00073f52  st.w r7,0x5c[r6]
ram:00073f56  jmp [lp]
*/

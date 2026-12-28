// CSpeed_SetErrorDisplayable @ ram:000822fe  (6 bytes)

/* Same slot as CAverageSpeed_SetErrorDisplayable */

void CSpeed_SetErrorDisplayable(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:000822fe  st.w r7,0x5c[r6]
ram:00082302  jmp [lp]
*/

// CRange_SetErrorDisplayable @ ram:0007ecfa  (6 bytes)

/* Setter */

void CRange_SetErrorDisplayable(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:0007ecfa  st.w r7,0x5c[r6]
ram:0007ecfe  jmp [lp]
*/

// CCcMonitor_ClearRanFlag @ ram:00083444  (6 bytes)

/* Clears the ran flag */

void CCcMonitor_ClearRanFlag(int param_1)

{
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}


/* ---- disassembly ----
ram:00083444  st.b r0,0x18[r6]
ram:00083448  jmp [lp]
*/

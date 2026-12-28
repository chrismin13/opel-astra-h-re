// CAbsConsumption_Clear @ ram:00076b4e  (10 bytes)

/* Counter and overflow count to 0 */

void CAbsConsumption_Clear(int param_1)

{
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  return;
}


/* ---- disassembly ----
ram:00076b4e  st.w r0,0xb0[r6]
ram:00076b52  st.b r0,0xac[r6]
ram:00076b56  jmp [lp]
*/

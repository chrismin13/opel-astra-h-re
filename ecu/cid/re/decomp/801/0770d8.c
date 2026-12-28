// CAbsConsumption_Clear @ ram:000770d8  (10 bytes)

/* Counter and overflow count to 0 */

void CAbsConsumption_Clear(int param_1)

{
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  return;
}


/* ---- disassembly ----
ram:000770d8  st.w r0,0xb0[r6]
ram:000770dc  st.b r0,0xac[r6]
ram:000770e0  jmp [lp]
*/

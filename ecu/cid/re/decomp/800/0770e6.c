// CAvgConsumption_RestartCalculation @ ram:000770e6  (22 bytes)

/* Restarts the counters */

void CAvgConsumption_RestartCalculation(undefined4 param_1)

{
  CConsumptionBase_RestartCalculation(param_1);
  return;
}


/* ---- disassembly ----
ram:000770e6  add -0x4,sp
ram:000770e8  st.w lp,0x0[sp]
ram:000770ec  mov r6,r10
ram:000770ee  mov r10,r6
ram:000770f0  jarl 0x00074006,lp
ram:000770f4  ld.w 0x0[sp],lp
ram:000770f8  add 0x4,sp
ram:000770fa  jmp [lp]
*/

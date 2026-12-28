// CAbsConsumption_RestartCalculation @ ram:00076ac0  (22 bytes)

/* Restarts the counters */

void CAbsConsumption_RestartCalculation(undefined4 param_1)

{
  CConsumptionBase_RestartCalculation(param_1);
  return;
}


/* ---- disassembly ----
ram:00076ac0  add -0x4,sp
ram:00076ac2  st.w lp,0x0[sp]
ram:00076ac6  mov r6,r10
ram:00076ac8  mov r10,r6
ram:00076aca  jarl 0x00074006,lp
ram:00076ace  ld.w 0x0[sp],lp
ram:00076ad2  add 0x4,sp
ram:00076ad4  jmp [lp]
*/

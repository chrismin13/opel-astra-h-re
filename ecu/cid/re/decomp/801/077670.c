// CAvgConsumption_RestartCalculation @ ram:00077670  (22 bytes)

/* Restarts the counters */

void CAvgConsumption_RestartCalculation(undefined4 param_1)

{
  CConsumptionBase_RestartCalculation(param_1);
  return;
}


/* ---- disassembly ----
ram:00077670  add -0x4,sp
ram:00077672  st.w lp,0x0[sp]
ram:00077676  mov r6,r10
ram:00077678  mov r10,r6
ram:0007767a  jarl 0x00074590,lp
ram:0007767e  ld.w 0x0[sp],lp
ram:00077682  add 0x4,sp
ram:00077684  jmp [lp]
*/

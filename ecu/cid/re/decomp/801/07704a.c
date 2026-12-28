// CAbsConsumption_RestartCalculation @ ram:0007704a  (22 bytes)

/* Restarts the counters */

void CAbsConsumption_RestartCalculation(undefined4 param_1)

{
  CConsumptionBase_RestartCalculation(param_1);
  return;
}


/* ---- disassembly ----
ram:0007704a  add -0x4,sp
ram:0007704c  st.w lp,0x0[sp]
ram:00077050  mov r6,r10
ram:00077052  mov r10,r6
ram:00077054  jarl 0x00074590,lp
ram:00077058  ld.w 0x0[sp],lp
ram:0007705c  add 0x4,sp
ram:0007705e  jmp [lp]
*/

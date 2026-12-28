// CAvgConsumption_RestartCounters @ ram:00077686  (48 bytes)

/* Fuel, park heater and distance counter */

void CAvgConsumption_RestartCounters(int param_1)

{
  CCounterInput_Restart(param_1 + 0x68);
  CParkHeaterCounter_Restart(param_1 + 0x84);
  CCounterInput_Restart(param_1 + 0xb4);
  return;
}


/* ---- disassembly ----
ram:00077686  add -0x8,sp
ram:00077688  st.w lp,0x4[sp]
ram:0007768c  st.w r29,0x0[sp]
ram:00077690  mov r6,r29
ram:00077692  movea 0x68,r29,r6
ram:00077696  jarl 0x0007ab42,lp
ram:0007769a  movea 0x84,r29,r6
ram:0007769e  jarl 0x000746ba,lp
ram:000776a2  movea 0xb4,r29,r6
ram:000776a6  jarl 0x0007ab42,lp
ram:000776aa  ld.w 0x4[sp],lp
ram:000776ae  ld.w 0x0[sp],r29
ram:000776b2  add 0x8,sp
ram:000776b4  jmp [lp]
*/

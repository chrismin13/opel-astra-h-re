// CAvgConsumption_RestartCounters @ ram:000770fc  (48 bytes)

/* Fuel, park heater and distance counter */

void CAvgConsumption_RestartCounters(int param_1)

{
  CCounterInput_Restart(param_1 + 0x68);
  CParkHeaterCounter_Restart(param_1 + 0x84);
  CCounterInput_Restart(param_1 + 0xb4);
  return;
}


/* ---- disassembly ----
ram:000770fc  add -0x8,sp
ram:000770fe  st.w lp,0x4[sp]
ram:00077102  st.w r29,0x0[sp]
ram:00077106  mov r6,r29
ram:00077108  movea 0x68,r29,r6
ram:0007710c  jarl 0x0007a5b8,lp
ram:00077110  movea 0x84,r29,r6
ram:00077114  jarl 0x00074130,lp
ram:00077118  movea 0xb4,r29,r6
ram:0007711c  jarl 0x0007a5b8,lp
ram:00077120  ld.w 0x4[sp],lp
ram:00077124  ld.w 0x0[sp],r29
ram:00077128  add 0x8,sp
ram:0007712a  jmp [lp]
*/

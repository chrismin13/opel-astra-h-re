// CAvgConsumption_StartAccumulate @ ram:0007762e  (66 bytes)

/* Restarts counters, selects unit, prints */

void CAvgConsumption_StartAccumulate(int param_1)

{
  CAvgConsumption_RestartCounters(param_1);
  CAvgConsumption_SelectUnitText(param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xb4))
            (*(short *)(*(int *)(param_1 + 100) + 0xb0) + param_1);
  return;
}


/* ---- disassembly ----
ram:0007762e  add -0x8,sp
ram:00077630  st.w lp,0x4[sp]
ram:00077634  st.w r29,0x0[sp]
ram:00077638  mov r6,r29
ram:0007763a  mov r29,r6
ram:0007763c  jarl 0x00077686,lp
ram:00077640  mov r29,r6
ram:00077642  jarl 0x00077f38,lp
ram:00077646  ld.w 0x64[r29],r10
ram:0007764a  addi 0xb0,r10,r10
ram:0007764e  ld.h 0x0[r10],r16
ram:00077652  mov r16,r17
ram:00077654  add r29,r17
ram:00077656  mov r17,r6
ram:00077658  ld.w 0x4[r10],r15
ram:0007765c  mov 0x77664,lp
ram:00077662  jmp [r15]
ram:00077664  ld.w 0x4[sp],lp
ram:00077668  ld.w 0x0[sp],r29
ram:0007766c  add 0x8,sp
ram:0007766e  jmp [lp]
*/

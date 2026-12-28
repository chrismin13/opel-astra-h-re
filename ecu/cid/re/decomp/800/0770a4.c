// CAvgConsumption_StartAccumulate @ ram:000770a4  (66 bytes)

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
ram:000770a4  add -0x8,sp
ram:000770a6  st.w lp,0x4[sp]
ram:000770aa  st.w r29,0x0[sp]
ram:000770ae  mov r6,r29
ram:000770b0  mov r29,r6
ram:000770b2  jarl 0x000770fc,lp
ram:000770b6  mov r29,r6
ram:000770b8  jarl 0x000779ae,lp
ram:000770bc  ld.w 0x64[r29],r10
ram:000770c0  addi 0xb0,r10,r10
ram:000770c4  ld.h 0x0[r10],r16
ram:000770c8  mov r16,r17
ram:000770ca  add r29,r17
ram:000770cc  mov r17,r6
ram:000770ce  ld.w 0x4[r10],r15
ram:000770d2  mov 0x770da,lp
ram:000770d8  jmp [r15]
ram:000770da  ld.w 0x4[sp],lp
ram:000770de  ld.w 0x0[sp],r29
ram:000770e2  add 0x8,sp
ram:000770e4  jmp [lp]
*/
